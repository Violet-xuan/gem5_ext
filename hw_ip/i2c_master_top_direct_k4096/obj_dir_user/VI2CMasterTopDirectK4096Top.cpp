// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VI2CMasterTopDirectK4096Top__pch.h"

//============================================================
// Constructors

VI2CMasterTopDirectK4096Top::VI2CMasterTopDirectK4096Top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VI2CMasterTopDirectK4096Top__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , reset{vlSymsp->TOP.reset}
    , start{vlSymsp->TOP.start}
    , done{vlSymsp->TOP.done}
    , in_data_0{vlSymsp->TOP.in_data_0}
    , in_data_1{vlSymsp->TOP.in_data_1}
    , in_data_2{vlSymsp->TOP.in_data_2}
    , in_data_3{vlSymsp->TOP.in_data_3}
    , in_data_4{vlSymsp->TOP.in_data_4}
    , key_data{vlSymsp->TOP.key_data}
    , out_data_0{vlSymsp->TOP.out_data_0}
    , out_data_1{vlSymsp->TOP.out_data_1}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

VI2CMasterTopDirectK4096Top::VI2CMasterTopDirectK4096Top(const char* _vcname__)
    : VI2CMasterTopDirectK4096Top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

VI2CMasterTopDirectK4096Top::~VI2CMasterTopDirectK4096Top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void VI2CMasterTopDirectK4096Top___024root___eval_debug_assertions(VI2CMasterTopDirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG
void VI2CMasterTopDirectK4096Top___024root___eval_static(VI2CMasterTopDirectK4096Top___024root* vlSelf);
void VI2CMasterTopDirectK4096Top___024root___eval_initial(VI2CMasterTopDirectK4096Top___024root* vlSelf);
void VI2CMasterTopDirectK4096Top___024root___eval_settle(VI2CMasterTopDirectK4096Top___024root* vlSelf);
void VI2CMasterTopDirectK4096Top___024root___eval(VI2CMasterTopDirectK4096Top___024root* vlSelf);

void VI2CMasterTopDirectK4096Top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VI2CMasterTopDirectK4096Top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    VI2CMasterTopDirectK4096Top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VI2CMasterTopDirectK4096Top___024root___eval_static(&(vlSymsp->TOP));
        VI2CMasterTopDirectK4096Top___024root___eval_initial(&(vlSymsp->TOP));
        VI2CMasterTopDirectK4096Top___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VI2CMasterTopDirectK4096Top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool VI2CMasterTopDirectK4096Top::eventsPending() { return false; }

uint64_t VI2CMasterTopDirectK4096Top::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* VI2CMasterTopDirectK4096Top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void VI2CMasterTopDirectK4096Top___024root___eval_final(VI2CMasterTopDirectK4096Top___024root* vlSelf);

VL_ATTR_COLD void VI2CMasterTopDirectK4096Top::final() {
    VI2CMasterTopDirectK4096Top___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* VI2CMasterTopDirectK4096Top::hierName() const { return vlSymsp->name(); }
const char* VI2CMasterTopDirectK4096Top::modelName() const { return "VI2CMasterTopDirectK4096Top"; }
unsigned VI2CMasterTopDirectK4096Top::threads() const { return 1; }
void VI2CMasterTopDirectK4096Top::prepareClone() const { contextp()->prepareClone(); }
void VI2CMasterTopDirectK4096Top::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void VI2CMasterTopDirectK4096Top::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VI2CMasterTopDirectK4096Top::trace()' called on model that was Verilated without --trace option");
}
