`timescale 1ns/1ps

module tb_debouncer;
    logic        clk = 1'b0;
    logic        rst_n;
    logic [15:0] debounce_width;
    logic        enc_a_raw;
    logic        enc_b_raw;
    logic        enc_a_clean;
    logic        enc_b_clean;

    int checks    = 0;
    int errors    = 0;
    int sva_fails = 0;
    bit sb_en     = 1'b0;

    always #5 clk = ~clk;   // 100 MHz

    debouncer dut (
        .clk            (clk),
        .rst_n          (rst_n),
        .debounce_width (debounce_width),
        .enc_a_raw      (enc_a_raw),
        .enc_b_raw      (enc_b_raw),
        .enc_a_clean    (enc_a_clean),
        .enc_b_clean    (enc_b_clean)
    );

    // ---------------- Cycle-Accurate Golden Reference Model ----------------
    logic        m_a_ff1, m_a_ff2, m_b_ff1, m_b_ff2;
    logic [15:0] m_a_cnt, m_b_cnt;
    logic        m_a_clean, m_b_clean;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            m_a_ff1   <= 1'b0; m_a_ff2   <= 1'b0;
            m_b_ff1   <= 1'b0; m_b_ff2   <= 1'b0;
            m_a_cnt   <= '0;   m_b_cnt   <= '0;
            m_a_clean <= 1'b0; m_b_clean <= 1'b0;
        end else begin
            m_a_ff1 <= enc_a_raw;
            m_a_ff2 <= m_a_ff1;
            m_b_ff1 <= enc_b_raw;
            m_b_ff2 <= m_b_ff1;

            if (debounce_width == 16'd0) begin
                m_a_cnt   <= '0;
                m_a_clean <= m_a_ff2;
            end else if (m_a_ff2 == m_a_clean) begin
                m_a_cnt <= '0;
            end else if (int'(m_a_cnt) + 1 >= int'(debounce_width)) begin
                m_a_cnt   <= '0;
                m_a_clean <= m_a_ff2;
            end else begin
                m_a_cnt <= m_a_cnt + 16'd1;
            end

            if (debounce_width == 16'd0) begin
                m_b_cnt   <= '0;
                m_b_clean <= m_b_ff2;
            end else if (m_b_ff2 == m_b_clean) begin
                m_b_cnt <= '0;
            end else if (int'(m_b_cnt) + 1 >= int'(debounce_width)) begin
                m_b_cnt   <= '0;
                m_b_clean <= m_b_ff2;
            end else begin
                m_b_cnt <= m_b_cnt + 16'd1;
            end
        end
    end

    always @(negedge clk) begin
        if (sb_en) begin
            checks++;
            if (enc_a_clean !== m_a_clean || enc_b_clean !== m_b_clean) begin
                errors++;
                $error("Scoreboard mismatch t=%0t: got (A=%0b B=%0b) exp (A=%0b B=%0b) dw=%0d",
                       $time, enc_a_clean, enc_b_clean, m_a_clean, m_b_clean, debounce_width);
            end
        end
    end

    // ---------------- Black-Box SVA & Functional Coverage ----------------
    logic        rst_n_q, a_clean_q, b_clean_q;
    logic        tb_a_ff1, tb_a_ff2, tb_a_ff2_q;
    logic        tb_b_ff1, tb_b_ff2, tb_b_ff2_q;
    logic [15:0] dw_q;
    int          a_steady_len, b_steady_len, dw_stable_len;

    always_ff @(posedge clk) begin
        rst_n_q   <= rst_n;
        a_clean_q <= enc_a_clean;
        b_clean_q <= enc_b_clean;

        if (!rst_n) begin
            tb_a_ff1      <= 1'b0; tb_a_ff2   <= 1'b0; tb_a_ff2_q <= 1'b0;
            tb_b_ff1      <= 1'b0; tb_b_ff2   <= 1'b0; tb_b_ff2_q <= 1'b0;
            a_steady_len  <= 0;
            b_steady_len  <= 0;
            dw_q          <= debounce_width;
            dw_stable_len <= 0;
        end else begin
            tb_a_ff1 <= enc_a_raw;
            tb_a_ff2 <= tb_a_ff1;
            tb_b_ff1 <= enc_b_raw;
            tb_b_ff2 <= tb_b_ff1;

            if (tb_a_ff2 == tb_a_ff2_q) a_steady_len <= a_steady_len + 1;
            else                        a_steady_len <= 1;
            tb_a_ff2_q <= tb_a_ff2;

            if (tb_b_ff2 == tb_b_ff2_q) b_steady_len <= b_steady_len + 1;
            else                        b_steady_len <= 1;
            tb_b_ff2_q <= tb_b_ff2;

            if (debounce_width == dw_q) dw_stable_len <= dw_stable_len + 1;
            else begin
                dw_stable_len <= 1;
                dw_q          <= debounce_width;
            end
        end
    end

    function automatic int eff_dw(input logic [15:0] w);
        return (w == 16'd0) ? 1 : int'(w);
    endfunction

    function void sva_fail(string msg);
        sva_fails++;
        $error("SVA FAIL: %s (t=%0t)", msg, $time);
    endfunction

    a_reset_clean: assert property (@(posedge clk)
        (sb_en && !rst_n_q) |-> (enc_a_clean == 1'b0 && enc_b_clean == 1'b0))
        else sva_fail("clean outputs non-zero after reset");

    a_no_glitch_a: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
        (enc_a_clean != a_clean_q) |->
            ((enc_a_clean == tb_a_ff2_q) &&
             ((dw_stable_len < eff_dw(dw_q)) || (a_steady_len >= eff_dw(dw_q)))))
        else sva_fail("Channel A toggled before debounce window completed");

    a_no_glitch_b: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
        (enc_b_clean != b_clean_q) |->
            ((enc_b_clean == tb_b_ff2_q) &&
             ((dw_stable_len < eff_dw(dw_q)) || (b_steady_len >= eff_dw(dw_q)))))
        else sva_fail("Channel B toggled before debounce window completed");

    // Functional cover points (collected with verilator --coverage)
    c_a_rise:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !a_clean_q && enc_a_clean);
    c_a_fall:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q)  a_clean_q && !enc_a_clean);
    c_b_rise:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !b_clean_q && enc_b_clean);
    c_b_fall:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q)  b_clean_q && !enc_b_clean);
    c_both_tog: cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) (enc_a_clean != a_clean_q) && (enc_b_clean != b_clean_q));
    c_bypass:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) (debounce_width == 16'd0) && (enc_a_clean != a_clean_q));
    c_dw_one:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) (debounce_width == 16'd1) && (enc_a_clean != a_clean_q));


    // Additional Member 4 coverage

    // Channel B bypass operation
    c_b_bypass: cover property (
        @(posedge clk)
        disable iff (!rst_n || !rst_n_q)
        (debounce_width == 16'd0) &&
        (enc_b_clean != b_clean_q)
    );

    // Channel B with minimum debounce width
    c_b_dw_one: cover property (
        @(posedge clk)
        disable iff (!rst_n || !rst_n_q)
        (debounce_width == 16'd1) &&
        (enc_b_clean != b_clean_q)
    );

    // ---------------- Stimulus Helper Tasks ----------------
    task automatic tick(input int n = 1);
        repeat (n) @(posedge clk);
    endtask

    task automatic set_raw(input logic a, input logic b);
        @(negedge clk);
        enc_a_raw = a;
        enc_b_raw = b;
    endtask

    task automatic pulse_a(input logic target, input int hold_cycles, input int settle_cycles);
        set_raw(target, enc_b_raw);
        tick(hold_cycles);
        set_raw(~target, enc_b_raw);
        tick(settle_cycles);
    endtask

    task automatic pulse_b(input logic target, input int hold_cycles, input int settle_cycles);
        set_raw(enc_a_raw, target);
        tick(hold_cycles);
        set_raw(enc_a_raw, ~target);
        tick(settle_cycles);
    endtask

    task automatic check_clean(input string tag, input logic exp_a, input logic exp_b);
        @(negedge clk);
        if (enc_a_clean !== exp_a || enc_b_clean !== exp_b) begin
            errors++;
            $error("DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)",
                   tag, enc_a_clean, enc_b_clean, exp_a, exp_b);
        end
    endtask

    initial begin
        $dumpfile("tb_debouncer.vcd");
        $dumpvars(0, tb_debouncer);
    end

    // ---------------- Test Sequence ----------------
    initial begin
        rst_n          = 1'b0;
        debounce_width = 16'd4;
        enc_a_raw      = 1'b0;
        enc_b_raw      = 1'b0;

        tick(3);
        sb_en = 1'b1;
        @(negedge clk);
        rst_n = 1'b1;
        tick(1);

        // 1. Reset state
        check_clean("reset", 1'b0, 1'b0);

        // 2. Exact boundary (rising edge on A, dw=4): 3 rejected, 4 accepted at 2+4=6 clocks
        pulse_a(1'b1, 3, 6);
        check_clean("a_rise_dw_minus_1_rej", 1'b0, 1'b0);
        set_raw(1'b1, 1'b0);
        tick(6);
        check_clean("a_rise_exact_dw_acc", 1'b1, 1'b0);

        // 3. Exact boundary (falling edge on A, dw=4): 3 rejected, 4 accepted
        pulse_a(1'b0, 3, 6);
        check_clean("a_fall_dw_minus_1_rej", 1'b1, 1'b0);
        set_raw(1'b0, 1'b0);
        tick(6);
        check_clean("a_fall_exact_dw_acc", 1'b0, 1'b0);

        // 4. Mirror boundary tests on Channel B (dw=6)
        @(negedge clk); debounce_width = 16'd6;
        pulse_b(1'b1, 5, 8);
        check_clean("b_rise_dw_minus_1_rej", 1'b0, 1'b0);
        set_raw(1'b0, 1'b1);
        tick(8);
        check_clean("b_rise_exact_dw_acc", 1'b0, 1'b1);

        pulse_b(1'b0, 5, 8);
        check_clean("b_fall_dw_minus_1_rej", 1'b0, 1'b1);
        set_raw(1'b0, 1'b0);
        tick(8);
        check_clean("b_fall_exact_dw_acc", 1'b0, 1'b0);

        // 5. Realistic contact bounce burst followed by steady hold
        @(negedge clk); debounce_width = 16'd5;
        set_raw(1'b1, 1'b0); tick(2);
        set_raw(1'b0, 1'b0); tick(1);
        set_raw(1'b1, 1'b0); tick(4); // still < 5
        set_raw(1'b0, 1'b0); tick(2);
        check_clean("a_bounce_suppressed", 1'b0, 1'b0);
        set_raw(1'b1, 1'b0); tick(7);
        check_clean("a_bounce_settled", 1'b1, 1'b0);

        // 6. Simultaneous dual-channel activity (A falls cleanly while B bounces then rises)
        set_raw(1'b0, 1'b1); tick(2);
        set_raw(1'b0, 1'b0); tick(1);
        set_raw(1'b0, 1'b1); tick(8);
        check_clean("sim_a_fall_b_rise", 1'b0, 1'b1);

        // 7. Edge-case debounce_width = 0 (bypass), 1, and 2
        @(negedge clk); debounce_width = 16'd0;
        set_raw(1'b1, 1'b0);
        tick(3);
        check_clean("bypass_dw0", 1'b1, 1'b0);

        @(negedge clk); debounce_width = 16'd1;
        set_raw(1'b0, 1'b1);
        tick(3);
        check_clean("edge_dw1", 1'b0, 1'b1);

        @(negedge clk); debounce_width = 16'd2;
        pulse_a(1'b1, 1, 4);
        check_clean("dw2_1cyc_rej", 1'b0, 1'b1);
        set_raw(1'b1, 1'b1);
        tick(4);
        check_clean("dw2_2cyc_acc", 1'b1, 1'b1);

        // 8. Dynamic debounce_width shrink mid-count
        @(negedge clk); debounce_width = 16'd10;
        set_raw(1'b0, 1'b1);
        tick(5);
        @(negedge clk); debounce_width = 16'd3;
        tick(2);
        check_clean("dynamic_dw_shrink", 1'b0, 1'b1);

        // 9. Mid-debounce synchronous reset
        @(negedge clk); debounce_width = 16'd8;
        set_raw(1'b1, 1'b0);
        tick(4);
        @(negedge clk); rst_n = 1'b0;
        tick(2);
        @(negedge clk); rst_n = 1'b1; enc_a_raw = 1'b0; enc_b_raw = 1'b0;
        tick(1);
        check_clean("mid_run_reset", 1'b0, 1'b0);

        // 10. Constrained-random stress (3,000 cycles across varied widths & bounce bursts)
        begin
            automatic int   widths [0:6] = '{0, 1, 2, 3, 5, 8, 12};
            automatic int   hold_a = 0, hold_b = 0;
            automatic logic tgt_a  = 1'b0, tgt_b = 1'b0;

            repeat (3000) begin
                @(negedge clk);
                if ($urandom_range(79, 0) == 0) begin
                    int w_idx;
                    w_idx = $urandom_range(6, 0);
                    debounce_width = 16'(widths[w_idx]);
                end

                if (hold_a == 0) begin
                    tgt_a  = ~tgt_a;
                    hold_a = ($urandom_range(2, 0) == 0) ? $urandom_range(16, 6) : $urandom_range(5, 1);
                end
                if (hold_b == 0) begin
                    tgt_b  = ~tgt_b;
                    hold_b = ($urandom_range(2, 0) == 0) ? $urandom_range(16, 6) : $urandom_range(5, 1);
                end
                enc_a_raw = tgt_a;
                enc_b_raw = tgt_b;
                hold_a--;
                hold_b--;
                @(posedge clk);
            end
        end

        errors += sva_fails;
        $display("tb_debouncer: %0d scoreboard checks, %0d SVA failures, %0d total errors",
                 checks, sva_fails, errors);
        if (errors == 0) $display("TEST PASSED");
        else             $display("TEST FAILED");
        $finish;
    end
endmodule
