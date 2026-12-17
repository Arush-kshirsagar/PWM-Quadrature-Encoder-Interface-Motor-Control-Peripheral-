// CTRL (0x00):       [0] pwm_en (RW), [1] qei_en (RW), [2] pos_clear (W1P - Write 1 Pulse)
// PWM_PERIOD (0x04): [15:0] RW
// PWM_DEADTIME (0x08):[15:0] RW
// PWM_DUTY0..2 (0x0C-0x14): [15:0] RW
// QEI_DEBOUNCE (0x18):[15:0] RW
// QEI_POSITION (0x1C):[15:0] RO (Signed)
// QEI_STATUS (0x20):  [0] direction (RO), [1] error (RW1C - Write 1 to Clear)

module reg_bank (
    input  logic               clk,
    input  logic               rst_n,        // Renamed to indicate active-low

    // APB Slave Interface
    input  logic               psel,
    input  logic               penable,
    input  logic               pwrite,
    input  logic        [5:0]  paddr,
    input  logic        [15:0] pwdata,
    output logic        [15:0] prdata,
    output logic               pready,       // Added for APB compliance

    // Controlpath Status Inputs
    input  logic signed [15:0] QEI_POSITION,
    input  logic               qei_direction,
    input  logic               qei_error,

    // Controlpath Configuration Outputs
    output logic               pwm_en,
    output logic               qei_en,
    output logic               pos_clear,
    output logic        [15:0] PWM_PERIOD,
    output logic        [15:0] PWM_DEADTIME,
    output logic        [15:0] QEI_DEBOUNCE,
    output logic        [15:0] PWM_DUTY [2:0]
);

    logic       error_flag;
    logic [1:0] ctrl_reg;

    // APB Access Phase Strobes
    logic wr_en;
    logic rd_en;

    assign wr_en  = psel && penable && pwrite;
    assign rd_en  = psel && !penable && !pwrite; // Sample during SETUP phase for registered read
    assign pready = 1'b1;                        // Zero wait-state slave

    // Output assignments
    assign pwm_en    = ctrl_reg[0];
    assign qei_en    = ctrl_reg[1];
    assign pos_clear = wr_en && (paddr == 6'h00) && pwdata[2];

    // Write & Status Logic
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            ctrl_reg     <= 2'd0;
            PWM_PERIOD   <= 16'd0;
            PWM_DEADTIME <= 16'd0;
            QEI_DEBOUNCE <= 16'd0;
            PWM_DUTY[0]  <= 16'd0;
            PWM_DUTY[1]  <= 16'd0;
            PWM_DUTY[2]  <= 16'd0;
            error_flag   <= 1'b0;
        end else begin
            if (wr_en) begin
                case (paddr)
                    6'h00: ctrl_reg     <= pwdata[1:0];
                    6'h04: PWM_PERIOD   <= pwdata;
                    6'h08: PWM_DEADTIME <= pwdata;
                    6'h0C: PWM_DUTY[0]  <= pwdata;
                    6'h10: PWM_DUTY[1]  <= pwdata;
                    6'h14: PWM_DUTY[2]  <= pwdata;
                    6'h18: QEI_DEBOUNCE <= pwdata;
                    default: ;
                endcase
            end

            // Sticky error flag (Hardware set has priority over SW clear)
            if (qei_error) begin
                error_flag <= 1'b1;
            end else if (wr_en && (paddr == 6'h20) && pwdata[1]) begin
                error_flag <= 1'b0;
            end
        end
    end

    // Registered Read Logic (Captures data at end of SETUP phase, valid throughout ACCESS phase)
    always_ff @(posedge clk) begin
        if (!rst_n) begin
            prdata <= 16'd0;
        end else if (rd_en) begin
            case (paddr)
                6'h00: prdata <= {14'd0, ctrl_reg};
                6'h04: prdata <= PWM_PERIOD;
                6'h08: prdata <= PWM_DEADTIME;
                6'h0C: prdata <= PWM_DUTY[0];
                6'h10: prdata <= PWM_DUTY[1];
                6'h14: prdata <= PWM_DUTY[2];
                6'h18: prdata <= QEI_DEBOUNCE;
                6'h1C: prdata <= QEI_POSITION;
                6'h20: prdata <= {14'd0, error_flag, qei_direction};
                default: prdata <= 16'd0;
            endcase
        end
    end

endmodule
