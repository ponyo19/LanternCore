// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtop__Syms.h"


void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtop___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*33:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*73:0*/& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<3>/*73:0*/, 2>& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*69:0*/& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*90:0*/& __VdtypeVar);
void Vtop___024root__trace_chg_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*63:0*/, 16>& __VdtypeVar);

void Vtop___024root__trace_chg_0_sub_0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_0_sub_0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[1U]))) {
        bufp->chgIData(oldp+0,(((vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[2U] 
                                 << 0x0000001bU) | 
                                (vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U] 
                                 >> 5U))),32);
        bufp->chgBit(oldp+1,((1U & (vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U] 
                                    >> 4U))));
        bufp->chgCData(oldp+2,((0x0000000fU & vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[1U])),4);
        bufp->chgIData(oldp+3,(vlSymsp->TOP__subsystem_tb__DOT__obi.req_payload[0U]),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgBit(oldp+4,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sd_i));
        Vtop___024root__trace_chg_dtype____0(vlSelf, bufp, 5, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i);
        Vtop___024root__trace_chg_dtype____1(vlSelf, bufp, 8, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_resp_int);
        Vtop___024root__trace_chg_dtype____0(vlSelf, bufp, 14, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__apb_resp_o);
        Vtop___024root__trace_chg_dtype____2(vlSelf, bufp, 17, 
                                             (((QData)((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rdata)) 
                                               << 2U) 
                                              | (QData)((IData)(
                                                                (1U 
                                                                 | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_error) 
                                                                    << 1U))))));
        bufp->chgBit(oldp+20,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__tx_underflow_o));
        bufp->chgBit(oldp+21,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__rx_overflow_o));
        bufp->chgBit(oldp+22,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o));
        bufp->chgBit(oldp+23,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_o));
        bufp->chgBit(oldp+24,(((~ ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21) 
                                   | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31))) 
                               & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i))));
        bufp->chgBit(oldp+25,(((~ ((((0x10U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
                                     | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25) 
                                        & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19) 
                                           & ((3U == 
                                               (3U 
                                                & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                   >> 1U))) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28))))) 
                                    & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24)) 
                                   | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23))) 
                               & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i))));
        bufp->chgBit(oldp+26,((((0x10U != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o)) 
                                | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_21) 
                                   & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i))) 
                               & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_20))));
        bufp->chgBit(oldp+27,(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25));
        bufp->chgBit(oldp+28,(((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_o) 
                               & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i))));
        bufp->chgBit(oldp+29,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_rise_en_o));
        bufp->chgBit(oldp+30,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_fall_en_o));
        bufp->chgBit(oldp+31,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__ready_i));
        bufp->chgBit(oldp+32,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_o));
        bufp->chgBit(oldp+33,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_o));
        bufp->chgBit(oldp+34,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_clk_tick));
        bufp->chgBit(oldp+35,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__push));
        bufp->chgBit(oldp+36,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__pop));
        bufp->chgBit(oldp+37,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__push));
        bufp->chgBit(oldp+38,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__pop));
        bufp->chgCData(oldp+39,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                                  ? ((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)
                                      ? 1U : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                                  : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state))
                                      ? 2U : (((1U 
                                                & (IData)(
                                                          (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_resp_i 
                                                           >> 1U)))
                                                ? (1U 
                                                   & (- (IData)((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt))))
                                                : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                                              & (- (IData)(
                                                           (2U 
                                                            == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)))))))),2);
        bufp->chgBit(oldp+40,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__can_load));
        bufp->chgBit(oldp+41,(((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state)
                                ? ((IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.rvalid)
                                    ? (IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)
                                    : (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state))
                                : ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state) 
                                   | (IData)(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt)))));
        bufp->chgBit(oldp+42,(vlSymsp->TOP__subsystem_tb__DOT__obi.gnt));
        bufp->chgBit(oldp+43,(vlSymsp->TOP__subsystem_tb__DOT__obi.rvalid));
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[2U]))) {
        Vtop___024root__trace_chg_dtype____3(vlSelf, bufp, 44, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_req_o);
        bufp->chgSData(oldp+51,((0x00000fffU & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r)),12);
        bufp->chgBit(oldp+52,((0x0100U != (0x0f00U 
                                           & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r))));
        Vtop___024root__trace_chg_dtype____4(vlSelf, bufp, 53, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int);
        bufp->chgBit(oldp+67,((0x0100U != (0x0f00U 
                                           & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r))));
        Vtop___024root__trace_chg_dtype____3(vlSelf, bufp, 68, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U]);
        Vtop___024root__trace_chg_dtype____5(vlSelf, bufp, 75, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_apb_to_reg__DOT__reg_req_o);
        bufp->chgBit(oldp+80,((0x10U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o))));
        bufp->chgBit(oldp+81,((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o))));
        bufp->chgBit(oldp+82,((0x10U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o))));
        bufp->chgBit(oldp+83,((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o))));
        bufp->chgBit(oldp+84,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__sync_o));
        bufp->chgBit(oldp+85,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o));
        bufp->chgCData(oldp+86,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__tx_level_o),5);
        bufp->chgCData(oldp+87,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o),5);
        bufp->chgQData(oldp+88,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem
                                [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q]),64);
        Vtop___024root__trace_chg_dtype____6(vlSelf, bufp, 90, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg2hw_o);
        bufp->chgBit(oldp+102,((0U == (0x000000ffU 
                                       & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
        bufp->chgBit(oldp+103,((4U == (0x000000ffU 
                                       & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
        bufp->chgBit(oldp+104,((8U == (0x000000ffU 
                                       & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                          >> 0x0000000aU)))));
        bufp->chgBit(oldp+105,((0x0cU == (0x000000ffU 
                                          & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                             >> 0x0000000aU)))));
        bufp->chgBit(oldp+106,((0x10U == (0x000000ffU 
                                          & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                             >> 0x0000000aU)))));
        bufp->chgBit(oldp+107,((0x14U == (0x000000ffU 
                                          & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                             >> 0x0000000aU)))));
        bufp->chgBit(oldp+108,((0x18U == (0x000000ffU 
                                          & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                             >> 0x0000000aU)))));
        bufp->chgBit(oldp+109,((0x1cU == (0x000000ffU 
                                          & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                             >> 0x0000000aU)))));
        bufp->chgCData(oldp+110,((0x000000ffU & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                 >> 0x0000000aU))),8);
        bufp->chgIData(oldp+111,(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13),32);
        bufp->chgBit(oldp+112,((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34))));
        bufp->chgBit(oldp+113,(((~ vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]) 
                                & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))));
        bufp->chgSData(oldp+114,((0x0000ffffU & (((~ 
                                                   (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                    >> 8U)) 
                                                  & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q)) 
                                                 | (((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                                      << 0x0000000eU) 
                                                     | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                        >> 0x00000012U)) 
                                                    & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                       >> 8U))))),16);
        bufp->chgBit(oldp+115,(((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
                                & ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q) 
                                   & (0U != (7U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                   >> 6U)))))));
        bufp->chgBit(oldp+116,(((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6) 
                                & ((0U != (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                 >> 7U))) 
                                   & (0U == (0x0000ffffU 
                                             & (((~ 
                                                  (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                   >> 8U)) 
                                                 & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q)) 
                                                | (((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                                     << 0x0000000eU) 
                                                    | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                       >> 0x00000012U)) 
                                                   & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                      >> 8U)))))))));
        bufp->chgBit(oldp+117,(((2U < (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                             >> 0x0000000aU))) 
                                & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
        bufp->chgBit(oldp+118,(((2U < (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                             >> 0x0000000cU))) 
                                & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
        bufp->chgBit(oldp+119,((((3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                        >> 0x0000000cU)) 
                                 < (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                          >> 0x0000000aU))) 
                                & (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5))));
        bufp->chgBit(oldp+120,(((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access) 
                                | ((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo) 
                                   | (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write)))));
        bufp->chgBit(oldp+121,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT____Vcellout__u_i2s_top__rx_level_o)) 
                                & ((~ vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U]) 
                                   & ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9) 
                                      & (3U == (3U 
                                                & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                   >> 1U))))))));
        bufp->chgBit(oldp+122,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__invalid_write_access));
        bufp->chgBit(oldp+123,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__incomplete_write));
        bufp->chgBit(oldp+124,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__write_full_fifo));
        bufp->chgBit(oldp+125,(((0U == (0x000000ffU 
                                        & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                           >> 0x0000000aU))) 
                                | ((4U == (0x000000ffU 
                                           & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                              >> 0x0000000aU))) 
                                   | ((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34) 
                                      | (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_3))))));
        bufp->chgBit(oldp+126,((3U == (3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                             >> 1U)))));
        bufp->chgBit(oldp+127,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__reg_we));
        bufp->chgBit(oldp+128,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q));
        bufp->chgBit(oldp+129,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q));
        bufp->chgBit(oldp+130,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q));
        bufp->chgCData(oldp+131,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q),2);
        bufp->chgCData(oldp+132,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q),2);
        bufp->chgSData(oldp+133,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_q),16);
        bufp->chgBit(oldp+134,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__flush_i));
        bufp->chgBit(oldp+135,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__flush_i));
        bufp->chgBit(oldp+136,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_field__DOT__sw_we_i));
        bufp->chgBit(oldp+137,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_div_field__DOT__sw_we_i));
        bufp->chgBit(oldp+138,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__ready_i));
        bufp->chgBit(oldp+139,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_write_left));
        bufp->chgBit(oldp+140,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_left_valid));
        bufp->chgIData(oldp+141,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__left_data),32);
        bufp->chgBit(oldp+142,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__valid_i));
        bufp->chgSData(oldp+143,((0x0000ffffU & (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_13 
                                                 >> 8U))),16);
        bufp->chgSData(oldp+144,((0x0000ffffU & ((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][2U] 
                                                  << 0x0000000eU) 
                                                 | (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                                    >> 0x00000012U)))),16);
        bufp->chgBit(oldp+145,((1U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                      >> 6U))));
        bufp->chgBit(oldp+146,((1U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                      >> 0x0000000cU))));
        bufp->chgBit(oldp+147,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__clk_en_q));
        bufp->chgCData(oldp+148,((3U & (- (IData)((1U 
                                                   & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                      >> 6U)))))),2);
        bufp->chgCData(oldp+149,((3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                        >> 0x0000000aU))),2);
        bufp->chgBit(oldp+150,((1U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                      >> 0x0000000bU))));
        bufp->chgBit(oldp+151,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__rx_en_q));
        bufp->chgCData(oldp+152,((3U & ((- (IData)(
                                                   (1U 
                                                    & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][0U] 
                                                       >> 6U)))) 
                                        >> 2U))),2);
        bufp->chgCData(oldp+153,((3U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                        >> 0x0000000cU))),2);
        bufp->chgBit(oldp+154,((1U & (vlSelfRef.subsystem_tb__DOT__u_dut__DOT__manager_apb_req_int[0U][1U] 
                                      >> 0x0000000aU))));
        bufp->chgBit(oldp+155,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__tx_en_q));
        bufp->chgQData(oldp+156,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__data_i),64);
        bufp->chgCData(oldp+158,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q),2);
        bufp->chgCData(oldp+159,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__slot_width_q),2);
        bufp->chgBit(oldp+160,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int));
        bufp->chgBit(oldp+161,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__bclk_int));
        bufp->chgQData(oldp+162,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                 [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q]),64);
        bufp->chgIData(oldp+164,((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                         [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q])),32);
        bufp->chgIData(oldp+165,((IData)((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                          [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q] 
                                          >> 0x00000020U))),32);
        bufp->chgBit(oldp+166,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__valid_i));
        bufp->chgQData(oldp+167,((((QData)((IData)(
                                                   ((0U 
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
                                   << 0x00000020U) 
                                  | (QData)((IData)(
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
        bufp->chgIData(oldp+169,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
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
        bufp->chgIData(oldp+170,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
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
        bufp->chgCData(oldp+171,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__ws_cnt),5);
        bufp->chgCData(oldp+172,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__slot_reload),5);
        bufp->chgSData(oldp+173,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_clkgen__DOT__bclk_cnt),16);
        bufp->chgIData(oldp+174,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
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
        bufp->chgIData(oldp+175,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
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
        bufp->chgBit(oldp+176,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__frame_sync_r));
        bufp->chgBit(oldp+177,(((~ (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int)) 
                                & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r))));
        bufp->chgBit(oldp+178,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r));
        bufp->chgCData(oldp+179,(((0U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                   ? 0x10U : ((1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                               ? 0x18U
                                               : ((2U 
                                                   == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                   ? 0x20U
                                                   : 0x10U)))),6);
        bufp->chgCData(oldp+180,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt),5);
        bufp->chgBit(oldp+181,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__shift_en));
        bufp->chgBit(oldp+182,(((0x0000003fU & (((0U 
                                                  == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                  ? 0x10U
                                                  : 
                                                 ((1U 
                                                   == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                   ? 0x18U
                                                   : 
                                                  ((2U 
                                                    == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_reg_top__DOT__data_width_q))
                                                    ? 0x20U
                                                    : 0x10U))) 
                                                - (IData)(1U))) 
                                == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__bit_cnt))));
        bufp->chgBit(oldp+183,((((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__ws_int) 
                                 != (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ws_r)) 
                                & (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__sync_o))));
        bufp->chgBit(oldp+184,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__right_done));
        bufp->chgIData(oldp+185,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__ld_r),32);
        bufp->chgIData(oldp+186,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx__DOT__rd_r),32);
        Vtop___024root__trace_chg_dtype____7(vlSelf, bufp, 187, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__mem);
        bufp->chgCData(oldp+219,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__wr_ptr_q),4);
        bufp->chgCData(oldp+220,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_rx_fifo__DOT__rd_ptr_q),4);
        bufp->chgIData(oldp+221,((IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                         [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q])),32);
        bufp->chgIData(oldp+222,((IData)((vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem
                                          [vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q] 
                                          >> 0x00000020U))),32);
        bufp->chgIData(oldp+223,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ld_r),32);
        bufp->chgIData(oldp+224,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__rd_r),32);
        bufp->chgBit(oldp+225,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__ws_r));
        bufp->chgBit(oldp+226,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__slot_start_r));
        bufp->chgBit(oldp+227,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_start));
        bufp->chgBit(oldp+228,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__frame_sync_r));
        bufp->chgIData(oldp+229,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx__DOT__shift_r),32);
        Vtop___024root__trace_chg_dtype____7(vlSelf, bufp, 230, vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__mem);
        bufp->chgCData(oldp+262,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__wr_ptr_q),4);
        bufp->chgCData(oldp+263,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_i2s_apb__DOT__u_i2s_top__DOT__u_tx_fifo__DOT__rd_ptr_q),4);
        bufp->chgCData(oldp+264,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state),2);
        bufp->chgBit(oldp+265,(((2U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)) 
                                | (1U == (IData)(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_state)))));
        bufp->chgIData(oldp+266,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_data_r),32);
        bufp->chgIData(oldp+267,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r),32);
        bufp->chgCData(oldp+268,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_strb_r),4);
        bufp->chgBit(oldp+269,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_we_r));
        bufp->chgBit(oldp+270,(vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__obi_state));
        bufp->chgSData(oldp+271,((0x0f00U & vlSelfRef.subsystem_tb__DOT__u_dut__DOT__u_obi_to_apb__DOT__apb_addr_r)),12);
    }
    bufp->chgBit(oldp+272,(vlSelfRef.clk_i));
    bufp->chgBit(oldp+273,(vlSelfRef.rst_ni));
    bufp->chgBit(oldp+274,(vlSelfRef.obi_req_i));
    bufp->chgIData(oldp+275,(vlSelfRef.obi_addr_i),32);
    bufp->chgBit(oldp+276,(vlSelfRef.obi_we_i));
    bufp->chgCData(oldp+277,(vlSelfRef.obi_be_i),4);
    bufp->chgIData(oldp+278,(vlSelfRef.obi_wdata_i),32);
    bufp->chgBit(oldp+279,(vlSelfRef.obi_gnt_o));
    bufp->chgBit(oldp+280,(vlSelfRef.obi_rvalid_o));
    bufp->chgIData(oldp+281,(vlSelfRef.obi_rdata_o),32);
    bufp->chgBit(oldp+282,(vlSelfRef.obi_err_o));
    bufp->chgBit(oldp+283,(vlSelfRef.loop_en));
    bufp->chgBit(oldp+284,(vlSelfRef.sd_i));
    bufp->chgBit(oldp+285,(vlSelfRef.sd_o));
    bufp->chgBit(oldp+286,(vlSelfRef.ws_o));
    bufp->chgBit(oldp+287,(vlSelfRef.bclk_o));
    bufp->chgBit(oldp+288,(vlSelfRef.subsystem_tb__DOT__clk_i));
    bufp->chgBit(oldp+289,(vlSelfRef.subsystem_tb__DOT__rst_ni));
    bufp->chgBit(oldp+290,(vlSelfRef.subsystem_tb__DOT__obi_req_i));
    bufp->chgIData(oldp+291,(vlSelfRef.subsystem_tb__DOT__obi_addr_i),32);
    bufp->chgBit(oldp+292,(vlSelfRef.subsystem_tb__DOT__obi_we_i));
    bufp->chgCData(oldp+293,(vlSelfRef.subsystem_tb__DOT__obi_be_i),4);
    bufp->chgIData(oldp+294,(vlSelfRef.subsystem_tb__DOT__obi_wdata_i),32);
    bufp->chgBit(oldp+295,(vlSelfRef.subsystem_tb__DOT__obi_gnt_o));
    bufp->chgBit(oldp+296,(vlSelfRef.subsystem_tb__DOT__obi_rvalid_o));
    bufp->chgIData(oldp+297,(vlSelfRef.subsystem_tb__DOT__obi_rdata_o),32);
    bufp->chgBit(oldp+298,(vlSelfRef.subsystem_tb__DOT__obi_err_o));
    bufp->chgBit(oldp+299,(vlSelfRef.subsystem_tb__DOT__loop_en));
    bufp->chgBit(oldp+300,(vlSelfRef.subsystem_tb__DOT__sd_i));
    bufp->chgBit(oldp+301,(vlSelfRef.subsystem_tb__DOT__sd_o));
    bufp->chgBit(oldp+302,(vlSelfRef.subsystem_tb__DOT__ws_o));
    bufp->chgBit(oldp+303,(vlSelfRef.subsystem_tb__DOT__bclk_o));
}

void Vtop___024root__trace_chg_dtype____0(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____0\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,((IData)((__VdtypeVar >> 2U))),32);
    bufp->chgBit(oldp+1,((1U & (IData)((__VdtypeVar 
                                        >> 1U)))));
    bufp->chgBit(oldp+2,((1U & (IData)(__VdtypeVar))));
}

void Vtop___024root__trace_chg_dtype____1(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*33:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____1\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,((IData)((__VdtypeVar[0U] 
                                    >> 2U))),32);
    bufp->chgBit(oldp+1,((1U & (IData)((__VdtypeVar[0U] 
                                        >> 1U)))));
    bufp->chgBit(oldp+2,((1U & (IData)(__VdtypeVar[0U]))));
    bufp->chgIData(oldp+3,((IData)((__VdtypeVar[1U] 
                                    >> 2U))),32);
    bufp->chgBit(oldp+4,((1U & (IData)((__VdtypeVar[1U] 
                                        >> 1U)))));
    bufp->chgBit(oldp+5,((1U & (IData)(__VdtypeVar[1U]))));
}

void Vtop___024root__trace_chg_dtype____2(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const QData/*33:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____2\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,((IData)((__VdtypeVar >> 2U))),32);
    bufp->chgBit(oldp+1,((1U & (IData)((__VdtypeVar 
                                        >> 1U)))));
    bufp->chgBit(oldp+2,((1U & (IData)(__VdtypeVar))));
}

void Vtop___024root__trace_chg_dtype____3(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*73:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____3\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(VL_SEL_IWII(74, __VdtypeVar, 0x0000002aU, 32)),32);
    bufp->chgIData(oldp+1,(VL_SEL_IWII(74, __VdtypeVar, 0x0000000aU, 32)),32);
    bufp->chgCData(oldp+2,((0x0000000fU & VL_SEL_IWII(74, 
                                                      __VdtypeVar, 6U, 4))),4);
    bufp->chgCData(oldp+3,((7U & VL_SEL_IWII(74, __VdtypeVar, 3U, 3))),3);
    bufp->chgBit(oldp+4,((1U & VL_BITSEL_IWII(74, __VdtypeVar, 2U))));
    bufp->chgBit(oldp+5,((1U & VL_BITSEL_IWII(74, __VdtypeVar, 1U))));
    bufp->chgBit(oldp+6,((1U & VL_BITSEL_IWII(74, __VdtypeVar, 0U))));
}

void Vtop___024root__trace_chg_dtype____4(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<VlWide<3>/*73:0*/, 2>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____4\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgIData(oldp+0,(VL_SEL_IWII(74, __VdtypeVar[0U], 0x0000002aU, 32)),32);
    bufp->chgIData(oldp+1,(VL_SEL_IWII(74, __VdtypeVar[0U], 0x0000000aU, 32)),32);
    bufp->chgCData(oldp+2,((0x0000000fU & VL_SEL_IWII(74, 
                                                      __VdtypeVar[0U], 6U, 4))),4);
    bufp->chgCData(oldp+3,((7U & VL_SEL_IWII(74, __VdtypeVar[0U], 3U, 3))),3);
    bufp->chgBit(oldp+4,((1U & VL_BITSEL_IWII(74, __VdtypeVar[0U], 2U))));
    bufp->chgBit(oldp+5,((1U & VL_BITSEL_IWII(74, __VdtypeVar[0U], 1U))));
    bufp->chgBit(oldp+6,((1U & VL_BITSEL_IWII(74, __VdtypeVar[0U], 0U))));
    bufp->chgIData(oldp+7,(VL_SEL_IWII(74, __VdtypeVar[1U], 0x0000002aU, 32)),32);
    bufp->chgIData(oldp+8,(VL_SEL_IWII(74, __VdtypeVar[1U], 0x0000000aU, 32)),32);
    bufp->chgCData(oldp+9,((0x0000000fU & VL_SEL_IWII(74, 
                                                      __VdtypeVar[1U], 6U, 4))),4);
    bufp->chgCData(oldp+10,((7U & VL_SEL_IWII(74, __VdtypeVar[1U], 3U, 3))),3);
    bufp->chgBit(oldp+11,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar[1U], 2U))));
    bufp->chgBit(oldp+12,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar[1U], 1U))));
    bufp->chgBit(oldp+13,((1U & VL_BITSEL_IWII(74, 
                                               __VdtypeVar[1U], 0U))));
}

void Vtop___024root__trace_chg_dtype____5(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*69:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____5\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & VL_BITSEL_IWII(70, __VdtypeVar, 0x00000045U))));
    bufp->chgBit(oldp+1,((1U & VL_BITSEL_IWII(70, __VdtypeVar, 0x00000044U))));
    bufp->chgCData(oldp+2,((0x0000000fU & VL_SEL_IWII(70, 
                                                      __VdtypeVar, 0x00000040U, 4))),4);
    bufp->chgIData(oldp+3,(VL_SEL_IWII(70, __VdtypeVar, 0x00000020U, 32)),32);
    bufp->chgIData(oldp+4,(VL_SEL_IWII(70, __VdtypeVar, 0U, 32)),32);
}

void Vtop___024root__trace_chg_dtype____6(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlWide<3>/*90:0*/& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____6\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgBit(oldp+0,((1U & VL_BITSEL_IWII(91, __VdtypeVar, 0x0000005aU))));
    bufp->chgBit(oldp+1,((1U & VL_BITSEL_IWII(91, __VdtypeVar, 0x00000059U))));
    bufp->chgBit(oldp+2,((1U & VL_BITSEL_IWII(91, __VdtypeVar, 0x00000058U))));
    bufp->chgBit(oldp+3,((1U & VL_BITSEL_IWII(91, __VdtypeVar, 0x00000057U))));
    bufp->chgBit(oldp+4,((1U & VL_BITSEL_IWII(91, __VdtypeVar, 0x00000056U))));
    bufp->chgCData(oldp+5,((3U & VL_SEL_IWII(91, __VdtypeVar, 0x00000054U, 2))),2);
    bufp->chgCData(oldp+6,((3U & VL_SEL_IWII(91, __VdtypeVar, 0x00000052U, 2))),2);
    bufp->chgSData(oldp+7,((0x0000ffffU & VL_SEL_IWII(91, 
                                                      __VdtypeVar, 0x00000042U, 16))),16);
    bufp->chgQData(oldp+8,(VL_SEL_QWII(91, __VdtypeVar, 2U, 64)),64);
    bufp->chgBit(oldp+10,((1U & VL_BITSEL_IWII(91, 
                                               __VdtypeVar, 1U))));
    bufp->chgBit(oldp+11,((1U & VL_BITSEL_IWII(91, 
                                               __VdtypeVar, 0U))));
}

void Vtop___024root__trace_chg_dtype____7(Vtop___024root* vlSelf, VerilatedVcd::Buffer* bufp, uint32_t offset, const VlUnpacked<QData/*63:0*/, 16>& __VdtypeVar) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_chg_dtype____7\n"); );
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode +  offset);
    bufp->chgQData(oldp+0,(__VdtypeVar[0]),64);
    bufp->chgQData(oldp+2,(__VdtypeVar[1]),64);
    bufp->chgQData(oldp+4,(__VdtypeVar[2]),64);
    bufp->chgQData(oldp+6,(__VdtypeVar[3]),64);
    bufp->chgQData(oldp+8,(__VdtypeVar[4]),64);
    bufp->chgQData(oldp+10,(__VdtypeVar[5]),64);
    bufp->chgQData(oldp+12,(__VdtypeVar[6]),64);
    bufp->chgQData(oldp+14,(__VdtypeVar[7]),64);
    bufp->chgQData(oldp+16,(__VdtypeVar[8]),64);
    bufp->chgQData(oldp+18,(__VdtypeVar[9]),64);
    bufp->chgQData(oldp+20,(__VdtypeVar[10]),64);
    bufp->chgQData(oldp+22,(__VdtypeVar[11]),64);
    bufp->chgQData(oldp+24,(__VdtypeVar[12]),64);
    bufp->chgQData(oldp+26,(__VdtypeVar[13]),64);
    bufp->chgQData(oldp+28,(__VdtypeVar[14]),64);
    bufp->chgQData(oldp+30,(__VdtypeVar[15]),64);
}

void Vtop___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop___024root__trace_cleanup\n"); );
    // Body
    Vtop___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop___024root*>(voidSelf);
    Vtop__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
