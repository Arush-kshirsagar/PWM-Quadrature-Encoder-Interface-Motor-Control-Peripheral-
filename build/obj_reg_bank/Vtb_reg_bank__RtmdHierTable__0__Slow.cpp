// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: RTMD hierarchy table

#include "Vtb_reg_bank__pch.h"
#include "verilated_rtmd.h"

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

#define VL_RTMD_OFFSETOF(scopeType, scope, member) \
    (offsetof(Vtb_reg_bank__Syms, scope) + offsetof(scopeType, member))

VL_CONSTINIT_CXX20 extern const VlRtmdHierRow Vtb_reg_bank__RtmdHierTable__chunk__0[] = {
    /*0*/ VlRtmdHierRow::Push{"$root", VlRtmdHierRow::Push::Kind::ROOT, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*1*/ VlRtmdHierRow::Instance{"tb_reg_bank"},
    /*2*/ VlRtmdHierRow::Push{"tb_reg_bank", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*3*/ VlRtmdHierRow::Var{"clk", 0, 0, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*4*/ VlRtmdHierRow::Var{"rst_n", 0, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*5*/ VlRtmdHierRow::Var{"psel", 0, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__psel), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*6*/ VlRtmdHierRow::Var{"penable", 0, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__penable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*7*/ VlRtmdHierRow::Var{"pwrite", 0, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__pwrite), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*8*/ VlRtmdHierRow::Var{"paddr", 1, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__paddr), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*9*/ VlRtmdHierRow::Var{"pwdata", 2, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__pwdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*10*/ VlRtmdHierRow::Var{"prdata", 2, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__prdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*11*/ VlRtmdHierRow::Var{"pready", 0, 3, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*12*/ VlRtmdHierRow::Var{"qei_position", 3, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__qei_position), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*13*/ VlRtmdHierRow::Var{"qei_direction", 0, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__qei_direction), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*14*/ VlRtmdHierRow::Var{"qei_error", 0, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__qei_error), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*15*/ VlRtmdHierRow::Var{"pwm_en", 0, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__pwm_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*16*/ VlRtmdHierRow::Var{"qei_en", 0, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__qei_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*17*/ VlRtmdHierRow::Var{"pos_clear", 0, 4, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__pos_clear), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*18*/ VlRtmdHierRow::Var{"period", 2, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__PWM_PERIOD), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*19*/ VlRtmdHierRow::Var{"deadtime", 2, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*20*/ VlRtmdHierRow::Var{"debounce", 2, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*21*/ VlRtmdHierRow::Var{"duty", 4, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__PWM_DUTY), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*22*/ VlRtmdHierRow::Var{"errors", 5, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__errors), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*23*/ VlRtmdHierRow::Var{"checks", 5, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__checks), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*24*/ VlRtmdHierRow::Var{"clr_cycles", 5, 5, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__clr_cycles), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*25*/ VlRtmdHierRow::Instance{"dut"},
    /*26*/ VlRtmdHierRow::Push{"reg_bank", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*27*/ VlRtmdHierRow::Var{"clk", 7, 0, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*28*/ VlRtmdHierRow::Var{"rst_n", 7, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*29*/ VlRtmdHierRow::Var{"psel", 7, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__psel), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*30*/ VlRtmdHierRow::Var{"penable", 7, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__penable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*31*/ VlRtmdHierRow::Var{"pwrite", 7, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__pwrite), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*32*/ VlRtmdHierRow::Var{"paddr", 8, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__paddr), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*33*/ VlRtmdHierRow::Var{"pwdata", 9, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__pwdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*34*/ VlRtmdHierRow::Var{"prdata", 10, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__prdata), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*35*/ VlRtmdHierRow::Var{"pready", 11, 3, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*36*/ VlRtmdHierRow::Var{"QEI_POSITION", 12, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__qei_position), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*37*/ VlRtmdHierRow::Var{"qei_direction", 7, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__qei_direction), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*38*/ VlRtmdHierRow::Var{"qei_error", 7, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__qei_error), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*39*/ VlRtmdHierRow::Var{"pwm_en", 11, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__pwm_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*40*/ VlRtmdHierRow::Var{"qei_en", 11, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__qei_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*41*/ VlRtmdHierRow::Var{"pos_clear", 11, 4, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__pos_clear), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*42*/ VlRtmdHierRow::Var{"PWM_PERIOD", 10, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__PWM_PERIOD), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*43*/ VlRtmdHierRow::Var{"PWM_DEADTIME", 10, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*44*/ VlRtmdHierRow::Var{"QEI_DEBOUNCE", 10, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*45*/ VlRtmdHierRow::Var{"PWM_DUTY", 13, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__PWM_DUTY), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*46*/ VlRtmdHierRow::Var{"error_flag", 0, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__error_flag), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*47*/ VlRtmdHierRow::Var{"ctrl_reg", 14, 2, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__ctrl_reg), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*48*/ VlRtmdHierRow::Var{"wr_en", 0, 4, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__wr_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*49*/ VlRtmdHierRow::Var{"rd_en", 0, 4, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__dut__DOT__rd_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*50*/ VlRtmdHierRow::Pop{}, // pop #26
    /*51*/ VlRtmdHierRow::Push{"check", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*52*/ VlRtmdHierRow::Pop{}, // pop #51
    /*53*/ VlRtmdHierRow::Push{"apb_write", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*54*/ VlRtmdHierRow::Pop{}, // pop #53
    /*55*/ VlRtmdHierRow::Push{"apb_read_check", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*56*/ VlRtmdHierRow::Pop{}, // pop #55
    /*57*/ VlRtmdHierRow::Push{"unnamedblk1", VlRtmdHierRow::Push::Kind::BEGIN, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*58*/ VlRtmdHierRow::Var{"model", 6, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__unnamedblk1__DOT__model), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*59*/ VlRtmdHierRow::Var{"d", 2, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__unnamedblk1__DOT__d), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*60*/ VlRtmdHierRow::Var{"a", 5, 1, VL_RTMD_OFFSETOF(Vtb_reg_bank___024root, vlInst.TOP, tb_reg_bank__DOT__unnamedblk1__DOT__a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*61*/ VlRtmdHierRow::Pop{}, // pop #57
    /*62*/ VlRtmdHierRow::Pop{}, // pop #2
    /*63*/ VlRtmdHierRow::Instance{"$unit"},
    /*64*/ VlRtmdHierRow::Push{"$unit", VlRtmdHierRow::Push::Kind::PACKAGE, 0}, // push
    /*65*/ VlRtmdHierRow::Pop{}, // pop #64
    /*66*/ VlRtmdHierRow::Pop{}, // pop #0
};

#undef VL_RTMD_OFFSETOF

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
