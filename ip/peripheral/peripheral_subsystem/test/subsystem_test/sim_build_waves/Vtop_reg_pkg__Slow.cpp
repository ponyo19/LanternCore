// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop_reg_pkg
constexpr IData/*31:0*/ Vtop_reg_pkg::REG_ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop_reg_pkg::REG_DATA_WIDTH;
constexpr IData/*31:0*/ Vtop_reg_pkg::REG_STRB_WIDTH;



Vtop_reg_pkg::Vtop_reg_pkg() = default;
Vtop_reg_pkg::~Vtop_reg_pkg() = default;

void Vtop_reg_pkg::ctor(Vtop__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtop_reg_pkg::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtop_reg_pkg::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
