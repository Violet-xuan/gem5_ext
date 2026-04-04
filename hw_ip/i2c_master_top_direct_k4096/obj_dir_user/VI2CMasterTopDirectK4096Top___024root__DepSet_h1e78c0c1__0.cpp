// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VI2CMasterTopDirectK4096Top.h for the primary calling header

#include "VI2CMasterTopDirectK4096Top__pch.h"
#include "VI2CMasterTopDirectK4096Top__Syms.h"
#include "VI2CMasterTopDirectK4096Top___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK4096Top___024root___dump_triggers__ico(VI2CMasterTopDirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG

void VI2CMasterTopDirectK4096Top___024root___eval_triggers__ico(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.set(0U, (IData)(vlSelf->__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VI2CMasterTopDirectK4096Top___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK4096Top___024root___dump_triggers__act(VI2CMasterTopDirectK4096Top___024root* vlSelf);
#endif  // VL_DEBUG

void VI2CMasterTopDirectK4096Top___024root___eval_triggers__act(VI2CMasterTopDirectK4096Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK4096Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK4096Top___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))) 
                                     | ((IData)(vlSelf->reset) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__reset__0)))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))));
    vlSelf->__VactTriggered.set(2U, (((~ (IData)(vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i)) 
                                      & (IData)(vlSelf->__Vtrigprevexpr___TOP__I2CMasterTopDirectK4096Top__DOT__arst_i__0)) 
                                     | ((IData)(vlSelf->clk) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0)))));
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = vlSelf->reset;
    vlSelf->__Vtrigprevexpr___TOP__I2CMasterTopDirectK4096Top__DOT__arst_i__0 
        = vlSelf->I2CMasterTopDirectK4096Top__DOT__arst_i;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VI2CMasterTopDirectK4096Top___024root___dump_triggers__act(vlSelf);
    }
#endif
}
