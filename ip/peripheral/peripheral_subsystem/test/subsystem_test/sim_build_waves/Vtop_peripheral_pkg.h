// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_PERIPHERAL_PKG_H_
#define VERILATED_VTOP_PERIPHERAL_PKG_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_peripheral_pkg final {
  public:

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static constexpr SData/*11:0*/ REGISTER_MASK = 0x00ffU;
    static constexpr SData/*11:0*/ PERIPHERAL_MASK = 0x0f00U;
    static constexpr SData/*11:0*/ I2S_BASE = 0x0100U;
    static constexpr IData/*31:0*/ SUBSYSTEM_ADDR_WIDTH = 0x0000000cU;
    static constexpr IData/*31:0*/ PERIPHERAL_ADDR_WIDTH = 8U;
    static constexpr IData/*31:0*/ SLOT_WIDTH = 4U;
    static constexpr IData/*31:0*/ NUM_APB_PORTS = 2U;
    static constexpr IData/*31:0*/ APB_IDX_WIDTH = 1U;

    // CONSTRUCTORS
    Vtop_peripheral_pkg();
    ~Vtop_peripheral_pkg();
    void ctor(Vtop__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vtop_peripheral_pkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
