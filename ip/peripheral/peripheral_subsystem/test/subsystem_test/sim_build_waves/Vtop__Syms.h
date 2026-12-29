// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTOP__SYMS_H_
#define VERILATED_VTOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtop.h"

// INCLUDE MODULE CLASSES
#include "Vtop___024root.h"
#include "Vtop___024unit.h"
#include "Vtop_obi_if.h"
#include "Vtop_peripheral_pkg.h"
#include "Vtop_obi_pkg.h"
#include "Vtop_apb_pkg.h"
#include "Vtop_i2s_reg_pkg.h"
#include "Vtop_reg_pkg.h"
#include "Vtop_i2s_pkg.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtop__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtop* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    Vtop___024root                 TOP;
    Vtop_apb_pkg                   TOP__apb_pkg;
    Vtop_i2s_pkg                   TOP__i2s_pkg;
    Vtop_i2s_reg_pkg               TOP__i2s_reg_pkg;
    Vtop_obi_pkg                   TOP__obi_pkg;
    Vtop_peripheral_pkg            TOP__peripheral_pkg;
    Vtop_reg_pkg                   TOP__reg_pkg;
    Vtop_obi_if                    TOP__subsystem_tb__DOT__obi;

    // SCOPE NAMES
    VerilatedScope* __Vscopep_TOP;
    VerilatedScope* __Vscopep_apb_pkg;
    VerilatedScope* __Vscopep_i2s_pkg;
    VerilatedScope* __Vscopep_i2s_reg_pkg;
    VerilatedScope* __Vscopep_obi_pkg;
    VerilatedScope* __Vscopep_peripheral_pkg;
    VerilatedScope* __Vscopep_reg_pkg;
    VerilatedScope* __Vscopep_subsystem_tb;

    // SCOPE HIERARCHY
    VerilatedHierarchy __Vhier;

    // CONSTRUCTORS
    Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp);
    ~Vtop__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
