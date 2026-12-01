#pragma once

// Decomp D6's trace hooks (the switch-aware difftest, SOTC_DIFFTEST_TRACE) are gone since round Z1b. What stays, for the
// code that still names them:
// - PS2X_DIFFTRACE (Mac 1, Vita 0): the N4 native entries (`!PS2X_DIFFTRACE`, sotc_decomp.h and the typed_a*_rt.h) are
//   still off on the Mac through it, as before;
// - ps2_difftrace::g_top, a constant false: the Mac-only blocks of decomp_liftd3_01.cpp read it;
// - PS2_DIFFTRACE_INLINE, true: the lifted batches' inlined call sites (lift_d1.py --inline).

#ifndef PS2X_DIFFTRACE
#if defined(__vita__)
#define PS2X_DIFFTRACE 0
#else
#define PS2X_DIFFTRACE 1
#endif
#endif

#if PS2X_DIFFTRACE
namespace ps2_difftrace
{
    constexpr bool g_top = false;
}
#endif
#define PS2_DIFFTRACE_INLINE(runtime, target, returnPc) true
