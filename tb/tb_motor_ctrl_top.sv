`timescale 1ns/1ps

module tb_motor_ctrl_top;
    localparam int N_CH = 3;
    localparam int W    = 16;

    // Register byte offsets
    localparam logic [5:0] ADDR_CTRL         = 6'h00;
    localparam logic [5:0] ADDR_PWM_PERIOD   = 6'h04;
    localparam logic [5:0] ADDR_PWM_DEADTIME = 6'h08;
    localparam logic [5:0] ADDR_PWM_DUTY0    = 6'h0C;
    localparam logic [5:0] ADDR_PWM_DUTY1    = 6'h10;
    localparam logic [5:0] ADDR_PWM_DUTY2    = 6'h14;
    localparam logic [5:0] ADDR_QEI_DEBOUNCE = 6'h18;
    localparam logic [5:0] ADDR_QEI_POSITION = 6'h1C;
    localparam logic [5:0] ADDR_QEI_STATUS   = 6'h20;
    localparam logic [5:0] ADDR_UNMAPPED     = 6'h24;

    logic            pclk    = 1'b0;
    logic            presetn = 1'b0;
    logic            psel    = 1'b0;
    logic            penable = 1'b0;
    logic            pwrite  = 1'b0;
    logic [5:0]      paddr   = 6'h00;
    logic [31:0]     pwdata  = 32'h0;
    logic [31:0]     prdata;
    logic            pready;
    logic            pslverr;
    logic [N_CH-1:0] pwm_h;
    logic [N_CH-1:0] pwm_l;
    logic            enc_a   = 1'b0;
    logic            enc_b   = 1'b0;

    int checks    = 0;
    int errors    = 0;
    int sva_fails = 0;

    always #5 pclk = ~pclk; // 100 MHz

    motor_ctrl_top #(.N_CH(N_CH), .W(W)) dut (.*);

    // =========================================================================
    // Black-box APB shadow model (tracks programmed registers from bus only)
    // =========================================================================
    logic        cfg_pwm_en, cfg_qei_en;
    logic [15:0] cfg_period, cfg_deadtime, cfg_debounce;
    logic [15:0] cfg_duty [0:2];

    always_ff @(posedge pclk) begin
        if (!presetn) begin
            cfg_pwm_en   <= 1'b0;
            cfg_qei_en   <= 1'b0;
            cfg_period   <= 16'd0;
            cfg_deadtime <= 16'd0;
            cfg_debounce <= 16'd0;
            cfg_duty[0]  <= 16'd0;
            cfg_duty[1]  <= 16'd0;
            cfg_duty[2]  <= 16'd0;
        end else if (psel && penable && pwrite && pready) begin
            case (paddr)
                ADDR_CTRL: begin
                    cfg_pwm_en <= pwdata[0];
                    cfg_qei_en <= pwdata[1];
                end
                ADDR_PWM_PERIOD:   cfg_period   <= pwdata[15:0];
                ADDR_PWM_DEADTIME: cfg_deadtime <= pwdata[15:0];
                ADDR_PWM_DUTY0:    cfg_duty[0]  <= pwdata[15:0];
                ADDR_PWM_DUTY1:    cfg_duty[1]  <= pwdata[15:0];
                ADDR_PWM_DUTY2:    cfg_duty[2]  <= pwdata[15:0];
                ADDR_QEI_DEBOUNCE: cfg_debounce <= pwdata[15:0];
                default: ;
            endcase
        end
    end

    // =========================================================================
    // APB Protocol SVA & Functional Cover Points
    // =========================================================================
    logic        presetn_q, psel_q, penable_q, pwrite_q;
    logic [5:0]  paddr_q;
    logic [31:0] pwdata_q;

    always_ff @(posedge pclk) begin
        presetn_q <= presetn;
        psel_q    <= psel;
        penable_q <= penable;
        pwrite_q  <= pwrite;
        paddr_q   <= paddr;
        pwdata_q  <= pwdata;
    end

    function void sva_fail(string msg);
        sva_fails++;
        $error("SVA FAIL: %s (t=%0t)", msg, $time);
    endfunction

    a_apb_pready: assert property (@(posedge pclk) disable iff (!presetn)
        pready == 1'b1)
        else sva_fail("pready deasserted on zero-wait-state slave");

    a_apb_pslverr: assert property (@(posedge pclk) disable iff (!presetn)
        pslverr == 1'b0)
        else sva_fail("pslverr asserted");

    a_apb_penable_needs_psel: assert property (@(posedge pclk) disable iff (!presetn)
        penable |-> psel)
        else sva_fail("penable high without psel");

    a_apb_setup_before_access: assert property (@(posedge pclk) disable iff (!presetn || !presetn_q)
        (psel && penable) |-> (psel_q && !penable_q))
        else sva_fail("APB access phase not preceded by setup phase");

    a_apb_stable_access: assert property (@(posedge pclk) disable iff (!presetn || !presetn_q)
        (psel && penable) |-> (paddr == paddr_q && pwrite == pwrite_q && (!pwrite || pwdata == pwdata_q)))
        else sva_fail("APB control/write data changed during access phase");

    // Functional cover points (collected with verilator --coverage)
    c_apb_wr:       cover property (@(posedge pclk) disable iff (!presetn) psel && penable && pwrite);
    c_apb_rd:       cover property (@(posedge pclk) disable iff (!presetn) psel && penable && !pwrite);
    c_apb_b2b:      cover property (@(posedge pclk) disable iff (!presetn || !presetn_q) (psel && !penable) && (psel_q && penable_q));
    c_pos_neg_sext: cover property (@(posedge pclk) disable iff (!presetn) psel && penable && !pwrite && (paddr == ADDR_QEI_POSITION) && (prdata[31:16] == 16'hFFFF));
    c_qei_err_rd:   cover property (@(posedge pclk) disable iff (!presetn) psel && penable && !pwrite && (paddr == ADDR_QEI_STATUS) && prdata[1]);
    c_qei_err_w1c:  cover property (@(posedge pclk) disable iff (!presetn) psel && penable && pwrite && (paddr == ADDR_QEI_STATUS) && pwdata[1]);

    // =========================================================================
    // Shadow-Aware PWM SVA (works across mid-period deadtime/period updates)
    // =========================================================================
    logic [15:0] tb_pwm_cnt, tb_per_s, tb_dt_s, tb_dt_s_q;
    logic        cfg_pwm_en_q;
    logic [2:0]  h_q, l_q;
    int          gap [0:2];
    int          min_dt_gap [0:2];

    function automatic int min_int(input int a, input int b);
        return (a < b) ? a : b;
    endfunction

    always_ff @(posedge pclk) begin
        cfg_pwm_en_q <= cfg_pwm_en;
        h_q          <= pwm_h;
        l_q          <= pwm_l;

        if (!presetn) begin
            tb_pwm_cnt <= 16'd0;
            tb_per_s   <= 16'd0;
            tb_dt_s    <= 16'd0;
            tb_dt_s_q  <= 16'd0;
            for (int i = 0; i < N_CH; i++) begin
                gap[i]        <= 0;
                min_dt_gap[i] <= 0;
            end
        end else begin
            logic tb_wrap;
            tb_wrap   = (tb_pwm_cnt >= tb_per_s);
            tb_dt_s_q <= tb_dt_s;

            if (!cfg_pwm_en || tb_wrap) begin
                tb_per_s   <= cfg_period;
                tb_dt_s    <= cfg_deadtime;
                tb_pwm_cnt <= 16'd0;
            end else begin
                tb_pwm_cnt <= tb_pwm_cnt + 16'd1;
            end

            for (int i = 0; i < N_CH; i++) begin
                if (pwm_h[i] || pwm_l[i]) begin
                    gap[i]        <= 0;
                    min_dt_gap[i] <= int'(tb_dt_s);
                end else begin
                    if (gap[i] == 0)
                        min_dt_gap[i] <= min_int(int'(tb_dt_s), int'(tb_dt_s_q));
                    else
                        min_dt_gap[i] <= min_int(min_dt_gap[i], int'(tb_dt_s));
                    gap[i] <= gap[i] + 1;
                end
            end
        end
    end

    for (genvar ch = 0; ch < N_CH; ch++) begin : g_pwm_sva
        a_no_overlap: assert property (@(posedge pclk) disable iff (!presetn)
            !(pwm_h[ch] && pwm_l[ch]))
            else sva_fail($sformatf("CH%0d shoot-through (H=1 & L=1)", ch));

        a_disabled: assert property (@(posedge pclk) disable iff (!presetn || !presetn_q)
            !cfg_pwm_en_q |-> (!pwm_h[ch] && !pwm_l[ch]))
            else sva_fail($sformatf("CH%0d active while pwm_en=0", ch));

        a_dt_h: assert property (@(posedge pclk) disable iff (!presetn || !presetn_q)
            (pwm_h[ch] && !h_q[ch]) |-> (gap[ch] >= min_dt_gap[ch]))
            else sva_fail($sformatf("CH%0d dead-time short before H rising edge", ch));

        a_dt_l: assert property (@(posedge pclk) disable iff (!presetn || !presetn_q)
            (pwm_l[ch] && !l_q[ch]) |-> (gap[ch] >= min_dt_gap[ch]))
            else sva_fail($sformatf("CH%0d dead-time short before L rising edge", ch));

        c_h_rise: cover property (@(posedge pclk) disable iff (!presetn || !presetn_q) pwm_h[ch] && !h_q[ch]);
        c_l_rise: cover property (@(posedge pclk) disable iff (!presetn || !presetn_q) pwm_l[ch] && !l_q[ch]);
    end

    // =========================================================================
    // APB Driver Tasks
    // =========================================================================
    task automatic apb_write(input logic [5:0] a, input logic [31:0] d);
        @(negedge pclk);
        psel = 1'b1; penable = 1'b0; pwrite = 1'b1; paddr = a; pwdata = d;
        @(negedge pclk);
        penable = 1'b1;
        @(negedge pclk);
        psel = 1'b0; penable = 1'b0; pwrite = 1'b0;
    endtask

    task automatic apb_read(input logic [5:0] a, output logic [31:0] d);
        @(negedge pclk);
        psel = 1'b1; penable = 1'b0; pwrite = 1'b0; paddr = a;
        @(negedge pclk);
        penable = 1'b1;
        @(posedge pclk);
        d = prdata;
        @(negedge pclk);
        psel = 1'b0; penable = 1'b0;
    endtask

    // Back-to-back APB write followed immediately by read (no IDLE cycle)
    task automatic apb_b2b_wr_rd(
        input  logic [5:0]  wa,
        input  logic [31:0] wd,
        input  logic [5:0]  ra,
        output logic [31:0] rd
    );
        @(negedge pclk);
        psel = 1'b1; penable = 1'b0; pwrite = 1'b1; paddr = wa; pwdata = wd;
        @(negedge pclk);
        penable = 1'b1;
        @(negedge pclk);
        // Immediately enter SETUP of read without dropping psel
        psel = 1'b1; penable = 1'b0; pwrite = 1'b0; paddr = ra;
        @(negedge pclk);
        penable = 1'b1;
        @(posedge pclk);
        rd = prdata;
        @(negedge pclk);
        psel = 1'b0; penable = 1'b0;
    endtask

    task automatic check32(input string name, input logic [31:0] got, input logic [31:0] exp);
        checks++;
        if (got !== exp) begin
            errors++;
            $error("FAIL %-26s got=0x%08h exp=0x%08h (t=%0t)", name, got, exp, $time);
        end
    endtask

    task automatic read_check(input string name, input logic [5:0] a, input logic [31:0] exp);
        logic [31:0] d;
        apb_read(a, d);
        check32(name, d, exp);
    endtask

    // =========================================================================
    // PWM Pulse-Width Golden Functions & Measurement Task
    // =========================================================================
    function automatic int exp_high(input int p, input int d, input int dt);
        int e = (dt == 0) ? 1 : dt;
        if (d == 0) return 0;
        if (d > p)  return p + 1;
        return (d > e) ? (d - e) : 0;
    endfunction

    function automatic int exp_low(input int p, input int d, input int dt);
        int e   = (dt == 0) ? 1 : dt;
        int off = p + 1 - d;
        if (d == 0) return p + 1;
        if (d > p)  return 0;
        return (off > e) ? (off - e) : 0;
    endfunction

    task automatic run_pwm_case(
        input string tag,
        input int    p,
        input int    dt,
        input int    d0,
        input int    d1,
        input int    d2
    );
        int h_cnt [0:2];
        int l_cnt [0:2];
        int dutys [0:2];
        dutys = '{d0, d1, d2};

        // Disable PWM, program settings, re-enable
        apb_write(ADDR_CTRL,         {30'd0, cfg_qei_en, 1'b0});
        apb_write(ADDR_PWM_PERIOD,   32'(p));
        apb_write(ADDR_PWM_DEADTIME, 32'(dt));
        apb_write(ADDR_PWM_DUTY0,    32'(d0));
        apb_write(ADDR_PWM_DUTY1,    32'(d1));
        apb_write(ADDR_PWM_DUTY2,    32'(d2));
        apb_write(ADDR_CTRL,         {30'd0, cfg_qei_en, 1'b1});

        // Settle 3 full periods
        repeat (3 * (p + 1)) @(negedge pclk);

        h_cnt = '{0, 0, 0};
        l_cnt = '{0, 0, 0};
        repeat (p + 1) begin
            @(negedge pclk);
            for (int i = 0; i < N_CH; i++) begin
                h_cnt[i] += int'(pwm_h[i]);
                l_cnt[i] += int'(pwm_l[i]);
            end
        end

        for (int i = 0; i < N_CH; i++) begin
            checks++;
            if (h_cnt[i] !== exp_high(p, dutys[i], dt) ||
                l_cnt[i] !== exp_low(p, dutys[i], dt)) begin
                errors++;
                $error("PWM FAIL [%s] CH%0d (P=%0d DT=%0d D=%0d): H=%0d(exp %0d) L=%0d(exp %0d)",
                       tag, i, p, dt, dutys[i],
                       h_cnt[i], exp_high(p, dutys[i], dt),
                       l_cnt[i], exp_low(p, dutys[i], dt));
            end
        end
    endtask

    // =========================================================================
    // Rotary Encoder Behavioral Model (Phase Waveforms + Bounce + Faults)
    // =========================================================================
    localparam logic [1:0] QUAD [0:3] = '{2'b00, 2'b01, 2'b11, 2'b10};
    int q_idx = 0;

    task automatic enc_step(
        input bit cw,
        input int hold_clks,
        input int bounce_cnt   = 0,
        input int bounce_width = 2
    );
        logic [1:0] prev_ab;
        prev_ab = QUAD[q_idx];
        q_idx   = cw ? ((q_idx + 1) & 3) : ((q_idx + 3) & 3);

        repeat (bounce_cnt) begin
            @(negedge pclk); {enc_a, enc_b} = QUAD[q_idx];
            repeat (bounce_width) @(negedge pclk);
            {enc_a, enc_b} = prev_ab;
            repeat (bounce_width) @(negedge pclk);
        end

        @(negedge pclk); {enc_a, enc_b} = QUAD[q_idx];
        repeat (hold_clks) @(negedge pclk);
    endtask

    // Injects a transient glitch on selected channel(s) and reverts to QUAD[q_idx]
    task automatic enc_glitch(input logic [1:0] flip_mask, input int width_clks, input int settle_clks);
        @(negedge pclk);
        {enc_a, enc_b} = QUAD[q_idx] ^ flip_mask;
        repeat (width_clks) @(negedge pclk);
        {enc_a, enc_b} = QUAD[q_idx];
        repeat (settle_clks) @(negedge pclk);
    endtask

    // Forces an illegal double-bit quadrature jump (00<->11 or 01<->10)
    task automatic enc_illegal_jump(input int hold_clks);
        q_idx = (q_idx + 2) & 3;
        @(negedge pclk);
        {enc_a, enc_b} = QUAD[q_idx];
        repeat (hold_clks) @(negedge pclk);
    endtask

    initial begin
        $dumpfile("tb_motor_ctrl_top.vcd");
        $dumpvars(0, tb_motor_ctrl_top);
    end

    // =========================================================================
    // Main Verification Sequence
    // =========================================================================
    initial begin
        logic [31:0] rdata;

        // Synchronous reset
        repeat (4) @(negedge pclk);
        presetn = 1'b1;

        // ---------------------------------------------------------------------
        // Phase 1: Reset defaults, unmapped offsets, upper-16-bit write ignore
        // ---------------------------------------------------------------------
        for (int i = 0; i <= 8; i++)
            read_check($sformatf("reset_0x%02h", i*4), 6'(i*4), 32'h0);

        apb_write(ADDR_UNMAPPED, 32'hCAFE_BABE);
        read_check("unmapped_rd", ADDR_UNMAPPED, 32'h0);

        apb_write(ADDR_PWM_PERIOD, 32'hDEAD_0013);
        read_check("upper16_ignored", ADDR_PWM_PERIOD, 32'h0000_0013);

        // ---------------------------------------------------------------------
        // Phase 2: Back-to-back APB transfers (no IDLE cycles)
        // ---------------------------------------------------------------------
        apb_b2b_wr_rd(ADDR_PWM_DUTY1, 32'hBEEF_0007, ADDR_PWM_DUTY1, rdata);
        check32("b2b_duty1_rd", rdata, 32'h0000_0007);

        apb_b2b_wr_rd(ADDR_QEI_DEBOUNCE, 32'd5, ADDR_PWM_PERIOD, rdata);
        check32("b2b_period_rd", rdata, 32'h0000_0013);

        // ---------------------------------------------------------------------
        // Phase 3: Directed PWM corner cases + mid-period shadow update
        // ---------------------------------------------------------------------
        run_pwm_case("normal",       19, 2,  5, 10, 15);
        run_pwm_case("zero_dt",       9, 0,  1,  5,  9);
        run_pwm_case("0_and_100pct",  9, 2,  0, 10, 25);
        run_pwm_case("swallowed_dt",  9, 4,  3,  4,  7);
        run_pwm_case("dt_gt_period",  9, 15, 5,  3,  7);

        // Mid-period shadow writes (period, deadtime, duty) monitored by SVA
        apb_write(ADDR_PWM_PERIOD,   32'd24);
        apb_write(ADDR_PWM_DEADTIME, 32'd4);
        apb_write(ADDR_PWM_DUTY0,    32'd12);
        repeat (5) @(negedge pclk);
        apb_write(ADDR_PWM_DEADTIME, 32'd1);
        apb_write(ADDR_PWM_DUTY0,    32'd6);
        repeat (60) @(negedge pclk);

        // ---------------------------------------------------------------------
        // Phase 4: QEI directed motion (CW, CCW, negative sign-ext, bypass)
        // ---------------------------------------------------------------------
        apb_write(ADDR_QEI_DEBOUNCE, 32'd0); // bypass mode
        apb_write(ADDR_CTRL,         32'h3); // pwm_en | qei_en

        repeat (8) enc_step(1'b1, 6, 0, 0);
        repeat (8) @(negedge pclk);
        read_check("qei_bypass_cw8",   ADDR_QEI_POSITION, 32'd8);
        read_check("qei_bypass_dir1",  ADDR_QEI_STATUS,   32'h1);

        repeat (20) enc_step(1'b0, 6, 0, 0);
        repeat (8) @(negedge pclk);
        read_check("qei_neg12_sext",   ADDR_QEI_POSITION, 32'hFFFF_FFF4);
        read_check("qei_dir_ccw0",     ADDR_QEI_STATUS,   32'h0);

        // Back-to-back read: negative POSITION then positive register (check sext clears)
        apb_b2b_wr_rd(ADDR_PWM_DUTY2, 32'h0000_8001, ADDR_QEI_POSITION, rdata);
        check32("b2b_pos_sext", rdata, 32'hFFFF_FFF4);
        read_check("duty2_zext_msb1", ADDR_PWM_DUTY2, 32'h0000_8001);

        // ---------------------------------------------------------------------
        // Phase 5: Contact bounce boundary testing (dw = 5)
        // ---------------------------------------------------------------------
        apb_write(ADDR_QEI_DEBOUNCE, 32'd5);
        apb_write(ADDR_CTRL,         32'h7); // pos_clear + keep pwm_en & qei_en
        read_check("pos_cleared_0",  ADDR_QEI_POSITION, 32'd0);

        // Sub-threshold 4-cycle glitches on A, B, and both -> must be rejected
        enc_glitch(2'b10, 4, 12);
        enc_glitch(2'b01, 4, 12);
        enc_glitch(2'b11, 4, 12);
        read_check("glitch_rej_pos", ADDR_QEI_POSITION, 32'd0);
        read_check("glitch_rej_err", ADDR_QEI_STATUS,   32'h0);

        // Multi-bounce CW steps (3 bounces of 3 cycles each < dw=5, then hold 12)
        repeat (6) enc_step(1'b1, 12, 3, 3);
        repeat (12) @(negedge pclk);
        read_check("bouncy_cw6_pos", ADDR_QEI_POSITION, 32'd6);
        read_check("bouncy_cw6_st",  ADDR_QEI_STATUS,   32'h1);

        // Multi-bounce CCW reversal
        repeat (9) enc_step(1'b0, 12, 2, 4);
        repeat (12) @(negedge pclk);
        read_check("bouncy_ccw_m3",  ADDR_QEI_POSITION, 32'hFFFF_FFFD);
        read_check("bouncy_ccw_st",  ADDR_QEI_STATUS,   32'h0);

        // ---------------------------------------------------------------------
        // Phase 6: All 4 illegal jumps + sticky error + W1C recovery
        // ---------------------------------------------------------------------
        // Bring encoder cleanly to 2'b00
        while (q_idx != 0) enc_step(1'b1, 12, 0, 0);
        repeat (12) @(negedge pclk);
        apb_write(ADDR_CTRL, 32'h7); // clear pos at 00

        // Jump 00 -> 11
        enc_illegal_jump(14);
        read_check("err_00_11_set",  ADDR_QEI_STATUS, 32'h2);
        // Valid CW step (11 -> 10) must NOT clear error
        enc_step(1'b1, 14, 0, 0);
        read_check("err_sticky_cw",  ADDR_QEI_STATUS, 32'h3); // dir=1, err=1
        // Writing 0 to bit 1 must NOT clear error
        apb_write(ADDR_QEI_STATUS, 32'h1);
        read_check("err_wr0_keeps",  ADDR_QEI_STATUS, 32'h3);
        // Single W1C clears error while preserving direction
        apb_write(ADDR_QEI_STATUS, 32'h2);
        read_check("err_w1c_clear",  ADDR_QEI_STATUS, 32'h1);

        // Jump 10 -> 01, then 01 -> 10, then step to 11 and jump 11 -> 00
        enc_illegal_jump(14);
        read_check("err_10_01_set",  ADDR_QEI_STATUS, 32'h3);
        apb_write(ADDR_QEI_STATUS, 32'h2);
        read_check("err_10_01_clr",  ADDR_QEI_STATUS, 32'h1);

        enc_illegal_jump(14);
        read_check("err_01_10_set",  ADDR_QEI_STATUS, 32'h3);
        apb_write(ADDR_QEI_STATUS, 32'h2);

        enc_step(1'b0, 14, 0, 0); // 10 -> 11 (CCW)
        enc_illegal_jump(14);     // 11 -> 00
        read_check("err_11_00_set",  ADDR_QEI_STATUS, 32'h2);
        apb_write(ADDR_QEI_STATUS, 32'h2);
        read_check("err_11_00_clr",  ADDR_QEI_STATUS, 32'h0);

        // ---------------------------------------------------------------------
        // Phase 7: Disable gating (qei_en=0 freezes QEI; pwm_en=0 zeroes PWM)
        // ---------------------------------------------------------------------
        apb_write(ADDR_CTRL, 32'h7); // clear pos to 0
        apb_write(ADDR_CTRL, 32'h0); // disable both PWM and QEI
        repeat (4) @(negedge pclk);
        check32("pwm_off_h", {29'd0, pwm_h}, 32'h0);
        check32("pwm_off_l", {29'd0, pwm_l}, 32'h0);

        enc_step(1'b1, 14, 0, 0);
        enc_illegal_jump(14);
        repeat (10) @(negedge pclk);
        read_check("qei_frozen_pos", ADDR_QEI_POSITION, 32'd0);
        read_check("qei_frozen_err", ADDR_QEI_STATUS,   32'h0);

        // ---------------------------------------------------------------------
        // Phase 8: Concurrent randomized PWM + noisy QEI stress
        // ---------------------------------------------------------------------
        apb_write(ADDR_QEI_DEBOUNCE, 32'd3);
        apb_write(ADDR_PWM_PERIOD,   32'd19);
        apb_write(ADDR_PWM_DEADTIME, 32'd2);
        apb_write(ADDR_PWM_DUTY0,    32'd5);
        apb_write(ADDR_PWM_DUTY1,    32'd10);
        apb_write(ADDR_PWM_DUTY2,    32'd15);
        apb_write(ADDR_CTRL,         32'h7); // enable both + clear pos

        begin
            int exp_pos = 0;
            bit exp_err = 1'b0;

            fork
                // Thread A: Noisy rotary encoder stream (60 randomized events)
                begin
                    for (int k = 0; k < 60; k++) begin
                        int ev;
                        int bcnt;
                        ev   = $urandom_range(99, 0);
                        bcnt = $urandom_range(2, 0);
                        if (ev < 45) begin
                            enc_step(1'b1, 10, bcnt, 2);
                            exp_pos++;
                        end else if (ev < 90) begin
                            enc_step(1'b0, 10, bcnt, 2);
                            exp_pos--;
                        end else begin
                            // Sub-threshold glitch (must not affect exp_pos)
                            enc_glitch(2'b10, 2, 8);
                        end
                    end
                    repeat (16) @(negedge pclk);
                end

                // Thread B: Live mid-period APB PWM reconfiguration & polling
                begin
                    logic [31:0] poll_d;
                    for (int m = 0; m < 40; m++) begin
                        int p_rnd, dt_rnd, d0_rnd, d1_rnd, d2_rnd;
                        p_rnd  = $urandom_range(35, 8);
                        dt_rnd = $urandom_range(5, 0);
                        d0_rnd = $urandom_range(p_rnd + 2, 0);
                        d1_rnd = $urandom_range(p_rnd + 2, 0);
                        d2_rnd = $urandom_range(p_rnd + 2, 0);

                        apb_write(ADDR_PWM_PERIOD,   32'(p_rnd));
                        apb_write(ADDR_PWM_DEADTIME, 32'(dt_rnd));
                        apb_write(ADDR_PWM_DUTY0,    32'(d0_rnd));
                        apb_write(ADDR_PWM_DUTY1,    32'(d1_rnd));
                        apb_write(ADDR_PWM_DUTY2,    32'(d2_rnd));
                        apb_read(ADDR_QEI_POSITION,  poll_d);
                        apb_read(ADDR_QEI_STATUS,    poll_d);
                        repeat ($urandom_range(12, 3)) @(negedge pclk);
                    end
                end
            join

            // After both threads settle, exact signed position must match
            read_check("stress_final_pos", ADDR_QEI_POSITION, 32'(exp_pos));
            apb_read(ADDR_QEI_STATUS, rdata);
            check32("stress_no_err", {31'd0, rdata[1]}, {31'd0, exp_err});
        end

        // ---------------------------------------------------------------------
        // Phase 9: Mid-operation synchronous reset recovery
        // ---------------------------------------------------------------------
        @(negedge pclk);
        presetn = 1'b0;
        enc_a   = 1'b0;
        enc_b   = 1'b0;
        q_idx   = 0;
        repeat (3) @(negedge pclk);
        presetn = 1'b1;

        read_check("post_rst_ctrl", ADDR_CTRL,         32'h0);
        read_check("post_rst_pos",  ADDR_QEI_POSITION, 32'h0);
        read_check("post_rst_st",   ADDR_QEI_STATUS,   32'h0);
        check32("post_rst_pwm_h", {29'd0, pwm_h}, 32'h0);
        check32("post_rst_pwm_l", {29'd0, pwm_l}, 32'h0);

        errors += sva_fails;
        $display("tb_motor_ctrl_top: %0d checks, %0d SVA failures, %0d total errors",
                 checks, sva_fails, errors);
        if (errors == 0) $display("TEST PASSED");
        else             $display("TEST FAILED");
        $finish;
    end
endmodule
