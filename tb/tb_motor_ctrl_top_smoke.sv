`timescale 1ns/1ps
// Integration smoke test for motor_ctrl_top: checks the wiring between blocks,
// not each block's corner cases (the block TBs and the full top-level DV env
// cover those).
module tb_motor_ctrl_top_smoke;
    logic        pclk = 1'b0, presetn = 1'b0;
    logic        psel = 0, penable = 0, pwrite = 0;
    logic [5:0]  paddr = 0;
    logic [31:0] pwdata = 0, prdata;
    logic        pready, pslverr;
    logic [2:0]  pwm_h, pwm_l;
    logic        enc_a = 0, enc_b = 0;

    int errors = 0, checks = 0;

    always #5 pclk = ~pclk;

    motor_ctrl_top dut (.*);

    // ---------------- APB master ----------------
    task automatic apb_write(input logic [5:0] a, input logic [31:0] d);
        @(negedge pclk); psel = 1; penable = 0; pwrite = 1; paddr = a; pwdata = d;
        @(negedge pclk); penable = 1;
        @(negedge pclk); psel = 0; penable = 0; pwrite = 0;
    endtask

    task automatic apb_read(input logic [5:0] a, output logic [31:0] d);
        @(negedge pclk); psel = 1; penable = 0; pwrite = 0; paddr = a;
        @(negedge pclk); penable = 1;
        @(posedge pclk); d = prdata;
        @(negedge pclk); psel = 0; penable = 0;
    endtask

    task automatic check(input string name, input logic [31:0] got, input logic [31:0] exp);
        checks++;
        if (got !== exp) begin
            errors++;
            $display("FAIL %-22s got 0x%08h exp 0x%08h (t=%0t)", name, got, exp, $time);
        end else
            $display("ok   %-22s 0x%08h", name, got);
    endtask

    task automatic read_check(input string name, input logic [5:0] a, input logic [31:0] exp);
        logic [31:0] d;
        apb_read(a, d);
        check(name, d, exp);
    endtask

    // ---------------- Rotary encoder behavioural model ----------------
    localparam logic [1:0] QUAD [4] = '{2'b00, 2'b01, 2'b11, 2'b10};   // {A,B}, CW order
    int q = 0;

    // One quadrature step; optional contact bounce before the edge settles.
    task automatic enc_step(input bit cw, input int hold = 12, input bit bounce = 0);
        logic [1:0] prev = QUAD[q];
        q = cw ? (q + 1) % 4 : (q + 3) % 4;
        if (bounce) begin
            repeat (3) begin
                @(negedge pclk); {enc_a, enc_b} = QUAD[q];
                repeat (2) @(negedge pclk);
                {enc_a, enc_b} = prev;
                @(negedge pclk);
            end
        end
        @(negedge pclk); {enc_a, enc_b} = QUAD[q];
        repeat (hold) @(negedge pclk);
    endtask

    // ---------------- Shoot-through check on every channel ----------------
    always @(posedge pclk) begin
        if (presetn && ((pwm_h & pwm_l) != 3'b000)) begin
            errors = errors + 1;
            $display("FAIL shoot-through pwm_h=%b pwm_l=%b (t=%0t)", pwm_h, pwm_l, $time);
        end
    end

    initial begin
        $dumpfile("tb_motor_ctrl_top_smoke.vcd");
        $dumpvars(0, tb_motor_ctrl_top_smoke);
    end

    initial begin
        logic [31:0] d;
        int hi;

        repeat (3) @(negedge pclk);
        presetn = 1'b1;

        $display("--- 1. reset values / APB plumbing ---");
        read_check("CTRL reset",       6'h00, 32'h0);
        read_check("POSITION reset",   6'h1C, 32'h0);
        read_check("STATUS reset",     6'h20, 32'h0);
        check("pready", pready, 1'b1);
        check("pslverr", pslverr, 1'b0);

        $display("--- 2. register write/read-back ---");
        apb_write(6'h04, 32'hDEAD_0009);   // upper half must be ignored
        apb_write(6'h08, 32'd1);
        apb_write(6'h0C, 32'd3);
        apb_write(6'h10, 32'd5);
        apb_write(6'h14, 32'd10);          // duty > period -> always high
        apb_write(6'h18, 32'd4);
        read_check("PWM_PERIOD",   6'h04, 32'd9);
        read_check("PWM_DEADTIME", 6'h08, 32'd1);
        read_check("PWM_DUTY0",    6'h0C, 32'd3);
        read_check("PWM_DUTY1",    6'h10, 32'd5);
        read_check("PWM_DUTY2",    6'h14, 32'd10);
        read_check("QEI_DEBOUNCE", 6'h18, 32'd4);

        $display("--- 3. PWM: duty repack + dead time (period = 10 clocks) ---");
        apb_write(6'h00, 32'h1);
        repeat (40) @(posedge pclk);       // let shadow regs load and settle
        for (int ch = 0; ch < 3; ch++) begin
            hi = 0;
            repeat (100) @(posedge pclk) hi += pwm_h[ch];
            // DUTY0=3: raw high 3/10, H loses 1 clk to dead time -> 2/10
            // DUTY1=5: 5/10 -> 4/10;  DUTY2=10 (>= period+1): always high -> 10/10
            check($sformatf("pwm_h[%0d] high clks/100", ch), hi,
                  (ch == 0) ? 20 : (ch == 1) ? 40 : 100);
        end

        $display("--- 4. QEI: bouncy CW then CCW rotation ---");
        apb_write(6'h00, 32'h3);           // pwm_en + qei_en
        repeat (10) enc_step(1'b1, 12, 1'b1);
        repeat (10) @(negedge pclk);
        read_check("POSITION after +10", 6'h1C, 32'd10);
        read_check("STATUS dir=CW",      6'h20, 32'h1);
        repeat (25) enc_step(1'b0, 12, 1'b1);
        repeat (10) @(negedge pclk);
        read_check("POSITION -15 (sext)", 6'h1C, 32'hFFFF_FFF1);
        read_check("STATUS dir=CCW",      6'h20, 32'h0);

        $display("--- 5. Illegal jump -> sticky error, ONE W1C write clears it ---");
        @(negedge pclk); {enc_a, enc_b} = ~QUAD[q];   // double-bit jump
        q = (q + 2) % 4;
        repeat (20) @(negedge pclk);
        read_check("STATUS error set",    6'h20, 32'h2);
        repeat (50) @(negedge pclk);
        read_check("STATUS error sticky", 6'h20, 32'h2);
        apb_write(6'h20, 32'h2);                      // single W1C
        read_check("STATUS after 1 clear", 6'h20, 32'h0);

        $display("--- 6. pos_clear (W1P) keeps QEI enabled ---");
        repeat (3) enc_step(1'b1);
        repeat (10) @(negedge pclk);
        apb_write(6'h00, 32'h7);                      // pwm_en | qei_en | pos_clear
        read_check("POSITION cleared",   6'h1C, 32'd0);
        read_check("CTRL (bit2 not RB)", 6'h00, 32'h3);
        repeat (2) enc_step(1'b1);
        repeat (10) @(negedge pclk);
        read_check("POSITION counts on", 6'h1C, 32'd2);

        $display("--- 7. qei_en = 0 freezes position ---");
        apb_write(6'h00, 32'h1);
        repeat (4) enc_step(1'b1);
        repeat (10) @(negedge pclk);
        read_check("POSITION frozen", 6'h1C, 32'd2);

        $display("tb_motor_ctrl_top_smoke: %0d checks, %0d errors", checks, errors);
        if (errors == 0) $display("TEST PASSED");
        else             $display("TEST FAILED");
        $finish;
    end
endmodule
