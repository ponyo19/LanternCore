// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop_obi_pkg
constexpr IData/*31:0*/ Vtop_obi_pkg::ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop_obi_pkg::DATA_WIDTH;
constexpr VlWide<3>/*68:0*/ Vtop_obi_pkg::OBI_REQ_RESET_VAL;



Vtop_obi_pkg::Vtop_obi_pkg() = default;
Vtop_obi_pkg::~Vtop_obi_pkg() = default;

void Vtop_obi_pkg::ctor(Vtop__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtop_obi_pkg::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtop_obi_pkg::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
