// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_obi_if___ctor_var_reset(Vtop_obi_if* vlSelf);

Vtop_obi_if::Vtop_obi_if() = default;
Vtop_obi_if::~Vtop_obi_if() = default;

void Vtop_obi_if::ctor(Vtop__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vtop_obi_if___ctor_var_reset(this);
}

void Vtop_obi_if::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtop_obi_if::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
