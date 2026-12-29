// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop_i2s_pkg
constexpr IData/*31:0*/ Vtop_i2s_pkg::SAMPLE_WIDTH;
constexpr VlWide<3>/*95:0*/ Vtop_i2s_pkg::I2S_CONFIG_DEFAULT;



Vtop_i2s_pkg::Vtop_i2s_pkg() = default;
Vtop_i2s_pkg::~Vtop_i2s_pkg() = default;

void Vtop_i2s_pkg::ctor(Vtop__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtop_i2s_pkg::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtop_i2s_pkg::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
