`default_nettype none

module pos_dir_decoder #(
    parameter WIDTH = 16
) (
    input  wire                    clk,
    input  wire                    rst_n,
    input  wire                    enable,
    input  wire                    reset_pos,
    input  wire                    reset_err,
    input  wire                    chan_a,
    input  wire                    chan_b,
    output reg  signed [WIDTH-1:0] count,
    output reg                     cw_dir,
    output reg                     step_err
);

    reg [1:0] prev_pins;
    reg [1:0] pins;

    always @(posedge clk) begin
        if (!rst_n) begin
            prev_pins <= 2'b00;
            pins      <= 2'b00;
            count     <= {WIDTH{1'b0}};
            cw_dir    <= 1'b0;
            step_err  <= 1'b0;
        end else begin
            pins      <= {chan_a, chan_b};
            prev_pins <= pins;

            if (reset_err)
                step_err <= 1'b0;

            if (reset_pos) begin
                count <= {WIDTH{1'b0}};
            end else if (enable) begin
                case ({prev_pins, pins})
                    4'b0001, 4'b0111, 4'b1110, 4'b1000: begin
                        count  <= count + {{(WIDTH-1){1'b0}}, 1'b1};
                        cw_dir <= 1'b1;
                    end
                    4'b0010, 4'b1011, 4'b1101, 4'b0100: begin
                        count  <= count - {{(WIDTH-1){1'b0}}, 1'b1};
                        cw_dir <= 1'b0;
                    end
                    4'b0000, 4'b0101, 4'b1010, 4'b1111: ;
                    default: step_err <= 1'b1;
                endcase
            end
        end
    end

endmodule

`default_nettype wire
