// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_pos_dir_decoder.h for the primary calling header

#include "Vtb_pos_dir_decoder__pch.h"

void Vtb_pos_dir_decoder___024root___ctor_var_reset(Vtb_pos_dir_decoder___024root* vlSelf);

void Vtb_pos_dir_decoder___024root__ctor(Vtb_pos_dir_decoder___024root* vlSelf, Vtb_pos_dir_decoder__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_6);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_21);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_36);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_51);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_66);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_90);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_100);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_107);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_117);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_124);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_134);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_153);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_172);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_193);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_203);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_210);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hae53f8ad__0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hae530344__0);
    // Reset structure values
    Vtb_pos_dir_decoder___024root___ctor_var_reset(vlSelf);
}

Vtb_pos_dir_decoder___024root::Vtb_pos_dir_decoder___024root(Vtb_pos_dir_decoder__Syms* symsp, const char* namep) {
    Vtb_pos_dir_decoder___024root__ctor(this, symsp, namep);
}

void Vtb_pos_dir_decoder___024root__dtor(Vtb_pos_dir_decoder___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hae530344__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_hae53f8ad__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_210);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_203);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_193);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_172);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_153);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_134);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_124);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_117);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_107);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_100);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_90);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_66);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_51);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_36);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_21);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_pos_dir_decoder__DOT__expect_state__tag_6);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_pos_dir_decoder___024root::~Vtb_pos_dir_decoder___024root() {
    Vtb_pos_dir_decoder___024root__dtor(this);
}

void Vtb_pos_dir_decoder___024root___configure_coverage(Vtb_pos_dir_decoder___024root* vlSelf, bool first);

void Vtb_pos_dir_decoder___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
    Vtb_pos_dir_decoder___024root___configure_coverage(this, first);
}

// Coverage
void Vtb_pos_dir_decoder___024root::__vlCoverInsert(uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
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
void Vtb_pos_dir_decoder___024root::__vlCoverToggleInsert(int begin, int end, bool ranged, uint32_t* countp, bool enable, bool localCounter, const char* filenamep, int lineno, int column,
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
