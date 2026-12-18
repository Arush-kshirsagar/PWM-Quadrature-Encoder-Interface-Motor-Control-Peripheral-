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
        
 002104 
 002091     // Independent quadrature phase reference model
 000013 
 000013     function automatic int qei_phase(input logic [1:0] ab);
 000013         case (ab)
 000013             2'b00: qei_phase = 0;
 000013             2'b01: qei_phase = 1;
 000013             2'b11: qei_phase = 2;
 002091             2'b10: qei_phase = 3;
 002091             default: qei_phase = 0;
 002091         endcase
            endfunction
 002091 
            function automatic int qei_delta(
 000034         input logic [1:0] old_ab,
 000034         input logic [1:0] new_ab
 000034     );
 001820         qei_delta =
 001820             (qei_phase(new_ab) - qei_phase(old_ab) + 4) % 4;
 000678     endfunction
 000678 
 000678 
 000678     always_ff @(posedge clk) begin
                if (!rst_n) begin
 000740             m_pins      <= 2'b00;
 000740             m_prev_pins <= 2'b00;
 000740             m_count     <= '0;
 000740             m_w_count   <= '0;
                    m_cw_dir    <= 1'b0;
 000281             m_step_err  <= 1'b0;
 000121         end else begin
                    m_pins      <= {chan_a, chan_b};
                    m_prev_pins <= m_pins;
        
                    m_step_err  <= 1'b0;   // step_err is a 1-cycle pulse
        
                    if (reset_pos) begin
 002103                 m_count   <= '0;
 002101                 m_w_count <= '0;
 002101             end else if (enable) begin
~002101                 
        unique case (qei_delta(m_prev_pins, m_pins))
        
            1: begin
                // Clockwise movement
~002101         m_count   <= m_count   + 16'sd1;
                m_w_count <= m_w_count + 4'sd1;
                m_cw_dir  <= 1'b1;
            end
        
            3: begin
                // Counterclockwise movement
                m_count   <= m_count   - 16'sd1;
                m_w_count <= m_w_count - 4'sd1;
 000033         m_cw_dir  <= 1'b0;
 000718     end
 000718 
 000111     0: begin
                // No movement
 002104     end
 002104 
 002104     default: begin
 002104         // Two-bit transition: illegal
 002104         m_step_err <= 1'b1;
 002104     end
        
        endcase
        
                    end
                end
            end
        
            // Scoreboard check on negedge (after DUT & model settle from posedge)
            always @(negedge clk) begin
                if (sb_en) begin
                    checks++;
                    if (count !== m_count || cw_dir !== m_cw_dir || step_err !== m_step_err) begin
                        errors++;
                        $error("DUT16 mismatch t=%0t: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)",
                               $time, count, cw_dir, step_err, m_count, m_cw_dir, m_step_err);
                    end
                    if (w_count !== m_w_count || w_cw_dir !== m_cw_dir || w_step_err !== m_step_err) begin
                        errors++;
                        $error("DUT4 mismatch t=%0t: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)",
                               $time, w_count, w_cw_dir, w_step_err, m_w_count, m_cw_dir, m_step_err);
                    end
                end
            end
        
            // ---------------- Concurrent SVA & Functional Coverage ----------------
            logic                     rst_n_q, reset_pos_q;
            logic signed [W-1:0]      count_q;
            logic signed [W_WRAP-1:0] w_count_q;
 000205     logic                     step_err_q;
 002104 
            always_ff @(posedge clk) begin
                rst_n_q     <= rst_n;
                reset_pos_q <= reset_pos;
                count_q     <= count;
                w_count_q   <= w_count;
 000672         step_err_q  <= step_err;
 000736     end
 000111 
 000109     function void sva_fail(string msg);
 000028         sva_fails++;
 000025         $error("SVA FAIL: %s (t=%0t)", msg, $time);
 000027     endfunction
        
            a_reset_vals: assert property (@(posedge clk)
                (sb_en && !rst_n_q) |-> (count == '0 && cw_dir == 1'b0 && step_err == 1'b0))
 000001         else sva_fail("outputs non-zero after reset");
        
 002064     a_reset_pos_clears: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
                reset_pos_q |-> (count == '0))
                else sva_fail("count not zero after reset_pos");
        
            a_step_magnitude: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
 002064         !reset_pos_q |-> (count == count_q || count == (count_q + 16'sd1) || count == (count_q - 16'sd1)))
 002064         else sva_fail("count jumped by more than +/-1");
 002064 
 002064     a_dir_matches_inc: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
 002064         (!reset_pos_q && (count == (count_q + 16'sd1))) |-> (cw_dir == 1'b1))
 002064         else sva_fail("cw_dir low on increment");
        
            a_dir_matches_dec: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
 000004         (!reset_pos_q && (count == (count_q - 16'sd1))) |-> (cw_dir == 1'b0))
 000018         else sva_fail("cw_dir high on decrement");
 000018 
 000018     // An error pulse can only follow an illegal (double-bit) pin change while enabled
            logic enable_q;
            always_ff @(posedge clk) enable_q <= enable;
            a_err_only_when_enabled: assert property (@(posedge clk) disable iff (!rst_n || !rst_n_q)
 000004         step_err |-> (enable_q && !reset_pos_q))
 000013         else sva_fail("step_err raised while disabled or during reset_pos");
 000013 
 000013     a_illegal_transition_error: assert property (
            @(posedge clk) disable iff (!rst_n || !rst_n_q)
        
            (enable &&
 000008      !reset_pos &&
 000008      (m_prev_pins[1] != m_pins[1]) &&
 000008      (m_prev_pins[0] != m_pins[0]))
            |=> step_err
        )
 000016 else sva_fail("Illegal transition did not generate error");    
        
            a_illegal_transition_holds_state: assert property (
            @(posedge clk) disable iff (!rst_n || !rst_n_q)
        
            (enable &&
 000016      !reset_pos &&
~000016      (m_prev_pins[1] != m_pins[1]) &&
             (m_prev_pins[0] != m_pins[0]))
            |=> (count == $past(count) &&
                 cw_dir == $past(cw_dir) &&
                 w_count == $past(w_count) &&
                 w_cw_dir == $past(w_cw_dir))
        )
 000001 else sva_fail("Illegal transition changed position or direction");
 000001 
 000001     // Functional cover points (collected with verilator --coverage)
            c_cw_step:   cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !reset_pos_q && (count == count_q + 16'sd1));
            c_ccw_step:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !reset_pos_q && (count == count_q - 16'sd1));
            c_err_rise:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !step_err_q && step_err);
 000001     c_err_fall:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) step_err_q && !step_err);
 000001     c_pos_clear: cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) reset_pos_q && (count_q != '0) && (count == '0));
 000001     c_wrap_pos:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !reset_pos_q && (w_count_q == 4'sd7)  && (w_count == -4'sd8));
            c_wrap_neg:  cover property (@(posedge clk) disable iff (!rst_n || !rst_n_q) !reset_pos_q && (w_count_q == -4'sd8) && (w_count == 4'sd7));
 000003 
 000001     // ---------------- Stimulus Helper Tasks ----------------
 000001     localparam logic [1:0] QUAD_SEQ [0:3] = '{2'b00, 2'b01, 2'b11, 2'b10};
 000001     int q_idx = 0;
 000001 
            task automatic drive_cycle(
                input logic       en_i,
 000001         input logic       rpos_i,
                input logic [1:0] ab_i
            );
 000001         @(negedge clk);
 000001         enable    = en_i;
 000001         reset_pos = rpos_i;
                chan_a    = ab_i[1];
                chan_b    = ab_i[0];
 000001         @(posedge clk);
 000001     endtask
 000001 
            task automatic step_cw(input int n);
                repeat (n) begin
 000001             q_idx = (q_idx + 1) & 3;
 000001             drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]);
 000001         end
 000001     endtask
 000001 
 000001     task automatic step_ccw(input int n);
                repeat (n) begin
                    q_idx = (q_idx + 3) & 3;
 000001             drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]);
 000001         end
 000001     endtask
 000001 
            task automatic flush_pipeline();
                drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]);
 000001         drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]);
 000001     endtask
 000001 
            task automatic expect_state(
 000001         input string               tag,
 000001         input logic signed [W-1:0] exp_c,
 000001         input logic                exp_cw,
 000001         input logic                exp_err
 000001     );
                @(negedge clk);
                if (count !== exp_c || cw_dir !== exp_cw || step_err !== exp_err) begin
 000001             errors++;
 000001             $error("DIRECTED FAIL [%s]: got (cnt=%0d cw=%0b err=%0b) exp (cnt=%0d cw=%0b err=%0b)",
 000001                    tag, count, cw_dir, step_err, exp_c, exp_cw, exp_err);
 000001         end
 000001     endtask
        
            initial begin
 000001         $dumpfile("tb_pos_dir_decoder.vcd");
 000001         $dumpvars(0, tb_pos_dir_decoder);
 000001     end
 000001 
            // ---------------- Test Sequence ----------------
            initial begin
 000001         rst_n = 1'b0; enable = 1'b0; reset_pos = 1'b0;
 000001         chan_a = 1'b0; chan_b = 1'b0; q_idx = 0;
 000001 
 000001         repeat (3) @(posedge clk);
 000001         sb_en = 1'b1;
 000001         @(negedge clk);
 000001         rst_n = 1'b1;
                @(posedge clk);
        
 000001         // 1. Reset check
 000001         expect_state("reset", 16'sd0, 1'b0, 1'b0);
 000001 
 000001         // 2. Full CW cycle (00->01->11->10->00)
 000001         step_cw(4);
                flush_pipeline();
                expect_state("cw_full_cycle", 16'sd4, 1'b1, 1'b0);
 000001 
 000001         // 3. Full CCW cycle (00->10->11->01->00)
 000001         step_ccw(4);
 000001         flush_pipeline();
 000001         expect_state("ccw_full_cycle", 16'sd0, 1'b0, 1'b0);
 000001 
                // 4. Negative counts & mid-motion direction reversal
                step_ccw(5);
                flush_pipeline();
 000001         expect_state("neg_count", -16'sd5, 1'b0, 1'b0);
 000001         step_cw(2);
 000001         flush_pipeline();
 000001         expect_state("reverse_to_cw", -16'sd3, 1'b1, 1'b0);
 000001 
 000001         // 5. All 4 illegal double-bit jumps: 00->11, 10->01, 01->10, 11->00
                step_ccw(1);
                flush_pipeline();
 000001         drive_cycle(1'b1, 1'b1, 2'b00);
 000001         q_idx = 0;
 000001 
 000001         // 00 -> 11
                drive_cycle(1'b1, 1'b0, 2'b11);
                drive_cycle(1'b1, 1'b0, 2'b11);
                expect_state("err_00_11", 16'sd0, 1'b0, 1'b1);
 000001         // Pulse drops on the next clock; a valid CW step (11 -> 10) still counts
 000001         drive_cycle(1'b1, 1'b0, 2'b10);
 000001         drive_cycle(1'b1, 1'b0, 2'b10);
                expect_state("err_pulse_ended", 16'sd1, 1'b1, 1'b0);
                drive_cycle(1'b1, 1'b0, 2'b10);
                expect_state("err_stays_low_1", 16'sd1, 1'b1, 1'b0);
        
                // 10 -> 01
 002000         drive_cycle(1'b1, 1'b0, 2'b01);
 002000         drive_cycle(1'b1, 1'b0, 2'b01);
 002000         expect_state("err_10_01", 16'sd1, 1'b1, 1'b1);
 002000         drive_cycle(1'b1, 1'b0, 2'b01);
                expect_state("err_stays_low_2", 16'sd1, 1'b1, 1'b0);
 000771 
 000842         // 01 -> 10
 000247         drive_cycle(1'b1, 1'b0, 2'b10);
 000140         drive_cycle(1'b1, 1'b0, 2'b10);
                expect_state("err_01_10", 16'sd1, 1'b1, 1'b1);
 001990         drive_cycle(1'b1, 1'b0, 2'b10);
 000010 
 000010         // 10 -> 11 (valid CCW), then 11 -> 00 (illegal)
 000010         drive_cycle(1'b1, 1'b0, 2'b11);
 000010         drive_cycle(1'b1, 1'b0, 2'b11);
 000010         drive_cycle(1'b1, 1'b0, 2'b00);
 000010         drive_cycle(1'b1, 1'b0, 2'b00);
 000010         expect_state("err_11_00", 16'sd0, 1'b0, 1'b1);
 000010         drive_cycle(1'b1, 1'b0, 2'b00);
 000010         q_idx = 0;
 001990 
 001990         // 6. Enable gating: valid & illegal transitions ignored while enable=0
                drive_cycle(1'b0, 1'b0, 2'b01);
                drive_cycle(1'b0, 1'b0, 2'b11);
                drive_cycle(1'b0, 1'b0, 2'b00);
 000001         drive_cycle(1'b0, 1'b0, 2'b00); // settle pins=prev_pins before re-enable
 000001         expect_state("disabled_hold", 16'sd0, 1'b0, 1'b0);
 000001 
~000001         // 7. reset_pos priority over simultaneous valid CW transition
%000000         step_cw(3);
 000001         flush_pipeline();
                q_idx = (q_idx + 1) & 3;
                drive_cycle(1'b1, 1'b0, QUAD_SEQ[q_idx]); // loads pins
                drive_cycle(1'b1, 1'b1, QUAD_SEQ[q_idx]); // reset_pos on eval cycle
                expect_state("reset_pos_priority", 16'sd0, 1'b1, 1'b0);
        
                // 8. Illegal jump gives exactly one error pulse, count/dir unchanged
                //    (sticky latch + SW clear collision is now checked in reg_bank / top)
                drive_cycle(1'b1, 1'b0, ~QUAD_SEQ[q_idx]);
                drive_cycle(1'b1, 1'b0, ~QUAD_SEQ[q_idx]);
                expect_state("illegal_pulse", 16'sd0, 1'b1, 1'b1);
                drive_cycle(1'b1, 1'b0, ~QUAD_SEQ[q_idx]);
                q_idx = (q_idx + 2) & 3;
                expect_state("illegal_pulse_ended", 16'sd0, 1'b1, 1'b0);
        
                // 9. Signed wrap-around on 4-bit DUT (+7 -> -8 -> +7)
                drive_cycle(1'b1, 1'b1, QUAD_SEQ[q_idx]);
                step_cw(9);
                flush_pipeline();
                if (w_count !== -4'sd7) begin
                    errors++;
                    $error("WRAP POS FAIL: w_count=%0d exp -7", w_count);
                end
                step_ccw(3);
                flush_pipeline();
                if (w_count !== 4'sd6) begin
                    errors++;
                    $error("WRAP NEG FAIL: w_count=%0d exp 6", w_count);
                end
        
                // 10. Constrained-random stress (2,000 cycles)
                repeat (2000) begin
                    automatic int   action    = $urandom_range(99, 0);
                    automatic logic next_en   = ($urandom_range(9, 0) != 0);
                    automatic logic next_rpos = ($urandom_range(39, 0) == 0);
        
                    if (action < 40)      q_idx = (q_idx + 1) & 3;
                    else if (action < 80) q_idx = (q_idx + 3) & 3;
                    else if (action < 92) q_idx = q_idx;
                    else                  q_idx = (q_idx + 2) & 3;
        
                    if ($urandom_range(199, 0) == 0) begin
                        @(negedge clk);
                        rst_n = 1'b0;
                        @(posedge clk);
                        @(negedge clk);
                        rst_n = 1'b1;
                        q_idx = 0;
                        chan_a = 1'b0;
                        chan_b = 1'b0;
                        @(posedge clk);
                    end else begin
                        drive_cycle(next_en, next_rpos, QUAD_SEQ[q_idx]);
                    end
                end
        
                errors += sva_fails;
                $display("tb_pos_dir_decoder: %0d scoreboard checks, %0d SVA failures, %0d total errors",
                         checks, sva_fails, errors);
                if (errors == 0) $display("TEST PASSED");
                else             $display("TEST FAILED");
                $finish;
            end
        endmodule
        
