`timescale 1ns/1ps

module pwm_sva #(parameter int W = 16) (
    input logic         clk, rst_n, en,
    input logic [W-1:0] deadtime,
    input logic         h, l
);
    int fails = 0;

    function void fail(string msg);
        fails++;
        $error("%s", msg);
    endfunction
    int gap;                    // consecutive clocks with both outputs low
    logic h_q, l_q;             // previous values, for edge detection

    always_ff @(posedge clk) begin
        h_q <= h;
        l_q <= l;
    end

    always_ff @(posedge clk)
        if (!rst_n || h || l) gap <= 0;
        else                  gap <= gap + 1;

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
else fail("PWM outputs not LOW while disabled");
endmodule
module tb_pwm_gen;
    localparam int N_CH = 3;
    localparam int W    = 16;

    logic clk = 1'b0;
    logic rst_n, en;
    logic [W-1:0] period, deadtime;
    logic [N_CH-1:0][W-1:0] duty;
    logic [N_CH-1:0] pwm_h, pwm_l;
    int errors = 0;

    pwm_gen #(.N_CH(N_CH), .W(W)) dut (.*);

    always #5 clk = ~clk;   // 100 MHz

    // ---------------- Assertions (one checker per channel) ----------------
    for (genvar i = 0; i < N_CH; i++) begin : g_sva
        pwm_sva #(.W(W)) chk (
            .clk, .rst_n, .en, .deadtime,
            .h(pwm_h[i]), .l(pwm_l[i])
        );
    end

    // ---------------- Pulse width check ----------------
    function automatic int exp_high(int p, int d, int dt);
        int e = (dt == 0) ? 1 : dt;
        if (d == 0) return 0;
        if (d > p)  return p + 1;
        return (d > e) ? d - e : 0;
    endfunction

    function automatic int exp_low(int p, int d, int dt);
        int e = (dt == 0) ? 1 : dt;
        int off = p + 1 - d;
        if (d == 0) return p + 1;
        if (d > p)  return 0;
        return (off > e) ? off - e : 0;
    endfunction

    task automatic run_case(int p, int dt, int d0, int d1, int d2);
        int h[N_CH], l[N_CH], d[N_CH];
        d = '{d0, d1, d2};

        // disable long enough for the settings to load
        @(negedge clk);
        en       = 1'b0;
        period   = W'(p);
        deadtime = W'(dt);
        for (int i = 0; i < N_CH; i++) duty[i] = W'(d[i]);
        repeat (3) @(negedge clk);
        en = 1'b1;

        repeat (3 * (p + 1)) @(negedge clk);       // settle
        h = '{default: 0};
        l = '{default: 0};
        repeat (p + 1) begin                       // measure one period
            @(negedge clk);
            for (int i = 0; i < N_CH; i++) begin
                h[i] += int'(pwm_h[i]);
                l[i] += int'(pwm_l[i]);
            end
        end

        for (int i = 0; i < N_CH; i++)
            if (h[i] != exp_high(p, d[i], dt) || l[i] != exp_low(p, d[i], dt)) begin
                errors++;
                $error("P=%0d DT=%0d D=%0d CH%0d: H=%0d (exp %0d) L=%0d (exp %0d)",
                       p, dt, d[i], i, h[i], exp_high(p, d[i], dt),
                       l[i], exp_low(p, d[i], dt));
            end
    endtask

    initial begin
        $dumpfile("pwm_gen.vcd");
        $dumpvars(0, tb_pwm_gen);
    end

    initial begin
        rst_n = 1'b0; en = 1'b0;
        period = '0; deadtime = '0; duty = '0;
        repeat (4) @(negedge clk);
        rst_n = 1'b1;

        // directed cases
        run_case( 9,  2,  5,  3,  7);   // normal
        run_case(99,  5, 25, 50, 75);
        run_case( 9,  0,  5,  1,  9);   // zero dead time
        run_case( 9,  2,  0, 10, 50);   // 0% and 100%
        run_case( 9,  3,  2,  3,  8);   // pulses swallowed by dead time
        run_case( 9, 20,  5,  3,  7);   // dead time longer than period

        // random cases
        repeat (200) begin
            automatic int p;
            p = $urandom_range(60, 4);
            run_case(p, $urandom_range(6, 0), $urandom_range(p + 2, 0),
                     $urandom_range(p + 2, 0), $urandom_range(p + 2, 0));
        end

        // mid-period writes and random enable toggling (checked by assertions)
        run_case(20, 3, 10, 5, 15);
        repeat (500) begin
            repeat ($urandom_range(15, 1)) @(negedge clk);
            period = W'($urandom_range(30, 8));
            for (int i = 0; i < N_CH; i++) duty[i] = W'($urandom_range(32, 0));
            if ($urandom_range(9, 0) == 0) en = ~en;
        end

        errors += g_sva[0].chk.fails + g_sva[1].chk.fails + g_sva[2].chk.fails;
        if (errors == 0) $display("TEST PASSED");
        else             $display("TEST FAILED: %0d errors", errors);
        $finish;
    end
endmodule