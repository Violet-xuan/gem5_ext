// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VI2CMasterTopDirectK2048Top.h for the primary calling header

#include "VI2CMasterTopDirectK2048Top__pch.h"
#include "VI2CMasterTopDirectK2048Top__Syms.h"
#include "VI2CMasterTopDirectK2048Top___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___dump_triggers__stl(VI2CMasterTopDirectK2048Top___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void VI2CMasterTopDirectK2048Top___024root___eval_triggers__stl(VI2CMasterTopDirectK2048Top___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VI2CMasterTopDirectK2048Top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VI2CMasterTopDirectK2048Top___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VI2CMasterTopDirectK2048Top___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
