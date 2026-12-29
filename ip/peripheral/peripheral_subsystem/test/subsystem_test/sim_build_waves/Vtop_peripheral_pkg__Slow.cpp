// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop_peripheral_pkg
constexpr SData/*11:0*/ Vtop_peripheral_pkg::REGISTER_MASK;
constexpr SData/*11:0*/ Vtop_peripheral_pkg::PERIPHERAL_MASK;
constexpr SData/*11:0*/ Vtop_peripheral_pkg::I2S_BASE;
constexpr IData/*31:0*/ Vtop_peripheral_pkg::SUBSYSTEM_ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop_peripheral_pkg::PERIPHERAL_ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop_peripheral_pkg::SLOT_WIDTH;
constexpr IData/*31:0*/ Vtop_peripheral_pkg::NUM_APB_PORTS;
constexpr IData/*31:0*/ Vtop_peripheral_pkg::APB_IDX_WIDTH;



Vtop_peripheral_pkg::Vtop_peripheral_pkg() = default;
Vtop_peripheral_pkg::~Vtop_peripheral_pkg() = default;

void Vtop_peripheral_pkg::ctor(Vtop__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtop_peripheral_pkg::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtop_peripheral_pkg::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
