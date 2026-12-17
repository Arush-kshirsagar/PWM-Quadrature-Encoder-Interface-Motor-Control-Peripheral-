// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_debouncer__pch.h"
#include "verilated_rtmd.h"

extern const VlRtmdActSetRow* const Vtb_debouncer__RtmdActSetTable[];
extern const VlRtmdDataTypeRow* const Vtb_debouncer__RtmdDataTypeTable[];
extern const VlRtmdGlobalSymRow* const Vtb_debouncer__RtmdGlobalTable[];
extern const VlRtmdHierRow* const Vtb_debouncer__RtmdHierTable[];
extern const VlRtmdVarTypeRow* const Vtb_debouncer__RtmdVarTypeTable[];


//============================================================
// Constructors

Vtb_debouncer::Vtb_debouncer(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_debouncer{_vcontextp__, _vcname__, true} {}

Vtb_debouncer::Vtb_debouncer(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_debouncer__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Initialize RTMD
    VlRtmd* const rtmdp = new VlRtmd;
    rtmdp->m_modelp = this;
    rtmdp->m_symsp = vlSymsp;
    rtmdp->m_activityFlagsp = vlSymsp->vlInst.TOP.__Vactivity.data();
    rtmdp->m_actSetsTabp = Vtb_debouncer__RtmdActSetTable[0];
    rtmdp->m_opt.m_trace = true;
    rtmdp->m_opt.m_traceParallel = false;
    rtmdp->m_opt.m_traceStructs = false;
    rtmdp->m_opt.m_traceUnderscore = false;
    rtmdp->m_opt.m_traceMaxArray = 32;
    rtmdp->m_opt.m_traceMaxWidth = 4096;
    rtmdp->m_chunkShift = 14;
    rtmdp->m_dataTypesTabpp = Vtb_debouncer__RtmdDataTypeTable;
    rtmdp->m_globalSymsTabpp = Vtb_debouncer__RtmdGlobalTable;
    rtmdp->m_hierTabpp = Vtb_debouncer__RtmdHierTable;
    rtmdp->m_varTypesTabpp = Vtb_debouncer__RtmdVarTypeTable;
    m_rtmdp = rtmdp;
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_debouncer::Vtb_debouncer(const char* _vcname__)
    : Vtb_debouncer(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_debouncer::~Vtb_debouncer() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_debouncer___024root___eval_debug_assertions(Vtb_debouncer___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_debouncer___024root___eval_static(Vtb_debouncer___024root* vlSelf);
void Vtb_debouncer___024root___eval_initial(Vtb_debouncer___024root* vlSelf);
VL_ATTR_COLD bool Vtb_debouncer___024root___eval_stl(Vtb_debouncer___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_debouncer___024root___eval_sample(Vtb_debouncer___024root* vlSelf);
bool Vtb_debouncer___024root___eval_ico(Vtb_debouncer___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_debouncer___024root___eval_act(Vtb_debouncer___024root* vlSelf);
bool Vtb_debouncer___024root___eval_inact(Vtb_debouncer___024root* vlSelf);
bool Vtb_debouncer___024root___eval_nba(Vtb_debouncer___024root* vlSelf);
bool Vtb_debouncer___024root___eval_obs(Vtb_debouncer___024root* vlSelf);
bool Vtb_debouncer___024root___eval_react(Vtb_debouncer___024root* vlSelf);
void Vtb_debouncer___024root___eval_postponed(Vtb_debouncer___024root* vlSelf);
VL_ATTR_COLD void Vtb_debouncer___024root___eval_final(Vtb_debouncer___024root* vlSelf);
VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__stl(Vtb_debouncer___024root* vlSelf);
VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__ico(Vtb_debouncer___024root* vlSelf);
VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__act(Vtb_debouncer___024root* vlSelf);
VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__nba(Vtb_debouncer___024root* vlSelf);
VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__obs(Vtb_debouncer___024root* vlSelf);
VL_ATTR_COLD void Vtb_debouncer___024root___eval_dump_triggers__react(Vtb_debouncer___024root* vlSelf);

void Vtb_debouncer::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_debouncer::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_debouncer::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_debouncer___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    if (m_didDump) {
        m_didDump = false;
        vlSymsp->vlInst.TOP.__Vactivity.fill(0);
    }
    vlSymsp->vlInst.TOP.__Vactivity[0] = 1;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_debouncer::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_debouncer::evalStatic() {
    Vtb_debouncer___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_debouncer::evalInitial() {
    Vtb_debouncer___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_debouncer::evalStl(bool firstIteration) {
    return Vtb_debouncer___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_debouncer::evalSample() {
    Vtb_debouncer___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_debouncer::evalIco(bool firstIteration) {
    return Vtb_debouncer___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_debouncer::evalAct() {
    return Vtb_debouncer___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_debouncer::evalInact() {
    return Vtb_debouncer___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_debouncer::evalNba() {
    return Vtb_debouncer___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_debouncer::evalObs() {
    return Vtb_debouncer___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_debouncer::evalReact() {
    return Vtb_debouncer___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_debouncer::evalPostponed() {
    Vtb_debouncer___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_debouncer::evalFinal() {
    Vtb_debouncer___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_debouncer::dumpTriggersStl() {
    Vtb_debouncer___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_debouncer::dumpTriggersIco() {
    Vtb_debouncer___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_debouncer::dumpTriggersAct() {
    Vtb_debouncer___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_debouncer::dumpTriggersNba() {
    Vtb_debouncer___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_debouncer::dumpTriggersObs() {
    Vtb_debouncer___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_debouncer::dumpTriggersReact() {
    Vtb_debouncer___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vtb_debouncer::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_debouncer::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_debouncer::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_debouncer::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_debouncer::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_debouncer::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_debouncer::hierName() const { return vlSymsp->name(); }
const char* Vtb_debouncer::modelName() const { return "Vtb_debouncer"; }
unsigned Vtb_debouncer::threads() const { return 1; }
void Vtb_debouncer::prepareClone() const { contextp()->prepareClone(); }
void Vtb_debouncer::atClone() const {
    contextp()->threadPoolpOnClone();
}
