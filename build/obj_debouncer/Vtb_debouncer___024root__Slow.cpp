// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_debouncer.h for the primary calling header

#include "Vtb_debouncer__pch.h"

void Vtb_debouncer___024root___ctor_var_reset(Vtb_debouncer___024root* vlSelf);

void Vtb_debouncer___024root__ctor(Vtb_debouncer___024root* vlSelf, Vtb_debouncer__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_7);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_21);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_28);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_42);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_49);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_63);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_70);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_84);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_91);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_110);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_117);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_132);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_139);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_146);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_160);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_167);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_176);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_187);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hfc213a9d__0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hfc213d74__0);
    // Reset structure values
    Vtb_debouncer___024root___ctor_var_reset(vlSelf);
}

Vtb_debouncer___024root::Vtb_debouncer___024root(Vtb_debouncer__Syms* symsp, const char* namep) {
    Vtb_debouncer___024root__ctor(this, symsp, namep);
}

void Vtb_debouncer___024root__dtor(Vtb_debouncer___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hfc213d74__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hfc213a9d__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_187);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_176);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_167);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_160);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_146);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_139);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_132);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_117);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_110);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_91);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_84);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_70);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_63);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_49);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_42);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_28);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_21);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_debouncer__DOT__check_clean__tag_7);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_debouncer___024root::~Vtb_debouncer___024root() {
    Vtb_debouncer___024root__dtor(this);
}

void Vtb_debouncer___024root___configure_coverage(Vtb_debouncer___024root* vlSelf, bool first);

void Vtb_debouncer___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
    Vtb_debouncer___024root___configure_coverage(this, first);
}

// Coverage
void Vtb_debouncer___024root::__vlCoverInsert(uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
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
void Vtb_debouncer___024root::__vlCoverToggleInsert(int begin, int end, bool ranged, uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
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
