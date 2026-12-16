module debouncer (
    input  wire        clk,
    input  wire        rst_n,          // Active-low reset
    input  wire [15:0] debounce_width, // Debounce window (in clock cycles) as a variable
    input  wire        enc_a_raw,
    input  wire        enc_b_raw,
    output reg         enc_a_clean,
    output reg         enc_b_clean
);

    reg        a_ff1, a_ff2;
    reg        b_ff1, b_ff2;
    reg [15:0] a_cnt, b_cnt;

    always @(posedge clk) begin
        if (!rst_n) begin
            a_ff1       <= 1'b0;
            a_ff2       <= 1'b0;
            b_ff1       <= 1'b0;
            b_ff2       <= 1'b0;
            a_cnt       <= 0;
            b_cnt       <= 0;
            enc_a_clean <= 1'b0;
            enc_b_clean <= 1'b0;
        end else begin
            // 2-FF synchronizers
            a_ff1 <= enc_a_raw;
            a_ff2 <= a_ff1;
            b_ff1 <= enc_b_raw;
            b_ff2 <= b_ff1;

            // Channel A
            if (debounce_width == 0) begin
                a_cnt       <= 0;
                enc_a_clean <= a_ff2;
            end else if (a_ff2 == enc_a_clean) begin
                a_cnt <= 0;
            end else if (a_cnt + 1 >= debounce_width) begin
                a_cnt       <= 0;
                enc_a_clean <= a_ff2;
            end else begin
                a_cnt <= a_cnt + 1;
            end

            // Channel B
            if (debounce_width == 0) begin
                b_cnt       <= 0;
                enc_b_clean <= b_ff2;
            end else if (b_ff2 == enc_b_clean) begin
                b_cnt <= 0;
            end else if (b_cnt + 1 >= debounce_width) begin
                b_cnt       <= 0;
                enc_b_clean <= b_ff2;
            end else begin
                b_cnt <= b_cnt + 1;
            end
        end
    end

endmodule
