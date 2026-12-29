// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop_apb_pkg
constexpr IData/*31:0*/ Vtop_apb_pkg::APB_DATA_WIDTH;
constexpr IData/*31:0*/ Vtop_apb_pkg::APB_ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop_apb_pkg::APB_STRB_WIDTH;



Vtop_apb_pkg::Vtop_apb_pkg() = default;
Vtop_apb_pkg::~Vtop_apb_pkg() = default;

void Vtop_apb_pkg::ctor(Vtop__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtop_apb_pkg::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtop_apb_pkg::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
