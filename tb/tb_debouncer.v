module tb_debouncer;

    reg        clk;
    reg        rst_n;
    reg [15:0] debounce_width;
    reg        enc_a_raw;
    reg        enc_b_raw;
    wire       enc_a_clean;
    wire       enc_b_clean;

    integer err_cnt;

    // 100 MHz clock (10 ns period)
    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk;
    end

    debouncer dut (
        .clk            (clk),
        .rst_n          (rst_n),
        .debounce_width (debounce_width),
        .enc_a_raw      (enc_a_raw),
        .enc_b_raw      (enc_b_raw),
        .enc_a_clean    (enc_a_clean),
        .enc_b_clean    (enc_b_clean)
    );

    initial begin
        $dumpfile("tb_debouncer.vcd");
        $dumpvars(0, tb_debouncer);

        err_cnt        = 0;
        rst_n          = 1'b0;
        debounce_width = 16'd4; // Require 4 steady cycles after 2-FF sync
        enc_a_raw      = 1'b0;
        enc_b_raw      = 1'b0;

        repeat (3) @(posedge clk);
        rst_n = 1'b1;
        @(posedge clk);

        // 1. Short glitch on A (2 cycles < 4) -> should stay 0
        enc_a_raw = 1'b1;
        repeat (2) @(posedge clk);
        enc_a_raw = 1'b0;
        repeat (8) @(posedge clk);
        if (enc_a_clean !== 1'b0) begin
            $display("FAIL: Glitch passed on A at t=%0t", $time);
            err_cnt = err_cnt + 1;
        end

        // 2. Bounce on A, then hold steady (>= 4 cycles) -> should become 1
        enc_a_raw = 1'b1;
        repeat (2) @(posedge clk);
        enc_a_raw = 1'b0;
        @(posedge clk);
        enc_a_raw = 1'b1;
        repeat (8) @(posedge clk);
        if (enc_a_clean !== 1'b1) begin
            $display("FAIL: Valid transition missed on A at t=%0t", $time);
            err_cnt = err_cnt + 1;
        end

        // 3. Clean transition on B -> should become 1
        enc_b_raw = 1'b1;
        repeat (8) @(posedge clk);
        if (enc_b_clean !== 1'b1) begin
            $display("FAIL: Valid transition missed on B at t=%0t", $time);
            err_cnt = err_cnt + 1;
        end

        // 4. Bypass mode (debounce_width = 0)
        debounce_width = 16'd0;
        enc_a_raw      = 1'b0;
        repeat (5) @(posedge clk);
        if (enc_a_clean !== 1'b0) begin
            $display("FAIL: Bypass mode failed on A at t=%0t", $time);
            err_cnt = err_cnt + 1;
        end

        if (err_cnt == 0)
            $display("ALL TESTS PASSED");
        else
            $display("FAILED with %0d error(s)", err_cnt);

        $finish;
    end

endmodule
