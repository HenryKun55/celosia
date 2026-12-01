// typed_a10_rt.h: what round A10's typed functions (typed_a10.h, tools/typed_lift2.py stage 10; docs/decomp_a10.md) are
// written against, beyond A1's to A9's. Stage 10 is stage 9's form over what A1-A9 left waiting, plus recursion (a function
// calling itself, or a cycle of functions, typed against its own interface to a fixpoint: each call a C++ call with its own
// host frame, or its guest frame in guest RAM below the guest sp exactly where the MIPS keeps it), the upper-half class
// (variants <name>_u10 of callees whose lifted 128-bit moves their typed interface did not carry) and more MIPS-step natives.
//
// A10_GO: A9's condition with g_a10Typed, which sotc_native sets once a frame to the switch a10typed AND A9's flag (stage 10's
// functions call A9's cores). A10_HOLDS: as A9_HOLDS (a6Is: round A10 adds the slot holders it proved, behind g_a10Typed: the
// camera hook while it notes as the typed path does, the collision / cam126 natives; typed_a6_rt.h).
//
// A10_REC(i): at the top of a typed recursive function: a check build counts its calls in progress (the deepest is the [a10]
// line's "recursion depth"); elsewhere nothing. The typed recursion needs no bound of its own: a host-frame function's levels
// take host stack as the lifted text's own recursion does (lift_d1's calls are C++ calls too) and no guest stack; a guest-frame
// function's levels take the guest stack the MIPS takes, at the same addresses.
#pragma once
#include "t1_fold.h" // round T1: the frozen table's answers

#include "typed_a9_rt.h"
#include "typed_a10_note.h"


extern bool g_a10Typed; // a10typed and A9's flag (sotc_native.cpp, once a frame)


// A10_HOLDSX: the slot test of an upper-half variant (<name>_u10): the slot holds exactly the function it was typed from (no a6Is
// alternative; GetLayoutClass's native, for one, leaves v0's upper half as A7's typed form does, not as the lifted text does)
#if   defined(PS2_N4_SP) && PS2X_N4_NATIVE && PS2X_N6_NOCHK && !PS2X_DIFFTRACE
#define A10_GO() (g_a10Typed && PS2_N4_SP() >= runtime->m_noCheckFloor)
#define A10_HOLDS(addr, known) T1_FOLD(addr, a6Is(PS2_GUEST_FN(addr), &known))
#define A10_HOLDSX(addr, known) T1_FOLD(addr, (PS2_GUEST_FN(addr) == &known))
#define A10_IN(id) ((void)0)
#define A10_OUT() ((void)0)
#else
#define A10_GO() false
#define A10_HOLDS(addr, known) false
#define A10_HOLDSX(addr, known) false
#define A10_IN(id) ((void)0)
#define A10_OUT() ((void)0)
#endif

// the recursion depth (a check build or the offline harness: the deepest level of each typed recursive function)
#define A10_REC(i) ((void)0)

// The in-run check (a check build, PS2X_A10_CHECK=1): each adapter call is first compared with the lifted text on the same
// state (a10_typed_check.cpp); the call itself then runs as usual.
#define A10_CHK(fn, ...) ((void)0)
