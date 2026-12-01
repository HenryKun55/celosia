// typed_a11_rt.h: what round A11's typed functions (typed_a11.h, tools/typed_lift2.py stage 11; docs/decomp_a11.md) are
// written against, beyond A1's to A10's. Stage 11 is stage 10's form (recursion included) over what A1-A10 left waiting, plus the
// matrix stack: iosPushCurrentMatrix / iosPopCurrentMatrix as typed calls on VU0's data memory with vi15 a slot of the VU0
// interface (typed_a11_ext.h), and the MMI instructions' exact hi / lo uses in the field-input test.
//
// A11_GO: A10's condition with g_a11Typed, which sotc_native sets once a frame to the switch a11typed AND A10's flag (stage 11's
// functions call A9's cores and A10's functions). A11_HOLDS: as A10_HOLDS (a6Is). A11_REC(i): as A10_REC (the [a11] line).
#pragma once
#include "t1_fold.h" // round T1: the frozen table's answers

#include "typed_a10_rt.h"


extern bool g_a11Typed; // a11typed and A10's flag (sotc_native.cpp, once a frame)

// a11Is: a6Is, and in a check build the matrix stack's A11_NCHK wrappers (typed_a11_rt.cpp) for the recompiled functions they wrap
inline bool a11Is(PS2Runtime::RecompiledFunction got, PS2Runtime::RecompiledFunction known) { return a6Is(got, known); }


// A11_HOLDSX: the slot test of an upper-half variant (<name>_u11): the slot holds exactly the function it was typed from (no a6Is
// alternative; GetLayoutClass's native, for one, leaves v0's upper half as A7's typed form does, not as the lifted text does)
#if   defined(PS2_N4_SP) && PS2X_N4_NATIVE && PS2X_N6_NOCHK && !PS2X_DIFFTRACE
#define A11_GO() (g_a11Typed && PS2_N4_SP() >= runtime->m_noCheckFloor)
#define A11_HOLDS(addr, known) T1_FOLD(addr, a11Is(PS2_GUEST_FN(addr), &known))
#define A11_HOLDSX(addr, known) T1_FOLD(addr, (PS2_GUEST_FN(addr) == &known))
#define A11_IN(id) ((void)0)
#define A11_OUT() ((void)0)
#else
#define A11_GO() false
#define A11_HOLDS(addr, known) false
#define A11_HOLDSX(addr, known) false
#define A11_IN(id) ((void)0)
#define A11_OUT() ((void)0)
#endif

// the recursion depth (a check build or the offline harness: the deepest level of each typed recursive function)
#define A11_REC(i) ((void)0)

// The in-run check (a check build, PS2X_A11_CHECK=1): each adapter call is first compared with the lifted text on the same
// state (a11_typed_check.cpp); the call itself then runs as usual.
#define A11_CHK(fn, ...) ((void)0)
