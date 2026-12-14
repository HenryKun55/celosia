// Round PF12 (docs/pf12_slots.md): single-thread cuts on the fight's game thread, each exact and behind its switch.
//
// Switches: SOTC_PF12_<NAME>=0 turns one off; SOTC_PF12=0 all of them off;
// SOTC_PF12_AB=1: the rewrites on even game frames only; SOTC_PF12_AB=2: on in even blocks of 60 game frames, off in odd ones
// (the in-run A/B without the parity bias; tools/pab9.py --block=60);
// SOTC_PF12_CHECK=1: each rewrite compared with the old path bit for bit where it runs ([pf12chk] lines every 300 frames,
// "differs" on the first differences); SOTC_PF12_PROBE=<frames>: a [pf12p] line every <frames> game frames (counts a frame).
#pragma once

#include <cstdint>

namespace pf12
{
    enum Sw : int
    {
        kWhere, // nb::slotcall::where: the running thread's register file remembered until the scheduler changes it
        kSwN
    };
    bool active(Sw s); // its switch, SOTC_PF12, the A/B's side of this frame
    bool enabled(Sw s); // its switch and SOTC_PF12 (the A/B's side not looked at)
    bool check();       // SOTC_PF12_CHECK=1
    int ab();           // SOTC_PF12_AB: 0, 1 (parity) or 2 (60-frame blocks)
    bool newSide();     // the A/B's side of this frame: true = the rewrites
    // The check's counts: compared, differing; a [pf12chk] line every 300 game frames.
    void checked(Sw s, bool same, const char *what = nullptr);

    namespace probe
    {
        extern int g_on; // -1: not read yet, 0 off, else the window in frames
        int envOn();
        inline bool on() { return __builtin_expect(g_on != 0, 0) && envOn() > 0; }
        // a count under (table, key); a [pf12p] line every window: per frame averages
        void count(uint32_t table, uint32_t key, uint32_t n = 1u);
        void addUs(uint32_t table, uint32_t key, uint64_t us);
        uint64_t now();
        enum Table : uint32_t
        {
            kWhereT = 1, // 1 calls, 2 the shadow would have answered, 3 fills, 4 the worker's calls, 5 no thread (the boot context)
            kClothT = 2, // the old D1 cloth driver: 1 flip + step, 2 constraint or callback, 3 velocities (+ the type-1 walk); +0x10 a type-1 cloth without a callback, +0x20 type 1 with one
        };
        void tick(); // the window's end check (called from a frame-ish path)
    }
}
