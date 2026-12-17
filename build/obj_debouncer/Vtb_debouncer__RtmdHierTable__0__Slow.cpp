// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: RTMD hierarchy table

#include "Vtb_debouncer__pch.h"
#include "verilated_rtmd.h"

#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif

#define VL_RTMD_OFFSETOF(scopeType, scope, member) \
    (offsetof(Vtb_debouncer__Syms, scope) + offsetof(scopeType, member))

VL_CONSTINIT_CXX20 extern const VlRtmdHierRow Vtb_debouncer__RtmdHierTable__chunk__0[] = {
    /*0*/ VlRtmdHierRow::Push{"$root", VlRtmdHierRow::Push::Kind::ROOT, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*1*/ VlRtmdHierRow::Instance{"tb_debouncer"},
    /*2*/ VlRtmdHierRow::Push{"tb_debouncer", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*3*/ VlRtmdHierRow::Var{"clk", 0, 0, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*4*/ VlRtmdHierRow::Var{"rst_n", 0, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*5*/ VlRtmdHierRow::Var{"debounce_width", 1, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__debounce_width), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*6*/ VlRtmdHierRow::Var{"enc_a_raw", 0, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__enc_a_raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*7*/ VlRtmdHierRow::Var{"enc_b_raw", 0, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__enc_b_raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*8*/ VlRtmdHierRow::Var{"enc_a_clean", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__enc_a_clean), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*9*/ VlRtmdHierRow::Var{"enc_b_clean", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__enc_b_clean), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*10*/ VlRtmdHierRow::Var{"checks", 2, 3, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__checks), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*11*/ VlRtmdHierRow::Var{"errors", 2, 4, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__errors), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*12*/ VlRtmdHierRow::Var{"sva_fails", 2, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__sva_fails), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*13*/ VlRtmdHierRow::Var{"sb_en", 3, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__sb_en), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*14*/ VlRtmdHierRow::Instance{"dut"},
    /*15*/ VlRtmdHierRow::Push{"debouncer", VlRtmdHierRow::Push::Kind::MODULE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*16*/ VlRtmdHierRow::Var{"W", 4, 5, 1, VlRtmdHierRow::VarFlags::IS_GLOBAL | VlRtmdHierRow::VarFlags::IS_TRACED},
    /*17*/ VlRtmdHierRow::Var{"clk", 5, 0, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__clk), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*18*/ VlRtmdHierRow::Var{"rst_n", 5, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__rst_n), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*19*/ VlRtmdHierRow::Var{"debounce_width", 6, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__debounce_width), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*20*/ VlRtmdHierRow::Var{"enc_a_raw", 5, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__enc_a_raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*21*/ VlRtmdHierRow::Var{"enc_b_raw", 5, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__enc_b_raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*22*/ VlRtmdHierRow::Var{"enc_a_clean", 7, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__enc_a_clean), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*23*/ VlRtmdHierRow::Var{"enc_b_clean", 7, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__enc_b_clean), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*24*/ VlRtmdHierRow::Var{"raw", 8, 6, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__raw), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*25*/ VlRtmdHierRow::Var{"clean", 8, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__clean), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*26*/ VlRtmdHierRow::Var{"ff1", 8, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__ff1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*27*/ VlRtmdHierRow::Var{"ff2", 8, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__ff2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*28*/ VlRtmdHierRow::Var{"cnt", 9, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__cnt), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*29*/ VlRtmdHierRow::Var{"i", 10, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*30*/ VlRtmdHierRow::Push{"g_ch[0]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*31*/ VlRtmdHierRow::Var{"i", 11, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*32*/ VlRtmdHierRow::Var{"cnt_next", 12, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__cnt_next), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*33*/ VlRtmdHierRow::Pop{}, // pop #30
    /*34*/ VlRtmdHierRow::Push{"g_ch[1]", VlRtmdHierRow::Push::Kind::GENERATE, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*35*/ VlRtmdHierRow::Var{"i", 11, VlRtmd::NOIDX, VlRtmd::NOADDR, 0},
    /*36*/ VlRtmdHierRow::Var{"cnt_next", 12, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__cnt_next), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*37*/ VlRtmdHierRow::Pop{}, // pop #34
    /*38*/ VlRtmdHierRow::Pop{}, // pop #15
    /*39*/ VlRtmdHierRow::Var{"m_a_ff1", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__m_a_ff1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*40*/ VlRtmdHierRow::Var{"m_a_ff2", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__m_a_ff2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*41*/ VlRtmdHierRow::Var{"m_b_ff1", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__m_b_ff1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*42*/ VlRtmdHierRow::Var{"m_b_ff2", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__m_b_ff2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*43*/ VlRtmdHierRow::Var{"m_a_cnt", 1, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__m_a_cnt), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*44*/ VlRtmdHierRow::Var{"m_b_cnt", 1, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__m_b_cnt), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*45*/ VlRtmdHierRow::Var{"m_a_clean", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__m_a_clean), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*46*/ VlRtmdHierRow::Var{"m_b_clean", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__m_b_clean), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*47*/ VlRtmdHierRow::Var{"rst_n_q", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__rst_n_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*48*/ VlRtmdHierRow::Var{"a_clean_q", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__a_clean_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*49*/ VlRtmdHierRow::Var{"b_clean_q", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__b_clean_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*50*/ VlRtmdHierRow::Var{"tb_a_ff1", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__tb_a_ff1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*51*/ VlRtmdHierRow::Var{"tb_a_ff2", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__tb_a_ff2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*52*/ VlRtmdHierRow::Var{"tb_a_ff2_q", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__tb_a_ff2_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*53*/ VlRtmdHierRow::Var{"tb_b_ff1", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__tb_b_ff1), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*54*/ VlRtmdHierRow::Var{"tb_b_ff2", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__tb_b_ff2), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*55*/ VlRtmdHierRow::Var{"tb_b_ff2_q", 0, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__tb_b_ff2_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*56*/ VlRtmdHierRow::Var{"dw_q", 1, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dw_q), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*57*/ VlRtmdHierRow::Var{"a_steady_len", 2, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__a_steady_len), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*58*/ VlRtmdHierRow::Var{"b_steady_len", 2, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__b_steady_len), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*59*/ VlRtmdHierRow::Var{"dw_stable_len", 2, 2, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__dw_stable_len), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*60*/ VlRtmdHierRow::Push{"eff_dw", VlRtmdHierRow::Push::Kind::FUNCTION, 0}, // push
    /*61*/ VlRtmdHierRow::Pop{}, // pop #60
    /*62*/ VlRtmdHierRow::Push{"sva_fail", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*63*/ VlRtmdHierRow::Pop{}, // pop #62
    /*64*/ VlRtmdHierRow::Push{"tick", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*65*/ VlRtmdHierRow::Pop{}, // pop #64
    /*66*/ VlRtmdHierRow::Push{"set_raw", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*67*/ VlRtmdHierRow::Pop{}, // pop #66
    /*68*/ VlRtmdHierRow::Push{"pulse_a", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*69*/ VlRtmdHierRow::Pop{}, // pop #68
    /*70*/ VlRtmdHierRow::Push{"pulse_b", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*71*/ VlRtmdHierRow::Pop{}, // pop #70
    /*72*/ VlRtmdHierRow::Push{"check_clean", VlRtmdHierRow::Push::Kind::TASK, 0}, // push
    /*73*/ VlRtmdHierRow::Pop{}, // pop #72
    /*74*/ VlRtmdHierRow::Push{"unnamedblk1", VlRtmdHierRow::Push::Kind::BEGIN, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*75*/ VlRtmdHierRow::Push{"unnamedblk2", VlRtmdHierRow::Push::Kind::BEGIN, VlRtmdHierRow::HierFlags::HAS_VARS | VlRtmdHierRow::HierFlags::HAS_TRACED_VARS}, // push
    /*76*/ VlRtmdHierRow::Var{"w_idx", 2, 1, VL_RTMD_OFFSETOF(Vtb_debouncer___024root, vlInst.TOP, tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT__unnamedblk2__DOT__w_idx), VlRtmdHierRow::VarFlags::IS_TRACED},
    /*77*/ VlRtmdHierRow::Pop{}, // pop #75
    /*78*/ VlRtmdHierRow::Pop{}, // pop #74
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
