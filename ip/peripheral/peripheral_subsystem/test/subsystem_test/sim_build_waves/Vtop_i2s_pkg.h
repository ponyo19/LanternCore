// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_I2S_PKG_H_
#define VERILATED_VTOP_I2S_PKG_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_i2s_pkg final {
  public:

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static constexpr IData/*31:0*/ SAMPLE_WIDTH = 0x00000020U;
    static constexpr VlWide<3>/*95:0*/ I2S_CONFIG_DEFAULT = VlWide<3>{{0x00000010, 0x00000010, 0x00000020}};

    // CONSTRUCTORS
    Vtop_i2s_pkg();
    ~Vtop_i2s_pkg();
    void ctor(Vtop__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vtop_i2s_pkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
