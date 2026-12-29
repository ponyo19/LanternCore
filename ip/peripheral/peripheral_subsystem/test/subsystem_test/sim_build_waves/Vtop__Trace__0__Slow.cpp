// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__apb_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__i2s_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__i2s_reg_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__obi_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__peripheral_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__reg_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__subsystem_tb__DOT__obi__0(Vtop___024root* vlSelf, VerilatedVcd* tracep);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____0(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____1(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____2(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____3(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____4(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____5(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____8(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____9(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____11(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);
VL_ATTR_COLD void Vtop___024root__trace_init_dtype____17(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "$rootio", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+272,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+273,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+274,0,"obi_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+275,0,"obi_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+276,0,"obi_we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+277,0,"obi_be_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+278,0,"obi_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+279,0,"obi_gnt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+280,0,"obi_rvalid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+281,0,"obi_rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+282,0,"obi_err_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+283,0,"loop_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+284,0,"sd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+285,0,"sd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+286,0,"ws_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+287,0,"bclk_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "apb_pkg", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__apb_pkg__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "i2s_pkg", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__i2s_pkg__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "i2s_reg_pkg", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__i2s_reg_pkg__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "obi_pkg", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__obi_pkg__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "peripheral_pkg", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__peripheral_pkg__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "reg_pkg", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__reg_pkg__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "subsystem_tb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+290,0,"obi_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+291,0,"obi_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+292,0,"obi_we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+293,0,"obi_be_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+294,0,"obi_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+295,0,"obi_gnt_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+296,0,"obi_rvalid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+297,0,"obi_rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+298,0,"obi_err_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+299,0,"loop_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+300,0,"sd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+301,0,"sd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+302,0,"ws_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+303,0,"bclk_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "obi", VerilatedTracePrefixType::SCOPE_INTERFACE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__subsystem_tb__DOT__obi__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_dut", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"sd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+301,0,"sd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+302,0,"ws_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+303,0,"bclk_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);

    Vtop___024root__trace_init_dtype____0(vlSelf, tracep, "sub_apb_req_int", 0, c+44, VerilatedTraceSigDirection::NONE);

    Vtop___024root__trace_init_dtype____1(vlSelf, tracep, "sub_apb_resp_int", 0, c+5, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+51,0,"peripheral_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+52,0,"idx_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 0,0);

    Vtop___024root__trace_init_dtype____2(vlSelf, tracep, "manager_apb_req_int", 0, c+53, VerilatedTraceSigDirection::NONE);

    Vtop___024root__trace_init_dtype____3(vlSelf, tracep, "manager_apb_resp_int", 0, c+8, VerilatedTraceSigDirection::NONE);
    VL_TRACE_PUSH_PREFIX(tracep, "obi", VerilatedTracePrefixType::SCOPE_INTERFACE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__subsystem_tb__DOT__obi__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_apb_demux", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+304,0,"NBR_OF_PORTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+305,0,"IDX_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "sub_req_i", VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+44,0,"pwdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+45,0,"paddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+46,0,"pstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+47,0,"pprot",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+48,0,"psel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+49,0,"penable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+50,0,"pwrite",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "sub_resp_o", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"prdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"pready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"pslverr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+67,0,"idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_PUSH_PREFIX(tracep, "manager_resp_i", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 1);
    VL_TRACE_PUSH_PREFIX(tracep, "[0]", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+8,0,"prdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+9,0,"pready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+10,0,"pslverr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[1]", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+11,0,"prdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+12,0,"pready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,0,"pslverr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "manager_req_o", VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 1);
    VL_TRACE_PUSH_PREFIX(tracep, "[0]", VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+53,0,"pwdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+54,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+55,0,"pstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+56,0,"pprot",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+57,0,"psel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+58,0,"penable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+59,0,"pwrite",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[1]", VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+60,0,"pwdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+61,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+62,0,"pstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+63,0,"pprot",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+64,0,"psel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+65,0,"penable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+66,0,"pwrite",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_i2s_apb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);

    Vtop___024root__trace_init_dtype____4(vlSelf, tracep, "apb_req_i", 0, c+68, VerilatedTraceSigDirection::INPUT);

    Vtop___024root__trace_init_dtype____5(vlSelf, tracep, "apb_resp_o", 0, c+14, VerilatedTraceSigDirection::OUTPUT);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"sd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+301,0,"sd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+302,0,"ws_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+303,0,"bclk_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);

    Vtop___024root__trace_init_dtype____8(vlSelf, tracep, "reg_req_int", 0, c+75, VerilatedTraceSigDirection::NONE);

    Vtop___024root__trace_init_dtype____9(vlSelf, tracep, "reg_resp_int", 0, c+17, VerilatedTraceSigDirection::NONE);
    VL_TRACE_PUSH_PREFIX(tracep, "hw2reg_int", VerilatedTracePrefixType::STRUCT_PACKED, 13, 0);
    VL_TRACE_DECL_BIT(tracep,c+20,0,"tx_underflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+21,0,"rx_overflow",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+80,0,"tx_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+81,0,"tx_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+82,0,"rx_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+83,0,"rx_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+84,0,"tx_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"rx_sync",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"tx_level",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+87,0,"rx_level",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+22,0,"tx_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+88,0,"rx_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"rx_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);

    Vtop___024root__trace_init_dtype____11(vlSelf, tracep, "reg2hw_int", 0, c+90, VerilatedTraceSigDirection::NONE);
    VL_TRACE_PUSH_PREFIX(tracep, "u_apb_to_reg", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_PUSH_PREFIX(tracep, "apb_req_i", VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+68,0,"pwdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+69,0,"paddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+70,0,"pstrb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+71,0,"pprot",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+72,0,"psel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+73,0,"penable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+74,0,"pwrite",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "apb_resp_o", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+14,0,"prdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+15,0,"pready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+16,0,"pslverr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "reg_resp_i", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+18,0,"error",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+19,0,"ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "reg_req_o", VerilatedTracePrefixType::STRUCT_PACKED, 5, 0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"strb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+78,0,"addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+79,0,"wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_i2s_reg_top", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "reg_req_i", VerilatedTracePrefixType::STRUCT_PACKED, 5, 0);
    VL_TRACE_DECL_BIT(tracep,c+75,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+76,0,"valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+77,0,"strb",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+78,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+79,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "reg_resp_o", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+18,0,"error",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+19,0,"ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "hw2reg_i", VerilatedTracePrefixType::STRUCT_PACKED, 13, 0);
    VL_TRACE_DECL_BIT(tracep,c+24,0,"tx_underflow",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+25,0,"rx_overflow",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+80,0,"tx_full",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+81,0,"tx_empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+82,0,"rx_full",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+83,0,"rx_empty",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+84,0,"tx_sync",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"rx_sync",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"tx_level",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+87,0,"rx_level",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+26,0,"tx_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+88,0,"rx_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+27,0,"rx_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "reg2hw_o", VerilatedTracePrefixType::STRUCT_PACKED, 11, 0);
    VL_TRACE_DECL_BIT(tracep,c+90,0,"tx_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+91,0,"rx_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+92,0,"clk_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+93,0,"tx_flush",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+94,0,"rx_flush",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+95,0,"data_width",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+96,0,"slot_width",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+97,0,"clk_div",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_QUAD(tracep,c+98,0,"tx_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+100,0,"tx_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+101,0,"rx_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BIT(tracep,c+102,0,"ctrl_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+103,0,"config_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+104,0,"rx_data_l_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+105,0,"rx_data_r_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+106,0,"tx_data_l_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+107,0,"tx_data_r_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+108,0,"level_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+109,0,"status_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+110,0,"reg_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+111,0,"wmask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+112,0,"invalid_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+113,0,"invalid_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+114,0,"next_divisor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+115,0,"invalid_config_change",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+116,0,"invalid_divisor",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+117,0,"invalid_width_encoding",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+118,0,"invalid_slot_encoding",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+119,0,"invalid_width_combination",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+120,0,"invalid_fifo_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+121,0,"invalid_fifo_read",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+122,0,"invalid_write_access",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+123,0,"incomplete_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+124,0,"write_full_fifo",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+121,0,"read_empty_fifo",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+125,0,"addr_hit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+18,0,"reg_error",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+306,0,"reg_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+126,0,"reg_accepted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+127,0,"reg_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+128,0,"tx_en_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+129,0,"rx_en_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+130,0,"clk_en_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+131,0,"data_width_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+132,0,"slot_width_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+133,0,"clk_div_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+134,0,"tx_flush",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+135,0,"rx_flush",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+136,0,"ctrl_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+137,0,"config_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+138,0,"rx_read_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+139,0,"tx_write_left",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+140,0,"tx_left_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+141,0,"left_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+142,0,"tx_write_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+28,0,"tx_fifo_push",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+17,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "clk_div_field", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+307,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+308,0,"RST_VALUE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+137,0,"sw_we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+143,0,"sw_wmask_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+144,0,"sw_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+133,0,"field_q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "clk_en_field", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+309,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+310,0,"RST_VALUE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+136,0,"sw_we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+145,0,"sw_wmask_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+146,0,"sw_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+147,0,"field_q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "data_width_field", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+311,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+312,0,"RST_VALUE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+137,0,"sw_we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+148,0,"sw_wmask_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+149,0,"sw_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+131,0,"field_q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "rx_en_field", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+309,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+310,0,"RST_VALUE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+136,0,"sw_we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+145,0,"sw_wmask_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+150,0,"sw_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+151,0,"field_q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "slot_width_field", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+311,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+312,0,"RST_VALUE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+137,0,"sw_we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+152,0,"sw_wmask_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+153,0,"sw_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+132,0,"field_q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "tx_en_field", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+309,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+310,0,"RST_VALUE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+136,0,"sw_we_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+145,0,"sw_wmask_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+154,0,"sw_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+155,0,"field_q_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_i2s_top", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_PUSH_PREFIX(tracep, "CFG", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+313,0,"MAX_DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"CLK_DIV_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+315,0,"FIFO_LEVEL_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+316,0,"FRAME_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"sd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+301,0,"sd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+302,0,"ws_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+303,0,"bclk_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+156,0,"tx_data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+142,0,"tx_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+22,0,"tx_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+88,0,"rx_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"rx_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+138,0,"rx_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+20,0,"tx_underflow_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+21,0,"rx_overflow_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+80,0,"tx_fifo_full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+81,0,"tx_fifo_empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+82,0,"rx_fifo_full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+83,0,"rx_fifo_empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+84,0,"tx_sync_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"rx_sync_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+134,0,"tx_fifo_flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+135,0,"rx_fifo_flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+87,0,"rx_level_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"tx_level_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+130,0,"clk_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+129,0,"rx_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+128,0,"tx_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+158,0,"data_width_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+159,0,"slot_width_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+133,0,"clk_div_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+160,0,"ws_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+161,0,"bclk_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+29,0,"bclk_rise_en_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+30,0,"bclk_fall_en_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+31,0,"tx2f_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+32,0,"f2tx_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+162,0,"f2tx_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+164,0,"tx_fifo_ld",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+165,0,"tx_fifo_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+166,0,"rx2fifo_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+33,0,"f2rx_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+167,0,"rx2f_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BUS(tracep,c+169,0,"rx_fifo_ld",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+170,0,"rx_fifo_rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "u_clkgen", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_PUSH_PREFIX(tracep, "CFG", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+313,0,"MAX_DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"CLK_DIV_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+130,0,"clk_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+133,0,"clk_div_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BUS(tracep,c+159,0,"slot_width_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+29,0,"bclk_rise_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+30,0,"bclk_fall_en_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+160,0,"ws_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+161,0,"bclk_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+315,0,"SLOT_CNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+171,0,"ws_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+172,0,"slot_reload",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BUS(tracep,c+173,0,"bclk_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_BIT(tracep,c+34,0,"bclk_clk_tick",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_rx", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_PUSH_PREFIX(tracep, "CFG", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+313,0,"MAX_DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"CLK_DIV_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+317,0,"DATA_BIT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+29,0,"bclk_rise_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+160,0,"ws_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+4,0,"sd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+129,0,"rx_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+158,0,"data_width_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+85,0,"sync_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+166,0,"valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+174,0,"ld_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+175,0,"rd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+176,0,"frame_sync_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+177,0,"frame_sync_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+178,0,"ws_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+179,0,"data_width",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 5,0);
    VL_TRACE_DECL_BUS(tracep,c+180,0,"bit_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 4,0);
    VL_TRACE_DECL_BIT(tracep,c+181,0,"shift_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+182,0,"final_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+183,0,"valid_ws_edge_cond",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+184,0,"right_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+185,0,"ld_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+186,0,"rd_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_rx_fifo", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+316,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+318,0,"PTR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+315,0,"LEVEL_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+135,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+167,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+166,0,"valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+33,0,"ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+88,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+23,0,"valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+138,0,"ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+83,0,"empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+82,0,"full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+87,0,"level_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);

    Vtop___024root__trace_init_dtype____17(vlSelf, tracep, "mem", 0, c+187, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+219,0,"wr_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+220,0,"rd_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+35,0,"push",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+36,0,"pop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_tx", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_PUSH_PREFIX(tracep, "CFG", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+313,0,"MAX_DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"CLK_DIV_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+30,0,"bclk_fall_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+29,0,"bclk_rise_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+160,0,"ws_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+128,0,"tx_en_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+158,0,"data_width_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+32,0,"valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+221,0,"ld_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+222,0,"rd_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+84,0,"sync_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+31,0,"ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+301,0,"sd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+223,0,"ld_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+224,0,"rd_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+225,0,"ws_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+226,0,"slot_start_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+227,0,"frame_start",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+228,0,"frame_sync_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+229,0,"shift_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_tx_fifo", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+316,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+318,0,"PTR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+315,0,"LEVEL_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+134,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+156,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+142,0,"valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+22,0,"ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_QUAD(tracep,c+162,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+32,0,"valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+31,0,"ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+81,0,"empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+80,0,"full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+86,0,"level_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 4,0);

    Vtop___024root__trace_init_dtype____17(vlSelf, tracep, "mem", 0, c+230, VerilatedTraceSigDirection::NONE);
    VL_TRACE_DECL_BUS(tracep,c+262,0,"wr_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+263,0,"rd_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+37,0,"push",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+38,0,"pop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_obi_to_apb", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BIT(tracep,c+288,0,"clk_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+289,0,"rst_ni",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "apb_resp_i", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"prdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+6,0,"pready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"pslverr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "apb_req_o", VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+44,0,"pwdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+45,0,"paddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+46,0,"pstrb",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+47,0,"pprot",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+48,0,"psel",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+49,0,"penable",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+50,0,"pwrite",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+264,0,"apb_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+39,0,"apb_state_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BIT(tracep,c+40,0,"can_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+265,0,"transmission",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+266,0,"apb_data_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+267,0,"apb_addr_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+268,0,"apb_strb_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BIT(tracep,c+269,0,"apb_we_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+270,0,"obi_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+41,0,"obi_state_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+42,0,"obi_handshake",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "obi", VerilatedTracePrefixType::SCOPE_INTERFACE, 0, 0);
    Vtop___024root__trace_init_sub__TOP__subsystem_tb__DOT__obi__0(vlSelf, tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "u_peripheral_decoder", VerilatedTracePrefixType::SCOPE_MODULE, 0, 0);
    VL_TRACE_DECL_BUS(tracep,c+51,0,"addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+52,0,"idx_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 0,0);
    VL_TRACE_DECL_BUS(tracep,c+271,0,"peripheral_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____0(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____0(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____0(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____0(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"pwdata",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"paddr",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"pstrb",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"pprot",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+4,fidx,"psel",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,fidx,"penable",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,fidx,"pwrite",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____1(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____1(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____1(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____1(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"prdata",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+1,fidx,"pready",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,fidx,"pslverr",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____2(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____2(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____2(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____2(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 1);
    VL_TRACE_PUSH_PREFIX(tracep, "[0]", VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"pwdata",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"paddr",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"pstrb",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"pprot",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+4,fidx,"psel",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,fidx,"penable",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,fidx,"pwrite",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[1]", VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+7,fidx,"pwdata",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+8,fidx,"paddr",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+9,fidx,"pstrb",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+10,fidx,"pprot",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+11,fidx,"psel",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+12,fidx,"penable",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+13,fidx,"pwrite",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____3(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____3(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____3(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____3(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 1);
    VL_TRACE_PUSH_PREFIX(tracep, "[0]", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"prdata",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+1,fidx,"pready",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,fidx,"pslverr",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "[1]", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"prdata",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+4,fidx,"pready",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,fidx,"pslverr",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____4(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____4(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____4(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____4(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::STRUCT_PACKED, 7, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"pwdata",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+1,fidx,"paddr",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"pstrb",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"pprot",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 2,0);
    VL_TRACE_DECL_BIT(tracep,c+4,fidx,"psel",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+5,fidx,"penable",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+6,fidx,"pwrite",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____5(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____5(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____5\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____5(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____5(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____5\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"prdata",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+1,fidx,"pready",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,fidx,"pslverr",-1, direction, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____8(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____8(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____8\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____8(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____8(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____8\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::STRUCT_PACKED, 5, 0);
    VL_TRACE_DECL_BIT(tracep,c+0,fidx,"we",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,fidx,"valid",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,fidx,"strb",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,fidx,"addr",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+4,fidx,"wdata",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____9(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____9(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____9\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____9(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____9(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____9\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,fidx,"rdata",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+1,fidx,"error",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,fidx,"ready",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____11(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____11(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____11\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____11(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____11(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____11\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::STRUCT_PACKED, 11, 0);
    VL_TRACE_DECL_BIT(tracep,c+0,fidx,"tx_en",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+1,fidx,"rx_en",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+2,fidx,"clk_en",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+3,fidx,"tx_flush",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+4,fidx,"rx_flush",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+5,fidx,"data_width",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+6,fidx,"slot_width",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 1,0);
    VL_TRACE_DECL_BUS(tracep,c+7,fidx,"clk_div",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 15,0);
    VL_TRACE_DECL_QUAD(tracep,c+8,fidx,"tx_data",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 63,0);
    VL_TRACE_DECL_BIT(tracep,c+10,fidx,"tx_valid",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+11,fidx,"rx_ready",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____17(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction);

VL_ATTR_COLD void Vtop___024root__trace_init_dtype____17(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype____17\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_dtype_sub____17(vlSelf, tracep, name, fidx, c, direction);
}

VL_ATTR_COLD void Vtop___024root__trace_init_dtype_sub____17(Vtop___024root* vlSelf, VerilatedVcd* tracep, const char* name, uint32_t fidx, uint32_t c, VerilatedTraceSigDirection direction) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_dtype_sub____17\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    VL_TRACE_PUSH_PREFIX(tracep, name, VerilatedTracePrefixType::ARRAY_UNPACKED, 0, 15);
    for (int i = 0; i < 16; ++i) {
        VL_TRACE_DECL_QUAD_ARRAY(tracep,c+0+i*2,fidx,"",-1, direction, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, (i + 0), 63,0);
    }
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__subsystem_tb__DOT__obi__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__subsystem_tb__DOT__obi__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BIT(tracep,c+290,0,"req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+42,0,"gnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+43,0,"rvalid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BIT(tracep,c+306,0,"rready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_PUSH_PREFIX(tracep, "req_payload", VerilatedTracePrefixType::STRUCT_PACKED, 4, 0);
    VL_TRACE_DECL_BUS(tracep,c+0,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+1,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+2,0,"be",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+3,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_PUSH_PREFIX(tracep, "resp_payload", VerilatedTracePrefixType::STRUCT_PACKED, 2, 0);
    VL_TRACE_DECL_BUS(tracep,c+5,0,"rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+7,0,"err",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__peripheral_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__peripheral_pkg__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+319,0,"SUBSYSTEM_ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+320,0,"PERIPHERAL_ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+318,0,"SLOT_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+321,0,"REGISTER_MASK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+322,0,"PERIPHERAL_MASK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+323,0,"I2S_BASE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 11,0);
    VL_TRACE_DECL_BUS(tracep,c+304,0,"NUM_APB_PORTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+305,0,"APB_IDX_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__obi_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__obi_pkg__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+324,0,"ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+324,0,"DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_PUSH_PREFIX(tracep, "OBI_REQ_RESET_VAL", VerilatedTracePrefixType::STRUCT_PACKED, 4, 0);
    VL_TRACE_DECL_BUS(tracep,c+325,0,"addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BIT(tracep,c+326,0,"we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC);
    VL_TRACE_DECL_BUS(tracep,c+327,0,"be",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 3,0);
    VL_TRACE_DECL_BUS(tracep,c+325,0,"wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__apb_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__apb_pkg__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+324,0,"APB_DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+324,0,"APB_ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+328,0,"APB_STRB_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__i2s_reg_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__i2s_reg_pkg__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+320,0,"I2S_REG_ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+329,0,"I2S_CTRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+330,0,"I2S_CONFIG",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+331,0,"I2S_RX_DATA_L",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+332,0,"I2S_RX_DATA_R",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+333,0,"I2S_TX_DATA_L",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+334,0,"I2S_TX_DATA_R",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+335,0,"I2S_LEVEL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+336,0,"I2S_STATUS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 7,0);
    VL_TRACE_DECL_BUS(tracep,c+325,0,"I2S_CTRL_RESET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+325,0,"I2S_TX_DATA_L_RESET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+337,0,"I2S_CONFIG_RESET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"I2S_CLK_DIV_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+313,0,"I2S_DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"I2S_FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+315,0,"I2S_FIFO_LEVEL_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+316,0,"I2S_FRAME_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__reg_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__reg_pkg__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_DECL_BUS(tracep,c+324,0,"REG_ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+324,0,"REG_DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+328,0,"REG_STRB_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_sub__TOP__i2s_pkg__0(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_sub__TOP__i2s_pkg__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    VL_TRACE_PUSH_PREFIX(tracep, "I2S_CONFIG_DEFAULT", VerilatedTracePrefixType::STRUCT_PACKED, 3, 0);
    VL_TRACE_DECL_BUS(tracep,c+313,0,"MAX_DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"FIFO_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_DECL_BUS(tracep,c+314,0,"CLK_DIV_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
    VL_TRACE_POP_PREFIX(tracep);
    VL_TRACE_DECL_BUS(tracep,c+313,0,"SAMPLE_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, 31,0);
}

VL_ATTR_COLD void Vtop___024root__trace_init_top(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_init_top\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtop___024root__trace_register(Vtop___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_register\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtop___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtop___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtop___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtop___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtop___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_const_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_const_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+304,(2U),32);
    bufp->fullIData(oldp+305,(1U),32);
    bufp->fullBit(oldp+306,(1U));
    bufp->fullIData(oldp+307,(0x00000010U),32);
    bufp->fullSData(oldp+308,(1U),16);
    bufp->fullIData(oldp+309,(1U),32);
    bufp->fullBit(oldp+310,(0U));
    bufp->fullIData(oldp+311,(2U),32);
    bufp->fullCData(oldp+312,(0U),2);
    bufp->fullIData(oldp+313,(0x00000020U),32);
    bufp->fullIData(oldp+314,(0x00000010U),32);
    bufp->fullIData(oldp+315,(5U),32);
    bufp->fullIData(oldp+316,(0x00000040U),32);
    bufp->fullIData(oldp+317,(6U),32);
    bufp->fullIData(oldp+318,(4U),32);
    bufp->fullIData(oldp+319,(0x0000000cU),32);
    bufp->fullIData(oldp+320,(8U),32);
    bufp->fullSData(oldp+321,(0x00ffU),12);
    bufp->fullSData(oldp+322,(0x0f00U),12);
    bufp->fullSData(oldp+323,(0x0100U),12);
    bufp->fullIData(oldp+324,(0x00000020U),32);
    bufp->fullIData(oldp+325,(0U),32);
    bufp->fullBit(oldp+326,(0U));
    bufp->fullCData(oldp+327,(0U),4);
    bufp->fullIData(oldp+328,(4U),32);
    bufp->fullCData(oldp+329,(0U),8);
    bufp->fullCData(oldp+330,(4U),8);
    bufp->fullCData(oldp+331,(8U),8);
    bufp->fullCData(oldp+332,(0x0cU),8);
    bufp->fullCData(oldp+333,(0x10U),8);
    bufp->fullCData(oldp+334,(0x14U),8);
    bufp->fullCData(oldp+335,(0x18U),8);
    bufp->fullCData(oldp+336,(0x1cU),8);
    bufp->fullIData(oldp+337,(0x00000100U),32);
}

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtop___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar);
VL_ATTR_COLD void Vtop___024root__trace_full_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*33:0*/, 2>& __VdtypeVar);
VL_ATTR_COLD void Vtop___024root__trace_full_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar);
VL_ATTR_COLD void Vtop___024root__trace_full_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*73:0*/& __VdtypeVar);
VL_ATTR_COLD void Vtop___024root__trace_full_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<3>/*73:0*/, 2>& __VdtypeVar);
VL_ATTR_COLD void Vtop___024root__trace_full_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*69:0*/& __VdtypeVar);
VL_ATTR_COLD void Vtop___024root__trace_full_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*90:0*/& __VdtypeVar);
VL_ATTR_COLD void Vtop___024root__trace_full_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*63:0*/, 16>& __VdtypeVar);

VL_ATTR_COLD void Vtop___024root__trace_full_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullIData(oldp+0,(((vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[2U] 
                              << 0x0000001bU) | (vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U] 
                                                 >> 5U))),32);
    bufp->fullBit(oldp+1,((1U & (vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U] 
                                 >> 4U))));
    bufp->fullCData(oldp+2,((0x0000000fU & vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U])),4);
    bufp->fullIData(oldp+3,(vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[0U]),32);
    bufp->fullBit(oldp+4,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i));
    Vtop___024root__trace_full_dtype____0(vlSelf, bufp, 5, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i);
    Vtop___024root__trace_full_dtype____1(vlSelf, bufp, 8, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_resp_int);
    Vtop___024root__trace_full_dtype____0(vlSelf, bufp, 14, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__apb_resp_o);
    Vtop___024root__trace_full_dtype____2(vlSelf, bufp, 17, 
                                          (((QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rdata)) 
                                            << 2U) 
                                           | (QData)((IData)(
                                                             (1U 
                                                              | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_error) 
                                                                 << 1U))))));
    bufp->fullBit(oldp+20,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__tx_underflow_o));
    bufp->fullBit(oldp+21,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__rx_overflow_o));
    bufp->fullBit(oldp+22,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o));
    bufp->fullBit(oldp+23,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_o));
    bufp->fullBit(oldp+24,(((~ ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21) 
                                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31))) 
                            & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i))));
    bufp->fullBit(oldp+25,(((~ ((((0x10U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
                                  | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25) 
                                     & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19) 
                                        & ((3U == (3U 
                                                   & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                      >> 1U))) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28))))) 
                                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24)) 
                                | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23))) 
                            & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i))));
    bufp->fullBit(oldp+26,((((0x10U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
                             | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21) 
                                & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i))) 
                            & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20))));
    bufp->fullBit(oldp+27,(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25));
    bufp->fullBit(oldp+28,(((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o) 
                            & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i))));
    bufp->fullBit(oldp+29,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o));
    bufp->fullBit(oldp+30,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o));
    bufp->fullBit(oldp+31,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i));
    bufp->fullBit(oldp+32,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o));
    bufp->fullBit(oldp+33,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o));
    bufp->fullBit(oldp+34,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick));
    bufp->fullBit(oldp+35,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push));
    bufp->fullBit(oldp+36,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop));
    bufp->fullBit(oldp+37,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push));
    bufp->fullBit(oldp+38,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop));
    bufp->fullCData(oldp+39,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                               ? ((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)
                                   ? 1U : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                               : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                                   ? 2U : (((1U & (IData)(
                                                          (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i 
                                                           >> 1U)))
                                             ? (1U 
                                                & (- (IData)((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt))))
                                             : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                                           & (- (IData)(
                                                        (2U 
                                                         == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)))))))),2);
    bufp->fullBit(oldp+40,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__can_load));
    bufp->fullBit(oldp+41,(((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state)
                             ? ((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.rvalid)
                                 ? (IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)
                                 : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state))
                             : ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state) 
                                | (IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)))));
    bufp->fullBit(oldp+42,(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt));
    bufp->fullBit(oldp+43,(vlSymsp->TOP__subsystem_tb__DOT__obi.rvalid));
    Vtop___024root__trace_full_dtype____3(vlSelf, bufp, 44, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o);
    bufp->fullSData(oldp+51,((0x00000fffU & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r)),12);
    bufp->fullBit(oldp+52,((0x0100U != (0x0f00U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r))));
    Vtop___024root__trace_full_dtype____4(vlSelf, bufp, 53, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int);
    bufp->fullBit(oldp+67,((0x0100U != (0x0f00U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r))));
    Vtop___024root__trace_full_dtype____3(vlSelf, bufp, 68, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U]);
    Vtop___024root__trace_full_dtype____5(vlSelf, bufp, 75, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o);
    bufp->fullBit(oldp+80,((0x10U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o))));
    bufp->fullBit(oldp+81,((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o))));
    bufp->fullBit(oldp+82,((0x10U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o))));
    bufp->fullBit(oldp+83,((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o))));
    bufp->fullBit(oldp+84,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__sync_o));
    bufp->fullBit(oldp+85,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o));
    bufp->fullCData(oldp+86,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o),5);
    bufp->fullCData(oldp+87,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o),5);
    bufp->fullQData(oldp+88,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem
                             [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q]),64);
    Vtop___024root__trace_full_dtype____6(vlSelf, bufp, 90, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o);
    bufp->fullBit(oldp+102,((0U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                   >> 0x0000000aU)))));
    bufp->fullBit(oldp+103,((4U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                   >> 0x0000000aU)))));
    bufp->fullBit(oldp+104,((8U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                   >> 0x0000000aU)))));
    bufp->fullBit(oldp+105,((0x0cU == (0x000000ffU 
                                       & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
    bufp->fullBit(oldp+106,((0x10U == (0x000000ffU 
                                       & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
    bufp->fullBit(oldp+107,((0x14U == (0x000000ffU 
                                       & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
    bufp->fullBit(oldp+108,((0x18U == (0x000000ffU 
                                       & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
    bufp->fullBit(oldp+109,((0x1cU == (0x000000ffU 
                                       & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
    bufp->fullCData(oldp+110,((0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                              >> 0x0000000aU))),8);
    bufp->fullIData(oldp+111,(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13),32);
    bufp->fullBit(oldp+112,((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                             & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34))));
    bufp->fullBit(oldp+113,(((~ vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]) 
                             & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))));
    bufp->fullSData(oldp+114,((0x0000ffffU & (((~ (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                   >> 8U)) 
                                               & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q)) 
                                              | (((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                                   << 0x0000000eU) 
                                                  | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                     >> 0x00000012U)) 
                                                 & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                    >> 8U))))),16);
    bufp->fullBit(oldp+115,(((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
                             & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
                                & (0U != (7U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                >> 6U)))))));
    bufp->fullBit(oldp+116,(((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
                             & ((0U != (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                              >> 7U))) 
                                & (0U == (0x0000ffffU 
                                          & (((~ (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                  >> 8U)) 
                                              & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q)) 
                                             | (((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                                  << 0x0000000eU) 
                                                 | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                    >> 0x00000012U)) 
                                                & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                   >> 8U)))))))));
    bufp->fullBit(oldp+117,(((2U < (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                          >> 0x0000000aU))) 
                             & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
    bufp->fullBit(oldp+118,(((2U < (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                          >> 0x0000000cU))) 
                             & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
    bufp->fullBit(oldp+119,((((3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                     >> 0x0000000cU)) 
                              < (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                       >> 0x0000000aU))) 
                             & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
    bufp->fullBit(oldp+120,(((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access) 
                             | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo) 
                                | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write)))));
    bufp->fullBit(oldp+121,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
                             & ((~ vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]) 
                                & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9) 
                                   & (3U == (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                   >> 1U))))))));
    bufp->fullBit(oldp+122,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access));
    bufp->fullBit(oldp+123,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write));
    bufp->fullBit(oldp+124,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo));
    bufp->fullBit(oldp+125,(((0U == (0x000000ffU & 
                                     (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                      >> 0x0000000aU))) 
                             | ((4U == (0x000000ffU 
                                        & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                           >> 0x0000000aU))) 
                                | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34) 
                                   | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))));
    bufp->fullBit(oldp+126,((3U == (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 1U)))));
    bufp->fullBit(oldp+127,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we));
    bufp->fullBit(oldp+128,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q));
    bufp->fullBit(oldp+129,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q));
    bufp->fullBit(oldp+130,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q));
    bufp->fullCData(oldp+131,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q),2);
    bufp->fullCData(oldp+132,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q),2);
    bufp->fullSData(oldp+133,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q),16);
    bufp->fullBit(oldp+134,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i));
    bufp->fullBit(oldp+135,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i));
    bufp->fullBit(oldp+136,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_field__DOT__sw_we_i));
    bufp->fullBit(oldp+137,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_field__DOT__sw_we_i));
    bufp->fullBit(oldp+138,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_i));
    bufp->fullBit(oldp+139,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_write_left));
    bufp->fullBit(oldp+140,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid));
    bufp->fullIData(oldp+141,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__left_data),32);
    bufp->fullBit(oldp+142,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i));
    bufp->fullSData(oldp+143,((0x0000ffffU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                              >> 8U))),16);
    bufp->fullSData(oldp+144,((0x0000ffffU & ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                               << 0x0000000eU) 
                                              | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                 >> 0x00000012U)))),16);
    bufp->fullBit(oldp+145,((1U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                   >> 6U))));
    bufp->fullBit(oldp+146,((1U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                   >> 0x0000000cU))));
    bufp->fullBit(oldp+147,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q));
    bufp->fullCData(oldp+148,((3U & (- (IData)((1U 
                                                & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                   >> 6U)))))),2);
    bufp->fullCData(oldp+149,((3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                     >> 0x0000000aU))),2);
    bufp->fullBit(oldp+150,((1U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                   >> 0x0000000bU))));
    bufp->fullBit(oldp+151,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q));
    bufp->fullCData(oldp+152,((3U & ((- (IData)((1U 
                                                 & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                    >> 6U)))) 
                                     >> 2U))),2);
    bufp->fullCData(oldp+153,((3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                     >> 0x0000000cU))),2);
    bufp->fullBit(oldp+154,((1U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                   >> 0x0000000aU))));
    bufp->fullBit(oldp+155,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q));
    bufp->fullQData(oldp+156,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i),64);
    bufp->fullCData(oldp+158,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q),2);
    bufp->fullCData(oldp+159,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q),2);
    bufp->fullBit(oldp+160,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int));
    bufp->fullBit(oldp+161,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int));
    bufp->fullQData(oldp+162,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                              [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q]),64);
    bufp->fullIData(oldp+164,((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                      [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q])),32);
    bufp->fullIData(oldp+165,((IData)((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                       [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q] 
                                       >> 0x00000020U))),32);
    bufp->fullBit(oldp+166,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i));
    bufp->fullQData(oldp+167,((((QData)((IData)(((0U 
                                                  == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                  ? 
                                                 VL_EXTENDS_II(32,16, 
                                                               (0x0000ffffU 
                                                                & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r))
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                   ? 
                                                  VL_EXTENDS_II(32,24, 
                                                                (0x00ffffffU 
                                                                 & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r))
                                                   : 
                                                  (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r 
                                                   & (- (IData)(
                                                                (2U 
                                                                 == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))))))))) 
                                << 0x00000020U) | (QData)((IData)(
                                                                  ((0U 
                                                                    == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                                    ? 
                                                                   VL_EXTENDS_II(32,16, 
                                                                                (0x0000ffffU 
                                                                                & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r))
                                                                    : 
                                                                   ((1U 
                                                                     == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                                     ? 
                                                                    VL_EXTENDS_II(32,24, 
                                                                                (0x00ffffffU 
                                                                                & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r))
                                                                     : 
                                                                    (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r 
                                                                     & (- (IData)(
                                                                                (2U 
                                                                                == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))))))))))),64);
    bufp->fullIData(oldp+169,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                ? VL_EXTENDS_II(32,16, 
                                                (0x0000ffffU 
                                                 & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r))
                                : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                    ? VL_EXTENDS_II(32,24, 
                                                    (0x00ffffffU 
                                                     & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r))
                                    : (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r 
                                       & (- (IData)(
                                                    (2U 
                                                     == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q)))))))),32);
    bufp->fullIData(oldp+170,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                ? VL_EXTENDS_II(32,16, 
                                                (0x0000ffffU 
                                                 & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r))
                                : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                    ? VL_EXTENDS_II(32,24, 
                                                    (0x00ffffffU 
                                                     & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r))
                                    : (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r 
                                       & (- (IData)(
                                                    (2U 
                                                     == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q)))))))),32);
    bufp->fullCData(oldp+171,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt),5);
    bufp->fullCData(oldp+172,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__slot_reload),5);
    bufp->fullSData(oldp+173,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt),16);
    bufp->fullIData(oldp+174,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                ? VL_EXTENDS_II(32,16, 
                                                (0x0000ffffU 
                                                 & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r))
                                : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                    ? VL_EXTENDS_II(32,24, 
                                                    (0x00ffffffU 
                                                     & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r))
                                    : (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r 
                                       & (- (IData)(
                                                    (2U 
                                                     == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q)))))))),32);
    bufp->fullIData(oldp+175,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                ? VL_EXTENDS_II(32,16, 
                                                (0x0000ffffU 
                                                 & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r))
                                : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                    ? VL_EXTENDS_II(32,24, 
                                                    (0x00ffffffU 
                                                     & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r))
                                    : (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r 
                                       & (- (IData)(
                                                    (2U 
                                                     == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q)))))))),32);
    bufp->fullBit(oldp+176,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__frame_sync_r));
    bufp->fullBit(oldp+177,(((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)) 
                             & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r))));
    bufp->fullBit(oldp+178,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r));
    bufp->fullCData(oldp+179,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                ? 0x10U : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                            ? 0x18U
                                            : ((2U 
                                                == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                ? 0x20U
                                                : 0x10U)))),6);
    bufp->fullCData(oldp+180,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt),5);
    bufp->fullBit(oldp+181,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en));
    bufp->fullBit(oldp+182,(((0x0000003fU & (((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                               ? 0x10U
                                               : ((1U 
                                                   == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                   ? 0x18U
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                    ? 0x20U
                                                    : 0x10U))) 
                                             - (IData)(1U))) 
                             == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt))));
    bufp->fullBit(oldp+183,((((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int) 
                              != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r)) 
                             & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o))));
    bufp->fullBit(oldp+184,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__right_done));
    bufp->fullIData(oldp+185,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r),32);
    bufp->fullIData(oldp+186,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r),32);
    Vtop___024root__trace_full_dtype____7(vlSelf, bufp, 187, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem);
    bufp->fullCData(oldp+219,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q),4);
    bufp->fullCData(oldp+220,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q),4);
    bufp->fullIData(oldp+221,((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                      [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q])),32);
    bufp->fullIData(oldp+222,((IData)((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                       [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q] 
                                       >> 0x00000020U))),32);
    bufp->fullIData(oldp+223,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ld_r),32);
    bufp->fullIData(oldp+224,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__rd_r),32);
    bufp->fullBit(oldp+225,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r));
    bufp->fullBit(oldp+226,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__slot_start_r));
    bufp->fullBit(oldp+227,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start));
    bufp->fullBit(oldp+228,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_sync_r));
    bufp->fullIData(oldp+229,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r),32);
    Vtop___024root__trace_full_dtype____7(vlSelf, bufp, 230, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem);
    bufp->fullCData(oldp+262,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q),4);
    bufp->fullCData(oldp+263,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q),4);
    bufp->fullCData(oldp+264,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state),2);
    bufp->fullBit(oldp+265,(((2U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                             | (1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)))));
    bufp->fullIData(oldp+266,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r),32);
    bufp->fullIData(oldp+267,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r),32);
    bufp->fullCData(oldp+268,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_strb_r),4);
    bufp->fullBit(oldp+269,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_we_r));
    bufp->fullBit(oldp+270,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state));
    bufp->fullSData(oldp+271,((0x0f00U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r)),12);
    bufp->fullBit(oldp+272,(vlSelfRef.clk_i));
    bufp->fullBit(oldp+273,(vlSelfRef.rst_ni));
    bufp->fullBit(oldp+274,(vlSelfRef.obi_req_i));
    bufp->fullIData(oldp+275,(vlSelfRef.obi_addr_i),32);
    bufp->fullBit(oldp+276,(vlSelfRef.obi_we_i));
    bufp->fullCData(oldp+277,(vlSelfRef.obi_be_i),4);
    bufp->fullIData(oldp+278,(vlSelfRef.obi_wdata_i),32);
    bufp->fullBit(oldp+279,(vlSelfRef.obi_gnt_o));
    bufp->fullBit(oldp+280,(vlSelfRef.obi_rvalid_o));
    bufp->fullIData(oldp+281,(vlSelfRef.obi_rdata_o),32);
    bufp->fullBit(oldp+282,(vlSelfRef.obi_err_o));
    bufp->fullBit(oldp+283,(vlSelfRef.loop_en));
    bufp->fullBit(oldp+284,(vlSelfRef.sd_i));
    bufp->fullBit(oldp+285,(vlSelfRef.sd_o));
    bufp->fullBit(oldp+286,(vlSelfRef.ws_o));
    bufp->fullBit(oldp+287,(vlSelfRef.bclk_o));
    bufp->fullBit(oldp+288,(vlSelfRef.subsystem_tb__DOT__clk_i));
    bufp->fullBit(oldp+289,(vlSelfRef.subsystem_tb__DOT__rst_ni));
    bufp->fullBit(oldp+290,(vlSelfRef.subsystem_tb__DOT__obi_req_i));
    bufp->fullIData(oldp+291,(vlSelfRef.subsystem_tb__DOT__obi_addr_i),32);
    bufp->fullBit(oldp+292,(vlSelfRef.subsystem_tb__DOT__obi_we_i));
    bufp->fullCData(oldp+293,(vlSelfRef.subsystem_tb__DOT__obi_be_i),4);
    bufp->fullIData(oldp+294,(vlSelfRef.subsystem_tb__DOT__obi_wdata_i),32);
    bufp->fullBit(oldp+295,(vlSelfRef.subsystem_tb__DOT__obi_gnt_o));
    bufp->fullBit(oldp+296,(vlSelfRef.subsystem_tb__DOT__obi_rvalid_o));
    bufp->fullIData(oldp+297,(vlSelfRef.subsystem_tb__DOT__obi_rdata_o),32);
    bufp->fullBit(oldp+298,(vlSelfRef.subsystem_tb__DOT__obi_err_o));
    bufp->fullBit(oldp+299,(vlSelfRef.subsystem_tb__DOT__loop_en));
    bufp->fullBit(oldp+300,(vlSelfRef.subsystem_tb__DOT__sd_i));
    bufp->fullBit(oldp+301,(vlSelfRef.subsystem_tb__DOT__sd_o));
    bufp->fullBit(oldp+302,(vlSelfRef.subsystem_tb__DOT__ws_o));
    bufp->fullBit(oldp+303,(vlSelfRef.subsystem_tb__DOT__bclk_o));
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_dtype____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,((IData)((__VdtypeVar >> 2U))),32);
    bufp->fullBit(oldp+1,((1U & (IData)((__VdtypeVar 
                                         >> 1U)))));
    bufp->fullBit(oldp+2,((1U & (IData)(__VdtypeVar))));
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*33:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_dtype____1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,((IData)((__VdtypeVar[0U] 
                                     >> 2U))),32);
    bufp->fullBit(oldp+1,((1U & (IData)((__VdtypeVar[0U] 
                                         >> 1U)))));
    bufp->fullBit(oldp+2,((1U & (IData)(__VdtypeVar[0U]))));
    bufp->fullIData(oldp+3,((IData)((__VdtypeVar[1U] 
                                     >> 2U))),32);
    bufp->fullBit(oldp+4,((1U & (IData)((__VdtypeVar[1U] 
                                         >> 1U)))));
    bufp->fullBit(oldp+5,((1U & (IData)(__VdtypeVar[1U]))));
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_dtype____2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,((IData)((__VdtypeVar >> 2U))),32);
    bufp->fullBit(oldp+1,((1U & (IData)((__VdtypeVar 
                                         >> 1U)))));
    bufp->fullBit(oldp+2,((1U & (IData)(__VdtypeVar))));
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*73:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_dtype____3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(VL_SEL_IWII(74, __VdtypeVar, 0x0000002aU, 32)),32);
    bufp->fullIData(oldp+1,(VL_SEL_IWII(74, __VdtypeVar, 0x0000000aU, 32)),32);
    bufp->fullCData(oldp+2,((0x0000000fU & VL_SEL_IWII(74, 
                                                       __VdtypeVar, 6U, 4))),4);
    bufp->fullCData(oldp+3,((7U & VL_SEL_IWII(74, __VdtypeVar, 3U, 3))),3);
    bufp->fullBit(oldp+4,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar, 2U))));
    bufp->fullBit(oldp+5,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar, 1U))));
    bufp->fullBit(oldp+6,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar, 0U))));
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<3>/*73:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_dtype____4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullIData(oldp+0,(VL_SEL_IWII(74, __VdtypeVar[0U], 0x0000002aU, 32)),32);
    bufp->fullIData(oldp+1,(VL_SEL_IWII(74, __VdtypeVar[0U], 0x0000000aU, 32)),32);
    bufp->fullCData(oldp+2,((0x0000000fU & VL_SEL_IWII(74, 
                                                       __VdtypeVar[0U], 6U, 4))),4);
    bufp->fullCData(oldp+3,((7U & VL_SEL_IWII(74, __VdtypeVar[0U], 3U, 3))),3);
    bufp->fullBit(oldp+4,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar[0U], 2U))));
    bufp->fullBit(oldp+5,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar[0U], 1U))));
    bufp->fullBit(oldp+6,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar[0U], 0U))));
    bufp->fullIData(oldp+7,(VL_SEL_IWII(74, __VdtypeVar[1U], 0x0000002aU, 32)),32);
    bufp->fullIData(oldp+8,(VL_SEL_IWII(74, __VdtypeVar[1U], 0x0000000aU, 32)),32);
    bufp->fullCData(oldp+9,((0x0000000fU & VL_SEL_IWII(74, 
                                                       __VdtypeVar[1U], 6U, 4))),4);
    bufp->fullCData(oldp+10,((7U & VL_SEL_IWII(74, 
                                               __VdtypeVar[1U], 3U, 3))),3);
    bufp->fullBit(oldp+11,((1U & VL_BITSEL_IWII(74, 
                                                __VdtypeVar[1U], 2U))));
    bufp->fullBit(oldp+12,((1U & VL_BITSEL_IWII(74, 
                                                __VdtypeVar[1U], 1U))));
    bufp->fullBit(oldp+13,((1U & VL_BITSEL_IWII(74, 
                                                __VdtypeVar[1U], 0U))));
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*69:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_dtype____5\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullBit(oldp+0,((1U & VL_BITSEL_IWII(70, 
                                               __VdtypeVar, 0x00000045U))));
    bufp->fullBit(oldp+1,((1U & VL_BITSEL_IWII(70, 
                                               __VdtypeVar, 0x00000044U))));
    bufp->fullCData(oldp+2,((0x0000000fU & VL_SEL_IWII(70, 
                                                       __VdtypeVar, 0x00000040U, 4))),4);
    bufp->fullIData(oldp+3,(VL_SEL_IWII(70, __VdtypeVar, 0x00000020U, 32)),32);
    bufp->fullIData(oldp+4,(VL_SEL_IWII(70, __VdtypeVar, 0U, 32)),32);
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*90:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_dtype____6\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullBit(oldp+0,((1U & VL_BITSEL_IWII(91, 
                                               __VdtypeVar, 0x0000005aU))));
    bufp->fullBit(oldp+1,((1U & VL_BITSEL_IWII(91, 
                                               __VdtypeVar, 0x00000059U))));
    bufp->fullBit(oldp+2,((1U & VL_BITSEL_IWII(91, 
                                               __VdtypeVar, 0x00000058U))));
    bufp->fullBit(oldp+3,((1U & VL_BITSEL_IWII(91, 
                                               __VdtypeVar, 0x00000057U))));
    bufp->fullBit(oldp+4,((1U & VL_BITSEL_IWII(91, 
                                               __VdtypeVar, 0x00000056U))));
    bufp->fullCData(oldp+5,((3U & VL_SEL_IWII(91, __VdtypeVar, 0x00000054U, 2))),2);
    bufp->fullCData(oldp+6,((3U & VL_SEL_IWII(91, __VdtypeVar, 0x00000052U, 2))),2);
    bufp->fullSData(oldp+7,((0x0000ffffU & VL_SEL_IWII(91, 
                                                       __VdtypeVar, 0x00000042U, 16))),16);
    bufp->fullQData(oldp+8,(VL_SEL_QWII(91, __VdtypeVar, 2U, 64)),64);
    bufp->fullBit(oldp+10,((1U & VL_BITSEL_IWII(91, 
                                                __VdtypeVar, 1U))));
    bufp->fullBit(oldp+11,((1U & VL_BITSEL_IWII(91, 
                                                __VdtypeVar, 0U))));
}

VL_ATTR_COLD void Vtop___024root__trace_full_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*63:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_full_dtype____7\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + offset);
    bufp->fullQData(oldp+0,(__VdtypeVar[0]),64);
    bufp->fullQData(oldp+2,(__VdtypeVar[1]),64);
    bufp->fullQData(oldp+4,(__VdtypeVar[2]),64);
    bufp->fullQData(oldp+6,(__VdtypeVar[3]),64);
    bufp->fullQData(oldp+8,(__VdtypeVar[4]),64);
    bufp->fullQData(oldp+10,(__VdtypeVar[5]),64);
    bufp->fullQData(oldp+12,(__VdtypeVar[6]),64);
    bufp->fullQData(oldp+14,(__VdtypeVar[7]),64);
    bufp->fullQData(oldp+16,(__VdtypeVar[8]),64);
    bufp->fullQData(oldp+18,(__VdtypeVar[9]),64);
    bufp->fullQData(oldp+20,(__VdtypeVar[10]),64);
    bufp->fullQData(oldp+22,(__VdtypeVar[11]),64);
    bufp->fullQData(oldp+24,(__VdtypeVar[12]),64);
    bufp->fullQData(oldp+26,(__VdtypeVar[13]),64);
    bufp->fullQData(oldp+28,(__VdtypeVar[14]),64);
    bufp->fullQData(oldp+30,(__VdtypeVar[15]),64);
}
