//      // verilator_coverage annotation
        // CTRL (0x00):       [0] pwm_en (RW), [1] qei_en (RW), [2] pos_clear (W1P - Write 1 Pulse)
        // PWM_PERIOD (0x04): [15:0] RW
        // PWM_DEADTIME (0x08):[15:0] RW
        // PWM_DUTY0..2 (0x0C-0x14): [15:0] RW
        // QEI_DEBOUNCE (0x18):[15:0] RW
        // QEI_POSITION (0x1C):[15:0] RO (Signed)
        // QEI_STATUS (0x20):  [0] direction (RO), [1] error (RW1C - Write 1 to Clear)
        
        module reg_bank (
 001301     input  logic               clk,
 000002     input  logic               rst_n,        // Renamed to indicate active-low
        
            // APB Slave Interface
 000430     input  logic               psel,
 000429     input  logic               penable,
 000207     input  logic               pwrite,
~000113     input  logic        [5:0]  paddr,
 000058     input  logic        [15:0] pwdata,
 000055     output logic        [15:0] prdata,
~000001     output logic               pready,       // Added for APB compliance
        
            // Controlpath Status Inputs
~000001     input  logic signed [15:0] QEI_POSITION,
~000001     input  logic               qei_direction,
 000002     input  logic               qei_error,
        
            // Controlpath Configuration Outputs
 000002     output logic               pwm_en,
 000001     output logic               qei_en,
 000001     output logic               pos_clear,
 000008     output logic        [15:0] PWM_PERIOD,
 000014     output logic        [15:0] PWM_DEADTIME,
 000007     output logic        [15:0] QEI_DEBOUNCE,
 000012     output logic        [15:0] PWM_DUTY [2:0]
        );
        
 000002     logic       error_flag;
 000002     logic [1:0] ctrl_reg;
        
            // APB Access Phase Strobes
 000208     logic wr_en;
 000221     logic rd_en;
        
 003489     assign wr_en  = psel && penable && pwrite;
 002520     assign rd_en  = psel && !penable && !pwrite; // Sample during SETUP phase for registered read
            assign pready = 1'b1;                        // Zero wait-state slave
        
            // Output assignments
            assign pwm_en    = ctrl_reg[0];
            assign qei_en    = ctrl_reg[1];
 005122     assign pos_clear = wr_en && (paddr == 6'h00) && pwdata[2];
        
            // Write & Status Logic
 001301     always_ff @(posedge clk) begin
 001296         if (!rst_n) begin
 000005             ctrl_reg     <= 2'd0;
 000005             PWM_PERIOD   <= 16'd0;
 000005             PWM_DEADTIME <= 16'd0;
 000005             QEI_DEBOUNCE <= 16'd0;
 000005             PWM_DUTY[0]  <= 16'd0;
 000005             PWM_DUTY[1]  <= 16'd0;
 000005             PWM_DUTY[2]  <= 16'd0;
 000005             error_flag   <= 1'b0;
 001296         end else begin
 001088             if (wr_en) begin
 000208                 case (paddr)
 000003                     6'h00: ctrl_reg     <= pwdata[1:0];
 000023                     6'h04: PWM_PERIOD   <= pwdata;
 000043                     6'h08: PWM_DEADTIME <= pwdata;
 000036                     6'h0C: PWM_DUTY[0]  <= pwdata;
 000037                     6'h10: PWM_DUTY[1]  <= pwdata;
 000035                     6'h14: PWM_DUTY[2]  <= pwdata;
 000026                     6'h18: QEI_DEBOUNCE <= pwdata;
 000005                     default: ;
                        endcase
                    end
        
                    // Sticky error flag (Hardware set has priority over SW clear)
 000002             if (qei_error) begin
 000002                 error_flag <= 1'b1;
 001293             end else if (wr_en && (paddr == 6'h20) && pwdata[1]) begin
 000001                 error_flag <= 1'b0;
                    end
                end
            end
        
            // Registered Read Logic (Captures data at end of SETUP phase, valid throughout ACCESS phase)
 001301     always_ff @(posedge clk) begin
 001296         if (!rst_n) begin
 000005             prdata <= 16'd0;
 001075         end else if (rd_en) begin
 000221             case (paddr)
 000002                 6'h00: prdata <= {14'd0, ctrl_reg};
 000032                 6'h04: prdata <= PWM_PERIOD;
 000043                 6'h08: prdata <= PWM_DEADTIME;
 000033                 6'h0C: prdata <= PWM_DUTY[0];
 000036                 6'h10: prdata <= PWM_DUTY[1];
 000031                 6'h14: prdata <= PWM_DUTY[2];
 000033                 6'h18: prdata <= QEI_DEBOUNCE;
 000003                 6'h1C: prdata <= QEI_POSITION;
 000007                 6'h20: prdata <= {14'd0, error_flag, qei_direction};
 000001                 default: prdata <= 16'd0;
                    endcase
                end
            end
        
        endmodule
        
