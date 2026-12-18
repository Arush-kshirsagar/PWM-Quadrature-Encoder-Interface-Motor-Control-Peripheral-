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
            (h && !h_q) |->
            gap >= ((deadtime == '0) ? 1 : int'(deadtime))
        )
        else fail("dead time short before H");
        
        a_dt_l: assert property (@(posedge clk) disable iff (!rst_n)
            (l && !l_q) |->
            gap >= ((deadtime == '0) ? 1 : int'(deadtime))
        )
        else fail("dead time short before L");
        
            a_disabled: assert property (@(posedge clk)
            disable iff (!rst_n)
            !en |=> (!h && !l)
        )
 032135 else fail("PWM outputs not LOW while disabled");
~000231 endmodule
~000186 module tb_pwm_gen;
~000189     localparam int N_CH = 3;
 000745     localparam int W    = 16;
 000001 
            logic clk = 1'b0;
            logic rst_n, en;
            logic [W-1:0] period, deadtime;
 064270     logic [N_CH-1:0][W-1:0] duty;
            logic [N_CH-1:0] pwm_h, pwm_l;
            int errors = 0;
        
            pwm_gen #(.N_CH(N_CH), .W(W)) dut (.*);
        
            always #5 clk = ~clk;   // 100 MHz
        
            // ---------------- Assertions (one checker per channel) ----------------
            for (genvar i = 0; i < N_CH; i++) begin : g_sva
                pwm_sva #(.W(W)) chk (
 001863             .clk, .rst_n, .en, .deadtime,
 001863             .h(pwm_h[i]), .l(pwm_l[i])
~001378         );
~001280     end
 001863 
            // ---------------- Pulse width check ----------------
            function automatic int exp_high(int p, int d, int dt);
 001863         int e = (dt == 0) ? 1 : dt;
 001863         if (d == 0) return 0;
 001863         if (d > p)  return p + 1;
~001378         return (d > e) ? d - e : 0;
~001280     endfunction
 001863 
            function automatic int exp_low(int p, int d, int dt);
                int e = (dt == 0) ? 1 : dt;
 000207         int off = p + 1 - d;
 000207         if (d == 0) return p + 1;
 000207         if (d > p)  return 0;
                return (off > e) ? off - e : 0;
            endfunction
 000207 
 000207     task automatic run_case(int p, int dt, int d0, int d1, int d2);
 000207         int h[N_CH], l[N_CH], d[N_CH];
 000207         d = '{d0, d1, d2};
 000621 
 000621         // disable long enough for the settings to load
 000207         @(negedge clk);
                en       = 1'b0;
 020475         period   = W'(p);
 000207         deadtime = W'(dt);
 000207         for (int i = 0; i < N_CH; i++) duty[i] = W'(d[i]);
 006825         repeat (3) @(negedge clk);
 006825         en = 1'b1;
 020475 
 020475         repeat (3 * (p + 1)) @(negedge clk);       // settle
 020475         h = '{default: 0};
                l = '{default: 0};
                repeat (p + 1) begin                       // measure one period
                    @(negedge clk);
 000621             for (int i = 0; i < N_CH; i++) begin
~000621                 h[i] += int'(pwm_h[i]);
                        l[i] += int'(pwm_l[i]);
                    end
                end
        
                for (int i = 0; i < N_CH; i++)
                    if (h[i] != exp_high(p, d[i], dt) || l[i] != exp_low(p, d[i], dt)) begin
                        errors++;
 000001                 $error("P=%0d DT=%0d D=%0d CH%0d: H=%0d (exp %0d) L=%0d (exp %0d)",
 000001                        p, dt, d[i], i, h[i], exp_high(p, d[i], dt),
 000001                        l[i], exp_low(p, d[i], dt));
                    end
            endtask
 000001 
 000001     initial begin
 000001         $dumpfile("pwm_gen.vcd");
 000004         $dumpvars(0, tb_pwm_gen);
 000001     end
        
            initial begin
 000001         rst_n = 1'b0; en = 1'b0;
 000001         period = '0; deadtime = '0; duty = '0;
 000001         repeat (4) @(negedge clk);
 000001         rst_n = 1'b1;
 000001 
 000001         // directed cases
                run_case( 9,  2,  5,  3,  7);   // normal
                run_case(99,  5, 25, 50, 75);
 000200         run_case( 9,  0,  5,  1,  9);   // zero dead time
 000200         run_case( 9,  2,  0, 10, 50);   // 0% and 100%
 000200         run_case( 9,  3,  2,  3,  8);   // pulses swallowed by dead time
 000200         run_case( 9, 20,  5,  3,  7);   // dead time longer than period
 000200 
                // random cases
                repeat (200) begin
                    automatic int p;
 000001             p = $urandom_range(60, 4);
 000500             run_case(p, $urandom_range(6, 0), $urandom_range(p + 2, 0),
 004003                      $urandom_range(p + 2, 0), $urandom_range(p + 2, 0));
 000500         end
 001500 
 000452         // mid-period writes and random enable toggling (checked by assertions)
                run_case(20, 3, 10, 5, 15);
                repeat (500) begin
 000001             repeat ($urandom_range(15, 1)) @(negedge clk);
~000001             period = W'($urandom_range(30, 8));
%000000             for (int i = 0; i < N_CH; i++) duty[i] = W'($urandom_range(32, 0));
 000001             if ($urandom_range(9, 0) == 0) en = ~en;
                end
        
                errors += g_sva[0].chk.fails + g_sva[1].chk.fails + g_sva[2].chk.fails;
                if (errors == 0) $display("TEST PASSED");
                else             $display("TEST FAILED: %0d errors", errors);
                $finish;
            end
        endmodule
