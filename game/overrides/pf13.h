// Round PF13 (docs/pf13_direct.md): native-to-native calls. A native's call of a function whose slot holds another native
// goes straight to that native's typed body (pf13_direct.h): no table lookup, no indirect call, no register-file entry
// adapter reading its arguments back. Everything the guest can see after the call is what the call as before leaves (the
// argument registers, sp / ra put back, pc, the results the callee writes, memory, the EE clock's dispatch charge).
//
// Switches: SOTC_PF13_<NAME>=0 turns one target off; SOTC_PF13=0 all of them off;
// SOTC_PF13_AB=1: the direct calls on even game frames only; SOTC_PF13_AB=2: on in even blocks of 60 game frames, off in odd
// ones (the in-run A/B); SOTC_PF13_CHECK=1: at every direct call, the direct body and the callee as before run from the same
// state (registers and the memory the callee writes), the whole register file and that memory compared bit for bit, the
// game going on from the call as before ([pf13chk] lines every 300 frames, "differs" on the first differences);
// SOTC_PF13_PROBE=<frames>: a [pf13p] line every <frames> game frames (direct calls, fallbacks, a frame, per target).
#pragma once

#include <cstdint>

#include "pf13_state.h"

namespace pf13
{
    enum Sw : int
    {
#define PF13_TARGET(id, env, name) id,
#include "pf13_targets.inc"
#undef PF13_TARGET
        kSwN
    };
    static_assert(kSwN <= 32, "pf13: one bit a target");

    void refresh();
    __attribute__((always_inline)) inline bool on(Sw s);

    bool enabled(Sw s); // its switch and SOTC_PF13 (the A/B's side not looked at)
    bool check();       // SOTC_PF13_CHECK=1
    int ab();           // SOTC_PF13_AB: 0, 1 (parity) or 2 (60-frame blocks)
    bool newSide();     // the A/B's side of this frame: true = the direct calls
    void checked(Sw s, bool same, const char *what = nullptr);

    namespace probe
    {
        extern int g_on; // -1: not read yet, 0 off, else the window in frames
        int envOn();
        inline bool on() { return __builtin_expect(g_on != 0, 0) && envOn() > 0; }
        enum Kind : uint32_t
        {
            kDirect = 1,   // the typed body did the call
            kFallback = 2, // the slot held the native, the typed body declined: the native's guest entry, called directly
            kOld = 3,      // the call as before (switch off for this frame, the worker, nothing remembered, the slot changed, a deep stack, a tail call)
        };
        void count(Sw s, Kind k);
    }
    namespace d
    {
        // Round NB31 (pf13_direct.cpp): the strand solver's per-point callback fn(point, arg) called directly, as nb::slot::dyn
        // would call it; false: nothing written (the caller calls dyn).
        bool strandCallback(uint32_t fn, uint32_t point, uint32_t arg, uint32_t prev, uint32_t sp, uint32_t ra);
    }
}

#include "sotc_decomp.h"

namespace pf13
{
    __attribute__((always_inline)) inline bool on(Sw s)
    {
        if (__builtin_expect(g.frame != static_cast<uint32_t>(sotc_decomp::g_gameFrame) + 1u, 0))
            refresh();
        return (g.mask >> s) & 1u;
    }
}
