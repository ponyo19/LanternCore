// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtop__pch.h"

extern const VlVarTableEntry Vtop___024root__VpiVarTable0[];
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[];
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
extern const VlVarTableEntry Vtop___024root__VpiVarTable0[] = {
    {"bclk_o", offsetof(Vtop___024root, bclk_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"clk_i", offsetof(Vtop___024root, clk_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"loop_en", offsetof(Vtop___024root, loop_en), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_addr_i", offsetof(Vtop___024root, obi_addr_i), VLVT_UINT32, (VLVD_IN|VLVF_PUB_RW), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"obi_be_i", offsetof(Vtop___024root, obi_be_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 1, {3, 0, 0, 0, 0, 0}},
    {"obi_err_o", offsetof(Vtop___024root, obi_err_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_gnt_o", offsetof(Vtop___024root, obi_gnt_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_rdata_o", offsetof(Vtop___024root, obi_rdata_o), VLVT_UINT32, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"obi_req_i", offsetof(Vtop___024root, obi_req_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_rvalid_o", offsetof(Vtop___024root, obi_rvalid_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_wdata_i", offsetof(Vtop___024root, obi_wdata_i), VLVT_UINT32, (VLVD_IN|VLVF_PUB_RW), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"obi_we_i", offsetof(Vtop___024root, obi_we_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"rst_ni", offsetof(Vtop___024root, rst_ni), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"sd_i", offsetof(Vtop___024root, sd_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"sd_o", offsetof(Vtop___024root, sd_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"ws_o", offsetof(Vtop___024root, ws_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vtop___024root__VpiVarTable1[] = {
    {"bclk_o", offsetof(Vtop___024root, subsystem_tb__DOT__bclk_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"clk_i", offsetof(Vtop___024root, subsystem_tb__DOT__clk_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"loop_en", offsetof(Vtop___024root, subsystem_tb__DOT__loop_en), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_addr_i", offsetof(Vtop___024root, subsystem_tb__DOT__obi_addr_i), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"obi_be_i", offsetof(Vtop___024root, subsystem_tb__DOT__obi_be_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {3, 0, 0, 0, 0, 0}},
    {"obi_err_o", offsetof(Vtop___024root, subsystem_tb__DOT__obi_err_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_gnt_o", offsetof(Vtop___024root, subsystem_tb__DOT__obi_gnt_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_rdata_o", offsetof(Vtop___024root, subsystem_tb__DOT__obi_rdata_o), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"obi_req_i", offsetof(Vtop___024root, subsystem_tb__DOT__obi_req_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_rvalid_o", offsetof(Vtop___024root, subsystem_tb__DOT__obi_rvalid_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"obi_wdata_i", offsetof(Vtop___024root, subsystem_tb__DOT__obi_wdata_i), VLVT_UINT32, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {31, 0, 0, 0, 0, 0}},
    {"obi_we_i", offsetof(Vtop___024root, subsystem_tb__DOT__obi_we_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"rst_ni", offsetof(Vtop___024root, subsystem_tb__DOT__rst_ni), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"sd_i", offsetof(Vtop___024root, subsystem_tb__DOT__sd_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"sd_o", offsetof(Vtop___024root, subsystem_tb__DOT__sd_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"ws_o", offsetof(Vtop___024root, subsystem_tb__DOT__ws_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlScopeTableEntry Vtop__Syms__VpiScopeTable[] = {
    {offsetof(Vtop__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vtop__Syms, __Vscopep_apb_pkg), "apb_pkg", "apb_pkg", "apb_pkg", -9, VerilatedScope::SCOPE_PACKAGE},
    {offsetof(Vtop__Syms, __Vscopep_i2s_pkg), "i2s_pkg", "i2s_pkg", "i2s_pkg", -9, VerilatedScope::SCOPE_PACKAGE},
    {offsetof(Vtop__Syms, __Vscopep_i2s_reg_pkg), "i2s_reg_pkg", "i2s_reg_pkg", "i2s_reg_pkg", -9, VerilatedScope::SCOPE_PACKAGE},
    {offsetof(Vtop__Syms, __Vscopep_obi_pkg), "obi_pkg", "obi_pkg", "obi_pkg", -9, VerilatedScope::SCOPE_PACKAGE},
    {offsetof(Vtop__Syms, __Vscopep_peripheral_pkg), "peripheral_pkg", "peripheral_pkg", "peripheral_pkg", -9, VerilatedScope::SCOPE_PACKAGE},
    {offsetof(Vtop__Syms, __Vscopep_reg_pkg), "reg_pkg", "reg_pkg", "reg_pkg", -9, VerilatedScope::SCOPE_PACKAGE},
    {offsetof(Vtop__Syms, __Vscopep_subsystem_tb), "subsystem_tb", "subsystem_tb", "subsystem_tb", -9, VerilatedScope::SCOPE_MODULE},
};
#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
Vtop__Syms::Vtop__Syms(VerilatedContext* contextp, const char* namep, Vtop* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    , __Vm_didInit{modelp->m_didInit}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(269);
    // Setup sub module instances
    TOP__apb_pkg.ctor(this, "apb_pkg");
    TOP__i2s_pkg.ctor(this, "i2s_pkg");
    TOP__i2s_reg_pkg.ctor(this, "i2s_reg_pkg");
    TOP__obi_pkg.ctor(this, "obi_pkg");
    TOP__peripheral_pkg.ctor(this, "peripheral_pkg");
    TOP__reg_pkg.ctor(this, "reg_pkg");
    TOP__subsystem_tb__DOT__obi.ctor(this, "subsystem_tb.obi");
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__apb_pkg = &TOP__apb_pkg;
    TOP.__PVT__i2s_pkg = &TOP__i2s_pkg;
    TOP.__PVT__i2s_reg_pkg = &TOP__i2s_reg_pkg;
    TOP.__PVT__obi_pkg = &TOP__obi_pkg;
    TOP.__PVT__peripheral_pkg = &TOP__peripheral_pkg;
    TOP.__PVT__reg_pkg = &TOP__reg_pkg;
    TOP.__PVT__subsystem_tb__DOT__obi = &TOP__subsystem_tb__DOT__obi;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__apb_pkg.__Vconfigure(true);
    TOP__i2s_pkg.__Vconfigure(true);
    TOP__i2s_reg_pkg.__Vconfigure(true);
    TOP__obi_pkg.__Vconfigure(true);
    TOP__peripheral_pkg.__Vconfigure(true);
    TOP__reg_pkg.__Vconfigure(true);
    TOP__subsystem_tb__DOT__obi.__Vconfigure(true);
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vtop__Syms__VpiScopeTable, 8, this);
    // Set up scope hierarchy
    __Vhier.add(0, __Vscopep_apb_pkg);
    __Vhier.add(0, __Vscopep_i2s_pkg);
    __Vhier.add(0, __Vscopep_i2s_reg_pkg);
    __Vhier.add(0, __Vscopep_obi_pkg);
    __Vhier.add(0, __Vscopep_peripheral_pkg);
    __Vhier.add(0, __Vscopep_reg_pkg);
    __Vhier.add(0, __Vscopep_subsystem_tb);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    __Vscopep_TOP->varsInsertFromTable(Vtop___024root__VpiVarTable0, 16, &(TOP));
    __Vscopep_apb_pkg->varInsert("APB_ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__apb_pkg.APB_ADDR_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_apb_pkg->varInsert("APB_DATA_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__apb_pkg.APB_DATA_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_apb_pkg->varInsert("APB_STRB_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__apb_pkg.APB_STRB_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_i2s_pkg->varInsert("I2S_CONFIG_DEFAULT", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_pkg.I2S_CONFIG_DEFAULT))), true, VLVT_WDATA, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_BITVAR, 0, 1 ,95,0);
    __Vscopep_i2s_pkg->varInsert("SAMPLE_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_pkg.SAMPLE_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_CLK_DIV_W", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_CLK_DIV_W))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_CONFIG", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_CONFIG))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,7,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_CONFIG_RESET", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_CONFIG_RESET))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_CTRL", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_CTRL))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,7,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_CTRL_RESET", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_CTRL_RESET))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_DATA_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_DATA_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_FIFO_DEPTH", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_FIFO_DEPTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_FIFO_LEVEL_W", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_FIFO_LEVEL_W))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_FRAME_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_FRAME_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_LEVEL", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_LEVEL))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,7,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_REG_ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_REG_ADDR_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_RX_DATA_L", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_RX_DATA_L))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,7,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_RX_DATA_R", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_RX_DATA_R))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,7,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_STATUS", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_STATUS))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,7,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_TX_DATA_L", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_TX_DATA_L))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,7,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_TX_DATA_L_RESET", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_TX_DATA_L_RESET))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,31,0);
    __Vscopep_i2s_reg_pkg->varInsert("I2S_TX_DATA_R", const_cast<void*>(static_cast<const void*>(&(TOP__i2s_reg_pkg.I2S_TX_DATA_R))), true, VLVT_UINT8, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,7,0);
    __Vscopep_obi_pkg->varInsert("ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__obi_pkg.ADDR_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_obi_pkg->varInsert("DATA_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__obi_pkg.DATA_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_obi_pkg->varInsert("OBI_REQ_RESET_VAL", const_cast<void*>(static_cast<const void*>(&(TOP__obi_pkg.OBI_REQ_RESET_VAL))), true, VLVT_WDATA, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,68,0);
    __Vscopep_peripheral_pkg->varInsert("APB_IDX_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__peripheral_pkg.APB_IDX_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_peripheral_pkg->varInsert("I2S_BASE", const_cast<void*>(static_cast<const void*>(&(TOP__peripheral_pkg.I2S_BASE))), true, VLVT_UINT16, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,11,0);
    __Vscopep_peripheral_pkg->varInsert("NUM_APB_PORTS", const_cast<void*>(static_cast<const void*>(&(TOP__peripheral_pkg.NUM_APB_PORTS))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_peripheral_pkg->varInsert("PERIPHERAL_ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__peripheral_pkg.PERIPHERAL_ADDR_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_peripheral_pkg->varInsert("PERIPHERAL_MASK", const_cast<void*>(static_cast<const void*>(&(TOP__peripheral_pkg.PERIPHERAL_MASK))), true, VLVT_UINT16, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,11,0);
    __Vscopep_peripheral_pkg->varInsert("REGISTER_MASK", const_cast<void*>(static_cast<const void*>(&(TOP__peripheral_pkg.REGISTER_MASK))), true, VLVT_UINT16, VLVD_NODIR|VLVF_PUB_RW, 0, 1 ,11,0);
    __Vscopep_peripheral_pkg->varInsert("SLOT_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__peripheral_pkg.SLOT_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_peripheral_pkg->varInsert("SUBSYSTEM_ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__peripheral_pkg.SUBSYSTEM_ADDR_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY, 0, 1 ,31,0);
    __Vscopep_reg_pkg->varInsert("REG_ADDR_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__reg_pkg.REG_ADDR_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_reg_pkg->varInsert("REG_DATA_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__reg_pkg.REG_DATA_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_reg_pkg->varInsert("REG_STRB_WIDTH", const_cast<void*>(static_cast<const void*>(&(TOP__reg_pkg.REG_STRB_WIDTH))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_subsystem_tb->varsInsertFromTable(Vtop___024root__VpiVarTable1, 16, &(TOP));
}

Vtop__Syms::~Vtop__Syms() {
    // Tear down scope hierarchy
    __Vhier.remove(0, __Vscopep_apb_pkg);
    __Vhier.remove(0, __Vscopep_i2s_pkg);
    __Vhier.remove(0, __Vscopep_i2s_reg_pkg);
    __Vhier.remove(0, __Vscopep_obi_pkg);
    __Vhier.remove(0, __Vscopep_peripheral_pkg);
    __Vhier.remove(0, __Vscopep_reg_pkg);
    __Vhier.remove(0, __Vscopep_subsystem_tb);
    // Clear keys from hierarchy map after values have been removed
    __Vhier.clear();
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_TOP, __Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete __Vscopep_apb_pkg, __Vscopep_apb_pkg = nullptr);
    VL_DO_CLEAR(delete __Vscopep_i2s_pkg, __Vscopep_i2s_pkg = nullptr);
    VL_DO_CLEAR(delete __Vscopep_i2s_reg_pkg, __Vscopep_i2s_reg_pkg = nullptr);
    VL_DO_CLEAR(delete __Vscopep_obi_pkg, __Vscopep_obi_pkg = nullptr);
    VL_DO_CLEAR(delete __Vscopep_peripheral_pkg, __Vscopep_peripheral_pkg = nullptr);
    VL_DO_CLEAR(delete __Vscopep_reg_pkg, __Vscopep_reg_pkg = nullptr);
    VL_DO_CLEAR(delete __Vscopep_subsystem_tb, __Vscopep_subsystem_tb = nullptr);
    // Tear down sub module instances
    TOP__subsystem_tb__DOT__obi.dtor();
    TOP__reg_pkg.dtor();
    TOP__peripheral_pkg.dtor();
    TOP__obi_pkg.dtor();
    TOP__i2s_reg_pkg.dtor();
    TOP__i2s_pkg.dtor();
    TOP__apb_pkg.dtor();
}
