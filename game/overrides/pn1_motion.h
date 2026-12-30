#pragma once
// Round PN1 (docs/pn1.md): how many of a frame's motion keys the frame before could have named (a measuring probe, no
// behaviour change). Off by default: one test of a constant a call. SOTC_PN1_MOTION=1 counts, =2 also times the calls
// (two clock reads each). The Vita build only (the host checks of motion_core.h compile none of it).
//
// Every motion call of the game thread with a motion's header, a count of channels and a frame number goes through note():
// floatFrame (the keys of frames k and k + 1, blended), motionKeys and intFrame (the keys of one frame). A call is matched
// with the frame before's by header, count and its turn among the calls with both (a motion played by two objects).
// Weighted by the channel keys a call decodes:
//   exact   the frame before + its last step is this frame number, bit for bit (a whole result made ahead would be taken)
//   ahead   the integer keys of (the frame before + its last step), k and k + 1, hold the ones needed (keys made ahead)
//   kept    the frame before decoded the same integer key itself (a cache of the last keys, no worker)
//   new     the header was not asked for in the frame before (nothing to predict from)
#if defined(__vita__) && !defined(MOTION_HOST_TEST)
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#include "a9sweep.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_stats.h"

namespace pn1_motion
{
    // (hoisted: a plain static would read the environment before env.txt is in it)
    A9S_HOIST_INLINE(int, g_mode, ps2_diag::env("SOTC_PN1_MOTION") ? std::atoi(ps2_diag::env("SOTC_PN1_MOTION")) : 0);
    struct Entry
    {
        uint32_t hdr = 0u, n = 0u, turn = 0u;
        float f = 0.0f, step = 0.0f;
        bool stepKnown = false;
    };
    constexpr uint32_t kMax = 1024u; // calls a frame kept (more: counted as `over`)
    struct Counts
    {
        uint64_t frames = 0u, calls = 0u, keys = 0u, exact = 0u, ahead = 0u, kept = 0u, fresh = 0u, over = 0u, us = 0u, other = 0u, objAnim = 0u, maxUs = 0u;
    };
    inline Entry g_list[2][kMax];
    inline uint32_t g_n[2] = {0u, 0u};
    inline int g_cur = 0;
    inline uint64_t g_frame = 0u, g_from = 0u, g_frameUs = 0u;
    inline SceUID g_thread = -1;
    inline Counts g_c;

    inline void turnFrame(uint64_t frame)
    {
        g_c.maxUs = g_frameUs > g_c.maxUs ? g_frameUs : g_c.maxUs;
        g_frameUs = 0u;
        ++g_c.frames;
        g_cur ^= 1;
        g_n[g_cur] = 0u;
        if (frame != g_frame + 1u)
            g_n[g_cur ^ 1] = 0u; // frames without a call between: nothing to predict from
        g_frame = frame;
        if (frame - g_from < 300u)
            return;
        const Counts &c = g_c;
        const double fr = c.frames ? static_cast<double>(c.frames) : 1.0, k = c.keys ? static_cast<double>(c.keys) / 100.0 : 1.0;
        std::fprintf(stderr,
                     "[pn1m] frames %llu-%llu (%llu with calls): a frame %.1f calls, %.1f channel keys, %.0f us (max %llu) | keys: exact %.1f%% ahead %.1f%% kept %.1f%% new %.1f%% | "
                     "object animations %.1f a frame, over %llu, other thread %llu\n",
                     static_cast<unsigned long long>(g_from), static_cast<unsigned long long>(frame - 1u), static_cast<unsigned long long>(c.frames), c.calls / fr, c.keys / fr,
                     c.us / fr, static_cast<unsigned long long>(c.maxUs), c.exact / k, c.ahead / k, c.kept / k, c.fresh / k, c.objAnim / fr,
                     static_cast<unsigned long long>(c.over), static_cast<unsigned long long>(c.other));
        g_c = Counts{};
        g_from = frame;
    }

    // One call: `both` the keys k and k + 1 (a fraction), else k alone.
    inline void note(uint32_t hdr, uint32_t n, float f, bool both)
    {
        const SceUID me = sceKernelGetThreadId();
        if (g_thread < 0)
        {
            g_thread = me;
            std::fprintf(stderr, "[pn1m] on (%d): the first motion call\n", g_mode);
        }
        if (me != g_thread)
        {
            ++g_c.other;
            return;
        }
        const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
        if (frame != g_frame)
            turnFrame(frame);
        Entry *now = g_list[g_cur];
        const Entry *was = g_list[g_cur ^ 1];
        uint32_t turn = 0u;
        for (uint32_t i = 0; i < g_n[g_cur]; ++i)
            turn += now[i].hdr == hdr && now[i].n == n;
        const Entry *p = nullptr;
        for (uint32_t i = 0; i < g_n[g_cur ^ 1] && !p; ++i)
            if (was[i].hdr == hdr && was[i].n == n && was[i].turn == turn)
                p = &was[i];
        const uint32_t w = both ? 2u * n : n;
        ++g_c.calls;
        g_c.keys += w;
        if (p)
        {
            const float next = p->f + (p->stepKnown ? p->step : 1.0f);
            g_c.exact += std::memcmp(&next, &f, 4) == 0 ? w : 0u;
            const int32_t k = static_cast<int32_t>(f), a = static_cast<int32_t>(next), b = static_cast<int32_t>(p->f);
            const bool bBoth = p->f != static_cast<float>(b);
            for (int32_t q = k; q <= k + (both ? 1 : 0); ++q)
            {
                g_c.ahead += q == a || q == a + 1 ? n : 0u;
                g_c.kept += q == b || (bBoth && q == b + 1) ? n : 0u;
            }
        }
        else
            g_c.fresh += w;
        if (g_n[g_cur] >= kMax)
        {
            ++g_c.over;
            return;
        }
        Entry &e = now[g_n[g_cur]++];
        e = Entry{hdr, n, turn, f, p ? f - p->f : 0.0f, p != nullptr};
    }

    struct Scope
    {
        uint64_t t0 = 0u;
        Scope(uint32_t hdr, uint32_t formats, uint32_t channels, uint64_t count, float f, bool both)
        {
            if (__builtin_expect(g_mode == 0, 1))
                return;
            const int32_t n = static_cast<int32_t>(count), lim = static_cast<int32_t>(channels);
            if (formats == 0u)
                ++g_c.objAnim;
            else if (n > 0 && lim > 0)
                note(hdr, static_cast<uint32_t>(n < lim ? n : lim), f, both);
            if (g_mode >= 2)
                t0 = sceKernelGetProcessTimeWide();
        }
        ~Scope()
        {
            if (__builtin_expect(t0 != 0u, 0))
            {
                const uint64_t us = sceKernelGetProcessTimeWide() - t0;
                g_c.us += us;
                g_frameUs += us;
            }
        }
        Scope(const Scope &) = delete;
        Scope &operator=(const Scope &) = delete;
    };
}
// m the Guest, hdr the motion's header; the header is read only when the probe is on
#define PN1_MOTION(m, hdr, count, f, both)                                                                                          \
    const pn1_motion::Scope pn1Scope_(hdr, pn1_motion::g_mode ? (m).u32((hdr) + 8u) : 0u, pn1_motion::g_mode ? (m).u32((hdr) + 0x14u) : 0u, \
                                      count, f, both)
#else
#define PN1_MOTION(m, hdr, count, f, both) ((void)0)
#endif
