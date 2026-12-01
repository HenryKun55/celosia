// typed_a14_rt.h: what round A14's typed functions (typed_a14.h, tools/typed_lift2.py stage 14; docs/decomp_a14.md) are
// written against, beyond A1's to A13's. Stage 14 is stage 13's form over what A1-A13 left waiting, plus the runtime state lift_d1
// left opaque as slots of the VU0 interface (RT14: hi1 / lo1, the shift-amount register, COP0 Status, VU0's clip flags and R
// register: reference parameters, the adapter loads and stores the context fields) and a likely branch's break slot (BRK14:
// A6_BREAK(site | 1), applied by the adapter as a break in the branch's delay slot).
//
// A14_GO: A13's condition with g_a14Typed (sotc_native, once a frame: the switch a14typed AND A13's flag, so stage 14's code runs
// only where stage 12's and 13's does). A14_HOLDS: a12Is. A14_REC(i): as A13_REC (the [a14] line).
#pragma once
#include "t1_fold.h" // round T1: the frozen table's answers

#include "typed_a13_rt.h"


// A14 (RT14): QFSRV over the typed shift-amount local (lift_d1's PS2_QFSRV over ctx->sa; the same funnel shift)
namespace a4m
{
    PS2_FORCE_INLINE a4::q128 qfsrv(a4::q128 rs, a4::q128 rt, uint32_t sa) { return ps2_qfsrv(rs, rt, sa); }
}

extern bool g_a14Typed; // a14typed and A13's flag (sotc_native.cpp, once a frame)


// A14_HOLDSX: the slot test of an upper-half variant (<name>_u13): the slot holds exactly the function it was typed from
#if   defined(PS2_N4_SP) && PS2X_N4_NATIVE && PS2X_N6_NOCHK && !PS2X_DIFFTRACE
#define A14_GO() (g_a14Typed && PS2_N4_SP() >= runtime->m_noCheckFloor && PS2_EXPECT(!ps2_worker::isShell(runtime), 1))
#define A14_HOLDS(addr, known) T1_FOLD(addr, a12Is(PS2_GUEST_FN(addr), &known))
#define A14_HOLDSX(addr, known) T1_FOLD(addr, (PS2_GUEST_FN(addr) == &known))
#define A14_IN(id) ((void)0)
#define A14_OUT() ((void)0)
#else
#define A14_GO() false
#define A14_HOLDS(addr, known) false
#define A14_HOLDSX(addr, known) false
#define A14_IN(id) ((void)0)
#define A14_OUT() ((void)0)
#endif

// the recursion depth (a check build or the offline harness: the deepest level of each typed recursive function)
#define A14_REC(i) ((void)0)

// The in-run check (a check build, PS2X_A14_CHECK=1): each adapter call is first compared with the lifted text on the same
// state (a14_typed_check.cpp); the call itself then runs as usual.
#define A14_CHK(fn, ...) ((void)0)
