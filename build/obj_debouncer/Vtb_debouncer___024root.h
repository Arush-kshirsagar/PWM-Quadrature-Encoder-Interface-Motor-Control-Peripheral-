// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_debouncer.h for the primary calling header

#ifndef VERILATED_VTB_DEBOUNCER___024ROOT_H_
#define VERILATED_VTB_DEBOUNCER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_covergroup.h"
#include "verilated_timing.h"


class Vtb_debouncer__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_debouncer___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ tb_debouncer__DOT____VlemLogOr_5;
        ::CData/*0:0*/ tb_debouncer__DOT____VlemLogOr_2;
        ::CData/*0:0*/ tb_debouncer__DOT__clk;
        ::CData/*0:0*/ tb_debouncer__DOT__rst_n;
        ::CData/*0:0*/ tb_debouncer__DOT__enc_a_raw;
        ::CData/*0:0*/ tb_debouncer__DOT__enc_b_raw;
        ::CData/*0:0*/ tb_debouncer__DOT__sb_en;
        ::CData/*0:0*/ tb_debouncer__DOT__m_a_ff1;
        ::CData/*0:0*/ tb_debouncer__DOT__m_a_ff2;
        ::CData/*0:0*/ tb_debouncer__DOT__m_b_ff1;
        ::CData/*0:0*/ tb_debouncer__DOT__m_b_ff2;
        ::CData/*0:0*/ tb_debouncer__DOT__m_a_clean;
        ::CData/*0:0*/ tb_debouncer__DOT__m_b_clean;
        ::CData/*0:0*/ tb_debouncer__DOT__rst_n_q;
        ::CData/*0:0*/ tb_debouncer__DOT__a_clean_q;
        ::CData/*0:0*/ tb_debouncer__DOT__b_clean_q;
        ::CData/*0:0*/ tb_debouncer__DOT__tb_a_ff1;
        ::CData/*0:0*/ tb_debouncer__DOT__tb_a_ff2;
        ::CData/*0:0*/ tb_debouncer__DOT__tb_a_ff2_q;
        ::CData/*0:0*/ tb_debouncer__DOT__tb_b_ff1;
        ::CData/*0:0*/ tb_debouncer__DOT__tb_b_ff2;
        ::CData/*0:0*/ tb_debouncer__DOT__tb_b_ff2_q;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__clk;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__rst_n;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__enc_a_raw;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__enc_b_raw;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__enc_a_clean;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__enc_b_clean;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__sb_en;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__m_a_ff1;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__m_a_ff2;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__m_b_ff1;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__m_b_ff2;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__m_a_clean;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__m_b_clean;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__rst_n_q;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__a_clean_q;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__b_clean_q;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__tb_a_ff1;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__tb_a_ff2;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__tb_a_ff2_q;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__tb_b_ff1;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__tb_b_ff2;
        ::CData/*0:0*/ tb_debouncer__DOT____Vtogcov__tb_b_ff2_q;
        ::CData/*0:0*/ tb_debouncer__DOT__dut__DOT__enc_a_clean;
        ::CData/*0:0*/ tb_debouncer__DOT__dut__DOT__enc_b_clean;
        ::CData/*1:0*/ tb_debouncer__DOT__dut__DOT__raw;
        ::CData/*1:0*/ tb_debouncer__DOT__dut__DOT__clean;
        ::CData/*1:0*/ tb_debouncer__DOT__dut__DOT__ff1;
        ::CData/*1:0*/ tb_debouncer__DOT__dut__DOT__ff2;
        ::CData/*1:0*/ tb_debouncer__DOT__dut__DOT____Vtogcov__raw;
        ::CData/*1:0*/ tb_debouncer__DOT__dut__DOT____Vtogcov__clean;
        ::CData/*1:0*/ tb_debouncer__DOT__dut__DOT____Vtogcov__ff1;
        ::CData/*1:0*/ tb_debouncer__DOT__dut__DOT____Vtogcov__ff2;
        ::CData/*0:0*/ __Vsampled_tb_debouncer__DOT__sb_en_0;
        ::CData/*0:0*/ __Vsampled_tb_debouncer__DOT__rst_n_q_1;
        ::CData/*1:0*/ __Vsampled_tb_debouncer__DOT__dut__DOT__clean_2;
        ::CData/*0:0*/ __Vsampled_tb_debouncer__DOT__a_clean_q_3;
        ::CData/*0:0*/ __Vsampled_tb_debouncer__DOT__tb_a_ff2_q_4;
        ::CData/*0:0*/ __Vsampled_tb_debouncer__DOT__b_clean_q_8;
        ::CData/*0:0*/ __Vsampled_tb_debouncer__DOT__tb_b_ff2_q_9;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_debouncer__DOT__clk__0;
        ::SData/*15:0*/ tb_debouncer__DOT__debounce_width;
        ::SData/*15:0*/ tb_debouncer__DOT__m_a_cnt;
    };
    struct {
        ::SData/*15:0*/ tb_debouncer__DOT__m_b_cnt;
        ::SData/*15:0*/ tb_debouncer__DOT__dw_q;
        ::SData/*15:0*/ tb_debouncer__DOT____Vtogcov__debounce_width;
        ::SData/*15:0*/ tb_debouncer__DOT____Vtogcov__m_a_cnt;
        ::SData/*15:0*/ tb_debouncer__DOT____Vtogcov__m_b_cnt;
        ::SData/*15:0*/ tb_debouncer__DOT____Vtogcov__dw_q;
        ::SData/*15:0*/ tb_debouncer__DOT__dut__DOT__cnt__BRA__0__KET__;
        ::SData/*15:0*/ tb_debouncer__DOT__dut__DOT__cnt__BRA__1__KET__;
        ::IData/*31:0*/ tb_debouncer__DOT__dut__DOT__cnt;
        ::SData/*15:0*/ tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__0__KET__;
        ::SData/*15:0*/ tb_debouncer__DOT__dut__DOT____Vtogcov__cnt__BRA__1__KET__;
        ::SData/*15:0*/ __Vsampled_tb_debouncer__DOT__dw_q_5;
        ::SData/*15:0*/ __Vsampled_tb_debouncer__DOT__debounce_width_11;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemExpr_12;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemExpr_11;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemExpr_10;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemExpr_9;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemExpr_8;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemExpr_7;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemExpr_6;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemCall_4__eff_dw;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemCall_3__eff_dw;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemCall_1__eff_dw;
        ::IData/*31:0*/ tb_debouncer__DOT____VlemCall_0__eff_dw;
        ::IData/*31:0*/ tb_debouncer__DOT__checks;
        ::IData/*31:0*/ tb_debouncer__DOT__errors;
        ::IData/*31:0*/ tb_debouncer__DOT__sva_fails;
        ::IData/*31:0*/ tb_debouncer__DOT__a_steady_len;
        ::IData/*31:0*/ tb_debouncer__DOT__b_steady_len;
        ::IData/*31:0*/ tb_debouncer__DOT__dw_stable_len;
        ::IData/*31:0*/ tb_debouncer__DOT__unnamedblk1__DOT__unnamedblk1_2__DOT__unnamedblk2__DOT__w_idx;
        ::IData/*16:0*/ tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__0__KET__cnt_next;
        ::IData/*16:0*/ tb_debouncer__DOT__dut__DOT____Vtogcov__g_ch__BRA__1__KET__cnt_next;
        ::IData/*16:0*/ tb_debouncer__DOT__dut__DOT__g_ch__BRA__0__KET____DOT__cnt_next;
        ::IData/*16:0*/ tb_debouncer__DOT__dut__DOT__g_ch__BRA__1__KET____DOT__cnt_next;
        ::IData/*31:0*/ __Vsampled_tb_debouncer__DOT__dw_stable_len_6;
        ::IData/*31:0*/ __Vsampled_tb_debouncer__DOT__a_steady_len_7;
        ::IData/*31:0*/ __Vsampled_tb_debouncer__DOT__b_steady_len_10;
        ::VlUnpacked<::IData/*31:0*/, 7> tb_debouncer__DOT__unnamedblk1__DOT__widths;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 9> __Vactivity;
    };

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_7;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_21;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_28;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_42;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_49;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_63;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_70;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_84;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_91;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_110;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_117;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_132;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_139;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_146;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_160;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_167;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_176;
            ::std::string __Vtask_tb_debouncer__DOT__check_clean__tag_187;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_hfc213a9d__0;
            ::VlTriggerScheduler __VtrigSched_hfc213d74__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_debouncer__Syms* vlSymsp;
    const char* vlNamep;
    uint32_t __Vcoverage[465]{};

    // CONSTRUCTORS
    Vtb_debouncer___024root(Vtb_debouncer__Syms* symsp, const char* namep);
    ~Vtb_debouncer___024root();
    VL_UNCOPYABLE(Vtb_debouncer___024root);
    VL_UNMOVABLE(Vtb_debouncer___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp,
        const char* fsmVarp, const char* fsmFromp, const char* fsmTop, const char* fsmTagp);
    void __vlCoverToggleInsert(int begin, int end, bool ranged, uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp);
};


#endif  // guard
