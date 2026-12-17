//      // verilator_coverage annotation
        `timescale 1ns/1ps
        
        module pwm_sva #(parameter int W = 16) (
~096405     input logic         clk, rst_n, en,
~000165     input logic [W-1:0] deadtime,
 002162     input logic         h, l
        );
 000003     int fails = 0;
        
            function void fail(string msg);
                fails++;
                $error("%s", msg);
            endfunction
            int gap;                    // consecutive clocks with both outputs low
 002162     logic h_q, l_q;             // previous values, for edge detection
        
 096405     always_ff @(posedge clk) begin
 096405         h_q <= h;
 096405         l_q <= l;
            end
        
 096405     always_ff @(posedge clk)
 075667         if (!rst_n || h || l) gap <= 0;
 020738         else                  gap <= gap + 1;
        
            a_no_overlap: assert property (@(posedge clk) disable iff (!rst_n)
                !(h && l))
                else fail("shoot-through");
        
            a_dt_h: assert property (@(posedge clk) disable iff (!rst_n)
                (h && !h_q) |-> gap >= int'(deadtime))
                else fail("dead time short before H");
        
            a_dt_l: assert property (@(posedge clk) disable iff (!rst_n)
                (l && !l_q) |-> gap >= int'(deadtime))
                else fail("dead time short before L");
        
            a_disabled: assert property (@(posedge clk) disable iff (!rst_n)
                !en |=> (!h && !l))
                else fail("active while disabled");
        endmodule
        module tb_pwm_gen;
            localparam int N_CH = 3;
            localparam int W    = 16;
        
 032135     logic clk = 1'b0;
~000231     logic rst_n, en;
~000186     logic [W-1:0] period, deadtime;
~000189     logic [N_CH-1:0][W-1:0] duty;
 000745     logic [N_CH-1:0] pwm_h, pwm_l;
 000001     int errors = 0;
        
            pwm_gen #(.N_CH(N_CH), .W(W)) dut (.*);
        
 064270     always #5 clk = ~clk;   // 100 MHz
        
            // ---------------- Assertions (one checker per channel) ----------------
            for (genvar i = 0; i < N_CH; i++) begin : g_sva
                pwm_sva #(.W(W)) chk (
                    .clk, .rst_n, .en, .deadtime,
                    .h(pwm_h[i]), .l(pwm_l[i])
                );
            end
        
            // ---------------- Pulse width check ----------------
 001863     function automatic int exp_high(int p, int d, int dt);
 001863         int e = (dt == 0) ? 1 : dt;
~001378         if (d == 0) return 0;
~001280         if (d > p)  return p + 1;
 001863         return (d > e) ? d - e : 0;
            endfunction
        
 001863     function automatic int exp_low(int p, int d, int dt);
 001863         int e = (dt == 0) ? 1 : dt;
 001863         int off = p + 1 - d;
~001378         if (d == 0) return p + 1;
~001280         if (d > p)  return 0;
 001863         return (off > e) ? off - e : 0;
            endfunction
        
 000207     task automatic run_case(int p, int dt, int d0, int d1, int d2);
 000207         int h[N_CH], l[N_CH], d[N_CH];
 000207         d = '{d0, d1, d2};
        
                // disable long enough for the settings to load
 000207         @(negedge clk);
 000207         en       = 1'b0;
 000207         period   = W'(p);
 000207         deadtime = W'(dt);
 000621         for (int i = 0; i < N_CH; i++) duty[i] = W'(d[i]);
 000621         repeat (3) @(negedge clk);
 000207         en = 1'b1;
        
 020475         repeat (3 * (p + 1)) @(negedge clk);       // settle
 000207         h = '{default: 0};
 000207         l = '{default: 0};
 006825         repeat (p + 1) begin                       // measure one period
 006825             @(negedge clk);
 020475             for (int i = 0; i < N_CH; i++) begin
 020475                 h[i] += int'(pwm_h[i]);
 020475                 l[i] += int'(pwm_l[i]);
                    end
                end
        
 000621         for (int i = 0; i < N_CH; i++)
~000621             if (h[i] != exp_high(p, d[i], dt) || l[i] != exp_low(p, d[i], dt)) begin
                        errors++;
                        $error("P=%0d DT=%0d D=%0d CH%0d: H=%0d (exp %0d) L=%0d (exp %0d)",
                               p, dt, d[i], i, h[i], exp_high(p, d[i], dt),
                               l[i], exp_low(p, d[i], dt));
                    end
            endtask
        
 000001     initial begin
 000001         $dumpfile("pwm_gen.vcd");
 000001         $dumpvars(0, tb_pwm_gen);
            end
        
 000001     initial begin
 000001         rst_n = 1'b0; en = 1'b0;
 000001         period = '0; deadtime = '0; duty = '0;
 000004         repeat (4) @(negedge clk);
 000001         rst_n = 1'b1;
        
                // directed cases
 000001         run_case( 9,  2,  5,  3,  7);   // normal
 000001         run_case(99,  5, 25, 50, 75);
 000001         run_case( 9,  0,  5,  1,  9);   // zero dead time
 000001         run_case( 9,  2,  0, 10, 50);   // 0% and 100%
 000001         run_case( 9,  3,  2,  3,  8);   // pulses swallowed by dead time
 000001         run_case( 9, 20,  5,  3,  7);   // dead time longer than period
        
                // random cases
 000200         repeat (200) begin
 000200             automatic int p;
 000200             p = $urandom_range(60, 4);
 000200             run_case(p, $urandom_range(6, 0), $urandom_range(p + 2, 0),
 000200                      $urandom_range(p + 2, 0), $urandom_range(p + 2, 0));
                end
        
                // mid-period writes and random enable toggling (checked by assertions)
 000001         run_case(20, 3, 10, 5, 15);
 000500         repeat (500) begin
 004003             repeat ($urandom_range(15, 1)) @(negedge clk);
 000500             period = W'($urandom_range(30, 8));
 001500             for (int i = 0; i < N_CH; i++) duty[i] = W'($urandom_range(32, 0));
 000452             if ($urandom_range(9, 0) == 0) en = ~en;
                end
        
 000001         errors += g_sva[0].chk.fails + g_sva[1].chk.fails + g_sva[2].chk.fails;
~000001         if (errors == 0) $display("TEST PASSED");
%000000         else             $display("TEST FAILED: %0d errors", errors);
 000001         $finish;
            end
        endmodule
