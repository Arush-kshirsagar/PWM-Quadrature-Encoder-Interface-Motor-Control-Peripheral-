// =============================================================================
// motor_ctrl_top
// Memory-mapped motor-control peripheral: 3-channel PWM (with dead time) and a
// Quadrature Encoder Interface (debounce + position/direction counter).
//
//   APB ──► reg_bank ──► pwm_gen ─────────────────────────► pwm_h / pwm_l
//              ▲
//              └── pos_dir_decoder ◄── debouncer ◄──────── enc_a / enc_b
//
// Register map (byte offsets, 32-bit APB, data in bits [15:0]):
//   0x00 CTRL          [0] pwm_en RW, [1] qei_en RW, [2] pos_clear W1P
//   0x04 PWM_PERIOD    [15:0] RW   PWM period = PERIOD+1 clocks
//   0x08 PWM_DEADTIME  [15:0] RW
//   0x0C PWM_DUTY0     [15:0] RW
//   0x10 PWM_DUTY1     [15:0] RW
//   0x14 PWM_DUTY2     [15:0] RW
//   0x18 QEI_DEBOUNCE  [15:0] RW   0 = bypass
//   0x1C QEI_POSITION  [15:0] RO   signed, sign-extended to 32 bits on read
//   0x20 QEI_STATUS    [0] direction RO (1 = CW), [1] error RW1C (sticky)
//
// Notes
//  * Single clock domain (pclk). enc_a / enc_b may be asynchronous: they go
//    through the 2-FF synchronizers inside the debouncer.
//  * Reset is synchronous, active low (presetn), same as every sub-block.
//  * Zero wait-state slave: pready = 1, pslverr = 0.
//  * Writing CTRL also writes pwm_en / qei_en, so to clear the position
//    without stopping the QEI, write 0x6 (or 0x7 with PWM on).
// =============================================================================
module motor_ctrl_top #(
    parameter int N_CH = 3,   // fixed by reg_bank's register map
    parameter int W    = 16   // counter / register width
) (
    // ---------------- APB slave ----------------
    input  logic            pclk,
    input  logic            presetn,
    input  logic            psel,
    input  logic            penable,
    input  logic            pwrite,
    input  logic [5:0]      paddr,     // peripheral-local byte address; base decode is upstream
    input  logic [31:0]     pwdata,
    output logic [31:0]     prdata,
    output logic            pready,
    output logic            pslverr,

    // ---------------- PWM outputs (to gate driver) ----------------
    output logic [N_CH-1:0] pwm_h,
    output logic [N_CH-1:0] pwm_l,

    // ---------------- Rotary encoder inputs (async, may bounce) ----------------
    input  logic            enc_a,
    input  logic            enc_b
);

    // reg_bank is written for exactly 3 channels and 16-bit registers
    if (N_CH != 3 || W != 16) begin : g_param_check
        $error("motor_ctrl_top: reg_bank supports only N_CH = 3 and W = 16");
    end

    // -------------------------------------------------------------------------
    // Internal nets
    // -------------------------------------------------------------------------
    // reg_bank -> datapath
    logic                   pwm_en, qei_en, pos_clear;
    logic [W-1:0]           pwm_period, pwm_deadtime, qei_debounce;
    logic [W-1:0]           pwm_duty_u [N_CH-1:0];   // reg_bank form: unpacked
    logic [N_CH-1:0][W-1:0] pwm_duty_p;              // pwm_gen form:  packed

    // datapath -> reg_bank
    logic signed [W-1:0]    qei_position;
    logic                   qei_direction;
    logic                   qei_step_err;            // 1-cycle pulse

    // debouncer -> decoder
    logic                   enc_a_clean, enc_b_clean;

    // APB read data from reg_bank (16-bit)
    logic [W-1:0]           prdata_16;
    logic                   rd_is_position;

    // -------------------------------------------------------------------------
    // Register bank (APB slave)
    // -------------------------------------------------------------------------
    reg_bank u_reg_bank (
        .clk           (pclk),
        .rst_n         (presetn),

        .psel          (psel),
        .penable       (penable),
        .pwrite        (pwrite),
        .paddr         (paddr),
        .pwdata        (pwdata[W-1:0]),
        .prdata        (prdata_16),
        .pready        (pready),

        .QEI_POSITION  (qei_position),
        .qei_direction (qei_direction),
        .qei_error     (qei_step_err),   // pulse; reg_bank owns the sticky bit

        .pwm_en        (pwm_en),
        .qei_en        (qei_en),
        .pos_clear     (pos_clear),
        .PWM_PERIOD    (pwm_period),
        .PWM_DEADTIME  (pwm_deadtime),
        .QEI_DEBOUNCE  (qei_debounce),
        .PWM_DUTY      (pwm_duty_u)
    );

    // DV fix #1: reg_bank exports PWM_DUTY as an unpacked array, pwm_gen takes a
    // packed one. Repack element by element so channel i always maps to DUTYi.
    for (genvar i = 0; i < N_CH; i++) begin : g_duty_repack
        assign pwm_duty_p[i] = pwm_duty_u[i];
    end

    // -------------------------------------------------------------------------
    // PWM generator + dead-time insertion
    // -------------------------------------------------------------------------
    pwm_gen #(
        .N_CH (N_CH),
        .W    (W)
    ) u_pwm_gen (
        .clk      (pclk),
        .rst_n    (presetn),
        .en       (pwm_en),
        .period   (pwm_period),
        .deadtime (pwm_deadtime),
        .duty     (pwm_duty_p),
        .pwm_h    (pwm_h),
        .pwm_l    (pwm_l)
    );

    // -------------------------------------------------------------------------
    // QEI: debouncer -> position / direction decoder
    // -------------------------------------------------------------------------
    debouncer #(
        .W (W)
    ) u_debouncer (
        .clk            (pclk),
        .rst_n          (presetn),
        .debounce_width (qei_debounce),
        .enc_a_raw      (enc_a),
        .enc_b_raw      (enc_b),
        .enc_a_clean    (enc_a_clean),
        .enc_b_clean    (enc_b_clean)
    );

    // DV fix #2: step_err is now a 1-cycle pulse, so the only sticky error
    // state is reg_bank's QEI_STATUS.error (HW set wins over SW W1C clear).
    pos_dir_decoder #(
        .WIDTH (W)
    ) u_pos_dir_decoder (
        .clk       (pclk),
        .rst_n     (presetn),
        .enable    (qei_en),
        .reset_pos (pos_clear),
        .chan_a    (enc_a_clean),
        .chan_b    (enc_b_clean),
        .count     (qei_position),
        .cw_dir    (qei_direction),
        .step_err  (qei_step_err)
    );

    // -------------------------------------------------------------------------
    // 16 -> 32-bit APB read data
    // reg_bank registers prdata in the SETUP phase; track the same phase here so
    // QEI_POSITION is sign-extended and every other register is zero-extended.
    // -------------------------------------------------------------------------
    always_ff @(posedge pclk) begin
        if (!presetn)
            rd_is_position <= 1'b0;
        else if (psel && !penable && !pwrite)
            rd_is_position <= (paddr == 6'h1C);
    end

    assign prdata  = {{(32-W){rd_is_position & prdata_16[W-1]}}, prdata_16};
    assign pslverr = 1'b0;

    // pwdata[31:16] are reserved (write-ignored)
    logic unused_ok;
    assign unused_ok = &{1'b0, pwdata[31:W]};

endmodule
