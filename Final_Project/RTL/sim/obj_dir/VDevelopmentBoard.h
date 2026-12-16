// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary design header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef _VDEVELOPMENTBOARD_H_
#define _VDEVELOPMENTBOARD_H_  // guard

#include "verilated.h"

//==========

class VDevelopmentBoard__Syms;

//----------

VL_MODULE(VDevelopmentBoard) {
  public:
    
    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(clk,0,0);
    VL_IN8(reset,0,0);
    VL_IN8(B2,0,0);
    VL_IN8(B3,0,0);
    VL_IN8(B4,0,0);
    VL_IN8(B5,0,0);
    VL_OUT8(h_sync,0,0);
    VL_OUT8(v_sync,0,0);
    VL_OUT8(led1,0,0);
    VL_OUT8(led2,0,0);
    VL_OUT8(led3,0,0);
    VL_OUT8(led4,0,0);
    VL_OUT8(led5,0,0);
    VL_OUT16(rgb,15,0);
    
    // LOCAL SIGNALS
    // Internals; generally not touched by application code
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pv;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ft;
        CData/*1:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__st;
        CData/*1:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__lv;
        CData/*4:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ux;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__uy;
        CData/*4:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gx;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__gy;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__ga;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ki;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__kf;
        CData/*2:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cm;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__hm;
        CData/*2:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ml;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__an_p;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zou;
        CData/*4:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__nx;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ny;
        CData/*4:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sx;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__sy;
        CData/*4:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ex;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__ey;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zq;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__dao;
        CData/*4:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cg;
        CData/*6:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__cl;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bi;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bb;
        CData/*7:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__bs;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tu;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__td;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tl;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__tr;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__zhua;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__hud;
        CData/*4:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ex;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ey;
        CData/*4:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zi;
        CData/*2:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zx;
        CData/*2:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zy;
        CData/*7:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zb;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gb;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpx;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gpy;
        CData/*2:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gi;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nb;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npx;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__npy;
        CData/*2:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ni;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fb;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpx;
        CData/*3:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fpy;
        CData/*2:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fi;
        CData/*0:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__rv;
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__px;
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__py;
        SData/*15:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__pd;
        SData/*15:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__bc;
        SData/*15:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mc;
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__sx;
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gdx;
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gdy;
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ndx;
    };
    struct {
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__ndy;
        SData/*15:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zc;
        SData/*15:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gc;
        SData/*15:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nc;
        SData/*15:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fc;
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__ch;
        SData/*9:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_vc__DOT__cv;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q1;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q2;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q3;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q4;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q5;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q6;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q7;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q8;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q9;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q10;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q11;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q12;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__q13;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w1;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w2;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w3;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w4;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w5;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w6;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w7;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w8;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w9;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w10;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w11;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w12;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__w13;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wc;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wu;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_kc__DOT__wd;
        IData/*19:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mr;
        QData/*47:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr;
        QData/*47:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr;
        QData/*47:0*/ DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr;
    };
    
    // LOCAL VARIABLES
    // Internals; generally not touched by application code
    CData/*5:0*/ __Vtableidx1;
    CData/*4:0*/ __Vtableidx2;
    CData/*3:0*/ __Vtableidx3;
    CData/*4:0*/ __Vtableidx4;
    CData/*3:0*/ __Vtableidx5;
    CData/*4:0*/ __Vtableidx6;
    CData/*3:0*/ __Vtableidx7;
    CData/*7:0*/ __Vtableidx8;
    CData/*0:0*/ __VinpClk__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25;
    CData/*0:0*/ __Vclklast__TOP__clk;
    CData/*0:0*/ __Vclklast__TOP__reset;
    CData/*0:0*/ __Vclklast__TOP____VinpClk__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25;
    CData/*0:0*/ __Vchglast__TOP__DevelopmentBoard__DOT__vga_colorbar_inst__DOT__c25;
    static IData/*19:0*/ __Vtable1_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__mr[64];
    static QData/*47:0*/ __Vtable2_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gr[32];
    static SData/*15:0*/ __Vtable3_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__gc[16];
    static QData/*47:0*/ __Vtable4_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nr[32];
    static SData/*15:0*/ __Vtable5_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__nc[16];
    static QData/*47:0*/ __Vtable6_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fr[32];
    static SData/*15:0*/ __Vtable7_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__fc[16];
    static CData/*7:0*/ __Vtable8_DevelopmentBoard__DOT__vga_colorbar_inst__DOT__u_pic__DOT__zb[256];
    
    // INTERNAL VARIABLES
    // Internals; generally not touched by application code
    VDevelopmentBoard__Syms* __VlSymsp;  // Symbol table
    
    // CONSTRUCTORS
  private:
    VL_UNCOPYABLE(VDevelopmentBoard);  ///< Copying not allowed
  public:
    /// Construct the model; called by application code
    /// The special name  may be used to make a wrapper with a
    /// single model invisible with respect to DPI scope names.
    VDevelopmentBoard(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    ~VDevelopmentBoard();
    
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    
    // INTERNAL METHODS
  private:
    static void _eval_initial_loop(VDevelopmentBoard__Syms* __restrict vlSymsp);
  public:
    void __Vconfigure(VDevelopmentBoard__Syms* symsp, bool first);
  private:
    static QData _change_request(VDevelopmentBoard__Syms* __restrict vlSymsp);
    static QData _change_request_1(VDevelopmentBoard__Syms* __restrict vlSymsp);
  public:
    static void _combo__TOP__4(VDevelopmentBoard__Syms* __restrict vlSymsp);
  private:
    void _ctor_var_reset() VL_ATTR_COLD;
  public:
    static void _eval(VDevelopmentBoard__Syms* __restrict vlSymsp);
  private:
#ifdef VL_DEBUG
    void _eval_debug_assertions();
#endif  // VL_DEBUG
  public:
    static void _eval_initial(VDevelopmentBoard__Syms* __restrict vlSymsp) VL_ATTR_COLD;
    static void _eval_settle(VDevelopmentBoard__Syms* __restrict vlSymsp) VL_ATTR_COLD;
    static void _sequent__TOP__1(VDevelopmentBoard__Syms* __restrict vlSymsp);
    static void _sequent__TOP__3(VDevelopmentBoard__Syms* __restrict vlSymsp);
    static void _settle__TOP__2(VDevelopmentBoard__Syms* __restrict vlSymsp) VL_ATTR_COLD;
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);

//----------


#endif  // guard
