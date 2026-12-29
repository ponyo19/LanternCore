// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop.h for the primary calling header

#include "Vtop__pch.h"

void Vtop___024root___eval_sample(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_sample\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop_obi_if___ico_sequent__TOP__subsystem_tb__DOT__obi__0(Vtop_obi_if* vlSelf);

bool Vtop___024root___eval_ico(Vtop___024root* vlSelf, CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_ico\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vtop___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Inlined CFunc: _eval_body__ico
            if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
                Vtop___024root___ico_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[1U] = 1U;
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
    return (__VicoExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vtop___024root___eval_act(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_act\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((IData)(vlSelfRef.subsystem_tb__DOT__clk_i) 
                                                         & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__subsystem_tb__DOT__clk_i__0)))));
        vlSelfRef.__Vtrigprevexpr___TOP__subsystem_tb__DOT__clk_i__0 
            = vlSelfRef.subsystem_tb__DOT__clk_i;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtop___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

bool Vtop___024root___eval_inact(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_inact\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf);
void Vtop_obi_if___nba_sequent__TOP__subsystem_tb__DOT__obi__0(Vtop_obi_if* vlSelf);
void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out);

bool Vtop___024root___eval_nba(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_nba\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vtop___024root___nba_sequent__TOP__0(vlSelf);
                vlSelfRef.__Vm_traceActivity[2U] = 1U;
                Vtop_obi_if___nba_sequent__TOP__subsystem_tb__DOT__obi__0((&vlSymsp->TOP__subsystem_tb__DOT__obi));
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
        Vtop___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtop___024root___eval_obs(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_obs\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtop___024root___eval_react(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_react\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtop___024root___eval_postponed(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_postponed\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

bool Vtop___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__ico\n"); );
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

void Vtop___024root___ico_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___ico_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_26;
    __VdfgRegularize_h6e95ff9d_0_26 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_27;
    __VdfgRegularize_h6e95ff9d_0_27 = 0;
    // Body
    vlSelfRef.subsystem_tb__DOT__clk_i = vlSelfRef.clk_i;
    vlSelfRef.ws_o = vlSelfRef.subsystem_tb__DOT__ws_o;
    vlSelfRef.bclk_o = vlSelfRef.subsystem_tb__DOT__bclk_o;
    vlSelfRef.sd_o = vlSelfRef.subsystem_tb__DOT__sd_o;
    vlSelfRef.subsystem_tb__DOT__loop_en = vlSelfRef.loop_en;
    vlSelfRef.subsystem_tb__DOT__sd_i = vlSelfRef.sd_i;
    vlSelfRef.subsystem_tb__DOT__obi_addr_i = vlSelfRef.obi_addr_i;
    vlSelfRef.subsystem_tb__DOT__obi_we_i = vlSelfRef.obi_we_i;
    vlSelfRef.subsystem_tb__DOT__obi_be_i = vlSelfRef.obi_be_i;
    vlSelfRef.subsystem_tb__DOT__obi_wdata_i = vlSelfRef.obi_wdata_i;
    vlSelfRef.subsystem_tb__DOT__obi_req_i = vlSelfRef.obi_req_i;
    vlSelfRef.subsystem_tb__DOT__rst_ni = vlSelfRef.rst_ni;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__loop_en)
            ? (IData)(vlSelfRef.subsystem_tb__DOT__sd_o)
            : (IData)(vlSelfRef.subsystem_tb__DOT__sd_i));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20 = ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31)) 
                                                 & (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24 = ((~ (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23)) 
                                                 & (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni));
    __VdfgRegularize_h6e95ff9d_0_26 = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i)) 
                                       & (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__rst_ni) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
              & (0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt))));
    __VdfgRegularize_h6e95ff9d_0_27 = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i)) 
                                       & (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21 = ((0U 
                                                  != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25 = ((0U 
                                                  != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o 
        = ((0U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_26));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o 
        = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int)) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_o 
        = ((0U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_27));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__rst_ni) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q) 
              & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start) 
                 & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_i) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_o));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__tx_underflow_o 
        = ((~ ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o) 
               | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i))) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o 
        = (((0x10U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
            | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_27));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o 
        = (((0x10U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
            | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop)) 
           & (IData)(__VdfgRegularize_h6e95ff9d_0_26));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__rx_overflow_o 
        = ((~ ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o) 
               | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i))) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o));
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

bool Vtop___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_anySet__act\n"); );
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

void Vtop___024root___nba_sequent__TOP__0(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___nba_sequent__TOP__0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*3:0*/ __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__Vfuncout;
    __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__ptr;
    __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__ptr = 0;
    CData/*3:0*/ __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__Vfuncout;
    __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__ptr;
    __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__ptr = 0;
    CData/*3:0*/ __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__Vfuncout;
    __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__ptr;
    __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__ptr = 0;
    CData/*3:0*/ __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__Vfuncout;
    __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__ptr;
    __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__ptr = 0;
    IData/*31:0*/ __Vfunc_align_sample__7__Vfuncout;
    __Vfunc_align_sample__7__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_align_sample__7__data;
    __Vfunc_align_sample__7__data = 0;
    CData/*1:0*/ __Vfunc_align_sample__7__width;
    __Vfunc_align_sample__7__width = 0;
    IData/*31:0*/ __Vfunc_align_sample__8__Vfuncout;
    __Vfunc_align_sample__8__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_align_sample__8__data;
    __Vfunc_align_sample__8__data = 0;
    CData/*1:0*/ __Vfunc_align_sample__8__width;
    __Vfunc_align_sample__8__width = 0;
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
    CData/*0:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q = 0;
    CData/*0:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q = 0;
    CData/*1:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q = 0;
    CData/*3:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q = 0;
    CData/*3:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q = 0;
    CData/*3:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q = 0;
    CData/*3:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q = 0;
    CData/*0:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en = 0;
    CData/*4:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt = 0;
    IData/*31:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r = 0;
    IData/*31:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r = 0;
    IData/*31:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r = 0;
    CData/*4:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt = 0;
    CData/*0:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int = 0;
    CData/*0:0*/ __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int = 0;
    QData/*63:0*/ __VdlyVal__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0;
    __VdlyVal__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0 = 0;
    CData/*3:0*/ __VdlyDim0__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0;
    __VdlyDim0__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0;
    __VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0 = 0;
    QData/*63:0*/ __VdlyVal__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0;
    __VdlyVal__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0 = 0;
    CData/*3:0*/ __VdlyDim0__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0;
    __VdlyDim0__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0;
    __VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0 = 0;
    // Body
    __VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0 = 0U;
    __VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0 = 0U;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q;
    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q 
        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q;
    if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push) {
        __VdlyVal__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0 
            = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i;
        __VdlyDim0__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0 
            = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q;
        __VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0 = 1U;
    }
    if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push) {
        __VdlyVal__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0 
            = (((QData)((IData)(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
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
                                                       == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))))))))) 
                << 0x00000020U) | (QData)((IData)((
                                                   (0U 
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
                                                                   == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))))))))));
        __VdlyDim0__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0 
            = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q;
        __VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0 = 1U;
    }
    if ((1U & ((~ (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni)) 
               | (~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q))))) {
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt 
            = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__slot_reload;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt 
            = (0x0000ffffU & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q) 
                              - (IData)(1U)));
    } else {
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick) {
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int 
                = (1U & (~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int)));
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt 
                = (0x0000ffffU & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q) 
                                  - (IData)(1U)));
        } else {
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt 
                = (0x0000ffffU & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt) 
                                  - (IData)(1U)));
        }
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o) {
            if ((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt))) {
                __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int 
                    = (1U & (~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)));
                __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt 
                    = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__slot_reload;
            } else {
                __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt 
                    = (0x0000001fU & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt) 
                                      - (IData)(1U)));
            }
        }
    }
    if (vlSelfRef.subsystem_tb__DOT__rst_ni) {
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i) {
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q = 0U;
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q = 0U;
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o = 0U;
        } else {
            if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push) {
                __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__ptr 
                    = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q;
                __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__Vfuncout 
                    = ((0x0fU == (IData)(__Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__ptr))
                        ? 0U : (0x0000000fU & ((IData)(1U) 
                                               + (IData)(__Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__ptr))));
                __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q 
                    = __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__2__Vfuncout;
            }
            if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop) {
                __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__ptr 
                    = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q;
                __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__Vfuncout 
                    = ((0x0fU == (IData)(__Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__ptr))
                        ? 0U : (0x0000000fU & ((IData)(1U) 
                                               + (IData)(__Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__ptr))));
                __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q 
                    = __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__advance__3__Vfuncout;
            }
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o 
                = (0x0000001fU & ((2U == (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push) 
                                           << 1U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop)))
                                   ? ((IData)(1U) + (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o))
                                   : ((1U == (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push) 
                                               << 1U) 
                                              | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop)))
                                       ? ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o) 
                                          - (IData)(1U))
                                       : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o))));
        }
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i) {
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q = 0U;
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q = 0U;
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o = 0U;
        } else {
            if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push) {
                __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__ptr 
                    = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q;
                __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__Vfuncout 
                    = ((0x0fU == (IData)(__Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__ptr))
                        ? 0U : (0x0000000fU & ((IData)(1U) 
                                               + (IData)(__Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__ptr))));
                __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q 
                    = __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__0__Vfuncout;
            }
            if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop) {
                __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__ptr 
                    = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q;
                __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__Vfuncout 
                    = ((0x0fU == (IData)(__Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__ptr))
                        ? 0U : (0x0000000fU & ((IData)(1U) 
                                               + (IData)(__Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__ptr))));
                __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q 
                    = __Vfunc_subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__advance__1__Vfuncout;
            }
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o 
                = (0x0000001fU & ((2U == (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push) 
                                           << 1U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop)))
                                   ? ((IData)(1U) + (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o))
                                   : ((1U == (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push) 
                                               << 1U) 
                                              | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop)))
                                       ? ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o) 
                                          - (IData)(1U))
                                       : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o))));
        }
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_field__DOT__sw_we_i) {
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q 
                = (3U & (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q) 
                          & (~ (3U & ((- (IData)((1U 
                                                  & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                     >> 6U)))) 
                                      >> 2U)))) | (3U 
                                                   & (((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                        << 0x00000014U) 
                                                       | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                          >> 0x0000000cU)) 
                                                      & ((- (IData)(
                                                                    (1U 
                                                                     & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                                        >> 6U)))) 
                                                         >> 2U)))));
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q 
                = (3U & (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q) 
                          & (~ (0x000000ffU & (- (IData)(
                                                         (1U 
                                                          & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                             >> 6U))))))) 
                         | (0x000000ffU & (((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                             << 0x00000016U) 
                                            | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                               >> 0x0000000aU)) 
                                           & (- (IData)(
                                                        (1U 
                                                         & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                            >> 6U))))))));
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q 
                = (0x0000ffffU & (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q) 
                                   & (~ (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                         >> 8U))) | 
                                  (((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                     << 0x0000000eU) 
                                    | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                       >> 0x00000012U)) 
                                   & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                      >> 8U))));
        }
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_field__DOT__sw_we_i) {
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q 
                = (1U & (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q) 
                          & (~ (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                >> 6U))) | ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                             >> 0x0000000bU) 
                                            & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                               >> 6U))));
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q 
                = (1U & (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q) 
                          & (~ (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                >> 6U))) | ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                             >> 0x0000000aU) 
                                            & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                               >> 6U))));
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q 
                = (1U & (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
                          & (~ (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                >> 6U))) | ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                             >> 0x0000000cU) 
                                            & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                               >> 6U))));
        }
        if ((1U & (~ (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o[2U] 
                      >> 0x00000017U)))) {
            if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_write_left) {
                vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__left_data 
                    = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o[0U];
            }
        }
        if ((0x00800000U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o[2U])) {
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid = 0U;
        } else if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_write_left) {
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid = 1U;
        } else if (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o) 
                    & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i))) {
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid = 0U;
        }
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__can_load) {
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r 
                = vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[0U];
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_strb_r 
                = ((0x00000010U & vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U])
                    ? (0x0000000fU & vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U])
                    : 0U);
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_we_r 
                = (1U & (vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U] 
                         >> 4U));
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r 
                = ((vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[2U] 
                    << 0x0000001bU) | (vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U] 
                                       >> 5U));
        }
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state 
            = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state_next;
    } else {
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q = 1U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__left_data = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_strb_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_we_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r = 0U;
    }
    if ((1U & ((~ (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni)) 
               | (~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q))))) {
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__frame_sync_r = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en = 0U;
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r = 0U;
    } else {
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o) {
            if (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r) 
                 & (~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)))) {
                vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__frame_sync_r = 1U;
            }
        }
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q) {
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__right_done = 0U;
            if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o) {
                if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en) {
                    if ((1U & (~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r)))) {
                        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r 
                            = ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r 
                                << 1U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i));
                    }
                    if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r) {
                        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r 
                            = ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r 
                                << 1U) | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i));
                    }
                }
                if (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en) 
                     & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o))) {
                    if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__final_bit) {
                        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en = 0U;
                        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r) {
                            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__right_done = 1U;
                        }
                    } else {
                        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt 
                            = (0x0000001fU & ((IData)(1U) 
                                              + (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt)));
                    }
                }
                if ((((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int) 
                      != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r)) 
                     & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o))) {
                    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en = 1U;
                    __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt = 0U;
                }
                vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r 
                    = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int;
            }
        }
    }
    if ((1U & ((~ (IData)(vlSelfRef.subsystem_tb__DOT__rst_ni)) 
               | (~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q))))) {
        __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_sync_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__rd_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ld_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__slot_start_r = 0U;
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r = 0U;
    } else {
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o) {
            __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r 
                = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__slot_start_r)
                    ? ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r)
                        ? vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__rd_r
                        : vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ld_r)
                    : (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r 
                       << 1U));
        }
        if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o) {
            if (((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r) 
                 & (~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)))) {
                vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_sync_r = 1U;
            }
            if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start) {
                if (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o) {
                    __Vfunc_align_sample__8__width 
                        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q;
                    __Vfunc_align_sample__8__data = (IData)(
                                                            (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                                             [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q] 
                                                             >> 0x00000020U));
                    __Vfunc_align_sample__8__Vfuncout 
                        = ((0U == (IData)(__Vfunc_align_sample__8__width))
                            ? (__Vfunc_align_sample__8__data 
                               << 0x00000010U) : ((1U 
                                                   == (IData)(__Vfunc_align_sample__8__width))
                                                   ? 
                                                  (__Vfunc_align_sample__8__data 
                                                   << 8U)
                                                   : 
                                                  ((2U 
                                                    == (IData)(__Vfunc_align_sample__8__width))
                                                    ? __Vfunc_align_sample__8__data
                                                    : 0U)));
                    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__rd_r 
                        = __Vfunc_align_sample__8__Vfuncout;
                    __Vfunc_align_sample__7__width 
                        = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q;
                    __Vfunc_align_sample__7__data = (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                                            [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q]);
                    __Vfunc_align_sample__7__Vfuncout 
                        = ((0U == (IData)(__Vfunc_align_sample__7__width))
                            ? (__Vfunc_align_sample__7__data 
                               << 0x00000010U) : ((1U 
                                                   == (IData)(__Vfunc_align_sample__7__width))
                                                   ? 
                                                  (__Vfunc_align_sample__7__data 
                                                   << 8U)
                                                   : 
                                                  ((2U 
                                                    == (IData)(__Vfunc_align_sample__7__width))
                                                    ? __Vfunc_align_sample__7__data
                                                    : 0U)));
                    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ld_r 
                        = __Vfunc_align_sample__7__Vfuncout;
                } else {
                    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__rd_r = 0U;
                    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ld_r = 0U;
                }
            }
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__slot_start_r 
                = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int) 
                   != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r));
            vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r 
                = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int;
        }
    }
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__rst_ni) 
           && (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state_next));
    if (__VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0) {
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem[__VdlyDim0__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0] 
            = __VdlyVal__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem__v0;
    }
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt;
    vlSelfRef.subsystem_tb__DOT__bclk_o = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int;
    vlSelfRef.subsystem_tb__DOT__sd_o = (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r 
                                         >> 0x0000001fU);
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
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__rst_ni) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
              & (0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt))));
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
    vlSelfRef.bclk_o = vlSelfRef.subsystem_tb__DOT__bclk_o;
    vlSelfRef.sd_o = vlSelfRef.subsystem_tb__DOT__sd_o;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__loop_en)
            ? (IData)(vlSelfRef.subsystem_tb__DOT__sd_o)
            : (IData)(vlSelfRef.subsystem_tb__DOT__sd_i));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q;
    if (__VdlySet__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0) {
        vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem[__VdlyDim0__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0] 
            = __VdlyVal__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem__v0;
    }
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q;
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
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__final_bit 
        = ((0x0000003fU & (((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                             ? 0x10U : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                         ? 0x18U : 
                                        ((2U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                          ? 0x20U : 0x10U))) 
                           - (IData)(1U))) == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt));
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
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o 
        = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int)) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int 
        = __Vdly__subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int;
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
    vlSelfRef.subsystem_tb__DOT__ws_o = vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__frame_sync_r) 
              | ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)) 
                 & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r))));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start 
        = ((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r));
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
    vlSelfRef.ws_o = vlSelfRef.subsystem_tb__DOT__ws_o;
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__right_done) 
           & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__sync_o 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_sync_r) 
              | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start)));
    vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i 
        = ((IData)(vlSelfRef.subsystem_tb__DOT__rst_ni) 
           & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q) 
              & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start) 
                 & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o))));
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

void Vtop___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtop___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

#ifdef VL_DEBUG
void Vtop___024root___eval_debug_assertions(Vtop___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root___eval_debug_assertions\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk_i & 0xfeU)))) {
        Verilated::overWidthError("clk_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst_ni & 0xfeU)))) {
        Verilated::overWidthError("rst_ni");
    }
    if (VL_UNLIKELY(((vlSelfRef.obi_req_i & 0xfeU)))) {
        Verilated::overWidthError("obi_req_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.obi_we_i & 0xfeU)))) {
        Verilated::overWidthError("obi_we_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.obi_be_i & 0xf0U)))) {
        Verilated::overWidthError("obi_be_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.loop_en & 0xfeU)))) {
        Verilated::overWidthError("loop_en");
    }
    if (VL_UNLIKELY(((vlSelfRef.sd_i & 0xfeU)))) {
        Verilated::overWidthError("sd_i");
    }
}
#endif  // VL_DEBUG
