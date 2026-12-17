// Quadrature position / direction decoder (x4 decoding).
// Compares the previous and current {A,B} sample every clock:
//   valid CW step  -> count + 1, cw_dir = 1
//   valid CCW step -> count - 1, cw_dir = 0
//   no change      -> hold
//   double-bit jump (illegal) -> step_err pulses high for one clock
//
// step_err is a 1-cycle PULSE. The sticky QEI_STATUS.error bit lives only in
// reg_bank (hardware set has priority over the SW W1C clear), so there is a
// single owner of the error state and one SW write always clears it.
module pos_dir_decoder #(
    parameter int WIDTH = 16
) (
    input  logic                    clk,
    input  logic                    rst_n,      // synchronous, active low
    input  logic                    enable,
    input  logic                    reset_pos,  // clears count (priority over enable)
    input  logic                    chan_a,     // debounced, synchronous inputs
    input  logic                    chan_b,
    output logic signed [WIDTH-1:0] count,
    output logic                    cw_dir,
    output logic                    step_err    // 1-cycle pulse per illegal transition
);

    logic [1:0] pins, prev_pins;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            prev_pins <= 2'b00;
            pins      <= 2'b00;
            count     <= '0;
            cw_dir    <= 1'b0;
            step_err  <= 1'b0;
        end else begin
            pins      <= {chan_a, chan_b};
            prev_pins <= pins;
            step_err  <= 1'b0;                       // default: no error this cycle

            if (reset_pos) begin
                count <= '0;
            end else if (enable) begin
                unique case ({prev_pins, pins})
                    4'b0001, 4'b0111, 4'b1110, 4'b1000: begin   // CW
                        count  <= count + 1'b1;
                        cw_dir <= 1'b1;
                    end
                    4'b0010, 4'b1011, 4'b1101, 4'b0100: begin   // CCW
                        count  <= count - 1'b1;
                        cw_dir <= 1'b0;
                    end
                    4'b0000, 4'b0101, 4'b1010, 4'b1111: ;       // no movement
                    default: step_err <= 1'b1;                  // illegal double-bit jump
                endcase
            end
        end
    end

endmodule
