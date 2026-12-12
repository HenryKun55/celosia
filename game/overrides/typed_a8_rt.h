// typed_a8_rt.h: what round A8's typed functions (typed_a8.h, tools/typed_lift2.py stage 8; docs/decomp_a8.md) are
// written against, beyond A1's to A7's. Stage 8 is stage 7's form over what A1-A7 left waiting, plus:
//   - the varargs functions (LoaderSysPrintf, iosSPrintf ...): their argument-register spills into the va area of a guest
//     frame store the registers' entry values (wide inputs), as the lifted text's Ps2GprU64(ctx, r) does;
//   - more hand natives typed from their MIPS (docs/a8_natives.txt), A6's rule: no adapter, a typed caller calls the typed
//     function while the slot holds the native (A8_HOLDS), each native checks itself against it in a check build (A8_NCHK);
//   - manager_sub_01114C70 (A7's native): spin_filter's taint made flow-sensitive in stage 8 (its loops exit on a counter).
//
// A8_GO: A7's condition with the switch a8typed (never on a worker shell: sotc_worker.cpp sets its NOCHK floor to UINTPTR_MAX; before round A13 it was 0 there, so this passed).
#pragma once
#include "t1_fold.h" // round T1: the frozen table's answers

#include "typed_a7_rt.h"
#include "typed_a10_note.h" // round A10: A10_CAMNOTE (the typed iosgluGetCameraContext of typed_a8.inc makes the camera hook's note)


extern bool g_a8Typed; // the switch a8typed (sotc_decomp::kA8Typed, SOTC_A8TYPED), set once a frame (sotc_native.cpp)


#if   defined(PS2_N4_SP) && PS2X_N4_NATIVE && PS2X_N6_NOCHK && !PS2X_DIFFTRACE
#define A8_GO() (g_a8Typed && PS2_N4_SP() >= runtime->m_noCheckFloor)
#define A8_HOLDS(addr, known) T1_FOLD(addr, a6Is(PS2_GUEST_FN(addr), &known)) // round A9: as A6_HOLDS (DC2's GetCharacterClass entry)
#define A8_HOLDSN(addr, native, bit) T1_FOLD(addr, a10HoldsNative(PS2_GUEST_FN(addr), &native, bit)) // round NB12 (typed_a6_rt.h)
#define A8_IN(id) ((void)0)
#define A8_OUT() ((void)0)
#else
#define A8_GO() false
#define A8_HOLDS(addr, known) false
#define A8_HOLDSN(addr, native, bit) false
#define A8_IN(id) ((void)0)
#define A8_OUT() ((void)0)
#endif

// A8_CHK: a no-op (its in-run check build is gone; the generated adapters still name it).
#define A8_CHK(fn, ...) ((void)0)
