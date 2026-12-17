// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_reg_bank.h for the primary calling header

#ifndef VERILATED_VTB_REG_BANK___024ROOT_H_
#define VERILATED_VTB_REG_BANK___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_covergroup.h"
#include "verilated_timing.h"


class Vtb_reg_bank__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_reg_bank___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tb_reg_bank__DOT__clk;
    ::CData/*0:0*/ tb_reg_bank__DOT__rst_n;
    ::CData/*0:0*/ tb_reg_bank__DOT__psel;
    ::CData/*0:0*/ tb_reg_bank__DOT__penable;
    ::CData/*0:0*/ tb_reg_bank__DOT__pwrite;
    ::CData/*5:0*/ tb_reg_bank__DOT__paddr;
    ::CData/*0:0*/ tb_reg_bank__DOT__qei_direction;
    ::CData/*0:0*/ tb_reg_bank__DOT__qei_error;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__clk;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__rst_n;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__psel;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__penable;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__pwrite;
    ::CData/*5:0*/ tb_reg_bank__DOT____Vtogcov__paddr;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__pready;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__qei_direction;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__qei_error;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__pwm_en;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__qei_en;
    ::CData/*0:0*/ tb_reg_bank__DOT____Vtogcov__pos_clear;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT__pwm_en;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT__qei_en;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT__pos_clear;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT__error_flag;
    ::CData/*1:0*/ tb_reg_bank__DOT__dut__DOT__ctrl_reg;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT__wr_en;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT__rd_en;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT____Vtogcov__error_flag;
    ::CData/*1:0*/ tb_reg_bank__DOT__dut__DOT____Vtogcov__ctrl_reg;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT____Vtogcov__wr_en;
    ::CData/*0:0*/ tb_reg_bank__DOT__dut__DOT____Vtogcov__rd_en;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_reg_bank__DOT__clk__0;
    ::SData/*15:0*/ tb_reg_bank__DOT__pwdata;
    ::SData/*15:0*/ tb_reg_bank__DOT__qei_position;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__pwdata;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__prdata;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__qei_position;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__period;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__deadtime;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__debounce;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__duty__BRA__0__KET__;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__duty__BRA__1__KET__;
    ::SData/*15:0*/ tb_reg_bank__DOT____Vtogcov__duty__BRA__2__KET__;
    ::SData/*15:0*/ tb_reg_bank__DOT__unnamedblk1__DOT__d;
    ::SData/*15:0*/ tb_reg_bank__DOT__dut__DOT__prdata;
    ::SData/*15:0*/ tb_reg_bank__DOT__dut__DOT__PWM_PERIOD;
    ::SData/*15:0*/ tb_reg_bank__DOT__dut__DOT__PWM_DEADTIME;
    ::SData/*15:0*/ tb_reg_bank__DOT__dut__DOT__QEI_DEBOUNCE;
    ::SData/*15:0*/ tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__0__KET__;
    ::SData/*15:0*/ tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__1__KET__;
    ::SData/*15:0*/ tb_reg_bank__DOT__dut__DOT__PWM_DUTY__BRA__2__KET__;
    ::IData/*31:0*/ tb_reg_bank__DOT__errors;
    ::IData/*31:0*/ tb_reg_bank__DOT__checks;
    ::IData/*31:0*/ tb_reg_bank__DOT__clr_cycles;
    ::IData/*31:0*/ tb_reg_bank__DOT__unnamedblk1__DOT__a;
    ::VlUnpacked<::SData/*15:0*/, 6> tb_reg_bank__DOT__unnamedblk1__DOT__model;
    ::VlUnpacked<::SData/*15:0*/, 3> tb_reg_bank__DOT__dut__DOT__PWM_DUTY;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;
    ::VlUnpacked<::CData/*0:0*/, 8> __Vactivity;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_0;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_3;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_6;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_12;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_15;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_18;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_21;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_24;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_27;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_30;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_33;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_39;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_45;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_51;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_54;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_57;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_60;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_63;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_69;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_72;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_75;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_78;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_81;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_84;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_90;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_93;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_99;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_102;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_108;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_111;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_117;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_120;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_123;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_126;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_129;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_132;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_135;
            ::std::string __Vtask_tb_reg_bank__DOT__apb_read_check__name_138;
            ::std::string __Vtask_tb_reg_bank__DOT__check__name_141;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h38bd04e7__0;
            ::VlTriggerScheduler __VtrigSched_h38bd0222__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_reg_bank__Syms* vlSymsp;
    const char* vlNamep;
    uint32_t __Vcoverage[452]{};

    // CONSTRUCTORS
    Vtb_reg_bank___024root(Vtb_reg_bank__Syms* symsp, const char* namep);
    ~Vtb_reg_bank___024root();
    VL_UNCOPYABLE(Vtb_reg_bank___024root);
    VL_UNMOVABLE(Vtb_reg_bank___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp,
        const char* fsmVarp, const char* fsmFromp, const char* fsmTop, const char* fsmTagp);
    void __vlCoverToggleInsert(int begin, int end, bool ranged, uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp);
};


#endif  // guard
