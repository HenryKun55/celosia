// pf9_draw.h: round PF9 (docs/pf9_draw.md): the display walk's draw half made cheaper on the game thread.
//
// (1) The draw half's steps as labels for round 129's sampler (SOTC_PROF129=1): g_step holds the step the game thread is in
//     (the walk's update half, the draw half's lock / lights / draw steps by kind, the journal), set by the walk only (one
//     relaxed store a step, only while the sampler reads it); sotc_prof129.cpp puts it in each sample's bits 24..31. The
//     sampler then gives each step's inclusive share of the game thread, and the guest pcs inside it.
// (2) The round's switches: SOTC_PF9_<NAME>=0 turns a change off (each on by default once proven exact);
//     SOTC_PF9_AB=1 runs the changes on even game frames only (odd frames: the old code), for the in-run parity A/B;
//     SOTC_PF9_CHECK=1 runs old and new and compares their outputs bit for bit ([pf9chk] lines).
#pragma once
#include <atomic>
#include <cstdint>
#include <cstdlib>

#include "runtime/ps2_diag.h"
#include "runtime/ps2_thread_load.h"

namespace pf9
{
    enum Step : uint32_t
    {
        kNone = 0,
        kUpdate = 1,     // the walk's update half (group pass, lists, environment, light pass, plan)
        kLoop = 2,       // the draw half's own loop (between the steps below)
        kLock = 3,       // an object's iosDlLockObj (journalled)
        kLights = 4,     // a layout object's lights callback (+0xd4)
        kDispHead = 5,   // DispLayoutObjModel before its branch (classes)
        kSolid = 6,      // solidDisp (its blocks, modelDisp's hook, the shadow)
        kSkinned = 7,    // the skin palette (dispSkinned: the palette, modelDisp's hook, the shadow)
        kStrips = 8,     // the heat haze strips
        kCloth = 9,      // the cloths' meshes (clothMesh)
        kOtherDraw = 10, // a layout object's other draw callback (the sword blur ...)
        kGeoDraw = 11,   // a geodisp's draw (particles)
        kJournal = 12,   // the lock journal applied
        kWalkOther = 13, // the walk after the draw half (frame end bookkeeping)
    };
    inline std::atomic<uint32_t> g_step{0};
    // The game frame's parity under SOTC_PF9_AB (set by the walk at its start: the frame the draw half belongs to).
    inline bool g_oddFrame = false;
    // Round M4 (SOTC_M4_AB, sotc_decomp.h m4Old): this walk's frame is on the old side of the merged build's block A/B.
    inline bool g_m4Old = false;
    // The sampler sets this when it starts (only then are the steps stored).
    inline bool g_stepReader = false;
    struct StepScope
    {
        uint32_t prev;
        bool on;
        explicit StepScope(uint32_t s) : on(g_stepReader)
        {
            if (on)
            {
                prev = g_step.load(std::memory_order_relaxed);
                g_step.store(s, std::memory_order_relaxed);
            }
        }
        void set(uint32_t s) const
        {
            if (on)
                g_step.store(s, std::memory_order_relaxed);
        }
        ~StepScope()
        {
            if (on)
                g_step.store(prev, std::memory_order_relaxed);
        }
        StepScope(const StepScope &) = delete;
        StepScope &operator=(const StepScope &) = delete;
    };
    inline void step(uint32_t s)
    {
        if (g_stepReader)
            g_step.store(s, std::memory_order_relaxed);
    }

    // ---- the switches ----
    inline bool envOn(const char *name)
    {
        const char *e = ps2_diag::env(name);
        return !(e && e[0] == '0');
    }
    inline int ab()
    {
        static const int v = [] { const char *e = ps2_diag::env("SOTC_PF9_AB"); return e ? std::atoi(e) : 0; }();
        return v;
    }
    inline bool check()
    {
        static const bool v = [] { const char *e = ps2_diag::env("SOTC_PF9_CHECK"); return e && e[0] == '1'; }();
        return v;
    }
    // ---- the changes' switches (read once) ----
    // SOTC_PF9_LAZYKICK: the gl kick's CLIP judgement recorded while the register is pending (decomp_walk.cpp glVertexKickD1).
    inline bool lazyKick()
    {
        static const bool v = envOn("SOTC_PF9_LAZYKICK");
        return v;
    }

    // SOTC_PF9_LAZYCLIP: the gl polygon clipper (0x108c188) run without the hook lane's join while the register is pending
    // (sotc_native.cpp mdsjoin).
    inline bool lazyClip()
    {
        static const bool v = envOn("SOTC_PF9_LAZYCLIP");
        return v;
    }

    // ---- the check (SOTC_PF9_CHECK=1): counts by change, the first differences printed ----
    enum Chk
    {
        kChkKick,
        kChkClip,
        kChks
    };
    inline const char *const kChkNames[kChks] = {"kick", "clipper"};
    inline uint64_t g_chkSame[kChks] = {}, g_chkDiffer[kChks] = {};
    template <class Say>
    inline void checkNote(int which, bool same, Say &&say)
    {
        if (same)
            ++g_chkSame[which];
        else if (++g_chkDiffer[which] <= 16u)
            say();
    }

    // ---- counts by frame parity (the [pf9t] lines) ----
    inline uint64_t g_kicks[2][2] = {};       // [odd][lazy]: the D1 kicks, joined / recorded
    inline uint64_t g_joins[2][8] = {};       // [odd][site]: the hook lane's joins that had work (mdslane's sites)
    inline uint64_t g_gameMade[2] = {};       // [odd]: DT1 records the game thread made (its drains)
    inline uint64_t g_drains[2] = {};
    inline uint64_t g_clipperLazy[2] = {}; // [odd]: the clipper's runs without the join
    // The particles' beside job at the first particle entry of a frame (particles_guest.cpp besideDone): made by the
    // game thread itself (not taken yet), or waited for (us).
    inline uint64_t g_besideSelf[2] = {}, g_besideWaits[2] = {}, g_besideWaitUs[2] = {};
    // The guest function each join with work was made for (the lazy register's context's pc: the native or the
    // mdsjoin wrapper running), by site: a small table, the first 16 addresses.
    struct JoinAt
    {
        uint32_t pc = 0, site = 0;
        uint64_t n[2] = {};
    };
    inline JoinAt g_joinAt[16];
    inline void noteJoinAt(uint32_t pc, uint32_t site)
    {
        for (JoinAt &j : g_joinAt)
            if ((j.pc == pc && j.site == site) || (j.pc == 0u && j.n[0] == 0u && j.n[1] == 0u))
            {
                j.pc = pc;
                j.site = site;
                ++j.n[g_oddFrame ? 1 : 0];
                return;
            }
    }

    // A change's switch for this frame: on, and (under the A/B) an even frame.
    inline bool live(bool sw) { return sw && !(ab() && g_oddFrame) && !g_m4Old; }
}
