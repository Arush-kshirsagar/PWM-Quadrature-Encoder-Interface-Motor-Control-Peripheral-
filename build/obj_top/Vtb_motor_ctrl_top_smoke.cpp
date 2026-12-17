// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_motor_ctrl_top_smoke__pch.h"
#include "verilated_rtmd.h"

extern const VlRtmdActSetRow* const Vtb_motor_ctrl_top_smoke__RtmdActSetTable[];
extern const VlRtmdDataTypeRow* const Vtb_motor_ctrl_top_smoke__RtmdDataTypeTable[];
extern const VlRtmdGlobalSymRow* const Vtb_motor_ctrl_top_smoke__RtmdGlobalTable[];
extern const VlRtmdHierRow* const Vtb_motor_ctrl_top_smoke__RtmdHierTable[];
extern const VlRtmdVarTypeRow* const Vtb_motor_ctrl_top_smoke__RtmdVarTypeTable[];


//============================================================
// Constructors

Vtb_motor_ctrl_top_smoke::Vtb_motor_ctrl_top_smoke(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_motor_ctrl_top_smoke{_vcontextp__, _vcname__, true} {}

Vtb_motor_ctrl_top_smoke::Vtb_motor_ctrl_top_smoke(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_motor_ctrl_top_smoke__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Initialize RTMD
    VlRtmd* const rtmdp = new VlRtmd;
    rtmdp->m_modelp = this;
    rtmdp->m_symsp = vlSymsp;
    rtmdp->m_activityFlagsp = vlSymsp->vlInst.TOP.__Vactivity.data();
    rtmdp->m_actSetsTabp = Vtb_motor_ctrl_top_smoke__RtmdActSetTable[0];
    rtmdp->m_opt.m_trace = true;
    rtmdp->m_opt.m_traceParallel = false;
    rtmdp->m_opt.m_traceStructs = false;
    rtmdp->m_opt.m_traceUnderscore = false;
    rtmdp->m_opt.m_traceMaxArray = 32;
    rtmdp->m_opt.m_traceMaxWidth = 4096;
    rtmdp->m_chunkShift = 14;
    rtmdp->m_dataTypesTabpp = Vtb_motor_ctrl_top_smoke__RtmdDataTypeTable;
    rtmdp->m_globalSymsTabpp = Vtb_motor_ctrl_top_smoke__RtmdGlobalTable;
    rtmdp->m_hierTabpp = Vtb_motor_ctrl_top_smoke__RtmdHierTable;
    rtmdp->m_varTypesTabpp = Vtb_motor_ctrl_top_smoke__RtmdVarTypeTable;
    m_rtmdp = rtmdp;
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_motor_ctrl_top_smoke::Vtb_motor_ctrl_top_smoke(const char* _vcname__)
    : Vtb_motor_ctrl_top_smoke(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_motor_ctrl_top_smoke::~Vtb_motor_ctrl_top_smoke() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_motor_ctrl_top_smoke___024root___eval_debug_assertions(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_static(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
void Vtb_motor_ctrl_top_smoke___024root___eval_initial(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VL_ATTR_COLD bool Vtb_motor_ctrl_top_smoke___024root___eval_stl(Vtb_motor_ctrl_top_smoke___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_motor_ctrl_top_smoke___024root___eval_sample(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
bool Vtb_motor_ctrl_top_smoke___024root___eval_ico(Vtb_motor_ctrl_top_smoke___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_motor_ctrl_top_smoke___024root___eval_act(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
bool Vtb_motor_ctrl_top_smoke___024root___eval_inact(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
bool Vtb_motor_ctrl_top_smoke___024root___eval_nba(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
bool Vtb_motor_ctrl_top_smoke___024root___eval_obs(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
bool Vtb_motor_ctrl_top_smoke___024root___eval_react(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
void Vtb_motor_ctrl_top_smoke___024root___eval_postponed(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_final(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__stl(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__ico(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__act(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__nba(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__obs(Vtb_motor_ctrl_top_smoke___024root* vlSelf);
VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__react(Vtb_motor_ctrl_top_smoke___024root* vlSelf);

void Vtb_motor_ctrl_top_smoke::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_motor_ctrl_top_smoke::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_motor_ctrl_top_smoke::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_motor_ctrl_top_smoke___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    if (m_didDump) {
        m_didDump = false;
        vlSymsp->vlInst.TOP.__Vactivity.fill(0);
    }
    vlSymsp->vlInst.TOP.__Vactivity[0] = 1;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_motor_ctrl_top_smoke::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_motor_ctrl_top_smoke::evalStatic() {
    Vtb_motor_ctrl_top_smoke___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_motor_ctrl_top_smoke::evalInitial() {
    Vtb_motor_ctrl_top_smoke___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_motor_ctrl_top_smoke::evalStl(bool firstIteration) {
    return Vtb_motor_ctrl_top_smoke___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_motor_ctrl_top_smoke::evalSample() {
    Vtb_motor_ctrl_top_smoke___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_motor_ctrl_top_smoke::evalIco(bool firstIteration) {
    return Vtb_motor_ctrl_top_smoke___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_motor_ctrl_top_smoke::evalAct() {
    return Vtb_motor_ctrl_top_smoke___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_motor_ctrl_top_smoke::evalInact() {
    return Vtb_motor_ctrl_top_smoke___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_motor_ctrl_top_smoke::evalNba() {
    return Vtb_motor_ctrl_top_smoke___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_motor_ctrl_top_smoke::evalObs() {
    return Vtb_motor_ctrl_top_smoke___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_motor_ctrl_top_smoke::evalReact() {
    return Vtb_motor_ctrl_top_smoke___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_motor_ctrl_top_smoke::evalPostponed() {
    Vtb_motor_ctrl_top_smoke___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_motor_ctrl_top_smoke::evalFinal() {
    Vtb_motor_ctrl_top_smoke___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke::dumpTriggersStl() {
    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke::dumpTriggersIco() {
    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke::dumpTriggersAct() {
    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke::dumpTriggersNba() {
    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke::dumpTriggersObs() {
    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke::dumpTriggersReact() {
    Vtb_motor_ctrl_top_smoke___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vtb_motor_ctrl_top_smoke::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_motor_ctrl_top_smoke::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_motor_ctrl_top_smoke::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_motor_ctrl_top_smoke::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_motor_ctrl_top_smoke::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_motor_ctrl_top_smoke::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_motor_ctrl_top_smoke::hierName() const { return vlSymsp->name(); }
const char* Vtb_motor_ctrl_top_smoke::modelName() const { return "Vtb_motor_ctrl_top_smoke"; }
unsigned Vtb_motor_ctrl_top_smoke::threads() const { return 1; }
void Vtb_motor_ctrl_top_smoke::prepareClone() const { contextp()->prepareClone(); }
void Vtb_motor_ctrl_top_smoke::atClone() const {
    contextp()->threadPoolpOnClone();
}
