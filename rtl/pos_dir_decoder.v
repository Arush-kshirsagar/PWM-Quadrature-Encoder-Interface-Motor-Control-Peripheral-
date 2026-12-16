module pos_dir_decoder (
    input wire clk,
    input wire rst_n,
    input wire enable,
    input wire reset_pos,
    input wire reset_err,
    input wire chan_a,
    input wire chan_b,
    output reg [31:0] count,
    output reg cw_dir,
    output reg step_err
);

reg [1:0] prev_pins;
reg [1:0] pins;

always @(posedge clk) begin
    if (!rst_n) begin
        prev_pins <= 2'b00;
        pins <= 2'b00;
        count <= 0;
        cw_dir <= 0;
        step_err <= 0;
    end else begin
        pins <= {chan_a, chan_b};
        prev_pins <= pins;

        if (reset_err)
            step_err <= 0;

        if (reset_pos) begin
            count <= 0;
        end else if (enable) begin
            case ({prev_pins, pins})
                4'b0001, 4'b0111, 4'b1110, 4'b1000: begin
                    count <= count + 1;
                    cw_dir <= 1;
                end
                4'b0010, 4'b1011, 4'b1101, 4'b0100: begin
                    count <= count - 1;
                    cw_dir <= 0;
                end
                4'b0000, 4'b0101, 4'b1010, 4'b1111: ;
                default: step_err <= 1;
            endcase
        end
    end
end

endmodule
