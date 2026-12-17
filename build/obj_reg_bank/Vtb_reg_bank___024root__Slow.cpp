// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_reg_bank.h for the primary calling header

#include "Vtb_reg_bank__pch.h"

void Vtb_reg_bank___024root___ctor_var_reset(Vtb_reg_bank___024root* vlSelf);

void Vtb_reg_bank___024root__ctor(Vtb_reg_bank___024root* vlSelf, Vtb_reg_bank__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_6);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_12);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_15);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_18);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_21);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_24);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_27);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_30);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_33);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_39);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_45);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_51);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_54);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_57);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_60);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_63);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_69);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_72);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_75);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_78);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_81);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_84);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_90);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_93);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_99);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_102);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_108);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_111);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_117);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_120);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_123);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_126);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_129);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_132);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_135);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_138);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_141);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h38bd04e7__0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h38bd0222__0);
    // Reset structure values
    Vtb_reg_bank___024root___ctor_var_reset(vlSelf);
}

Vtb_reg_bank___024root::Vtb_reg_bank___024root(Vtb_reg_bank__Syms* symsp, const char* namep) {
    Vtb_reg_bank___024root__ctor(this, symsp, namep);
}

void Vtb_reg_bank___024root__dtor(Vtb_reg_bank___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h38bd0222__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h38bd04e7__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_141);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_138);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_135);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_132);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_129);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_126);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_123);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_120);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_117);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_111);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_108);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_102);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_99);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_93);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_90);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_84);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_81);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_78);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_75);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_72);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_69);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_63);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_60);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_57);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_54);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_51);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_45);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_39);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_33);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_30);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_27);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_24);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_21);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_18);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_15);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_12);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_6);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__check__name_3);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_reg_bank__DOT__apb_read_check__name_0);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_reg_bank___024root::~Vtb_reg_bank___024root() {
    Vtb_reg_bank___024root__dtor(this);
}

void Vtb_reg_bank___024root___configure_coverage(Vtb_reg_bank___024root* vlSelf, bool first);

void Vtb_reg_bank___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
    Vtb_reg_bank___024root___configure_coverage(this, first);
}

// Coverage
void Vtb_reg_bank___024root::__vlCoverInsert(uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
    const char* hierp, const char* pagep, const char* commentp, const char* linescovp,
    const char* fsmVarp, const char* fsmFromp, const char* fsmTop, const char* fsmTagp) {
    uint32_t* count32p = countp;
    static uint32_t fake_zero_count = 0;
    std::string fullhier = std::string{vlNamep} + hierp;
    if (!fullhier.empty() && fullhier[0] == '.') fullhier = fullhier.substr(1);
    if (!enable && !localCounter) count32p = &fake_zero_count;
    *count32p = 0;
    VL_COVER_INSERT(vlSymsp->_vm_contextp__->coveragep(), vlNamep, count32p,  "filename",filenamep,  "lineno",lineno,  "column",column,
        "hier",fullhier.c_str(),  "page",pagep,  "comment",commentp,  (linescovp[0] ? "linescov" : ""), linescovp,  (fsmVarp[0] ? "fsm_var" : ""), fsmVarp,  (fsmFromp[0] ? "fsm_from" : ""), fsmFromp,  (fsmTop[0] ? "fsm_to" : ""), fsmTop,  (fsmTagp[0] ? "fsm_tag" : ""), fsmTagp);
}

// Toggle Coverage
void Vtb_reg_bank___024root::__vlCoverToggleInsert(int begin, int end, bool ranged, uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
    const char* hierp, const char* pagep, const char* commentp) {
    int step = (end >= begin) ? 1 : -1;
    for (int i = begin; i != end + step; i += step) {
        for (int j = 0; j < 2; j++) {
            uint32_t* count32p = countp;
            static uint32_t fake_zero_count = 0;
            std::string fullhier = std::string{vlNamep} + hierp;
            if (!fullhier.empty() && fullhier[0] == '.') fullhier = fullhier.substr(1);
            std::string commentWithIndex = commentp;
            if (ranged) commentWithIndex += '[' + std::to_string(i) + ']';
            commentWithIndex += j ? ":0->1" : ":1->0";
            if (!enable && !localCounter) count32p = &fake_zero_count;
            *count32p = 0;
            VL_COVER_INSERT(vlSymsp->_vm_contextp__->coveragep(), vlNamep, count32p,  "filename",filenamep,  "lineno",lineno,  "column",column,
                "hier",fullhier.c_str(),  "page",pagep,  "comment",commentWithIndex.c_str(),  "", "");
            ++countp;
        }
    }
}
