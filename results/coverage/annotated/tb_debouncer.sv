//      // verilator_coverage annotation
        `timescale 1ns/1ps
        
        module tb_debouncer;
 003157     logic        clk = 1'b0;
 000002     logic        rst_n;
~000009     logic [15:0] debounce_width;
 000273     logic        enc_a_raw;
 000254     logic        enc_b_raw;
 000170     logic        enc_a_clean;
 000165     logic        enc_b_clean;
        
 000001     int checks    = 0;
 000001     int errors    = 0;
 000001     int sva_fails = 0;
~000001     bit sb_en     = 1'b0;
        
 006313     always #5 clk = ~clk;   // 100 MHz
        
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
 000273     logic        m_a_ff1, m_a_ff2, m_b_ff1, m_b_ff2;
~000418     logic [15:0] m_a_cnt, m_b_cnt;
 000170     logic        m_a_clean, m_b_clean;
        
 003157     always_ff @(posedge clk) begin
 003152         if (!rst_n) begin
 000005             m_a_ff1   <= 1'b0; m_a_ff2   <= 1'b0;
 000005             m_b_ff1   <= 1'b0; m_b_ff2   <= 1'b0;
 000005             m_a_cnt   <= '0;   m_b_cnt   <= '0;
 000005             m_a_clean <= 1'b0; m_b_clean <= 1'b0;
 003152         end else begin
 003152             m_a_ff1 <= enc_a_raw;
 003152             m_a_ff2 <= m_a_ff1;
 003152             m_b_ff1 <= enc_b_raw;
 003152             m_b_ff2 <= m_b_ff1;
        
 000709             if (debounce_width == 16'd0) begin
 000709                 m_a_cnt   <= '0;
 000709                 m_a_clean <= m_a_ff2;
 001609             end else if (m_a_ff2 == m_a_clean) begin
 001609                 m_a_cnt <= '0;
 000627             end else if (int'(m_a_cnt) + 1 >= int'(debounce_width)) begin
 000207                 m_a_cnt   <= '0;
 000207                 m_a_clean <= m_a_ff2;
 000627             end else begin
 000627                 m_a_cnt <= m_a_cnt + 16'd1;
                    end
        
 000709             if (debounce_width == 16'd0) begin
 000709                 m_b_cnt   <= '0;
 000709                 m_b_clean <= m_b_ff2;
 001552             end else if (m_b_ff2 == m_b_clean) begin
 001552                 m_b_cnt <= '0;
 000689             end else if (int'(m_b_cnt) + 1 >= int'(debounce_width)) begin
 000202                 m_b_cnt   <= '0;
 000202                 m_b_clean <= m_b_ff2;
 000689             end else begin
 000689                 m_b_cnt <= m_b_cnt + 16'd1;
                    end
                end
            end
        
 003156     always @(negedge clk) begin
 003154         if (sb_en) begin
 003154             checks++;
~003154             if (enc_a_clean !== m_a_clean || enc_b_clean !== m_b_clean) begin
                        errors++;
                        $error("Scoreboard mismatch t=%0t: got (A=%0b B=%0b) exp (A=%0b B=%0b) dw=%0d",
                               $time, enc_a_clean, enc_b_clean, m_a_clean, m_b_clean, debounce_width);
                    end
                end
            end
        
            // ---------------- Black-Box SVA & Functional Coverage ----------------
 000170     logic        rst_n_q, a_clean_q, b_clean_q;
 000273     logic        tb_a_ff1, tb_a_ff2, tb_a_ff2_q;
 000254     logic        tb_b_ff1, tb_b_ff2, tb_b_ff2_q;
~000009     logic [15:0] dw_q;
            int          a_steady_len, b_steady_len, dw_stable_len;
        
 003157     always_ff @(posedge clk) begin
 003157         rst_n_q   <= rst_n;
 003157         a_clean_q <= enc_a_clean;
 003157         b_clean_q <= enc_b_clean;
        
 003152         if (!rst_n) begin
 000005             tb_a_ff1      <= 1'b0; tb_a_ff2   <= 1'b0; tb_a_ff2_q <= 1'b0;
 000005             tb_b_ff1      <= 1'b0; tb_b_ff2   <= 1'b0; tb_b_ff2_q <= 1'b0;
 000005             a_steady_len  <= 0;
 000005             b_steady_len  <= 0;
 000005             dw_q          <= debounce_width;
 000005             dw_stable_len <= 0;
 003152         end else begin
 003152             tb_a_ff1 <= enc_a_raw;
 003152             tb_a_ff2 <= tb_a_ff1;
 003152             tb_b_ff1 <= enc_b_raw;
 003152             tb_b_ff2 <= tb_b_ff1;
        
 002608             if (tb_a_ff2 == tb_a_ff2_q) a_steady_len <= a_steady_len + 1;
 000544             else                        a_steady_len <= 1;
 003152             tb_a_ff2_q <= tb_a_ff2;
        
 002644             if (tb_b_ff2 == tb_b_ff2_q) b_steady_len <= b_steady_len + 1;
 000508             else                        b_steady_len <= 1;
 003152             tb_b_ff2_q <= tb_b_ff2;
        
 003121             if (debounce_width == dw_q) dw_stable_len <= dw_stable_len + 1;
 000031             else begin
 000031                 dw_stable_len <= 1;
 000031                 dw_q          <= debounce_width;
                    end
                end
            end
        
 001328     function automatic int eff_dw(input logic [15:0] w);
 001328         return (w == 16'd0) ? 1 : int'(w);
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
 000170     c_a_rise:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !a_clean_q && enc_a_clean);
 000169     c_a_fall:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q)  a_clean_q && !enc_a_clean);
 000165     c_b_rise:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !b_clean_q && enc_b_clean);
 000163     c_b_fall:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q)  b_clean_q && !enc_b_clean);
 000057     c_both_tog: cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) (enc_a_clean != a_clean_q) && (enc_b_clean != b_clean_q));
 000134     c_bypass:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) (debounce_width == 16'd0) && (enc_a_clean != a_clean_q));
 000099     c_dw_one:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) (debounce_width == 16'd1) && (enc_a_clean != a_clean_q));
        
        
 000032     // Additional Member 4 coverage
 000132 
            // Channel B bypass operation
            c_b_bypass: cover property (
 000027         @(posedge clk)
 000027         disable iff (!rst_n || !rst_n_q)
 000027         (debounce_width == 16'd0) &&
 000027         (enc_b_clean != b_clean_q)
            );
        
 000003     // Channel B with minimum debounce width
 000003     c_b_dw_one: cover property (
 000003         @(posedge clk)
 000003         disable iff (!rst_n || !rst_n_q)
 000003         (debounce_width == 16'd1) &&
                (enc_b_clean != b_clean_q)
            );
 000002 
 000002     // ---------------- Stimulus Helper Tasks ----------------
 000002     task automatic tick(input int n = 1);
 000002         repeat (n) @(posedge clk);
 000002     endtask
        
            task automatic set_raw(input logic a, input logic b);
 000018         @(negedge clk);
 000018         enc_a_raw = a;
~000018         enc_b_raw = b;
            endtask
        
            task automatic pulse_a(input logic target, input int hold_cycles, input int settle_cycles);
                set_raw(target, enc_b_raw);
                tick(hold_cycles);
                set_raw(~target, enc_b_raw);
 000001         tick(settle_cycles);
 000001     endtask
 000001 
            task automatic pulse_b(input logic target, input int hold_cycles, input int settle_cycles);
                set_raw(enc_a_raw, target);
                tick(hold_cycles);
 000001         set_raw(enc_a_raw, ~target);
 000001         tick(settle_cycles);
 000001     endtask
 000001 
 000001     task automatic check_clean(input string tag, input logic exp_a, input logic exp_b);
                @(negedge clk);
 000001         if (enc_a_clean !== exp_a || enc_b_clean !== exp_b) begin
 000001             errors++;
 000001             $error("DIRECTED FAIL [%s]: got (A=%0b B=%0b) exp (A=%0b B=%0b)",
 000001                    tag, enc_a_clean, enc_b_clean, exp_a, exp_b);
 000001         end
            endtask
        
 000001     initial begin
                $dumpfile("tb_debouncer.vcd");
                $dumpvars(0, tb_debouncer);
 000001     end
 000001 
 000001     // ---------------- Test Sequence ----------------
 000001     initial begin
 000001         rst_n          = 1'b0;
                debounce_width = 16'd4;
                enc_a_raw      = 1'b0;
 000001         enc_b_raw      = 1'b0;
 000001 
 000001         tick(3);
 000001         sb_en = 1'b1;
 000001         @(negedge clk);
                rst_n = 1'b1;
                tick(1);
 000001 
 000001         // 1. Reset state
 000001         check_clean("reset", 1'b0, 1'b0);
 000001 
 000001         // 2. Exact boundary (rising edge on A, dw=4): 3 rejected, 4 accepted at 2+4=6 clocks
 000001         pulse_a(1'b1, 3, 6);
                check_clean("a_rise_dw_minus_1_rej", 1'b0, 1'b0);
 000001         set_raw(1'b1, 1'b0);
 000001         tick(6);
 000001         check_clean("a_rise_exact_dw_acc", 1'b1, 1'b0);
 000001 
 000001         // 3. Exact boundary (falling edge on A, dw=4): 3 rejected, 4 accepted
                pulse_a(1'b0, 3, 6);
                check_clean("a_fall_dw_minus_1_rej", 1'b1, 1'b0);
 000001         set_raw(1'b0, 1'b0);
 000001         tick(6);
 000001         check_clean("a_fall_exact_dw_acc", 1'b0, 1'b0);
 000001 
 000001         // 4. Mirror boundary tests on Channel B (dw=6)
 000001         @(negedge clk); debounce_width = 16'd6;
 000001         pulse_b(1'b1, 5, 8);
 000001         check_clean("b_rise_dw_minus_1_rej", 1'b0, 1'b0);
                set_raw(1'b0, 1'b1);
                tick(8);
 000001         check_clean("b_rise_exact_dw_acc", 1'b0, 1'b1);
 000001 
 000001         pulse_b(1'b0, 5, 8);
 000001         check_clean("b_fall_dw_minus_1_rej", 1'b0, 1'b1);
                set_raw(1'b0, 1'b0);
                tick(8);
 000001         check_clean("b_fall_exact_dw_acc", 1'b0, 1'b0);
 000001 
 000001         // 5. Realistic contact bounce burst followed by steady hold
 000001         @(negedge clk); debounce_width = 16'd5;
                set_raw(1'b1, 1'b0); tick(2);
 000001         set_raw(1'b0, 1'b0); tick(1);
 000001         set_raw(1'b1, 1'b0); tick(4); // still < 5
 000001         set_raw(1'b0, 1'b0); tick(2);
 000001         check_clean("a_bounce_suppressed", 1'b0, 1'b0);
                set_raw(1'b1, 1'b0); tick(7);
 000001         check_clean("a_bounce_settled", 1'b1, 1'b0);
 000001 
 000001         // 6. Simultaneous dual-channel activity (A falls cleanly while B bounces then rises)
 000001         set_raw(1'b0, 1'b1); tick(2);
 000001         set_raw(1'b0, 1'b0); tick(1);
 000001         set_raw(1'b0, 1'b1); tick(8);
                check_clean("sim_a_fall_b_rise", 1'b0, 1'b1);
        
 000001         // 7. Edge-case debounce_width = 0 (bypass), 1, and 2
 000001         @(negedge clk); debounce_width = 16'd0;
 000001         set_raw(1'b1, 1'b0);
 000001         tick(3);
 000001         check_clean("bypass_dw0", 1'b1, 1'b0);
 000001 
                @(negedge clk); debounce_width = 16'd1;
                set_raw(1'b0, 1'b1);
 000001         tick(3);
 000001         check_clean("edge_dw1", 1'b0, 1'b1);
 000001 
 000001         @(negedge clk); debounce_width = 16'd2;
 000001         pulse_a(1'b1, 1, 4);
 000001         check_clean("dw2_1cyc_rej", 1'b0, 1'b1);
 000001         set_raw(1'b1, 1'b1);
 000001         tick(4);
                check_clean("dw2_2cyc_acc", 1'b1, 1'b1);
        
 000001         // 8. Dynamic debounce_width shrink mid-count
 000001         @(negedge clk); debounce_width = 16'd10;
 000001         set_raw(1'b0, 1'b1);
 000001         tick(5);
                @(negedge clk); debounce_width = 16'd3;
 003000         tick(2);
 003000         check_clean("dynamic_dw_shrink", 1'b0, 1'b1);
 002970 
 000030         // 9. Mid-debounce synchronous reset
 000030         @(negedge clk); debounce_width = 16'd8;
 000030         set_raw(1'b1, 1'b0);
                tick(4);
                @(negedge clk); rst_n = 1'b0;
 002475         tick(2);
 000525         @(negedge clk); rst_n = 1'b1; enc_a_raw = 1'b0; enc_b_raw = 1'b0;
 000525         tick(1);
                check_clean("mid_run_reset", 1'b0, 1'b0);
 002504 
 000496         // 10. Constrained-random stress (3,000 cycles across varied widths & bounce bursts)
 000496         begin
                    automatic int   widths [0:6] = '{0, 1, 2, 3, 5, 8, 12};
 003000             automatic int   hold_a = 0, hold_b = 0;
 003000             automatic logic tgt_a  = 1'b0, tgt_b = 1'b0;
 003000 
 003000             repeat (3000) begin
 003000                 @(negedge clk);
                        if ($urandom_range(79, 0) == 0) begin
                            int w_idx;
                            w_idx = $urandom_range(6, 0);
 000001                     debounce_width = 16'(widths[w_idx]);
 000001                 end
 000001 
~000001                 if (hold_a == 0) begin
%000000                     tgt_a  = ~tgt_a;
 000001                     hold_a = ($urandom_range(2, 0) == 0) ? $urandom_range(16, 6) : $urandom_range(5, 1);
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
        
