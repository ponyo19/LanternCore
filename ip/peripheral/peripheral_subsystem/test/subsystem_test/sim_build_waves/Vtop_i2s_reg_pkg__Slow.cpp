// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

// Parameter definitions for Vtop_i2s_reg_pkg
constexpr CData/*7:0*/ Vtop_i2s_reg_pkg::I2S_CTRL;
constexpr CData/*7:0*/ Vtop_i2s_reg_pkg::I2S_CONFIG;
constexpr CData/*7:0*/ Vtop_i2s_reg_pkg::I2S_RX_DATA_L;
constexpr CData/*7:0*/ Vtop_i2s_reg_pkg::I2S_RX_DATA_R;
constexpr CData/*7:0*/ Vtop_i2s_reg_pkg::I2S_TX_DATA_L;
constexpr CData/*7:0*/ Vtop_i2s_reg_pkg::I2S_TX_DATA_R;
constexpr CData/*7:0*/ Vtop_i2s_reg_pkg::I2S_LEVEL;
constexpr CData/*7:0*/ Vtop_i2s_reg_pkg::I2S_STATUS;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_REG_ADDR_WIDTH;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_CTRL_RESET;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_TX_DATA_L_RESET;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_CONFIG_RESET;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_CLK_DIV_W;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_DATA_WIDTH;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_FIFO_DEPTH;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_FIFO_LEVEL_W;
constexpr IData/*31:0*/ Vtop_i2s_reg_pkg::I2S_FRAME_WIDTH;



Vtop_i2s_reg_pkg::Vtop_i2s_reg_pkg() = default;
Vtop_i2s_reg_pkg::~Vtop_i2s_reg_pkg() = default;

void Vtop_i2s_reg_pkg::ctor(Vtop__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vtop_i2s_reg_pkg::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vtop_i2s_reg_pkg::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
