// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_pos_dir_decoder__pch.h"
#include "verilated_rtmd.h"

extern const VlRtmdActSetRow* const Vtb_pos_dir_decoder__RtmdActSetTable[];
extern const VlRtmdDataTypeRow* const Vtb_pos_dir_decoder__RtmdDataTypeTable[];
extern const VlRtmdGlobalSymRow* const Vtb_pos_dir_decoder__RtmdGlobalTable[];
extern const VlRtmdHierRow* const Vtb_pos_dir_decoder__RtmdHierTable[];
extern const VlRtmdVarTypeRow* const Vtb_pos_dir_decoder__RtmdVarTypeTable[];


//============================================================
// Constructors

Vtb_pos_dir_decoder::Vtb_pos_dir_decoder(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_pos_dir_decoder{_vcontextp__, _vcname__, true} {}

Vtb_pos_dir_decoder::Vtb_pos_dir_decoder(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_pos_dir_decoder__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Initialize RTMD
    VlRtmd* const rtmdp = new VlRtmd;
    rtmdp->m_modelp = this;
    rtmdp->m_symsp = vlSymsp;
    rtmdp->m_activityFlagsp = vlSymsp->vlInst.TOP.__Vactivity.data();
    rtmdp->m_actSetsTabp = Vtb_pos_dir_decoder__RtmdActSetTable[0];
    rtmdp->m_opt.m_trace = true;
    rtmdp->m_opt.m_traceParallel = false;
    rtmdp->m_opt.m_traceStructs = false;
    rtmdp->m_opt.m_traceUnderscore = false;
    rtmdp->m_opt.m_traceMaxArray = 32;
    rtmdp->m_opt.m_traceMaxWidth = 4096;
    rtmdp->m_chunkShift = 14;
    rtmdp->m_dataTypesTabpp = Vtb_pos_dir_decoder__RtmdDataTypeTable;
    rtmdp->m_globalSymsTabpp = Vtb_pos_dir_decoder__RtmdGlobalTable;
    rtmdp->m_hierTabpp = Vtb_pos_dir_decoder__RtmdHierTable;
    rtmdp->m_varTypesTabpp = Vtb_pos_dir_decoder__RtmdVarTypeTable;
    m_rtmdp = rtmdp;
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_pos_dir_decoder::Vtb_pos_dir_decoder(const char* _vcname__)
    : Vtb_pos_dir_decoder(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_pos_dir_decoder::~Vtb_pos_dir_decoder() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_pos_dir_decoder___024root___eval_debug_assertions(Vtb_pos_dir_decoder___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_static(Vtb_pos_dir_decoder___024root* vlSelf);
void Vtb_pos_dir_decoder___024root___eval_initial(Vtb_pos_dir_decoder___024root* vlSelf);
VL_ATTR_COLD bool Vtb_pos_dir_decoder___024root___eval_stl(Vtb_pos_dir_decoder___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_pos_dir_decoder___024root___eval_sample(Vtb_pos_dir_decoder___024root* vlSelf);
bool Vtb_pos_dir_decoder___024root___eval_ico(Vtb_pos_dir_decoder___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_pos_dir_decoder___024root___eval_act(Vtb_pos_dir_decoder___024root* vlSelf);
bool Vtb_pos_dir_decoder___024root___eval_inact(Vtb_pos_dir_decoder___024root* vlSelf);
bool Vtb_pos_dir_decoder___024root___eval_nba(Vtb_pos_dir_decoder___024root* vlSelf);
bool Vtb_pos_dir_decoder___024root___eval_obs(Vtb_pos_dir_decoder___024root* vlSelf);
bool Vtb_pos_dir_decoder___024root___eval_react(Vtb_pos_dir_decoder___024root* vlSelf);
void Vtb_pos_dir_decoder___024root___eval_postponed(Vtb_pos_dir_decoder___024root* vlSelf);
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_final(Vtb_pos_dir_decoder___024root* vlSelf);
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__stl(Vtb_pos_dir_decoder___024root* vlSelf);
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__ico(Vtb_pos_dir_decoder___024root* vlSelf);
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__act(Vtb_pos_dir_decoder___024root* vlSelf);
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__nba(Vtb_pos_dir_decoder___024root* vlSelf);
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__obs(Vtb_pos_dir_decoder___024root* vlSelf);
VL_ATTR_COLD void Vtb_pos_dir_decoder___024root___eval_dump_triggers__react(Vtb_pos_dir_decoder___024root* vlSelf);

void Vtb_pos_dir_decoder::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_pos_dir_decoder::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_pos_dir_decoder::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_pos_dir_decoder___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    if (m_didDump) {
        m_didDump = false;
        vlSymsp->vlInst.TOP.__Vactivity.fill(0);
    }
    vlSymsp->vlInst.TOP.__Vactivity[0] = 1;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_pos_dir_decoder::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_pos_dir_decoder::evalStatic() {
    Vtb_pos_dir_decoder___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_pos_dir_decoder::evalInitial() {
    Vtb_pos_dir_decoder___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pos_dir_decoder::evalStl(bool firstIteration) {
    return Vtb_pos_dir_decoder___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_pos_dir_decoder::evalSample() {
    Vtb_pos_dir_decoder___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pos_dir_decoder::evalIco(bool firstIteration) {
    return Vtb_pos_dir_decoder___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_pos_dir_decoder::evalAct() {
    return Vtb_pos_dir_decoder___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pos_dir_decoder::evalInact() {
    return Vtb_pos_dir_decoder___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pos_dir_decoder::evalNba() {
    return Vtb_pos_dir_decoder___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pos_dir_decoder::evalObs() {
    return Vtb_pos_dir_decoder___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_pos_dir_decoder::evalReact() {
    return Vtb_pos_dir_decoder___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_pos_dir_decoder::evalPostponed() {
    Vtb_pos_dir_decoder___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_pos_dir_decoder::evalFinal() {
    Vtb_pos_dir_decoder___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pos_dir_decoder::dumpTriggersStl() {
    Vtb_pos_dir_decoder___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pos_dir_decoder::dumpTriggersIco() {
    Vtb_pos_dir_decoder___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pos_dir_decoder::dumpTriggersAct() {
    Vtb_pos_dir_decoder___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pos_dir_decoder::dumpTriggersNba() {
    Vtb_pos_dir_decoder___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pos_dir_decoder::dumpTriggersObs() {
    Vtb_pos_dir_decoder___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_pos_dir_decoder::dumpTriggersReact() {
    Vtb_pos_dir_decoder___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vtb_pos_dir_decoder::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_pos_dir_decoder::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_pos_dir_decoder::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_pos_dir_decoder::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_pos_dir_decoder::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_pos_dir_decoder::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_pos_dir_decoder::hierName() const { return vlSymsp->name(); }
const char* Vtb_pos_dir_decoder::modelName() const { return "Vtb_pos_dir_decoder"; }
unsigned Vtb_pos_dir_decoder::threads() const { return 1; }
void Vtb_pos_dir_decoder::prepareClone() const { contextp()->prepareClone(); }
void Vtb_pos_dir_decoder::atClone() const {
    contextp()->threadPoolpOnClone();
}
