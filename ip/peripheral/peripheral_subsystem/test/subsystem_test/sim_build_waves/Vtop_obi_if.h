// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_OBI_IF_H_
#define VERILATED_VTOP_OBI_IF_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_obi_if final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ gnt;
    CData/*0:0*/ rvalid;
    VlWide<3>/*68:0*/ req_payload;

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtop_obi_if();
    ~Vtop_obi_if();
    void ctor(Vtop__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vtop_obi_if);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
