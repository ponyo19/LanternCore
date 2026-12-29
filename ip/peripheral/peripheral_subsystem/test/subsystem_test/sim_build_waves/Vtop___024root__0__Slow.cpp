// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

VL_ATTR_COLD void Vtop___024root___eval_static(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_static\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__subsystem_tb__DOT__clk_i__0 
        = vlSelfRef.subsystem_tb__DOT__clk_i;
}

VL_ATTR_COLD void Vtop___024root___eval_initial(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_initial\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);
VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop_obi_if___ico_sequent__TOP__subsystem_tb__DOT__obi__0(Vtop_obi_if* vlSelf);

VL_ATTR_COLD bool Vtop___024root___eval_stl(Vtop___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtop___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_body__stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                Vtop___024root___stl_sequent__TOP__0(vlSelf);
                {
                    // Inlined CFunc: __Vm_traceActivitySetAll
                    vlSelfRef.__Vm_traceActivity[0U] = 1U;
                    vlSelfRef.__Vm_traceActivity[1U] = 1U;
                    vlSelfRef.__Vm_traceActivity[2U] = 1U;
                }
                Vtop_obi_if___ico_sequent__TOP__subsystem_tb__DOT__obi__0((&vlSymsp->TOP__subsystem_tb__DOT__obi));
                {
                    // Inlined CFunc: _ico_sequent__TOP__1
                    vlSelfRef.subsystem_tb__DOT__obi_rvalid_o 
                        = vlSymsp->TOP__subsystem_tb__DOT__obi.rvalid;
                    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__can_load 
                        = (((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                            & (IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)) 
                           | (IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.rvalid));
                    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state_next 
                        = ((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                            ? ((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)
                                ? 1U : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                            : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                                ? 2U : (((1U & (IData)(
                                                       (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i 
                                                        >> 1U)))
                                          ? (1U & (- (IData)((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt))))
                                          : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                                        & (- (IData)(
                                                     (2U 
                                                      == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)))))));
                    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state_next 
                        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state)
                            ? ((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.rvalid)
                                ? (IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)
                                : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state))
                            : ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state) 
                               | (IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)));
                    vlSelfRef.subsystem_tb__DOT__obi_gnt_o 
                        = vlSymsp->TOP__subsystem_tb__DOT__obi.gnt;
                    vlSelfRef.obi_rvalid_o = vlSelfRef.subsystem_tb__DOT__obi_rvalid_o;
                    vlSelfRef.obi_gnt_o = vlSelfRef.subsystem_tb__DOT__obi_gnt_o;
                }
            }
        }
    }
    return (__VstlExecute);
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__stl(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__stl\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__ico(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
#ifdef VL_DEBUG
    Vtop___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_dump_triggers__react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_dump_triggers__react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vtop___024root___eval_final(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_final\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

VL_ATTR_COLD void Vtop___024root___stl_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___stl_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_22;
    __VdfgRegularize_h6e95ff9d_0_22 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_26;
    __VdfgRegularize_h6e95ff9d_0_26 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_27;
    __VdfgRegularize_h6e95ff9d_0_27 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_30;
    __VdfgRegularize_h6e95ff9d_0_30 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_32;
    __VdfgRegularize_h6e95ff9d_0_32 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_33;
    __VdfgRegularize_h6e95ff9d_0_33 = 0;
    // Body
    vlSelfRef.subsystem_tb__DOT__clk_i = vlSelfRef.clk_i;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__slot_reload 
        = (0x0000001fU & (((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q))
                            ? 0x10U : (0x00000018U 
                                       & (((- (IData)(
                                                      (1U 
                                                       == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q)))) 
                                           << 3U) | 
                                          ((2U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q)) 
                                           << 4U)))) 
                          - (IData)(1U)));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__final_bit 
        = ((0x0000003fU & (((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                             ? 0x10U : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                         ? 0x18U : 
                                        ((2U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                          ? 0x20U : 0x10U))) 
                           - (IData)(1U))) == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt));
    vlSelfRef.subsystem_tb__DOT__ws_o = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int;
    vlSelfRef.subsystem_tb__DOT__bclk_o = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int;
    vlSelfRef.subsystem_tb__DOT__loop_en = vlSelfRef.loop_en;
    vlSelfRef.subsystem_tb__DOT__sd_i = vlSelfRef.sd_i;
    vlSelfRef.subsystem_tb__DOT__obi_addr_i = vlSelfRef.obi_addr_i;
    vlSelfRef.subsystem_tb__DOT__obi_we_i = vlSelfRef.obi_we_i;
    vlSelfRef.subsystem_tb__DOT__obi_be_i = vlSelfRef.obi_be_i;
    vlSelfRef.subsystem_tb__DOT__obi_wdata_i = vlSelfRef.obi_wdata_i;
    vlSelfRef.subsystem_tb__DOT__sd_o = (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r 
                                         >> 0x0000001fU);
    vlSelfRef.subsystem_tb__DOT__obi_req_i = vlSelfRef.obi_req_i;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__frame_sync_r) 
              | ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)) 
                 & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start 
        = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r));
    vlSelfRef.subsystem_tb__DOT__rst_ni = vlSelfRef.rst_ni;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U] 
        = ((0xfffffc00U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U]) 
           | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_strb_r) 
               << 6U) | ((((2U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                           | (1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))) 
                          << 2U) | (((2U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                                     << 1U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_we_r)))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U] 
        = ((0x000003ffU & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U]) 
           | ((IData)((((QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r)) 
                        << 0x00000020U) | (QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r)))) 
              << 0x0000000aU));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[1U] 
        = (((IData)((((QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r)) 
                      << 0x00000020U) | (QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r)))) 
            >> 0x00000016U) | ((IData)(((((QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r)) 
                                          << 0x00000020U) 
                                         | (QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r))) 
                                        >> 0x00000020U)) 
                               << 0x0000000aU));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[2U] 
        = ((IData)(((((QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r)) 
                      << 0x00000020U) | (QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r))) 
                    >> 0x00000020U)) >> 0x00000016U);
    vlSelfRef.ws_o = vlSelfRef.subsystem_tb__DOT__ws_o;
    vlSelfRef.bclk_o = vlSelfRef.subsystem_tb__DOT__bclk_o;
    vlSelfRef.sd_o = vlSelfRef.subsystem_tb__DOT__sd_o;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__loop_en)
            ? (IData)(vlSelfRef.subsystem_tb__DOT__sd_o)
            : (IData)(vlSelfRef.subsystem_tb__DOT__sd_i));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__right_done) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__sync_o 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_sync_r) 
              | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start)));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__rst_ni) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
              & (0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U];
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[1U];
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[2U];
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
        = ((0xfffffffbU & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]) 
           | (0xfffffffcU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U] 
                             & ((0x0100U == (0x0f00U 
                                             & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r)) 
                                << 2U))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[1U][0U] 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U];
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[1U][1U] 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[1U];
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[1U][2U] 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[2U];
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[1U][0U] 
        = ((0xfffffffbU & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[1U][0U]) 
           | (0xfffffffcU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U] 
                             & ((0x0100U != (0x0f00U 
                                             & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r)) 
                                << 2U))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o 
        = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int)) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28 = ((~ vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]) 
                                                 & (0x0cU 
                                                    == 
                                                    (0x000000ffU 
                                                     & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                        >> 0x0000000aU))));
    __VdfgRegularize_h6e95ff9d_0_30 = (1U & ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                              >> 6U) 
                                             & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                >> 0x0000000dU)));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write 
        = (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
           & ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid)) 
              & (0x14U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 = (((
                                                   (0x0000ff00U 
                                                    & ((- (IData)(
                                                                  (1U 
                                                                   & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                                      >> 9U)))) 
                                                       << 8U)) 
                                                   | (0x000000ffU 
                                                      & (- (IData)(
                                                                   (1U 
                                                                    & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                                       >> 8U)))))) 
                                                  << 0x00000010U) 
                                                 | ((0x0000ff00U 
                                                     & ((- (IData)(
                                                                   (1U 
                                                                    & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                                       >> 7U)))) 
                                                        << 8U)) 
                                                    | (0x000000ffU 
                                                       & (- (IData)(
                                                                    (1U 
                                                                     & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                                        >> 6U)))))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o[0U] 
        = (IData)((((QData)((IData)(((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                      << 0x00000016U) 
                                     | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                        >> 0x0000000aU)))) 
                    << 0x00000020U) | (QData)((IData)(
                                                      ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                                        << 0x00000016U) 
                                                       | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                          >> 0x0000000aU))))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o[1U] 
        = (IData)(((((QData)((IData)(((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                       << 0x00000016U) 
                                      | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                         >> 0x0000000aU)))) 
                     << 0x00000020U) | (QData)((IData)(
                                                       ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                                         << 0x00000016U) 
                                                        | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                           >> 0x0000000aU))))) 
                   >> 0x00000020U));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o[2U] 
        = (0x0000003fU & ((0x00000020U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          << 5U)) | 
                          (((3U == (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 1U))) 
                            << 4U) | (0x0000000fU & 
                                      (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                       >> 6U)))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((4U 
                                                 == 
                                                 (0x000000ffU 
                                                  & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                     >> 0x0000000aU))) 
                                                & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9 = ((8U 
                                                 == 
                                                 (0x000000ffU 
                                                  & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                     >> 0x0000000aU))) 
                                                | (0x0cU 
                                                   == 
                                                   (0x000000ffU 
                                                    & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                       >> 0x0000000aU))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3 = ((0x10U 
                                                 == 
                                                 (0x000000ffU 
                                                  & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                     >> 0x0000000aU))) 
                                                | (0x14U 
                                                   == 
                                                   (0x000000ffU 
                                                    & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                       >> 0x0000000aU))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__rst_ni) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q) 
              & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start) 
                 & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                 >> 6U) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34 = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9) 
                                                 | ((0x18U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                         >> 0x0000000aU))) 
                                                    | (0x1cU 
                                                       == 
                                                       (0x000000ffU 
                                                        & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                           >> 0x0000000aU)))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access 
        = (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
           & ((~ (0x0000000fU == (0x0000000fU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                 >> 6U)))) 
              & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3)));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo 
        = (IData)((((0x10U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
                    & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3)) 
                   & (0x30U == (0x30U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o[2U]))));
    __VdfgRegularize_h6e95ff9d_0_32 = (1U & ((~ ((0U 
                                                  == 
                                                  (0x000000ffU 
                                                   & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                      >> 0x0000000aU))) 
                                                 | ((4U 
                                                     == 
                                                     (0x000000ffU 
                                                      & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                         >> 0x0000000aU))) 
                                                    | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34) 
                                                       | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))) 
                                             | ((0U 
                                                 == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
                                                & ((~ vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]) 
                                                   & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9) 
                                                      & (3U 
                                                         == 
                                                         (3U 
                                                          & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                             >> 1U))))))));
    __VdfgRegularize_h6e95ff9d_0_33 = ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                        & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34)) 
                                       | (((~ vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3)) 
                                          | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
                                              & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
                                                 & (0U 
                                                    != 
                                                    (7U 
                                                     & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                        >> 6U))))) 
                                             | (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
                                                 & ((0U 
                                                     != 
                                                     (3U 
                                                      & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                         >> 7U))) 
                                                    & (0U 
                                                       == 
                                                       (0x0000ffffU 
                                                        & (((~ 
                                                             (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                              >> 8U)) 
                                                            & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q)) 
                                                           | (((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                                                << 0x0000000eU) 
                                                               | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                                  >> 0x00000012U)) 
                                                              & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                                 >> 8U))))))) 
                                                | (((2U 
                                                     < 
                                                     (3U 
                                                      & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                         >> 0x0000000aU))) 
                                                    | (((3U 
                                                         & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                            >> 0x0000000cU)) 
                                                        < 
                                                        (3U 
                                                         & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                            >> 0x0000000aU))) 
                                                       | (2U 
                                                          < 
                                                          (3U 
                                                           & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                              >> 0x0000000cU))))) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))))));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19 = (1U 
                                                 & (~ 
                                                    (((IData)(__VdfgRegularize_h6e95ff9d_0_33) 
                                                      | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access) 
                                                         | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write) 
                                                            | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo) 
                                                               | (IData)(__VdfgRegularize_h6e95ff9d_0_32))))) 
                                                     & (3U 
                                                        == 
                                                        (3U 
                                                         & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                            >> 1U))))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_error 
        = (((IData)(__VdfgRegularize_h6e95ff9d_0_33) 
            | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access) 
                | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo) 
                   | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write))) 
               | (IData)(__VdfgRegularize_h6e95ff9d_0_32))) 
           & (3U == (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                           >> 1U))));
    __VdfgRegularize_h6e95ff9d_0_22 = (((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19) 
                                        & (0x30U == 
                                           (0x30U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o[2U]))) 
                                       & (0U == (0x000000ffU 
                                                 & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                    >> 0x0000000aU))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_i 
        = ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28) 
           & ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_error)) 
              & (3U == (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                              >> 1U)))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we 
        = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_error)) 
           & (0x30U == (0x30U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o[2U])));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23 = ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                  >> 6U) 
                                                 & ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                     >> 0x0000000eU) 
                                                    & (IData)(__VdfgRegularize_h6e95ff9d_0_22)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31 = ((IData)(__VdfgRegularize_h6e95ff9d_0_30) 
                                                 & (IData)(__VdfgRegularize_h6e95ff9d_0_22));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_field__DOT__sw_we_i 
        = ((4U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                  >> 0x0000000aU))) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_write_left 
        = ((0x10U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                     >> 0x0000000aU))) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i 
        = ((0x14U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                     >> 0x0000000aU))) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_field__DOT__sw_we_i 
        = ((0U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                  >> 0x0000000aU))) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24 = ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23)) 
                                                 & (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20 = ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31)) 
                                                 & (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i 
        = ((((QData)((IData)(((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                               << 0x00000016U) | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                  >> 0x0000000aU)))) 
             << 0x00000020U) | (QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__left_data))) 
           & (- (QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_field__DOT__sw_we_i) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_30));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_field__DOT__sw_we_i) 
           & ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
               >> 0x0000000eU) & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                  >> 6U)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25 = ((0U 
                                                  != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21 = ((0U 
                                                  != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20));
    __VdfgRegularize_h6e95ff9d_0_26 = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i)) 
                                       & (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o[0U] 
        = (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i) 
            << 2U) | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i) 
                       << 1U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_i)));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o[1U] 
        = (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i) 
            >> 0x0000001eU) | ((IData)((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i 
                                        >> 0x00000020U)) 
                               << 2U));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o[2U] 
        = ((0x07fffffcU & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o[2U]) 
           | (0x07ffffffU & ((IData)((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i 
                                      >> 0x00000020U)) 
                             >> 0x0000001eU)));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o[2U] 
        = ((3U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o[2U]) 
           | (0x07ffffffU & ((((((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q) 
                                 << 4U) | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q) 
                                            << 3U) 
                                           | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
                                              << 2U))) 
                               | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i) 
                                   << 1U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i))) 
                              << 0x00000016U) | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q) 
                                                  << 0x00000014U) 
                                                 | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q) 
                                                     << 0x00000012U) 
                                                    | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q) 
                                                       << 2U))))));
    __VdfgRegularize_h6e95ff9d_0_27 = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i)) 
                                       & (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o 
        = ((0U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_26));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_o 
        = ((0U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_27));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__tx_underflow_o 
        = ((~ ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o) 
               | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i))) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_i) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_o));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o 
        = (((0x10U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
            | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_26));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o 
        = (((0x10U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
            | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_27));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__rx_overflow_o 
        = ((~ ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o) 
               | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i))) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rdata 
        = ((0U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                  >> 0x0000000aU)))
            ? (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
                << 2U) | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q) 
                           << 1U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q)))
            : ((4U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                      >> 0x0000000aU)))
                ? (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q) 
                    << 8U) | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q) 
                               << 2U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q)))
                : ((8U == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))
                    ? (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem
                              [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q])
                    : ((0x0cU == (0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                 >> 0x0000000aU)))
                        ? (IData)((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem
                                   [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q] 
                                   >> 0x00000020U))
                        : ((0x18U == (0x000000ffU & 
                                      (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                       >> 0x0000000aU)))
                            ? (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o) 
                                << 8U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o))
                            : (((((((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o) 
                                    << 3U) | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__sync_o) 
                                              << 2U)) 
                                  | (((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
                                      << 1U) | (0x10U 
                                                == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)))) 
                                 << 4U) | ((((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
                                             << 3U) 
                                            | ((0x10U 
                                                == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
                                               << 2U)) 
                                           | (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__rx_overflow_o) 
                                               << 1U) 
                                              | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__tx_underflow_o)))) 
                               & (- (IData)((0x1cU 
                                             == (0x000000ffU 
                                                 & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                    >> 0x0000000aU)))))))))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__apb_resp_o 
        = (((QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rdata)) 
            << 2U) | (QData)((IData)((2U | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_error)))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_resp_int[0U] 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__apb_resp_o;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i 
        = ((0x0100U != (0x0f00U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r))
            ? (2ULL | (QData)((IData)((3U == (3U & 
                                              (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o[0U] 
                                               >> 1U))))))
            : vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__apb_resp_o);
    vlSelfRef.subsystem_tb__DOT__obi_rdata_o = (IData)(
                                                       (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i 
                                                        >> 2U));
    vlSelfRef.subsystem_tb__DOT__obi_err_o = (1U & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i));
    vlSelfRef.obi_rdata_o = vlSelfRef.subsystem_tb__DOT__obi_rdata_o;
    vlSelfRef.obi_err_o = vlSelfRef.subsystem_tb__DOT__obi_err_o;
}

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge subsystem_tb.clk_i)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop___024root___ctor_var_reset(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ctor_var_reset\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11908517815223722933ull);
    vlSelf->rst_ni = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3161515032326629241ull);
    vlSelf->obi_req_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3791389987449068944ull);
    vlSelf->obi_addr_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18354620187931266931ull);
    vlSelf->obi_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 272790584654690606ull);
    vlSelf->obi_be_i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3662357279620155422ull);
    vlSelf->obi_wdata_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3641149876165234051ull);
    vlSelf->obi_gnt_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8001225159266210522ull);
    vlSelf->obi_rvalid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13527260509283076315ull);
    vlSelf->obi_rdata_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10596683619453491156ull);
    vlSelf->obi_err_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6049385774844664504ull);
    vlSelf->loop_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2899692275280547891ull);
    vlSelf->sd_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13074968827945435319ull);
    vlSelf->sd_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 932654275072004779ull);
    vlSelf->ws_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1043638722517452300ull);
    vlSelf->bclk_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2530140522477459298ull);
    vlSelf->subsystem_tb__DOT__clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13124855556175884842ull);
    vlSelf->subsystem_tb__DOT__rst_ni = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5680804254042460422ull);
    vlSelf->subsystem_tb__DOT__obi_req_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 508009300390732918ull);
    vlSelf->subsystem_tb__DOT__obi_addr_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4119314369356008040ull);
    vlSelf->subsystem_tb__DOT__obi_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14748867142003875306ull);
    vlSelf->subsystem_tb__DOT__obi_be_i = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3626937608864563566ull);
    vlSelf->subsystem_tb__DOT__obi_wdata_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4809755526407934445ull);
    vlSelf->subsystem_tb__DOT__obi_gnt_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13020688055295211767ull);
    vlSelf->subsystem_tb__DOT__obi_rvalid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10170933257764321605ull);
    vlSelf->subsystem_tb__DOT__obi_rdata_o = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1510791230031027373ull);
    vlSelf->subsystem_tb__DOT__obi_err_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6605165865502562365ull);
    vlSelf->subsystem_tb__DOT__loop_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4589284872610608582ull);
    vlSelf->subsystem_tb__DOT__sd_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12693110553222341321ull);
    vlSelf->subsystem_tb__DOT__sd_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8478433130773897104ull);
    vlSelf->subsystem_tb__DOT__ws_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18202753284484824771ull);
    vlSelf->subsystem_tb__DOT__bclk_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1809277826257648586ull);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(74, vlSelf->subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[__Vi0], __VscopeHash, 7443433548488466412ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->subsystem_tb__DOT__u_dut__DOT__manager_apb_resp_int[__Vi0] = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 12274014354549555365ull);
    }
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o = 0;
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o = 0;
    VL_SCOPED_RAND_RESET_W(91, vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o, __VscopeHash, 1610494226083259173ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5471106230436578118ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2559742652324630162ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6526283214442610034ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_error = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11326312910045453559ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5334169917360247507ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2798172610330387698ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9136446952816403905ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10216769860516422403ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 7346076206770396025ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 10309515175040655264ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 1173098530042096796ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_write_left = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3222152228200869613ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4099767210749148356ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__left_data = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2856345496477594978ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rdata = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12863640572071315857ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_field__DOT__sw_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8359400251707186450ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_field__DOT__sw_we_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13632198241372959563ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__tx_underflow_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7573177675000033562ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__rx_overflow_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2042466117239510450ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16323432283884499181ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7812190122541998079ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4623860572046530288ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 868090898465560293ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4542754541725230857ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1294401653158326559ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17171264948670098980ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16070203220122121232ull);
    }
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 18404610605129693872ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3987773215633882673ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5876723742191258086ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 197745451514308791ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5085314361485412398ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 9734720995556732203ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13457332595350507613ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14877693177859815021ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6408927153380583675ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4481232047086580629ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem[__Vi0] = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 685585913367580968ull);
    }
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2240917758425598423ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 632194084037413122ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2911734917551989484ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5488263383642799587ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11028422990933597777ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9998596339013485731ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__frame_sync_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13930349229894510737ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9667697876135705793ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6499132465891181813ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14552287400209667623ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__final_bit = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8547510276606594077ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__right_done = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12450921948668826748ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1553885760373088766ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17823525619746331647ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__sync_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17595467200839551953ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ld_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4353057362253151726ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__rd_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15096890620134085105ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17053408317055015961ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__slot_start_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13602654262959975676ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11231304507745603810ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_sync_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13365831599612612079ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4423724657311568769ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9708930677653915575ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5689347409294874181ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 4908750624616953513ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__slot_reload = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 5058775079990417096ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 4684143428357983101ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4947770564209155538ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__apb_resp_o = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 8017508640087709420ull);
    VL_SCOPED_RAND_RESET_W(70, vlSelf->subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o, __VscopeHash, 17171719606930809647ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i = VL_SCOPED_RAND_RESET_Q(34, __VscopeHash, 12112556829692426925ull);
    VL_SCOPED_RAND_RESET_W(74, vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o, __VscopeHash, 10934549693032738648ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 14638346027974753889ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state_next = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 6086470395813868263ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__can_load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 599021600820578352ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5971256043899347927ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10563841908134900618ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_strb_r = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11659003624908762504ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_we_r = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3987914704761129110ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7809712684424943054ull);
    vlSelf->subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state_next = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7499302821306240636ull);
    vlSelf->__VdfgRegularize_h6e95ff9d_0_3 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_9 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_13 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_19 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_20 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_21 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_23 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_24 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_25 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_28 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_31 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_34 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__subsystem_tb__DOT__clk_i__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
