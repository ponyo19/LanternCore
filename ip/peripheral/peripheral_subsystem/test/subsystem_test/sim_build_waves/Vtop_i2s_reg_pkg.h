// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtop.h for the primary calling header

#ifndef VERILATED_VTOP_I2S_REG_PKG_H_
#define VERILATED_VTOP_I2S_REG_PKG_H_  // guard

#include "verilated.h"


class Vtop__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtop_i2s_reg_pkg final {
  public:

    // INTERNAL VARIABLES
    Vtop__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static constexpr CData/*7:0*/ I2S_CTRL = 0U;
    static constexpr CData/*7:0*/ I2S_CONFIG = 4U;
    static constexpr CData/*7:0*/ I2S_RX_DATA_L = 8U;
    static constexpr CData/*7:0*/ I2S_RX_DATA_R = 0x0cU;
    static constexpr CData/*7:0*/ I2S_TX_DATA_L = 0x10U;
    static constexpr CData/*7:0*/ I2S_TX_DATA_R = 0x14U;
    static constexpr CData/*7:0*/ I2S_LEVEL = 0x18U;
    static constexpr CData/*7:0*/ I2S_STATUS = 0x1cU;
    static constexpr IData/*31:0*/ I2S_REG_ADDR_WIDTH = 8U;
    static constexpr IData/*31:0*/ I2S_CTRL_RESET = 0U;
    static constexpr IData/*31:0*/ I2S_TX_DATA_L_RESET = 0U;
    static constexpr IData/*31:0*/ I2S_CONFIG_RESET = 0x00000100U;
    static constexpr IData/*31:0*/ I2S_CLK_DIV_W = 0x00000010U;
    static constexpr IData/*31:0*/ I2S_DATA_WIDTH = 0x00000020U;
    static constexpr IData/*31:0*/ I2S_FIFO_DEPTH = 0x00000010U;
    static constexpr IData/*31:0*/ I2S_FIFO_LEVEL_W = 5U;
    static constexpr IData/*31:0*/ I2S_FRAME_WIDTH = 0x00000040U;

    // CONSTRUCTORS
    Vtop_i2s_reg_pkg();
    ~Vtop_i2s_reg_pkg();
    void ctor(Vtop__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vtop_i2s_reg_pkg);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
