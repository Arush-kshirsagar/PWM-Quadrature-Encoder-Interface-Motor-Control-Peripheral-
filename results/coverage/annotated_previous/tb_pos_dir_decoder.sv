//      // verilator_coverage annotation
        `timescale 1ns/1ps
        
        module tb_pos_dir_decoder;
            localparam int W      = 16;
            localparam int W_WRAP = 4;   // Small instance for fast signed wrap-around verification
        
 002104     logic                       clk = 1'b0;
 000011     logic                       rst_n;
 000205     logic                       enable;
 000033     logic                       reset_pos;
 000487     logic                       chan_a;
 000486     logic                       chan_b;
        
 000718     logic signed [W-1:0]        count;
 000342     logic                       cw_dir;
 000111     logic                       step_err;
        
 000718     logic signed [W_WRAP-1:0]   w_count;
 000342     logic                       w_cw_dir;
 000111     logic                       w_step_err;
        
 000001     int checks    = 0;
 000001     int errors    = 0;
 000001     int sva_fails = 0;
~000001     bit sb_en     = 1'b0;
        
 004207     always #5 clk = ~clk;   // 100 MHz
        
            // Primary 16-bit DUT
            pos_dir_decoder #(.WIDTH(W)) dut (
                .clk       (clk),
                .rst_n     (rst_n),
                .enable    (enable),
                .reset_pos (reset_pos),
                .chan_a    (chan_a),
                .chan_b    (chan_b),
                .count     (count),
                .cw_dir    (cw_dir),
                .step_err  (step_err)
            );
        
            // Parameterized 4-bit DUT to verify WIDTH scaling & signed wrap (+7 <-> -8)
            pos_dir_decoder #(.WIDTH(W_WRAP)) dut_wrap (
                .clk       (clk),
                .rst_n     (rst_n),
                .enable    (enable),
                .reset_pos (reset_pos),
                .chan_a    (chan_a),
                .chan_b    (chan_b),
                .count     (w_count),
                .cw_dir    (w_cw_dir),
                .step_err  (w_step_err)
            );
        
            // ---------------- Cycle-Accurate Golden Reference Model ----------------
 000487     logic [1:0]               m_pins, m_prev_pins;
 000718     logic signed [W-1:0]      m_count;
 000718     logic signed [W_WRAP-1:0] m_w_count;
 000342     logic                     m_cw_dir;
 000111     logic                     m_step_err;
        
 002104     always_ff @(posedge clk) begin
 002091         if (!rst_n) begin
 000013             m_pins      <= 2'b00;
 000013             m_prev_pins <= 2'b00;
 000013             m_count     <= '0;
 000013             m_w_count   <= '0;
 000013             m_cw_dir    <= 1'b0;
 000013             m_step_err  <= 1'b0;
 002091         end else begin
 002091             m_pins      <= {chan_a, chan_b};
 002091             m_prev_pins <= m_pins;
        
 002091             m_step_err  <= 1'b0;   // step_err is a 1-cycle pulse
        
 000034             if (reset_pos) begin
 000034                 m_count   <= '0;
 000034                 m_w_count <= '0;
 001820             end else if (enable) begin
 001820                 unique case ({m_prev_pins, m_pins})
 000678                     4'b0001, 4'b0111, 4'b1110, 4'b1000: begin
 000678                         m_count   <= m_count   + 16'sd1;
 000678                         m_w_count <= m_w_count + 4'sd1;
 000678                         m_cw_dir  <= 1'b1;
                            end
 000740                     4'b0010, 4'b1011, 4'b1101, 4'b0100: begin
 000740                         m_count   <= m_count   - 16'sd1;
 000740                         m_w_count <= m_w_count - 4'sd1;
 000740                         m_cw_dir  <= 1'b0;
                            end
 000281                     4'b0000, 4'b0101, 4'b1010, 4'b1111: ;
 000121                     default: m_step_err <= 1'b1;
                        endcase
                    end
                end
            end
        
            // Scoreboard check on negedge (after DUT & model settle from posedge)
 002103     always @(negedge clk) begin
 002101         if (sb_en) begin
 002101             checks++;
~002101             if (count !== m_count || cw_dir !== m_cw_dir || step_err !== m_step_err) begin
                        errors++;
                        $error("DUT16 mismatch t=%0t: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)",
                               $time, count, cw_dir, step_err, m_count, m_cw_dir, m_step_err);
                    end
~002101             if (w_count !== m_w_count || w_cw_dir !== m_cw_dir || w_step_err !== m_step_err) begin
                        errors++;
                        $error("DUT4 mismatch t=%0t: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)",
                               $time, w_count, w_cw_dir, w_step_err, m_w_count, m_cw_dir, m_step_err);
                    end
                end
            end
        
            // ---------------- Concurrent SVA & Functional Coverage ----------------
 000033     logic                     rst_n_q, reset_pos_q;
 000718     logic signed [W-1:0]      count_q;
 000718     logic signed [W_WRAP-1:0] w_count_q;
 000111     logic                     step_err_q;
        
 002104     always_ff @(posedge clk) begin
 002104         rst_n_q     <= rst_n;
 002104         reset_pos_q <= reset_pos;
 002104         count_q     <= count;
 002104         w_count_q   <= w_count;
 002104         step_err_q  <= step_err;
            end
        
            function void sva_fail(string msg);
                sva_fails++;
                $error("SVA FAIL: %s (t=%0t)", msg, $time);
            endfunction
        
            a_reset_vals: assert property (@(posedge clk)
                (sb_en && !rst_n_q) |-> (count == '0 && cw_dir == 1'b0 && step_err == 1'b0))
                else sva_fail("outputs non-zero after reset");
        
            a_reset_pos_clears: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
                reset_pos_q |-> (count == '0))
                else sva_fail("count not zero after reset_pos");
        
            a_step_magnitude: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
                !reset_pos_q |-> (count == count_q || count == (count_q + 16'sd1) || count == (count_q - 16'sd1)))
                else sva_fail("count jumped by more than +/-1");
        
            a_dir_matches_inc: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
                (!reset_pos_q && (count == (count_q + 16'sd1))) |-> (cw_dir == 1'b1))
                else sva_fail("cw_dir low on increment");
        
            a_dir_matches_dec: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
                (!reset_pos_q && (count == (count_q - 16'sd1))) |-> (cw_dir == 1'b0))
                else sva_fail("cw_dir high on decrement");
        
            // An error pulse can only follow an illegal (double-bit) pin change while enabled
 000205     logic enable_q;
 002104     always_ff @(posedge clk) enable_q <= enable;
            a_err_only_when_enabled: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
                step_err |-> (enable_q && !reset_pos_q))
                else sva_fail("step_err raised while disabled or during reset_pos");
        
            // Functional cover points (collected with verilator --coverage)
 000672     c_cw_step:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !reset_pos_q && (count == count_q + 16'sd1));
 000736     c_ccw_step:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !reset_pos_q && (count == count_q - 16'sd1));
 000111     c_err_rise:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !step_err_q && step_err);
 000109     c_err_fall:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) step_err_q && !step_err);
 000028     c_pos_clear: cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) reset_pos_q && (count_q != '0) && (count == '0));
 000025     c_wrap_pos:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !reset_pos_q && (w_count_q == 4'sd7)  && (w_count == -4'sd8));
 000027     c_wrap_neg:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !reset_pos_q && (w_count_q == -4'sd8) && (w_count == 4'sd7));
        
            // ---------------- Stimulus Helper Tasks ----------------
            localparam logic [1:0] QUAD_SEQ [0:3] = '{2'b00, 2'b01, 2'b11, 2'b10};
 000001     int q_idx = 0;
        
 002064     task automatic drive_cycle(
                input logic       en_i,
                input logic       rpos_i,
                input logic [1:0] ab_i
            );
 002064         @(negedge clk);
 002064         enable    = en_i;
 002064         reset_pos = rpos_i;
 002064         chan_a    = ab_i[1];
 002064         chan_b    = ab_i[0];
 002064         @(posedge clk);
            endtask
        
 000004     task automatic step_cw(input int n);
 000018         repeat (n) begin
 000018             q_idx = (q_idx + 1) & 3;
 000018             drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]);
                end
            endtask
        
 000004     task automatic step_ccw(input int n);
 000013         repeat (n) begin
 000013             q_idx = (q_idx + 3) & 3;
 000013             drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]);
                end
            endtask
        
 000008     task automatic flush_pipeline();
 000008         drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]);
 000008         drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]);
            endtask
        
 000016     task automatic expect_state(
                input string               tag,
                input logic signed [W-1:0] exp_c,
                input logic                exp_cw,
                input logic                exp_err
            );
 000016         @(negedge clk);
~000016         if (count !== exp_c || cw_dir !== exp_cw || step_err !== exp_err) begin
                    errors++;
                    $error("DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)",
                           tag, count, cw_dir, step_err, exp_c, exp_cw, exp_err);
                end
            endtask
        
 000001     initial begin
 000001         $dumpfile("tb_pos_dir_decoder.vcd");
 000001         $dumpvars(0, tb_pos_dir_decoder);
            end
        
            // ---------------- Test Sequence ----------------
 000001     initial begin
 000001         rst_n = 1'b0; enable = 1'b0; reset_pos = 1'b0;
 000001         chan_a = 1'b0; chan_b = 1'b0; q_idx = 0;
        
 000003         repeat (3) @(posedge clk);
 000001         sb_en = 1'b1;
 000001         @(negedge clk);
 000001         rst_n = 1'b1;
 000001         @(posedge clk);
        
                // 1. Reset check
 000001         expect_state("reset", 16'sd0, 1'b0, 1'b0);
        
                // 2. Full CW cycle (00->01->11->10->00)
 000001         step_cw(4);
 000001         flush_pipeline();
 000001         expect_state("cw_full_cycle", 16'sd4, 1'b1, 1'b0);
        
                // 3. Full CCW cycle (00->10->11->01->00)
 000001         step_ccw(4);
 000001         flush_pipeline();
 000001         expect_state("ccw_full_cycle", 16'sd0, 1'b0, 1'b0);
        
                // 4. Negative counts & mid-motion direction reversal
 000001         step_ccw(5);
 000001         flush_pipeline();
 000001         expect_state("neg_count", -16'sd5, 1'b0, 1'b0);
 000001         step_cw(2);
 000001         flush_pipeline();
 000001         expect_state("reverse_to_cw", -16'sd3, 1'b1, 1'b0);
        
                // 5. All 4 illegal double-bit jumps: 00->11, 10->01, 01->10, 11->00
 000001         step_ccw(1);
 000001         flush_pipeline();
 000001         drive_cycle(1'b1, 1'b1, 2'b00);
 000001         q_idx = 0;
        
                // 00 -> 11
 000001         drive_cycle(1'b1, 1'b0, 2'b11);
 000001         drive_cycle(1'b1, 1'b0, 2'b11);
 000001         expect_state("err_00_11", 16'sd0, 1'b0, 1'b1);
                // Pulse drops on the next clock; a valid CW step (11 -> 10) still counts
 000001         drive_cycle(1'b1, 1'b0, 2'b10);
 000001         drive_cycle(1'b1, 1'b0, 2'b10);
 000001         expect_state("err_pulse_ended", 16'sd1, 1'b1, 1'b0);
 000001         drive_cycle(1'b1, 1'b0, 2'b10);
 000001         expect_state("err_stays_low_1", 16'sd1, 1'b1, 1'b0);
        
                // 10 -> 01
 000001         drive_cycle(1'b1, 1'b0, 2'b01);
 000001         drive_cycle(1'b1, 1'b0, 2'b01);
 000001         expect_state("err_10_01", 16'sd1, 1'b1, 1'b1);
 000001         drive_cycle(1'b1, 1'b0, 2'b01);
 000001         expect_state("err_stays_low_2", 16'sd1, 1'b1, 1'b0);
        
                // 01 -> 10
 000001         drive_cycle(1'b1, 1'b0, 2'b10);
 000001         drive_cycle(1'b1, 1'b0, 2'b10);
 000001         expect_state("err_01_10", 16'sd1, 1'b1, 1'b1);
 000001         drive_cycle(1'b1, 1'b0, 2'b10);
        
                // 10 -> 11 (valid CCW), then 11 -> 00 (illegal)
 000001         drive_cycle(1'b1, 1'b0, 2'b11);
 000001         drive_cycle(1'b1, 1'b0, 2'b11);
 000001         drive_cycle(1'b1, 1'b0, 2'b00);
 000001         drive_cycle(1'b1, 1'b0, 2'b00);
 000001         expect_state("err_11_00", 16'sd0, 1'b0, 1'b1);
 000001         drive_cycle(1'b1, 1'b0, 2'b00);
 000001         q_idx = 0;
        
                // 6. Enable gating: valid & illegal transitions ignored while enable=0
 000001         drive_cycle(1'b0, 1'b0, 2'b01);
 000001         drive_cycle(1'b0, 1'b0, 2'b11);
 000001         drive_cycle(1'b0, 1'b0, 2'b00);
 000001         drive_cycle(1'b0, 1'b0, 2'b00); // settle pins=prev_pins before re-enable
 000001         expect_state("disabled_hold", 16'sd0, 1'b0, 1'b0);
        
                // 7. reset_pos priority over simultaneous valid CW transition
 000001         step_cw(3);
 000001         flush_pipeline();
 000001         q_idx = (q_idx + 1) & 3;
 000001         drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]); // loads pins
 000001         drive_cycle(1'b1, 1'b1, QUAD_SEQ[q_idx]); // reset_pos on eval cycle
 000001         expect_state("reset_pos_priority", 16'sd0, 1'b1, 1'b0);
        
                // 8. Illegal jump gives exactly one error pulse, count/dir unchanged
                //    (sticky latch + SW clear collision is now checked in reg_bank / top)
 000001         drive_cycle(1'b1, 1'b0, ~QUAD_SEQ[q_idx]);
 000001         drive_cycle(1'b1, 1'b0, ~QUAD_SEQ[q_idx]);
 000001         expect_state("illegal_pulse", 16'sd0, 1'b1, 1'b1);
 000001         drive_cycle(1'b1, 1'b0, ~QUAD_SEQ[q_idx]);
 000001         q_idx = (q_idx + 2) & 3;
 000001         expect_state("illegal_pulse_ended", 16'sd0, 1'b1, 1'b0);
        
                // 9. Signed wrap-around on 4-bit DUT (+7 -> -8 -> +7)
 000001         drive_cycle(1'b1, 1'b1, QUAD_SEQ[q_idx]);
 000001         step_cw(9);
 000001         flush_pipeline();
 000001         if (w_count !== -4'sd7) begin
                    errors++;
                    $error("WRAP POS FAIL: w_count=%0d exp -7", w_count);
                end
 000001         step_ccw(3);
 000001         flush_pipeline();
 000001         if (w_count !== 4'sd6) begin
                    errors++;
                    $error("WRAP NEG FAIL: w_count=%0d exp 6", w_count);
                end
        
                // 10. Constrained-random stress (2,000 cycles)
 002000         repeat (2000) begin
 002000             automatic int   action    = $urandom_range(99, 0);
 002000             automatic logic next_en   = ($urandom_range(9, 0) != 0);
 002000             automatic logic next_rpos = ($urandom_range(39, 0) == 0);
        
 000771             if (action < 40)      q_idx = (q_idx + 1) & 3;
 000842             else if (action < 80) q_idx = (q_idx + 3) & 3;
 000247             else if (action < 92) q_idx = q_idx;
 000140             else                  q_idx = (q_idx + 2) & 3;
        
 001990             if ($urandom_range(199, 0) == 0) begin
 000010                 @(negedge clk);
 000010                 rst_n = 1'b0;
 000010                 @(posedge clk);
 000010                 @(negedge clk);
 000010                 rst_n = 1'b1;
 000010                 q_idx = 0;
 000010                 chan_a = 1'b0;
 000010                 chan_b = 1'b0;
 000010                 @(posedge clk);
 001990             end else begin
 001990                 drive_cycle(next_en, next_rpos, QUAD_SEQ[q_idx]);
                    end
                end
        
 000001         errors += sva_fails;
 000001         $display("tb_pos_dir_decoder: %0d scoreboard checks, %0d SVA failures, %0d total errors",
 000001                  checks, sva_fails, errors);
~000001         if (errors == 0) $display("TEST PASSED");
%000000         else             $display("TEST FAILED");
 000001         $finish;
            end
        endmodule
        
