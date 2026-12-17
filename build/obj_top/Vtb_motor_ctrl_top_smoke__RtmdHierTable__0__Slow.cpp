// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: RTMD hierarchy table

#include "Vtb_motor_ctrl_top_smoke__pch.h"
#include "verilated_rtmd.h"

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

#define VL_RTMD_OFFSETOF(scopeType, scope, member) \
    (offsetof(Vtb_motor_ctrl_top_smoke__Syms, scope) + offsetof(scopeType, member))

VL_CONSTINIT_CXX20 extern const VlRtmdHierRow Vtb_motor_ctrl_top_smoke__RtmdHierTable__chunk__0[] = {
    /*0*/ VlRtmdHierRow::Push{"$root", VlRtmdHierRow::Push::Kind::ROOT, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*1*/ VlRtmdHierRow::Instance{"tb_motor_ctrl_top_smoke"},
    /*2*/ VlRtmdHierRow::Push{"tb_motor_ctrl_top_smoke", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*3*/ VlRtmdHierRow::Var{"pclk", 0, 0, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pclk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*4*/ VlRtmdHierRow::Var{"presetn", 0, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__presetn), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*5*/ VlRtmdHierRow::Var{"psel", 0, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__psel), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*6*/ VlRtmdHierRow::Var{"penable", 0, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__penable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*7*/ VlRtmdHierRow::Var{"pwrite", 0, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pwrite), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*8*/ VlRtmdHierRow::Var{"paddr", 1, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__paddr), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*9*/ VlRtmdHierRow::Var{"pwdata", 2, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pwdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*10*/ VlRtmdHierRow::Var{"prdata", 2, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__prdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*11*/ VlRtmdHierRow::Var{"pready", 0, 3, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*12*/ VlRtmdHierRow::Var{"pslverr", 0, 3, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*13*/ VlRtmdHierRow::Var{"pwm_h", 3, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*14*/ VlRtmdHierRow::Var{"pwm_l", 3, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*15*/ VlRtmdHierRow::Var{"enc_a", 0, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__enc_a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*16*/ VlRtmdHierRow::Var{"enc_b", 0, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__enc_b), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*17*/ VlRtmdHierRow::Var{"errors", 4, 4, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__errors), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*18*/ VlRtmdHierRow::Var{"checks", 4, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__checks), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*19*/ VlRtmdHierRow::Instance{"dut"},
    /*20*/ VlRtmdHierRow::Push{"motor_ctrl_top", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*21*/ VlRtmdHierRow::Var{"N_CH", 6, 3, 3, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*22*/ VlRtmdHierRow::Var{"W", 6, 3, 4, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*23*/ VlRtmdHierRow::Var{"pclk", 7, 0, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pclk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*24*/ VlRtmdHierRow::Var{"presetn", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__presetn), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*25*/ VlRtmdHierRow::Var{"psel", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__psel), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*26*/ VlRtmdHierRow::Var{"penable", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__penable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*27*/ VlRtmdHierRow::Var{"pwrite", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pwrite), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*28*/ VlRtmdHierRow::Var{"paddr", 8, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__paddr), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*29*/ VlRtmdHierRow::Var{"pwdata", 9, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pwdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*30*/ VlRtmdHierRow::Var{"prdata", 10, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__prdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*31*/ VlRtmdHierRow::Var{"pready", 11, 3, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*32*/ VlRtmdHierRow::Var{"pslverr", 11, 3, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*33*/ VlRtmdHierRow::Var{"pwm_h", 12, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*34*/ VlRtmdHierRow::Var{"pwm_l", 12, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*35*/ VlRtmdHierRow::Var{"enc_a", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__enc_a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*36*/ VlRtmdHierRow::Var{"enc_b", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__enc_b), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*37*/ VlRtmdHierRow::Var{"pwm_en", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pwm_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*38*/ VlRtmdHierRow::Var{"qei_en", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__qei_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*39*/ VlRtmdHierRow::Var{"pos_clear", 0, 5, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*40*/ VlRtmdHierRow::Var{"pwm_period", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*41*/ VlRtmdHierRow::Var{"pwm_deadtime", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*42*/ VlRtmdHierRow::Var{"qei_debounce", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*43*/ VlRtmdHierRow::Var{"pwm_duty_u", 14, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*44*/ VlRtmdHierRow::Var{"pwm_duty_p", 15, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__pwm_duty_p), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*45*/ VlRtmdHierRow::Var{"qei_position", 16, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*46*/ VlRtmdHierRow::Var{"qei_direction", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__cw_dir), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*47*/ VlRtmdHierRow::Var{"qei_step_err", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__step_err), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*48*/ VlRtmdHierRow::Var{"enc_a_clean", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*49*/ VlRtmdHierRow::Var{"enc_b_clean", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*50*/ VlRtmdHierRow::Var{"prdata_16", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*51*/ VlRtmdHierRow::Var{"rd_is_position", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__rd_is_position), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*52*/ VlRtmdHierRow::Instance{"u_reg_bank"},
    /*53*/ VlRtmdHierRow::Push{"reg_bank", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*54*/ VlRtmdHierRow::Var{"clk", 7, 0, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pclk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*55*/ VlRtmdHierRow::Var{"rst_n", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__presetn), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*56*/ VlRtmdHierRow::Var{"psel", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__psel), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*57*/ VlRtmdHierRow::Var{"penable", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__penable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*58*/ VlRtmdHierRow::Var{"pwrite", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pwrite), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*59*/ VlRtmdHierRow::Var{"paddr", 8, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__paddr), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*60*/ VlRtmdHierRow::Var{"pwdata", 19, 5, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT____Vcellinp__u_reg_bank__pwdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*61*/ VlRtmdHierRow::Var{"prdata", 20, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__prdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*62*/ VlRtmdHierRow::Var{"pready", 11, 3, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*63*/ VlRtmdHierRow::Var{"QEI_POSITION", 21, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*64*/ VlRtmdHierRow::Var{"qei_direction", 7, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__cw_dir), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*65*/ VlRtmdHierRow::Var{"qei_error", 7, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__step_err), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*66*/ VlRtmdHierRow::Var{"pwm_en", 11, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pwm_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*67*/ VlRtmdHierRow::Var{"qei_en", 11, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__qei_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*68*/ VlRtmdHierRow::Var{"pos_clear", 11, 5, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*69*/ VlRtmdHierRow::Var{"PWM_PERIOD", 20, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*70*/ VlRtmdHierRow::Var{"PWM_DEADTIME", 20, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*71*/ VlRtmdHierRow::Var{"QEI_DEBOUNCE", 20, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*72*/ VlRtmdHierRow::Var{"PWM_DUTY", 22, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DUTY), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*73*/ VlRtmdHierRow::Var{"error_flag", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__error_flag), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*74*/ VlRtmdHierRow::Var{"ctrl_reg", 23, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__ctrl_reg), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*75*/ VlRtmdHierRow::Var{"wr_en", 0, 5, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__wr_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*76*/ VlRtmdHierRow::Var{"rd_en", 0, 5, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__rd_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*77*/ VlRtmdHierRow::Pop{}, // pop #53
    /*78*/ VlRtmdHierRow::Var{"i", 17, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*79*/ VlRtmdHierRow::Push{"g_duty_repack[0]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS}, // push
    /*80*/ VlRtmdHierRow::Var{"i", 18, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*81*/ VlRtmdHierRow::Pop{}, // pop #79
    /*82*/ VlRtmdHierRow::Push{"g_duty_repack[1]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS}, // push
    /*83*/ VlRtmdHierRow::Var{"i", 18, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*84*/ VlRtmdHierRow::Pop{}, // pop #82
    /*85*/ VlRtmdHierRow::Push{"g_duty_repack[2]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS}, // push
    /*86*/ VlRtmdHierRow::Var{"i", 18, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*87*/ VlRtmdHierRow::Pop{}, // pop #85
    /*88*/ VlRtmdHierRow::Instance{"u_pwm_gen"},
    /*89*/ VlRtmdHierRow::Push{"pwm_gen", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*90*/ VlRtmdHierRow::Var{"N_CH", 6, 3, 3, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*91*/ VlRtmdHierRow::Var{"W", 6, 3, 4, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*92*/ VlRtmdHierRow::Var{"clk", 7, 0, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pclk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*93*/ VlRtmdHierRow::Var{"rst_n", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__presetn), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*94*/ VlRtmdHierRow::Var{"en", 7, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pwm_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*95*/ VlRtmdHierRow::Var{"period", 19, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_PERIOD), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*96*/ VlRtmdHierRow::Var{"deadtime", 19, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__PWM_DEADTIME), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*97*/ VlRtmdHierRow::Var{"duty", 24, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__pwm_duty_p), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*98*/ VlRtmdHierRow::Var{"pwm_h", 12, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_h), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*99*/ VlRtmdHierRow::Var{"pwm_l", 12, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__pwm_l), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*100*/ VlRtmdHierRow::Var{"counter", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__counter), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*101*/ VlRtmdHierRow::Var{"period_s", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__period_s), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*102*/ VlRtmdHierRow::Var{"deadtime_s", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__deadtime_s), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*103*/ VlRtmdHierRow::Var{"duty_s", 15, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__duty_s), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*104*/ VlRtmdHierRow::Var{"dt_load", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__dt_load), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*105*/ VlRtmdHierRow::Var{"wrap", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__wrap), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*106*/ VlRtmdHierRow::Var{"i", 17, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*107*/ VlRtmdHierRow::Push{"g_ch[0]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*108*/ VlRtmdHierRow::Var{"i", 18, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*109*/ VlRtmdHierRow::Var{"raw", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*110*/ VlRtmdHierRow::Var{"raw_d", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__raw_d), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*111*/ VlRtmdHierRow::Var{"dead_cnt", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__0__KET____DOT__dead_cnt), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*112*/ VlRtmdHierRow::Pop{}, // pop #107
    /*113*/ VlRtmdHierRow::Push{"g_ch[1]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*114*/ VlRtmdHierRow::Var{"i", 18, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*115*/ VlRtmdHierRow::Var{"raw", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*116*/ VlRtmdHierRow::Var{"raw_d", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__raw_d), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*117*/ VlRtmdHierRow::Var{"dead_cnt", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__1__KET____DOT__dead_cnt), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*118*/ VlRtmdHierRow::Pop{}, // pop #113
    /*119*/ VlRtmdHierRow::Push{"g_ch[2]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*120*/ VlRtmdHierRow::Var{"i", 18, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*121*/ VlRtmdHierRow::Var{"raw", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*122*/ VlRtmdHierRow::Var{"raw_d", 0, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__raw_d), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*123*/ VlRtmdHierRow::Var{"dead_cnt", 13, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pwm_gen__DOT__g_ch__BRA__2__KET____DOT__dead_cnt), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*124*/ VlRtmdHierRow::Pop{}, // pop #119
    /*125*/ VlRtmdHierRow::Pop{}, // pop #89
    /*126*/ VlRtmdHierRow::Instance{"u_debouncer"},
    /*127*/ VlRtmdHierRow::Push{"debouncer", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*128*/ VlRtmdHierRow::Var{"W", 6, 3, 4, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*129*/ VlRtmdHierRow::Var{"clk", 7, 0, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pclk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*130*/ VlRtmdHierRow::Var{"rst_n", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__presetn), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*131*/ VlRtmdHierRow::Var{"debounce_width", 19, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__QEI_DEBOUNCE), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*132*/ VlRtmdHierRow::Var{"enc_a_raw", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__enc_a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*133*/ VlRtmdHierRow::Var{"enc_b_raw", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__enc_b), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*134*/ VlRtmdHierRow::Var{"enc_a_clean", 11, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*135*/ VlRtmdHierRow::Var{"enc_b_clean", 11, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*136*/ VlRtmdHierRow::Var{"raw", 23, 5, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*137*/ VlRtmdHierRow::Var{"clean", 23, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*138*/ VlRtmdHierRow::Var{"ff1", 23, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*139*/ VlRtmdHierRow::Var{"ff2", 23, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__ff2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*140*/ VlRtmdHierRow::Var{"cnt", 25, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__cnt), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*141*/ VlRtmdHierRow::Var{"i", 17, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*142*/ VlRtmdHierRow::Push{"g_ch[0]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*143*/ VlRtmdHierRow::Var{"i", 18, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*144*/ VlRtmdHierRow::Var{"cnt_next", 26, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__0__KET____DOT__cnt_next), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*145*/ VlRtmdHierRow::Pop{}, // pop #142
    /*146*/ VlRtmdHierRow::Push{"g_ch[1]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*147*/ VlRtmdHierRow::Var{"i", 18, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*148*/ VlRtmdHierRow::Var{"cnt_next", 26, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__g_ch__BRA__1__KET____DOT__cnt_next), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*149*/ VlRtmdHierRow::Pop{}, // pop #146
    /*150*/ VlRtmdHierRow::Pop{}, // pop #127
    /*151*/ VlRtmdHierRow::Instance{"u_pos_dir_decoder"},
    /*152*/ VlRtmdHierRow::Push{"pos_dir_decoder", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*153*/ VlRtmdHierRow::Var{"WIDTH", 6, 3, 4, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*154*/ VlRtmdHierRow::Var{"clk", 7, 0, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__pclk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*155*/ VlRtmdHierRow::Var{"rst_n", 7, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__presetn), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*156*/ VlRtmdHierRow::Var{"enable", 7, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__qei_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*157*/ VlRtmdHierRow::Var{"reset_pos", 7, 5, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_reg_bank__DOT__pos_clear), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*158*/ VlRtmdHierRow::Var{"chan_a", 7, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__0__KET__), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*159*/ VlRtmdHierRow::Var{"chan_b", 7, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_debouncer__DOT__clean__BRA__1__KET__), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*160*/ VlRtmdHierRow::Var{"count", 27, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*161*/ VlRtmdHierRow::Var{"cw_dir", 11, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__cw_dir), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*162*/ VlRtmdHierRow::Var{"step_err", 11, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__step_err), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*163*/ VlRtmdHierRow::Var{"pins", 23, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__pins), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*164*/ VlRtmdHierRow::Var{"prev_pins", 23, 2, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__dut__DOT__u_pos_dir_decoder__DOT__prev_pins), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*165*/ VlRtmdHierRow::Pop{}, // pop #152
    /*166*/ VlRtmdHierRow::Var{"unused_ok", 0, 3, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*167*/ VlRtmdHierRow::Pop{}, // pop #20
    /*168*/ VlRtmdHierRow::Push{"apb_write", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*169*/ VlRtmdHierRow::Pop{}, // pop #168
    /*170*/ VlRtmdHierRow::Push{"apb_read", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*171*/ VlRtmdHierRow::Pop{}, // pop #170
    /*172*/ VlRtmdHierRow::Push{"check", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*173*/ VlRtmdHierRow::Pop{}, // pop #172
    /*174*/ VlRtmdHierRow::Push{"read_check", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*175*/ VlRtmdHierRow::Pop{}, // pop #174
    /*176*/ VlRtmdHierRow::Var{"QUAD", 5, 3, 5, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*177*/ VlRtmdHierRow::Var{"q", 4, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*178*/ VlRtmdHierRow::Push{"enc_step", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*179*/ VlRtmdHierRow::Pop{}, // pop #178
    /*180*/ VlRtmdHierRow::Push{"unnamedblk1", VlRtmdHierRow::Push::Kind::BEGIN, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*181*/ VlRtmdHierRow::Var{"d", 2, 6, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__d), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*182*/ VlRtmdHierRow::Var{"hi", 4, 1, VL_RTMD_OFFSETOF(Vtb_motor_ctrl_top_smoke___024root, vlInst.TOP, tb_motor_ctrl_top_smoke__DOT__unnamedblk1__DOT__hi), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*183*/ VlRtmdHierRow::Pop{}, // pop #180
    /*184*/ VlRtmdHierRow::Pop{}, // pop #2
    /*185*/ VlRtmdHierRow::Instance{"$unit"},
    /*186*/ VlRtmdHierRow::Push{"$unit", VlRtmdHierRow::Push::Kind::PACKAGE, 0}, // push
    /*187*/ VlRtmdHierRow::Pop{}, // pop #186
    /*188*/ VlRtmdHierRow::Pop{}, // pop #0
};

#undef VL_RTMD_OFFSETOF

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
