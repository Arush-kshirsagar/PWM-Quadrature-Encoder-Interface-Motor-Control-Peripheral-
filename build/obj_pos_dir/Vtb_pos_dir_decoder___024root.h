// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_pos_dir_decoder.h for the primary calling header

#ifndef VERILATED_VTB_POS_DIR_DECODER___024ROOT_H_
#define VERILATED_VTB_POS_DIR_DECODER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_covergroup.h"
#include "verilated_timing.h"


class Vtb_pos_dir_decoder__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_pos_dir_decoder___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__clk;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__rst_n;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__enable;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__reset_pos;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__chan_a;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__chan_b;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__sb_en;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__m_pins;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__m_prev_pins;
        ::CData/*3:0*/ tb_pos_dir_decoder__DOT__m_w_count;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__m_cw_dir;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__m_step_err;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__rst_n_q;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__reset_pos_q;
        ::CData/*3:0*/ tb_pos_dir_decoder__DOT__w_count_q;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__step_err_q;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__enable_q;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__clk;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__rst_n;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__enable;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__reset_pos;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__chan_a;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__chan_b;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__cw_dir;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__step_err;
        ::CData/*3:0*/ tb_pos_dir_decoder__DOT____Vtogcov__w_count;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__w_cw_dir;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__w_step_err;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__sb_en;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT____Vtogcov__m_pins;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT____Vtogcov__m_prev_pins;
        ::CData/*3:0*/ tb_pos_dir_decoder__DOT____Vtogcov__m_w_count;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__m_cw_dir;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__m_step_err;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__rst_n_q;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__reset_pos_q;
        ::CData/*3:0*/ tb_pos_dir_decoder__DOT____Vtogcov__w_count_q;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__step_err_q;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT____Vtogcov__enable_q;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__next_en;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__next_rpos;
        ::CData/*3:0*/ tb_pos_dir_decoder__DOT__dut_wrap__DOT__count;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__dut_wrap__DOT__cw_dir;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__dut_wrap__DOT__step_err;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__dut_wrap__DOT__pins;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__dut_wrap__DOT__prev_pins;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__pins;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__dut_wrap__DOT____Vtogcov__prev_pins;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__dut__DOT__cw_dir;
        ::CData/*0:0*/ tb_pos_dir_decoder__DOT__dut__DOT__step_err;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__dut__DOT__pins;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__dut__DOT__prev_pins;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__pins;
        ::CData/*1:0*/ tb_pos_dir_decoder__DOT__dut__DOT____Vtogcov__prev_pins;
        ::CData/*0:0*/ __Vsampled_tb_pos_dir_decoder__DOT__sb_en_0;
        ::CData/*0:0*/ __Vsampled_tb_pos_dir_decoder__DOT__rst_n_q_1;
        ::CData/*0:0*/ __Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__cw_dir_3;
        ::CData/*0:0*/ __Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__step_err_4;
        ::CData/*0:0*/ __Vsampled_tb_pos_dir_decoder__DOT__reset_pos_q_5;
        ::CData/*0:0*/ __Vsampled_tb_pos_dir_decoder__DOT__enable_q_7;
        ::CData/*0:0*/ __Vsampled_tb_pos_dir_decoder__DOT__step_err_q_8;
        ::CData/*3:0*/ __Vsampled_tb_pos_dir_decoder__DOT__w_count_q_9;
        ::CData/*3:0*/ __Vsampled_tb_pos_dir_decoder__DOT__dut_wrap__DOT__count_10;
        ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_pos_dir_decoder__DOT__clk__0;
    };
    struct {
        ::SData/*15:0*/ tb_pos_dir_decoder__DOT__m_count;
        ::SData/*15:0*/ tb_pos_dir_decoder__DOT__count_q;
        ::SData/*15:0*/ tb_pos_dir_decoder__DOT____Vtogcov__count;
        ::SData/*15:0*/ tb_pos_dir_decoder__DOT____Vtogcov__m_count;
        ::SData/*15:0*/ tb_pos_dir_decoder__DOT____Vtogcov__count_q;
        ::SData/*15:0*/ tb_pos_dir_decoder__DOT__dut__DOT__count;
        ::SData/*15:0*/ __Vsampled_tb_pos_dir_decoder__DOT__dut__DOT__count_2;
        ::SData/*15:0*/ __Vsampled_tb_pos_dir_decoder__DOT__count_q_6;
        ::IData/*31:0*/ tb_pos_dir_decoder__DOT____VlemExpr_2;
        ::IData/*31:0*/ tb_pos_dir_decoder__DOT____VlemExpr_1;
        ::IData/*31:0*/ tb_pos_dir_decoder__DOT____VlemExpr_0;
        ::IData/*31:0*/ tb_pos_dir_decoder__DOT__checks;
        ::IData/*31:0*/ tb_pos_dir_decoder__DOT__errors;
        ::IData/*31:0*/ tb_pos_dir_decoder__DOT__sva_fails;
        ::IData/*31:0*/ tb_pos_dir_decoder__DOT__q_idx;
        ::IData/*31:0*/ tb_pos_dir_decoder__DOT__unnamedblk1_4__DOT__unnamedblk1__DOT__action;
        ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
        ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
        ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
        ::VlUnpacked<::CData/*0:0*/, 7> __Vactivity;
    };

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_6;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_21;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_36;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_51;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_66;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_90;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_100;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_107;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_117;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_124;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_134;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_153;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_172;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_193;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_203;
            ::std::string __Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_210;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_hae53f8ad__0;
            ::VlTriggerScheduler __VtrigSched_hae530344__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_pos_dir_decoder__Syms* vlSymsp;
    const char* vlNamep;
    uint32_t __Vcoverage[308]{};

    // CONSTRUCTORS
    Vtb_pos_dir_decoder___024root(Vtb_pos_dir_decoder__Syms* symsp, const char* namep);
    ~Vtb_pos_dir_decoder___024root();
    VL_UNCOPYABLE(Vtb_pos_dir_decoder___024root);
    VL_UNMOVABLE(Vtb_pos_dir_decoder___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp,
        const char* fsmVarp, const char* fsmFromp, const char* fsmTop, const char* fsmTagp);
    void __vlCoverToggleInsert(int begin, int end, bool ranged, uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp);
};


#endif  // guard
