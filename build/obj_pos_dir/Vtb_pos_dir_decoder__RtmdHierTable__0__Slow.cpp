// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: RTMD hierarchy table

#include "Vtb_pos_dir_decoder__pch.h"
#include "verilated_rtmd.h"

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

#define VL_RTMD_OFFSETOF(scopeType, scope, member) \
    (offsetof(Vtb_pos_dir_decoder__Syms, scope) + offsetof(scopeType, member))

VL_CONSTINIT_CXX20 extern const VlRtmdHierRow Vtb_pos_dir_decoder__RtmdHierTable__chunk__0[] = {
    /*0*/ VlRtmdHierRow::Push{"$root", VlRtmdHierRow::Push::Kind::ROOT, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*1*/ VlRtmdHierRow::Instance{"tb_pos_dir_decoder"},
    /*2*/ VlRtmdHierRow::Push{"tb_pos_dir_decoder", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*3*/ VlRtmdHierRow::Var{"W", 0, 0, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*4*/ VlRtmdHierRow::Var{"W_WRAP", 0, 0, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*5*/ VlRtmdHierRow::Var{"clk", 1, 1, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*6*/ VlRtmdHierRow::Var{"rst_n", 1, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*7*/ VlRtmdHierRow::Var{"enable", 1, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__enable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*8*/ VlRtmdHierRow::Var{"reset_pos", 1, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__reset_pos), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*9*/ VlRtmdHierRow::Var{"chan_a", 1, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__chan_a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*10*/ VlRtmdHierRow::Var{"chan_b", 1, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__chan_b), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*11*/ VlRtmdHierRow::Var{"count", 2, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut__DOT__count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*12*/ VlRtmdHierRow::Var{"cw_dir", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut__DOT__cw_dir), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*13*/ VlRtmdHierRow::Var{"step_err", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut__DOT__step_err), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*14*/ VlRtmdHierRow::Var{"w_count", 3, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut_wrap__DOT__count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*15*/ VlRtmdHierRow::Var{"w_cw_dir", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*16*/ VlRtmdHierRow::Var{"w_step_err", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*17*/ VlRtmdHierRow::Var{"checks", 4, 4, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__checks), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*18*/ VlRtmdHierRow::Var{"errors", 4, 5, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__errors), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*19*/ VlRtmdHierRow::Var{"sva_fails", 4, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__sva_fails), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*20*/ VlRtmdHierRow::Var{"sb_en", 5, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__sb_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*21*/ VlRtmdHierRow::Instance{"dut"},
    /*22*/ VlRtmdHierRow::Push{"pos_dir_decoder", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*23*/ VlRtmdHierRow::Var{"WIDTH", 8, 0, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*24*/ VlRtmdHierRow::Var{"clk", 9, 1, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*25*/ VlRtmdHierRow::Var{"rst_n", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*26*/ VlRtmdHierRow::Var{"enable", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__enable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*27*/ VlRtmdHierRow::Var{"reset_pos", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__reset_pos), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*28*/ VlRtmdHierRow::Var{"chan_a", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__chan_a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*29*/ VlRtmdHierRow::Var{"chan_b", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__chan_b), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*30*/ VlRtmdHierRow::Var{"count", 10, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut__DOT__count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*31*/ VlRtmdHierRow::Var{"cw_dir", 11, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut__DOT__cw_dir), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*32*/ VlRtmdHierRow::Var{"step_err", 11, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut__DOT__step_err), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*33*/ VlRtmdHierRow::Var{"pins", 6, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut__DOT__pins), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*34*/ VlRtmdHierRow::Var{"prev_pins", 6, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut__DOT__prev_pins), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*35*/ VlRtmdHierRow::Pop{}, // pop #22
    /*36*/ VlRtmdHierRow::Instance{"dut_wrap"},
    /*37*/ VlRtmdHierRow::Push{"pos_dir_decoder", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*38*/ VlRtmdHierRow::Var{"WIDTH", 8, 0, 2, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*39*/ VlRtmdHierRow::Var{"clk", 9, 1, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*40*/ VlRtmdHierRow::Var{"rst_n", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*41*/ VlRtmdHierRow::Var{"enable", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__enable), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*42*/ VlRtmdHierRow::Var{"reset_pos", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__reset_pos), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*43*/ VlRtmdHierRow::Var{"chan_a", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__chan_a), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*44*/ VlRtmdHierRow::Var{"chan_b", 9, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__chan_b), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*45*/ VlRtmdHierRow::Var{"count", 12, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut_wrap__DOT__count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*46*/ VlRtmdHierRow::Var{"cw_dir", 11, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*47*/ VlRtmdHierRow::Var{"step_err", 11, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*48*/ VlRtmdHierRow::Var{"pins", 6, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*49*/ VlRtmdHierRow::Var{"prev_pins", 6, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*50*/ VlRtmdHierRow::Pop{}, // pop #37
    /*51*/ VlRtmdHierRow::Var{"m_pins", 6, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__m_pins), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*52*/ VlRtmdHierRow::Var{"m_prev_pins", 6, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__m_prev_pins), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*53*/ VlRtmdHierRow::Var{"m_count", 2, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__m_count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*54*/ VlRtmdHierRow::Var{"m_w_count", 3, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__m_w_count), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*55*/ VlRtmdHierRow::Var{"m_cw_dir", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__m_cw_dir), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*56*/ VlRtmdHierRow::Var{"m_step_err", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__m_step_err), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*57*/ VlRtmdHierRow::Var{"rst_n_q", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__rst_n_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*58*/ VlRtmdHierRow::Var{"reset_pos_q", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__reset_pos_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*59*/ VlRtmdHierRow::Var{"count_q", 2, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__count_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*60*/ VlRtmdHierRow::Var{"w_count_q", 3, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__w_count_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*61*/ VlRtmdHierRow::Var{"step_err_q", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__step_err_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*62*/ VlRtmdHierRow::Push{"sva_fail", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*63*/ VlRtmdHierRow::Pop{}, // pop #62
    /*64*/ VlRtmdHierRow::Var{"enable_q", 1, 3, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__enable_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*65*/ VlRtmdHierRow::Var{"QUAD_SEQ", 7, 0, 3, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*66*/ VlRtmdHierRow::Var{"q_idx", 4, 2, VL_RTMD_OFFSETOF(Vtb_pos_dir_decoder___024root, vlInst.TOP, tb_pos_dir_decoder__DOT__q_idx), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*67*/ VlRtmdHierRow::Push{"drive_cycle", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*68*/ VlRtmdHierRow::Pop{}, // pop #67
    /*69*/ VlRtmdHierRow::Push{"step_cw", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*70*/ VlRtmdHierRow::Pop{}, // pop #69
    /*71*/ VlRtmdHierRow::Push{"step_ccw", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*72*/ VlRtmdHierRow::Pop{}, // pop #71
    /*73*/ VlRtmdHierRow::Push{"flush_pipeline", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*74*/ VlRtmdHierRow::Pop{}, // pop #73
    /*75*/ VlRtmdHierRow::Push{"expect_state", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*76*/ VlRtmdHierRow::Pop{}, // pop #75
    /*77*/ VlRtmdHierRow::Push{"unnamedblk1", VlRtmdHierRow::Push::Kind::BEGIN, 0}, // push
    /*78*/ VlRtmdHierRow::Pop{}, // pop #77
    /*79*/ VlRtmdHierRow::Pop{}, // pop #2
    /*80*/ VlRtmdHierRow::Instance{"$unit"},
    /*81*/ VlRtmdHierRow::Push{"$unit", VlRtmdHierRow::Push::Kind::PACKAGE, 0}, // push
    /*82*/ VlRtmdHierRow::Pop{}, // pop #81
    /*83*/ VlRtmdHierRow::Pop{}, // pop #0
};

#undef VL_RTMD_OFFSETOF

#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
