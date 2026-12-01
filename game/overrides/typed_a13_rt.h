// typed_a13_rt.h: what round A13's typed functions (typed_a13.h, tools/typed_lift2.py stage 13; docs/decomp_a13.md) are
// written against, beyond A1's to A12's. Stage 13 is stage 12's form over what A1-A12 left waiting, plus hi / lo taken back as a
// callee's extra outputs (HL13: the typed callee returns its hi / lo locals in the xo array; GetMotionNodeQuaternionPosToolCoord's
// class: lifted callers that read hi / lo after the call).
//
// A13_GO: A12's condition with g_a13Typed (sotc_native, once a frame: the switch a13typed AND A12's flag), and never on a guest
// worker's runtime shell (sotc_worker: its m_noCheckFloor is 0, not UINTPTR_MAX, so the floor test alone passes there; a typed
// body would run beside the game thread without the worker's admit / park).
// A13_HOLDS: a12Is. A13_REC(i): as A12_REC (the [a13] line).
#pragma once
#include "t1_fold.h" // round T1: the frozen table's answers

#include "typed_a12_rt.h"


extern bool g_a13Typed; // a13typed and A12's flag (sotc_native.cpp, once a frame)


// A13_HOLDSX: the slot test of an upper-half variant (<name>_u13): the slot holds exactly the function it was typed from
#if   defined(PS2_N4_SP) && PS2X_N4_NATIVE && PS2X_N6_NOCHK && !PS2X_DIFFTRACE
#define A13_GO() (g_a13Typed && PS2_N4_SP() >= runtime->m_noCheckFloor && PS2_EXPECT(!ps2_worker::isShell(runtime), 1))
#define A13_HOLDS(addr, known) T1_FOLD(addr, a12Is(PS2_GUEST_FN(addr), &known))
#define A13_HOLDSX(addr, known) T1_FOLD(addr, (PS2_GUEST_FN(addr) == &known))
#define A13_IN(id) ((void)0)
#define A13_OUT() ((void)0)
#else
#define A13_GO() false
#define A13_HOLDS(addr, known) false
#define A13_HOLDSX(addr, known) false
#define A13_IN(id) ((void)0)
#define A13_OUT() ((void)0)
#endif

// the recursion depth (a check build or the offline harness: the deepest level of each typed recursive function)
#define A13_REC(i) ((void)0)

// The in-run check (a check build, PS2X_A13_CHECK=1): each adapter call is first compared with the lifted text on the same
// state (a13_typed_check.cpp); the call itself then runs as usual.
#define A13_CHK(fn, ...) ((void)0)
