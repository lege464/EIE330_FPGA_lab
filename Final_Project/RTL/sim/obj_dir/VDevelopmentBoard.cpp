// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VDevelopmentBoard.h for the primary calling header

#include "VDevelopmentBoard.h"
#include "VDevelopmentBoard__Syms.h"

//==========

void VDevelopmentBoard::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VDevelopmentBoard::eval\n"); );
    VDevelopmentBoard__Syms* __restrict vlSymsp = this->__VlSymsp;  // Setup global symbol table
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
#ifdef VL_DEBUG
    // Debug assertions
    _eval_debug_assertions();
#endif  // VL_DEBUG
    // Initialize
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) _eval_initial_loop(vlSymsp);
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Clock loop\n"););
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("DevelopmentBoard.v", 3, "",
                "Verilated model didn't converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

void VDevelopmentBoard::_eval_initial_loop(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    vlSymsp->__Vm_didInit = true;
    _eval_initial(vlSymsp);
    // Evaluate till stable
    int __VclockLoop = 0;
    QData __Vchange = 1;
    do {
        _eval_settle(vlSymsp);
        _eval(vlSymsp);
        if (VL_UNLIKELY(++__VclockLoop > 100)) {
            // About to fail, so enable debug to see what's not settling.
            // Note you must run make with OPT=-DVL_DEBUG for debug prints.
            int __Vsaved_debug = Verilated::debug();
            Verilated::debug(1);
            __Vchange = _change_request(vlSymsp);
            Verilated::debug(__Vsaved_debug);
            VL_FATAL_MT("DevelopmentBoard.v", 3, "",
                "Verilated model didn't DC converge\n"
                "- See DIDNOTCONVERGE in the Verilator manual");
        } else {
            __Vchange = _change_request(vlSymsp);
        }
    } while (VL_UNLIKELY(__Vchange));
}

VL_INLINE_OPT void VDevelopmentBoard::_sequent__TOP__1(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_sequent__TOP__1\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25 
        = ((IData)(vlTOPp->reset) & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25)));
}

VL_INLINE_OPT void VDevelopmentBoard::_sequent__TOP__3(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_sequent__TOP__3\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Variables
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf;
    CData/*2:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm;
    CData/*6:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl;
    CData/*1:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st;
    CData/*1:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv;
    CData/*4:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx;
    CData/*3:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga;
    CData/*4:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb;
    CData/*7:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs;
    SData/*9:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13;
    // Body
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy;
    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch;
    if (vlTOPp->reset) {
        if ((3U != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl = 0U;
        } else {
            if (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ft) 
                 & (0x3cU > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl)))) {
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl 
                    = (0x7fU & ((IData)(1U) + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl)));
            }
        }
    } else {
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl = 0U;
    }
    if (vlTOPp->reset) {
        if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ft) {
            if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ki) {
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf = 1U;
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm = 0U;
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__hm = 0U;
            } else {
                if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf) {
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf = 0U;
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm = 0U;
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__hm = 0U;
                } else {
                    if ((((1U != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                          | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__dao)) 
                         | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zhua))) {
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm = 0U;
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__hm = 0U;
                    } else {
                        if (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm) 
                             >= (7U & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ml) 
                                       - (IData)(1U))))) {
                            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm = 0U;
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__hm = 1U;
                        } else {
                            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm)));
                        }
                    }
                }
            }
        }
    } else {
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf = 1U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm = 0U;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__hm = 0U;
    }
    if (vlTOPp->reset) {
        if ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
            if ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
                if ((((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ft) 
                      & (0x3bU <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl))) 
                     | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__an_p))) {
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st = 0U;
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv = 0U;
                }
            } else {
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st = 2U;
            }
        } else {
            if ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
                if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__dao) {
                    if ((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))) {
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st = 2U;
                    } else {
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv 
                            = (3U & ((IData)(1U) + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv)));
                    }
                } else {
                    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zhua) {
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st = 3U;
                    }
                }
            } else {
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv = 0U;
                if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__an_p) {
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st = 1U;
                }
            }
        }
    } else {
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv = 0U;
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__rv 
        = ((IData)(vlTOPp->reset) & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv));
    if (vlTOPp->reset) {
        if (((((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi) 
               & (1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) 
              & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zhua))) 
             & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__dao)))) {
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1 
                = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2 
                = ((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3 
                = ((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4 
                = ((4U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5 
                = ((5U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6 
                = ((6U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7 
                = ((7U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8 
                = ((8U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9 
                = ((9U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10 
                = ((0xaU == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11 
                = ((0xbU == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12 
                = ((0xcU == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13 
                = ((0xdU == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy))
                    ? (0xfffffU & ((IData)(1U) << (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))))
                    : 0U);
        } else {
            if (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb) 
                 & (~ ((((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tu) 
                         | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__td)) 
                        | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tl)) 
                       | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tr))))) {
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q1) 
                                   & (((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q2) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q3) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q4) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q5) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q6) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q7) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q8) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q9) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q10) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q11) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q12) 
                                   & ((((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12 
                                         | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11) 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12 
                                       >> 1U))));
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13 
                    = (0xfffffU & ((~ vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q13) 
                                   & (((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13 
                                        | vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12) 
                                       | (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13 
                                          << 1U)) | 
                                      (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13 
                                       >> 1U))));
            }
        }
    } else {
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12 = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13 = 0U;
    }
    if (vlTOPp->reset) {
        if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx = 3U;
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy = 2U;
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga = 0U;
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg = 0U;
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi = 0U;
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs = 0U;
        } else {
            if (((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                 & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__dao))) {
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga = 0U;
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg = 0U;
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi = 0U;
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs = 0U;
                if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))) {
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx = 1U;
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy = 0xdU;
                } else {
                    if ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))) {
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx = 0x12U;
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy = 1U;
                    }
                }
            } else {
                if (((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                     & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zhua)))) {
                    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga) {
                        if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ft) {
                            if (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg) 
                                 >= (0x1fU & (((0U 
                                                == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                                                ? 8U
                                                : (
                                                   (1U 
                                                    == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                                                    ? 6U
                                                    : 4U)) 
                                              - (IData)(1U))))) {
                                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg = 0U;
                                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi = 1U;
                            } else {
                                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg 
                                    = (0x1fU & ((IData)(1U) 
                                                + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg)));
                            }
                        } else {
                            if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi) {
                                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi = 0U;
                                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 1U;
                                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs = 0U;
                            } else {
                                if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb) {
                                    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tu) {
                                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy 
                                            = (0xfU 
                                               & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy) 
                                                  - (IData)(1U)));
                                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
                                    } else {
                                        if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__td) {
                                            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy 
                                                = (0xfU 
                                                   & ((IData)(1U) 
                                                      + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy)));
                                            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
                                        } else {
                                            if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tl) {
                                                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx 
                                                    = 
                                                    (0x1fU 
                                                     & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx) 
                                                        - (IData)(1U)));
                                                __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
                                            } else {
                                                if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tr) {
                                                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx 
                                                        = 
                                                        (0x1fU 
                                                         & ((IData)(1U) 
                                                            + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)));
                                                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
                                                } else {
                                                    if (
                                                        (0xc8U 
                                                         == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs))) {
                                                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
                                                    } else {
                                                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs 
                                                            = 
                                                            (0xffU 
                                                             & ((IData)(1U) 
                                                                + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs)));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg = 0U;
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi = 0U;
                        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
                        if ((3U <= (0x3fU & ((0x1fU 
                                              & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux) 
                                                  >= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sx))
                                                  ? 
                                                 ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux) 
                                                  - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sx))
                                                  : 
                                                 ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sx) 
                                                  - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)))) 
                                             + (0xfU 
                                                & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy) 
                                                    >= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sy))
                                                    ? 
                                                   ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy) 
                                                    - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sy))
                                                    : 
                                                   ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sy) 
                                                    - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy)))))))) {
                            __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga = 1U;
                        }
                    }
                } else {
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi = 0U;
                    __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
                }
            }
        }
    } else {
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx = 3U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy = 2U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs = 0U;
    }
    if (vlTOPp->reset) {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pd 
            = ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv)
                ? ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))
                    ? ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__hud)
                        ? (((0U != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi)) 
                            & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zb) 
                               >> (7U & ((IData)(7U) 
                                         - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx)))))
                            ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc)
                            : 0U) : (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb) 
                                      & (0U != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ni)))
                                      ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nc)
                                      : (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb) 
                                          & (0U != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gi)))
                                          ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gc)
                                          : (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fb) 
                                              & (0U 
                                                 != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fi)))
                                              ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fc)
                                              : (((0x14U 
                                                   <= 
                                                   (0x1fU 
                                                    & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                                       >> 5U))) 
                                                  | ((0x13U 
                                                      >= 
                                                      (0x1fU 
                                                       & ((IData)(0x13U) 
                                                          - 
                                                          ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                                           >> 5U)))) 
                                                     & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mr 
                                                        >> 
                                                        (0x1fU 
                                                         & ((IData)(0x13U) 
                                                            - 
                                                            ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                                             >> 5U))))))
                                                  ? 
                                                 (((0U 
                                                    == 
                                                    (7U 
                                                     & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                                                   | ((8U 
                                                       & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))
                                                       ? 
                                                      (8U 
                                                       == 
                                                       (0xfU 
                                                        & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))
                                                       : 
                                                      (0U 
                                                       == 
                                                       (0xfU 
                                                        & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))))
                                                   ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mc)
                                                   : (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__bc))
                                                  : 0U)))))
                    : ((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))
                        ? (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb) 
                            & (0U != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gi)))
                            ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gc)
                            : (((0U != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi)) 
                                & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zb) 
                                   >> (7U & ((IData)(7U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx)))))
                                ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc)
                                : 0U)) : ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))
                                           ? (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb) 
                                               & (0U 
                                                  != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ni)))
                                               ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nc)
                                               : ((
                                                   (0U 
                                                    != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi)) 
                                                   & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zb) 
                                                      >> 
                                                      (7U 
                                                       & ((IData)(7U) 
                                                          - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx)))))
                                                   ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc)
                                                   : 0U))
                                           : (((0U 
                                                != (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi)) 
                                               & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zb) 
                                                  >> 
                                                  (7U 
                                                   & ((IData)(7U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx)))))
                                               ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc)
                                               : 0U))))
                : 0U);
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch 
            = ((0x31fU == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch))
                ? 0U : (0x3ffU & ((IData)(1U) + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch))));
    } else {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pd = 0U;
        __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch = 0U;
    }
    if (vlTOPp->reset) {
        if ((0x31fU == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv 
                = ((0x20cU == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv))
                    ? 0U : (0x3ffU & ((IData)(1U) + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv))));
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv = 0U;
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ml 
        = ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__hm)
            ? 1U : 3U);
    if ((8U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))) {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wd 
            = ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? 0U : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                             ? 0U : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13))
                : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11)
                    : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9)));
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wu 
            = ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? 0U : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                             ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12
                             : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11))
                : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9)
                    : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7)));
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wc 
            = ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? 0U : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                             ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13
                             : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12))
                : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10)
                    : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8)));
    } else {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wd 
            = ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7)
                    : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5))
                : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3)
                    : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2
                        : 0U)));
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wu 
            = ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5)
                    : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3))
                : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1)
                    : 0U));
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wc 
            = ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6)
                    : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4))
                : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                    ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3
                        : vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2)
                    : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))
                        ? vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1
                        : 0U)));
    }
    if (vlTOPp->reset) {
        if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy = 2U;
        } else {
            if (((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                 & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__dao))) {
                if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))) {
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy = 0xdU;
                } else {
                    if ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))) {
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy = 1U;
                    }
                }
            } else {
                if (((((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                       & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zhua))) 
                      & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zou)) 
                     & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zq)))) {
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy 
                        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny;
                }
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy = 2U;
    }
    if (vlTOPp->reset) {
        if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux = 3U;
        } else {
            if (((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                 & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__dao))) {
                if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))) {
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux = 1U;
                } else {
                    if ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))) {
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux = 0x12U;
                    }
                }
            } else {
                if (((((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                       & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zhua))) 
                      & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zou)) 
                     & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zq)))) {
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux 
                        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx;
                }
            }
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux = 3U;
    }
    vlTOPp->rgb = ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__rv)
                    ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pd)
                    : 0U);
    vlTOPp->h_sync = (0x60U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch));
    vlTOPp->v_sync = (2U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ft 
        = ((0x203U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv)) 
           & (0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch)));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv 
        = ((((0x23U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv)) 
             & (0x203U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv))) 
            & (0x8fU <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch))) 
           & (0x30fU > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch)));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__td 
        = ((0x13U >= (0x1fU & ((IData)(0x13U) - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)))) 
           & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wd 
              >> (0x1fU & ((IData)(0x13U) - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)))));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tu 
        = ((0x13U >= (0x1fU & ((IData)(0x13U) - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)))) 
           & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wu 
              >> (0x1fU & ((IData)(0x13U) - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)))));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tl 
        = ((0U < (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)) 
           & ((0x13U >= (0x1fU & ((IData)(0x14U) - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)))) 
              & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wc 
                 >> (0x1fU & ((IData)(0x14U) - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx))))));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tr 
        = ((0x13U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)) 
           & ((0x13U >= (0x1fU & ((IData)(0x12U) - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)))) 
              & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wc 
                 >> (0x1fU & ((IData)(0x12U) - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx))))));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv 
        = __Vdly__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv;
    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px 
            = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch) 
                         - (IData)(0x8fU)));
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py 
            = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv) 
                         - (IData)(0x23U)));
    } else {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px = 0x3ffU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py = 0x3ffU;
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zhua 
        = ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga) 
           & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux) 
               == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx)) 
              & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy) 
                 == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy))));
    if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))) {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sx = 3U;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sy = 2U;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__bc = 0xd69aU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mc = 0x8410U;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ex = 0x12U;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ey = 0xdU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q1 = 0x8800bU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q2 = 0xabfebU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q3 = 0xaa08bU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q4 = 0xaaebbU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q5 = 0xaa883U;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q6 = 0xabbbbU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q7 = 0xa822bU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q8 = 0xaeeebU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q9 = 0xa8a0bU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q10 = 0xa0bebU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q11 = 0xbe88bU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q12 = 0xa2ebbU;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q13 = 0x88221U;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ex = 0x12U;
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ey = 0xdU;
    } else {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sx 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 1U : 0x12U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sy 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xdU : 1U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__bc 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xdd08U : 0x64dfU);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mc 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x8280U : 0x218cU);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ex 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x12U : 9U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ey 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 1U : 7U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q1 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x81001U : 0x80001U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q2 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xbd7ffU : 0xbfefbU);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q3 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xa1021U : 0xa0089U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q4 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xaff6dU : 0xaf7bdU);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q5 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x88209U : 0xa8201U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q6 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xebeffU : 0xabffbU);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q7 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x8a081U : 0xab841U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q8 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xbaebdU : 0xaaf5dU);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q9 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x82881U : 0xa8049U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q10 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xfabfbU : 0xaffffU);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q11 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x82009U : 0xa0009U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q12 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0xbfeedU : 0xbffedU);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q13 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x80081U : 0x80001U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ex 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 0x12U : 9U);
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ey 
            = ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                ? 1U : 7U);
    }
    vlTOPp->__Vtableidx1 = ((0x3cU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                      >> 3U)) | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mr 
        = vlTOPp->__Vtable1_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mr
        [vlTOPp->__Vtableidx1];
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx = 0U;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ndx = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) {
        if ((((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
              & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                           >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux))) 
             & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                         >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy)))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx 
                = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                           >> 1U));
        } else {
            if ((((((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                    & (0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                   & (0x160U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                  & (0xa8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                 & (0xe8U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)))) {
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ndx 
                    = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                 - (IData)(0x120U)));
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx 
                    = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ndx) 
                               >> 2U));
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx = 0U;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gdx = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) {
        if (((((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
               & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga)) 
              & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                           >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx))) 
             & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                         >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy)))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx 
                = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                           >> 1U));
        } else {
            if ((((((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                    & (0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                   & (0x160U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                  & (0xb0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                 & (0xf0U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)))) {
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gdx 
                    = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                 - (IData)(0x120U)));
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx 
                    = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gdx) 
                               >> 2U));
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__hud 
        = ((((8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)) 
             & (0x40U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
            & (4U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
           & (0x1cU > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npy = 0U;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ndy = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) {
        if ((((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
              & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                           >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux))) 
             & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                         >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy)))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npy 
                = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                           >> 1U));
        } else {
            if ((((((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                    & (0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                   & (0x160U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                  & (0xa8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                 & (0xe8U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)))) {
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ndy 
                    = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                 - (IData)(0xa8U)));
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npy 
                    = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ndy) 
                               >> 2U));
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpy = 0U;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gdy = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) {
        if (((((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
               & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga)) 
              & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                           >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx))) 
             & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                         >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy)))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpy 
                = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                           >> 1U));
        } else {
            if ((((((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                    & (0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                   & (0x160U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                  & (0xb0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                 & (0xf0U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)))) {
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gdy 
                    = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                 - (IData)(0xb0U)));
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpy 
                    = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gdy) 
                               >> 2U));
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) {
        if ((((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
              & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                           >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux))) 
             & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                         >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy)))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb = 1U;
        } else {
            if ((((((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                    & (0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                   & (0x160U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                  & (0xa8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                 & (0xe8U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)))) {
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb = 1U;
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) {
        if (((((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
               & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga)) 
              & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                           >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx))) 
             & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                         >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy)))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb = 1U;
        } else {
            if ((((((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st)) 
                    & (0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                   & (0x160U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                  & (0xb0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                 & (0xf0U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)))) {
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb = 1U;
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__dao 
        = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux) 
            == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ex)) 
           & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy) 
              == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ey)));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx = 0U;
    if (((((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) 
           & (1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) 
          & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                       >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ex))) 
         & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                     >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ey)))) {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx 
            = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                       >> 1U));
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpy = 0U;
    if (((((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) 
           & (1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) 
          & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                       >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ex))) 
         & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                     >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ey)))) {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpy 
            = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                       >> 1U));
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fb = 0U;
    if (((((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) 
           & (1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) 
          & ((0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                       >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ex))) 
         & ((0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                     >> 5U)) == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ey)))) {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fb = 1U;
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi = 0U;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx = 0U;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy = 0U;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc = 0xffffU;
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx = 0U;
    if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv) {
        if ((1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
            if (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__hud) {
                if (((8U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)) 
                     & (0x18U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)))) {
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy 
                        = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                  - (IData)(8U)) >> 1U));
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc = 0x7ffU;
                    if (((0x10U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)) 
                         & (0x20U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi = 0x11U;
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                            = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                      - (IData)(0x10U)) 
                                     >> 1U));
                    } else {
                        if (((0x28U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)) 
                             & (0x38U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                          - (IData)(0x28U)) 
                                         >> 1U));
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi 
                                = ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                                    ? 0x12U : ((1U 
                                                == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv))
                                                ? 0x13U
                                                : 0x14U));
                        }
                    }
                }
            }
        } else {
            if ((0U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
                if (((0x40U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)) 
                     & (0x80U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)))) {
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy 
                        = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                  - (IData)(0x40U)) 
                                 >> 3U));
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc = 0xffffU;
                    if (((0x90U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)) 
                         & (0xd0U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi = 1U;
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                            = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                      - (IData)(0x90U)) 
                                     >> 3U));
                    } else {
                        if (((0xf0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)) 
                             & (0x130U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi = 2U;
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                          - (IData)(0xf0U)) 
                                         >> 3U));
                        } else {
                            if (((0x150U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)) 
                                 & (0x190U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi = 3U;
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                    = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                              - (IData)(0x150U)) 
                                             >> 3U));
                            } else {
                                if (((0x1b0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)) 
                                     & (0x1f0U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi = 4U;
                                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                        = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                                  - (IData)(0x1b0U)) 
                                                 >> 3U));
                                }
                            }
                        }
                    }
                } else {
                    if (((((0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)) 
                           & (0x130U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                          & (0x70U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                         & (0x210U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx 
                            = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                         - (IData)(0x70U)));
                        if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                      >> 4U)))) {
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                = (7U & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                         >> 1U));
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy 
                                = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                          - (IData)(0x120U)) 
                                         >> 1U));
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc = 0x7ffU;
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi 
                                = ((0x100U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                    ? ((0x80U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                        ? ((0x40U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? 0U : 
                                           ((0x20U 
                                             & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                             ? 0U : 9U))
                                        : ((0x40U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? ((0x20U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? 4U
                                                : 0xaU)
                                            : ((0x20U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? 0U
                                                : 9U)))
                                    : ((0x80U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                        ? ((0x40U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? ((0x20U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? 8U
                                                : 2U)
                                            : ((0x20U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? 0U
                                                : 7U))
                                        : ((0x40U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? ((0x20U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? 7U
                                                : 4U)
                                            : ((0x20U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? 6U
                                                : 5U))));
                        }
                    }
                }
            } else {
                if ((2U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
                    if (((((0xa0U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)) 
                           & (0xc0U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                          & (0x70U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                         & (0x230U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx 
                            = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                         - (IData)(0x70U)));
                        if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                      >> 5U)))) {
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                = (7U & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                         >> 2U));
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy 
                                = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                          - (IData)(0xa0U)) 
                                         >> 2U));
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc = 0x7e0U;
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi 
                                = ((0x100U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                    ? ((0x80U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                        ? ((0x40U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? 0U : 8U)
                                        : ((0x40U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? 0xeU : 0xdU))
                                    : ((0x80U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                        ? ((0x40U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? 0U : 0xcU)
                                        : ((0x40U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? 0xbU : 9U)));
                        }
                    } else {
                        if (((((0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)) 
                               & (0x130U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                              & (0x90U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                             & (0x1f0U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx 
                                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                             - (IData)(0x90U)));
                            if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                          >> 4U)))) {
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                    = (7U & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                             >> 1U));
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy 
                                    = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                              - (IData)(0x120U)) 
                                             >> 1U));
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc = 0x7ffU;
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi 
                                    = ((0x100U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                        ? ((0x80U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? 0U : 
                                           ((0x40U 
                                             & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                             ? ((0x20U 
                                                 & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                 ? 0U
                                                 : 0xfU)
                                             : ((0x20U 
                                                 & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                 ? 4U
                                                 : 7U)))
                                        : ((0x80U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? ((0x40U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? (
                                                   (0x20U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 4U
                                                    : 6U)
                                                : (
                                                   (0x20U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 0U
                                                    : 7U))
                                            : ((0x40U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? (
                                                   (0x20U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 7U
                                                    : 4U)
                                                : (
                                                   (0x20U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 6U
                                                    : 5U))));
                            }
                        }
                    }
                } else {
                    if ((3U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) {
                        if (((((0x60U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)) 
                               & (0x80U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                              & (0x30U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                             & (0x250U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx 
                                = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                             - (IData)(0x30U)));
                            if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                          >> 5U)))) {
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                    = (7U & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                             >> 2U));
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy 
                                    = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                              - (IData)(0x60U)) 
                                             >> 2U));
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc = 0xf800U;
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi 
                                    = ((0x200U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                        ? ((0x100U 
                                            & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? 0U : 
                                           ((0x80U 
                                             & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                             ? 0U : 
                                            ((0x40U 
                                              & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                              ? 0U : 6U)))
                                        : ((0x100U 
                                            & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? ((0x80U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 4U
                                                    : 0x16U)
                                                : (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 0xbU
                                                    : 0U))
                                            : ((0x80U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 4U
                                                    : 1U)
                                                : (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 2U
                                                    : 0x15U))));
                            }
                        } else {
                            if (((((0x120U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py)) 
                                   & (0x130U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py))) 
                                  & (0x70U <= (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px))) 
                                 & (0x210U > (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px)))) {
                                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx 
                                    = (0x3ffU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px) 
                                                 - (IData)(0x70U)));
                                if ((1U & (~ ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                              >> 4U)))) {
                                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx 
                                        = (7U & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx) 
                                                 >> 1U));
                                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy 
                                        = (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py) 
                                                  - (IData)(0x120U)) 
                                                 >> 1U));
                                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc = 0x7ffU;
                                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi 
                                        = ((0x100U 
                                            & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                            ? ((0x80U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 0U
                                                    : 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                     ? 0U
                                                     : 9U))
                                                : (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                     ? 4U
                                                     : 0xaU)
                                                    : 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                     ? 0U
                                                     : 9U)))
                                            : ((0x80U 
                                                & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                ? (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                     ? 8U
                                                     : 2U)
                                                    : 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                     ? 0U
                                                     : 7U))
                                                : (
                                                   (0x40U 
                                                    & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                    ? 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                     ? 7U
                                                     : 4U)
                                                    : 
                                                   ((0x20U 
                                                     & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx))
                                                     ? 6U
                                                     : 5U))));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    vlTOPp->__Vtableidx4 = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npy) 
                             << 1U) | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
        = vlTOPp->__Vtable4_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr
        [vlTOPp->__Vtableidx4];
    vlTOPp->__Vtableidx2 = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpy) 
                             << 1U) | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
        = vlTOPp->__Vtable2_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr
        [vlTOPp->__Vtableidx2];
    vlTOPp->__Vtableidx6 = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpy) 
                             << 1U) | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fb));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
        = vlTOPp->__Vtable6_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr
        [vlTOPp->__Vtableidx6];
    vlTOPp->__Vtableidx8 = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy) 
                             << 5U) | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zb 
        = vlTOPp->__Vtable8_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zb
        [vlTOPp->__Vtableidx8];
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ni 
        = ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb)
            ? (7U & ((8U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                      ? ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                          ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                                  ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr)
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 3U)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 6U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 9U))))
                          : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0xcU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0xfU)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x12U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x15U)))))
                      : ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                          ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x18U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x1bU)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x1eU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x21U))))
                          : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x24U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x27U)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x2aU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr 
                                             >> 0x2dU)))))))
            : 0U);
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gi 
        = ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb)
            ? (7U & ((8U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                      ? ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                          ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                                  ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr)
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 3U)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 6U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 9U))))
                          : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0xcU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0xfU)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x12U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x15U)))))
                      : ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                          ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x18U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x1bU)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x1eU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x21U))))
                          : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x24U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x27U)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x2aU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr 
                                             >> 0x2dU)))))))
            : 0U);
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fi 
        = ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fb)
            ? (7U & ((8U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                      ? ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                          ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                                  ? (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr)
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 3U)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 6U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 9U))))
                          : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0xcU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0xfU)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x12U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x15U)))))
                      : ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                          ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x18U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x1bU)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x1eU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x21U))))
                          : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                              ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x24U))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x27U)))
                              : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx))
                                  ? (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x2aU))
                                  : (IData)((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr 
                                             >> 0x2dU)))))))
            : 0U);
    vlTOPp->__Vtableidx5 = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ni) 
                             << 1U) | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nc 
        = vlTOPp->__Vtable5_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nc
        [vlTOPp->__Vtableidx5];
    vlTOPp->__Vtableidx3 = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gi) 
                             << 1U) | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gc 
        = vlTOPp->__Vtable3_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gc
        [vlTOPp->__Vtableidx3];
    vlTOPp->__Vtableidx7 = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fi) 
                             << 1U) | (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fb));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fc 
        = vlTOPp->__Vtable7_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fc
        [vlTOPp->__Vtableidx7];
}

VL_INLINE_OPT void VDevelopmentBoard::_combo__TOP__4(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_combo__TOP__4\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ki 
        = ((((IData)(vlTOPp->B2) & (IData)(vlTOPp->B3)) 
            & (IData)(vlTOPp->B4)) & (IData)(vlTOPp->B5));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy;
    if (vlTOPp->B2) {
        if ((1U & (~ (IData)(vlTOPp->B3)))) {
            vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny 
                = (0xfU & ((IData)(1U) + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy)));
        }
    } else {
        vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny 
            = (0xfU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy) 
                       - (IData)(1U)));
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux;
    if (vlTOPp->B2) {
        if (vlTOPp->B3) {
            if (vlTOPp->B4) {
                if ((1U & (~ (IData)(vlTOPp->B5)))) {
                    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx 
                        = (0x1fU & ((IData)(1U) + (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux)));
                }
            } else {
                vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx 
                    = (0x1fU & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux) 
                                - (IData)(1U)));
            }
        }
    }
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__an_p 
        = (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ft) 
            & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf)) 
           & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ki)));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zq 
        = (1U & ((8U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                  ? ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                      ? (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny) 
                          >> 1U) | ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                                     ? ((0x13U >= (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                        & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q13 
                                           >> (0x1fU 
                                               & ((IData)(0x13U) 
                                                  - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))))
                                     : ((0x13U >= (0x1fU 
                                                   & ((IData)(0x13U) 
                                                      - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                        & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q12 
                                           >> (0x1fU 
                                               & ((IData)(0x13U) 
                                                  - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))))))
                      : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                          ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                              ? ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q11 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))))
                              : ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q10 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx))))))
                          : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                              ? ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q9 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))))
                              : ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q8 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx))))))))
                  : ((4U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                      ? ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                          ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                              ? ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q7 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))))
                              : ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q6 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx))))))
                          : ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                              ? ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q5 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))))
                              : ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q4 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))))))
                      : ((2U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                          ? ((1U & (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny))
                              ? ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q3 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))))
                              : ((0x13U >= (0x1fU & 
                                            ((IData)(0x13U) 
                                             - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                 & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q2 
                                    >> (0x1fU & ((IData)(0x13U) 
                                                 - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx))))))
                          : ((~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny)) 
                             | ((0x13U >= (0x1fU & 
                                           ((IData)(0x13U) 
                                            - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx)))) 
                                & (vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q1 
                                   >> (0x1fU & ((IData)(0x13U) 
                                                - (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx))))))))));
    vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zou 
        = ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__an_p) 
           | (((((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ft) 
                 & (1U == (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st))) 
                & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf))) 
               & (~ (IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ki))) 
              & ((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm) 
                 >= (7U & (((IData)(vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__hm)
                             ? 1U : 3U) - (IData)(1U))))));
}

void VDevelopmentBoard::_eval(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_eval\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    if ((((IData)(vlTOPp->clk) & (~ (IData)(vlTOPp->__Vclklast__TOP__clk))) 
         | ((~ (IData)(vlTOPp->reset)) & (IData)(vlTOPp->__Vclklast__TOP__reset)))) {
        vlTOPp->_sequent__TOP__1(vlSymsp);
    }
    if ((((IData)(vlTOPp->__VinpClk__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25) 
          & (~ (IData)(vlTOPp->__Vclklast__TOP____VinpClk__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25))) 
         | ((~ (IData)(vlTOPp->reset)) & (IData)(vlTOPp->__Vclklast__TOP__reset)))) {
        vlTOPp->_sequent__TOP__3(vlSymsp);
    }
    vlTOPp->_combo__TOP__4(vlSymsp);
    // Final
    vlTOPp->__Vclklast__TOP__clk = vlTOPp->clk;
    vlTOPp->__Vclklast__TOP__reset = vlTOPp->reset;
    vlTOPp->__Vclklast__TOP____VinpClk__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25 
        = vlTOPp->__VinpClk__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25;
    vlTOPp->__VinpClk__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25;
}

VL_INLINE_OPT QData VDevelopmentBoard::_change_request(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_change_request\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    return (vlTOPp->_change_request_1(vlSymsp));
}

VL_INLINE_OPT QData VDevelopmentBoard::_change_request_1(VDevelopmentBoard__Syms* __restrict vlSymsp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_change_request_1\n"); );
    VDevelopmentBoard* const __restrict vlTOPp VL_ATTR_UNUSED = vlSymsp->TOPp;
    // Body
    // Change detection
    QData __req = false;  // Logically a bool
    __req |= ((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25 ^ vlTOPp->__Vchglast__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25));
    VL_DEBUG_IF( if(__req && ((vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25 ^ vlTOPp->__Vchglast__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25))) VL_DBG_MSGF("        CHANGE: /media/sf_ShareFolder/EIE330_lab/final_project/Project3/RTL/vga_colorbar.v:14: DevelopmentBoard.vga_colorbar_inst.c25\n"); );
    // Final
    vlTOPp->__Vchglast__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25 
        = vlTOPp->DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25;
    return __req;
}

#ifdef VL_DEBUG
void VDevelopmentBoard::_eval_debug_assertions() {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard::_eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((B2 & 0xfeU))) {
        Verilated::overWidthError("B2");}
    if (VL_UNLIKELY((B3 & 0xfeU))) {
        Verilated::overWidthError("B3");}
    if (VL_UNLIKELY((B4 & 0xfeU))) {
        Verilated::overWidthError("B4");}
    if (VL_UNLIKELY((B5 & 0xfeU))) {
        Verilated::overWidthError("B5");}
}
#endif  // VL_DEBUG
