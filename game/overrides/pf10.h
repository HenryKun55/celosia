// Round PF10 (docs/pf10_rootdyn.md): the fight's root dynamics and what hangs under them, single-thread cost cuts on the
// game thread, each exact and behind its switch.
//
// Switches (on by default since the check showed 0 differ): SOTC_PF10_<NAME>=0 turns one off; SOTC_PF10=0 all of them off;
// SOTC_PF10_AB=1: the rewrites on even game frames only (the in-run parity A/B, tools/parity.py / phases2.py);
// SOTC_PF10_CHECK=1: each rewrite compared with the old path bit for bit where it runs ([pf10chk] lines every 300 frames,
// "differs" on the first difference); SOTC_PF10_PROBE=<frames>: a [pf10p] line every <frames> game frames: microseconds and
// calls a frame of the root dynamics (per object: P the player, O the others) and of their callees by address, the
// characters' geometry callees, the cloth plan's conversions, the walkers' stop asks.
#pragma once

#include <cstdint>

namespace pf10
{
    // ---- switches ----
    enum Sw : int
    {
        kClothPlan, // the cloth driver's plan: a converted cloth kept while the bytes its conversion read are the same
        kMoved,     // the walkers' stop: a skinned contact's moved start by a direct call of movedPoint's core
        kMovedRegs, // (the check only: MOVED's registers, compared where the direct call made no cache entry)
        kSwN
    };
    bool active(Sw s); // its switch, SOTC_PF10, not the check's old run, the A/B's even frames
    bool check();      // SOTC_PF10_CHECK=1
    // The check's counts: compared, differing; a [pf10chk] line every 300 game frames.
    void checked(Sw s, bool same, const char *what = nullptr);

    // ---- the probe ----
    namespace probe
    {
        extern int g_on; // -1: not read yet
        bool envOn();
        inline bool on() { return __builtin_expect(g_on != 0, 0) && envOn(); }
        uint64_t now();
        enum Table : uint32_t
        {
            kGeo = 1,   // ExecCharaGeometry's callees (x1)
            kRoot = 2,  // GetCharaRootDynamics' callees (hot47d)
            kXz = 3,    // the xz step's callees (x1 xz)
            kWhole = 4, // whole functions: 0x010D9FC0 the root dynamics, 0x010E7610 xz
            kStop = 5,  // the walkers' stop: 1 movedPoint asks, 2 the wall plane asks, 3 the touch callbacks, 4 stop() whole
            kCloth = 6, // the cloth plan: 1 plan, 2 entryFor, 3 convert (calls), 4 a validation, 5 stale (coarse), 6 stale (used bytes)
        };
        void add(uint32_t table, bool player, uint32_t key, uint64_t us);
        void count(uint32_t table, bool player, uint32_t key);
        bool isPlayer(uint32_t object); // the player's object (the index at 0x01465900)
        struct Scope
        {
            uint32_t table, key;
            bool player, live;
            uint64_t t0;
            Scope(uint32_t t, bool p, uint32_t k) : table(t), key(k), player(p), live(on()), t0(live ? now() : 0u) {}
            ~Scope()
            {
                if (live)
                    add(table, player, key, now() - t0);
            }
        };
        // The object whose geometry / root dynamics runs (the callee tables split by it).
        extern uint32_t g_object;
        struct Object
        {
            uint32_t was;
            explicit Object(uint32_t o) : was(g_object) { g_object = o; }
            ~Object() { g_object = was; }
        };
        inline bool playerNow() { return on() && isPlayer(g_object); }
    }
}
