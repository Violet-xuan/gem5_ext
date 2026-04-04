// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VS382DIRECTK2048TOP__SYMS_H_
#define VERILATED_VS382DIRECTK2048TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VS382DirectK2048Top.h"

// INCLUDE MODULE CLASSES
#include "VS382DirectK2048Top___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VS382DirectK2048Top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VS382DirectK2048Top* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VS382DirectK2048Top___024root  TOP;

    // CONSTRUCTORS
    VS382DirectK2048Top__Syms(VerilatedContext* contextp, const char* namep, VS382DirectK2048Top* modelp);
    ~VS382DirectK2048Top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
