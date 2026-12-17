// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_reg_bank__pch.h"
#include "verilated_rtmd.h"

extern const VlRtmdActSetRow* const Vtb_reg_bank__RtmdActSetTable[];
extern const VlRtmdDataTypeRow* const Vtb_reg_bank__RtmdDataTypeTable[];
extern const VlRtmdGlobalSymRow* const Vtb_reg_bank__RtmdGlobalTable[];
extern const VlRtmdHierRow* const Vtb_reg_bank__RtmdHierTable[];
extern const VlRtmdVarTypeRow* const Vtb_reg_bank__RtmdVarTypeTable[];


//============================================================
// Constructors

Vtb_reg_bank::Vtb_reg_bank(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_reg_bank{_vcontextp__, _vcname__, true} {}

Vtb_reg_bank::Vtb_reg_bank(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_reg_bank__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Initialize RTMD
    VlRtmd* const rtmdp = new VlRtmd;
    rtmdp->m_modelp = this;
    rtmdp->m_symsp = vlSymsp;
    rtmdp->m_activityFlagsp = vlSymsp->vlInst.TOP.__Vactivity.data();
    rtmdp->m_actSetsTabp = Vtb_reg_bank__RtmdActSetTable[0];
    rtmdp->m_opt.m_trace = true;
    rtmdp->m_opt.m_traceParallel = false;
    rtmdp->m_opt.m_traceStructs = false;
    rtmdp->m_opt.m_traceUnderscore = false;
    rtmdp->m_opt.m_traceMaxArray = 32;
    rtmdp->m_opt.m_traceMaxWidth = 4096;
    rtmdp->m_chunkShift = 14;
    rtmdp->m_dataTypesTabpp = Vtb_reg_bank__RtmdDataTypeTable;
    rtmdp->m_globalSymsTabpp = Vtb_reg_bank__RtmdGlobalTable;
    rtmdp->m_hierTabpp = Vtb_reg_bank__RtmdHierTable;
    rtmdp->m_varTypesTabpp = Vtb_reg_bank__RtmdVarTypeTable;
    m_rtmdp = rtmdp;
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_reg_bank::Vtb_reg_bank(const char* _vcname__)
    : Vtb_reg_bank(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_reg_bank::~Vtb_reg_bank() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_reg_bank___024root___eval_debug_assertions(Vtb_reg_bank___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_reg_bank___024root___eval_static(Vtb_reg_bank___024root* vlSelf);
void Vtb_reg_bank___024root___eval_initial(Vtb_reg_bank___024root* vlSelf);
VL_ATTR_COLD bool Vtb_reg_bank___024root___eval_stl(Vtb_reg_bank___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_reg_bank___024root___eval_sample(Vtb_reg_bank___024root* vlSelf);
bool Vtb_reg_bank___024root___eval_ico(Vtb_reg_bank___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_reg_bank___024root___eval_act(Vtb_reg_bank___024root* vlSelf);
bool Vtb_reg_bank___024root___eval_inact(Vtb_reg_bank___024root* vlSelf);
bool Vtb_reg_bank___024root___eval_nba(Vtb_reg_bank___024root* vlSelf);
bool Vtb_reg_bank___024root___eval_obs(Vtb_reg_bank___024root* vlSelf);
bool Vtb_reg_bank___024root___eval_react(Vtb_reg_bank___024root* vlSelf);
void Vtb_reg_bank___024root___eval_postponed(Vtb_reg_bank___024root* vlSelf);
VL_ATTR_COLD void Vtb_reg_bank___024root___eval_final(Vtb_reg_bank___024root* vlSelf);
VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__stl(Vtb_reg_bank___024root* vlSelf);
VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__ico(Vtb_reg_bank___024root* vlSelf);
VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__act(Vtb_reg_bank___024root* vlSelf);
VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__nba(Vtb_reg_bank___024root* vlSelf);
VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__obs(Vtb_reg_bank___024root* vlSelf);
VL_ATTR_COLD void Vtb_reg_bank___024root___eval_dump_triggers__react(Vtb_reg_bank___024root* vlSelf);

void Vtb_reg_bank::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_reg_bank::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_reg_bank::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_reg_bank___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    if (m_didDump) {
        m_didDump = false;
        vlSymsp->vlInst.TOP.__Vactivity.fill(0);
    }
    vlSymsp->vlInst.TOP.__Vactivity[0] = 1;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_reg_bank::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_reg_bank::evalStatic() {
    Vtb_reg_bank___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_reg_bank::evalInitial() {
    Vtb_reg_bank___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_reg_bank::evalStl(bool firstIteration) {
    return Vtb_reg_bank___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_reg_bank::evalSample() {
    Vtb_reg_bank___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_reg_bank::evalIco(bool firstIteration) {
    return Vtb_reg_bank___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_reg_bank::evalAct() {
    return Vtb_reg_bank___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_reg_bank::evalInact() {
    return Vtb_reg_bank___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_reg_bank::evalNba() {
    return Vtb_reg_bank___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_reg_bank::evalObs() {
    return Vtb_reg_bank___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_reg_bank::evalReact() {
    return Vtb_reg_bank___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_reg_bank::evalPostponed() {
    Vtb_reg_bank___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_reg_bank::evalFinal() {
    Vtb_reg_bank___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_reg_bank::dumpTriggersStl() {
    Vtb_reg_bank___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_reg_bank::dumpTriggersIco() {
    Vtb_reg_bank___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_reg_bank::dumpTriggersAct() {
    Vtb_reg_bank___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_reg_bank::dumpTriggersNba() {
    Vtb_reg_bank___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_reg_bank::dumpTriggersObs() {
    Vtb_reg_bank___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_reg_bank::dumpTriggersReact() {
    Vtb_reg_bank___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vtb_reg_bank::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_reg_bank::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_reg_bank::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_reg_bank::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_reg_bank::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_reg_bank::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_reg_bank::hierName() const { return vlSymsp->name(); }
const char* Vtb_reg_bank::modelName() const { return "Vtb_reg_bank"; }
unsigned Vtb_reg_bank::threads() const { return 1; }
void Vtb_reg_bank::prepareClone() const { contextp()->prepareClone(); }
void Vtb_reg_bank::atClone() const {
    contextp()->threadPoolpOnClone();
}
