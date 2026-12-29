// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop_obi_if___ico_sequent__TOP__subsystem_tb__DOT__obi__0(Vtop_obi_if* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtop_obi_if___ico_sequent__TOP__subsystem_tb__DOT__obi__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.req_payload[0U] = (IData)((((QData)((IData)(vlSymsp->TOP.subsystem_tb__DOT__obi_we_i)) 
                                          << 0x00000024U) 
                                         | (((QData)((IData)(vlSymsp->TOP.subsystem_tb__DOT__obi_be_i)) 
                                             << 0x00000020U) 
                                            | (QData)((IData)(vlSymsp->TOP.subsystem_tb__DOT__obi_wdata_i)))));
    vlSelfRef.req_payload[1U] = ((vlSymsp->TOP.subsystem_tb__DOT__obi_addr_i 
                                  << 5U) | (IData)(
                                                   ((((QData)((IData)(vlSymsp->TOP.subsystem_tb__DOT__obi_we_i)) 
                                                      << 0x00000024U) 
                                                     | (((QData)((IData)(vlSymsp->TOP.subsystem_tb__DOT__obi_be_i)) 
                                                         << 0x00000020U) 
                                                        | (QData)((IData)(vlSymsp->TOP.subsystem_tb__DOT__obi_wdata_i)))) 
                                                    >> 0x00000020U)));
    vlSelfRef.req_payload[2U] = (vlSymsp->TOP.subsystem_tb__DOT__obi_addr_i 
                                 >> 0x0000001bU);
    vlSelfRef.rvalid = ((2U == (IData)(vlSymsp->TOP.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                        & (IData)((vlSymsp->TOP.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i 
                                   >> 1U)));
    vlSelfRef.gnt = ((IData)(vlSymsp->TOP.subsystem_tb__DOT__obi_req_i) 
                     & ((~ (IData)(vlSymsp->TOP.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state)) 
                        | ((IData)(vlSymsp->TOP.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state) 
                           & (IData)(vlSelfRef.rvalid))));
}

void Vtop_obi_if___nba_sequent__TOP__subsystem_tb__DOT__obi__0(Vtop_obi_if* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+            Vtop_obi_if___nba_sequent__TOP__subsystem_tb__DOT__obi__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.rvalid = ((2U == (IData)(vlSymsp->TOP.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                        & (IData)((vlSymsp->TOP.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i 
                                   >> 1U)));
    vlSelfRef.gnt = ((IData)(vlSymsp->TOP.subsystem_tb__DOT__obi_req_i) 
                     & ((~ (IData)(vlSymsp->TOP.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state)) 
                        | ((IData)(vlSymsp->TOP.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state) 
                           & (IData)(vlSelfRef.rvalid))));
}
