// typed_a3_rt.h: what round A3's typed functions (typed_a3.h, tools/typed_lift2.py stage 3; docs/decomp_a3.md) are
// written against, beyond A1's and A2's (typed_a1_rt.h, typed_a2_rt.h):
//
// Loops. A back edge (a branch to an address at or before its own, lift_d1's rule) charges the EE clock the 32 cycles
// the lifted back edge charges (A3_BACK) and does not test the checkpoint: the gate stays crossed, so the first
// checkpoint the thread meets after the typed call (in the lifted caller: a back edge, a tested call, the return to the
// dispatcher) takes whatever was due, as N6 does for the calls into loop-free code. The clock reads the same; guest
// memory is written the same; only the moment a due event or preemption is taken moves later, by at most the rest of
// the typed call (counted in the check build: the [a3] line's deferral). The adapters take the typed call only while
// n5sched is in effect and NOCHK is on (A3_GO: the host stack above m_noCheckFloor, UINTPTR_MAX otherwise): with the
// time slice a slice's end could be due inside the loop, and before GAMECORE's entry the boot's order must not move.
// A loop whose exit could wait on memory something else writes is refused by the generator (Emit.spin_filter).
//
// Calls. A typed call charges the dispatch cycles (A3_CHARGE) as the lifted call does (NOCHK: charged; a plain call
// into a function with a loop: charged and tested; the test deferred as a back edge's).
//
// Extra outputs. A scratch register a lifted caller reads after the call (the caller check) is passed back through
// `xo` (the adapter writes it into the context, as the lifted function's write-back did); a typed caller passes none.
#pragma once
#include "t1_fold.h" // round T1: the frozen table's answers

#include "typed_a2_rt.h"


extern bool g_a3Typed; // the switch a3typed (sotc_decomp::kA3Typed, SOTC_A3TYPED), set once a frame (sotc_native.cpp)


#define A3_BACK() ((void)rt->m_eeClock.charge(32u))
#define A3_CHARGE() ((void)rt->m_eeClock.charge(PS2Runtime::kEeDispatchCycles))

// A3_GO: a function with a loop or calls (n5sched and NOCHK in effect: the host stack above the NOCHK floor; each typed
// callee's slot holding its lifted function, A3_HOLDS); A3_GO_LEAF: a loop-free leaf (only the switch).
#if   defined(PS2_N4_SP) && PS2X_N4_NATIVE && PS2X_N6_NOCHK && !PS2X_DIFFTRACE
#define A3_GO() (g_a3Typed && PS2_N4_SP() >= runtime->m_noCheckFloor)
#define A3_GO_LEAF() g_a3Typed
#define A3_HOLDS(addr, known) T1_FOLD(addr, (PS2_GUEST_FN(addr) == &known))
#define A3_IN(id) ((void)0)
#define A3_OUT() ((void)0)
#else
#define A3_GO() false
#define A3_GO_LEAF() false
#define A3_HOLDS(addr, known) false
#define A3_IN(id) ((void)0)
#define A3_OUT() ((void)0)
#endif

// The in-run check (a check build, PS2X_A3_CHECK=1): each adapter call is first compared with the lifted text on the
// same state (a3_typed_check.cpp); the call itself then runs as usual.
#define A3_CHK(fn, ...) ((void)0)
