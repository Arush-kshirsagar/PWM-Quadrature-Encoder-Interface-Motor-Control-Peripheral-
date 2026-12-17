// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_pwm_gen__pch.h"
#include "verilated_rtmd.h"

extern const VlRtmdActSetRow* const Vtb_pwm_gen__RtmdActSetTable[];
extern const VlRtmdDataTypeRow* const Vtb_pwm_gen__RtmdDataTypeTable[];
extern const VlRtmdGlobalSymRow* const Vtb_pwm_gen__RtmdGlobalTable[];
extern const VlRtmdHierRow* const Vtb_pwm_gen__RtmdHierTable[];
extern const VlRtmdVarTypeRow* const Vtb_pwm_gen__RtmdVarTypeTable[];


//============================================================
// Constructors

Vtb_pwm_gen::Vtb_pwm_gen(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_pwm_gen{_vcontextp__, _vcname__, true} {}

Vtb_pwm_gen::Vtb_pwm_gen(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_pwm_gen__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Initialize RTMD
    VlRtmd* const rtmdp = new VlRtmd;
    rtmdp->m_modelp = this;
    rtmdp->m_symsp = vlSymsp;
    rtmdp->m_activityFlagsp = vlSymsp->vlInst.TOP.__Vactivity.data();
    rtmdp->m_actSetsTabp = Vtb_pwm_gen__RtmdActSetTable[0];
    rtmdp->m_opt.m_trace = true;
    rtmdp->m_opt.m_traceParallel = false;
    rtmdp->m_opt.m_traceStructs = false;
    rtmdp->m_opt.m_traceUnderscore = false;
    rtmdp->m_opt.m_traceMaxArray = 32;
    rtmdp->m_opt.m_traceMaxWidth = 4096;
    rtmdp->m_chunkShift = 14;
    rtmdp->m_dataTypesTabpp = Vtb_pwm_gen__RtmdDataTypeTable;
    rtmdp->m_globalSymsTabpp = Vtb_pwm_gen__RtmdGlobalTable;
    rtmdp->m_hierTabpp = Vtb_pwm_gen__RtmdHierTable;
    rtmdp->m_varTypesTabpp = Vtb_pwm_gen__RtmdVarTypeTable;
    m_rtmdp = rtmdp;
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_pwm_gen::Vtb_pwm_gen(const char* _vcname__)
    : Vtb_pwm_gen(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_pwm_gen::~Vtb_pwm_gen() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_pwm_gen___024root___eval_debug_assertions(Vtb_pwm_gen___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_static(Vtb_pwm_gen___024root* vlSelf);
void Vtb_pwm_gen___024root___eval_initial(Vtb_pwm_gen___024root* vlSelf);
VL_ATTR_COLD bool Vtb_pwm_gen___024root___eval_stl(Vtb_pwm_gen___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_pwm_gen___024root___eval_sample(Vtb_pwm_gen___024root* vlSelf);
bool Vtb_pwm_gen___024root___eval_ico(Vtb_pwm_gen___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_pwm_gen___024root___eval_act(Vtb_pwm_gen___024root* vlSelf);
bool Vtb_pwm_gen___024root___eval_inact(Vtb_pwm_gen___024root* vlSelf);
bool Vtb_pwm_gen___024root___eval_nba(Vtb_pwm_gen___024root* vlSelf);
bool Vtb_pwm_gen___024root___eval_obs(Vtb_pwm_gen___024root* vlSelf);
bool Vtb_pwm_gen___024root___eval_react(Vtb_pwm_gen___024root* vlSelf);
void Vtb_pwm_gen___024root___eval_postponed(Vtb_pwm_gen___024root* vlSelf);
VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_final(Vtb_pwm_gen___024root* vlSelf);
VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__stl(Vtb_pwm_gen___024root* vlSelf);
VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__ico(Vtb_pwm_gen___024root* vlSelf);
VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__act(Vtb_pwm_gen___024root* vlSelf);
VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__nba(Vtb_pwm_gen___024root* vlSelf);
VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__obs(Vtb_pwm_gen___024root* vlSelf);
VL_ATTR_COLD void Vtb_pwm_gen___024root___eval_dump_triggers__react(Vtb_pwm_gen___024root* vlSelf);

void Vtb_pwm_gen::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_pwm_gen::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_pwm_gen::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_pwm_gen___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    if (m_didDump) {
        m_didDump = false;
        vlSymsp->vlInst.TOP.__Vactivity.fill(0);
    }
    vlSymsp->vlInst.TOP.__Vactivity[0] = 1;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_pwm_gen::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_pwm_gen::evalStatic() {
    Vtb_pwm_gen___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_pwm_gen::evalInitial() {
    Vtb_pwm_gen___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pwm_gen::evalStl(bool firstIteration) {
    return Vtb_pwm_gen___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_pwm_gen::evalSample() {
    Vtb_pwm_gen___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pwm_gen::evalIco(bool firstIteration) {
    return Vtb_pwm_gen___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_pwm_gen::evalAct() {
    return Vtb_pwm_gen___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pwm_gen::evalInact() {
    return Vtb_pwm_gen___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pwm_gen::evalNba() {
    return Vtb_pwm_gen___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pwm_gen::evalObs() {
    return Vtb_pwm_gen___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pwm_gen::evalReact() {
    return Vtb_pwm_gen___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_pwm_gen::evalPostponed() {
    Vtb_pwm_gen___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_pwm_gen::evalFinal() {
    Vtb_pwm_gen___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pwm_gen::dumpTriggersStl() {
    Vtb_pwm_gen___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pwm_gen::dumpTriggersIco() {
    Vtb_pwm_gen___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pwm_gen::dumpTriggersAct() {
    Vtb_pwm_gen___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pwm_gen::dumpTriggersNba() {
    Vtb_pwm_gen___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pwm_gen::dumpTriggersObs() {
    Vtb_pwm_gen___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pwm_gen::dumpTriggersReact() {
    Vtb_pwm_gen___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vtb_pwm_gen::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_pwm_gen::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_pwm_gen::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_pwm_gen::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_pwm_gen::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_pwm_gen::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_pwm_gen::hierName() const { return vlSymsp->name(); }
const char* Vtb_pwm_gen::modelName() const { return "Vtb_pwm_gen"; }
unsigned Vtb_pwm_gen::threads() const { return 1; }
void Vtb_pwm_gen::prepareClone() const { contextp()->prepareClone(); }
void Vtb_pwm_gen::atClone() const {
    contextp()->threadPoolpOnClone();
}
