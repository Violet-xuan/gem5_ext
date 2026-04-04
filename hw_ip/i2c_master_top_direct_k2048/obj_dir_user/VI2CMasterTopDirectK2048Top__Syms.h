// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VI2CMASTERTOPDIRECTK2048TOP__SYMS_H_
#define VERILATED_VI2CMASTERTOPDIRECTK2048TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "VI2CMasterTopDirectK2048Top.h"

// INCLUDE MODULE CLASSES
#include "VI2CMasterTopDirectK2048Top___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)VI2CMasterTopDirectK2048Top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    VI2CMasterTopDirectK2048Top* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    VI2CMasterTopDirectK2048Top___024root TOP;

    // CONSTRUCTORS
    VI2CMasterTopDirectK2048Top__Syms(VerilatedContext* contextp, const char* namep, VI2CMasterTopDirectK2048Top* modelp);
    ~VI2CMasterTopDirectK2048Top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
