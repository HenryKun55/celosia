// pf1_ab.h: round PF1 (docs/pf1_death_cinematic.md): an A/B inside one run for the round's three changes, by game frame parity.
// SOTC_PF1_AB=1 (measuring only): on even game frames the round's code runs, on odd ones the code it replaced (m10's), both giving
// the same results (proven by SOTC_PF1_SEGCHECK / SOTC_PF1_TENDCHECK and the fan's unit test), and each part's time is summed by
// side: "[pf1ab]" lines every 240 frames with the microseconds a frame of each side. The same run, the same frames' situations
// (the camera's segments against the colossus, the tendrils, the mask), so the host's load and the route's luck cancel out.
#pragma once
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"

#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#endif

namespace pf1ab
{
    enum Part
    {
        kSeg,
        kTendril,
        kFan,
        kWalk,
        kDraw,
        kParts
    };
    inline int g_on = -1;
    inline uint64_t g_us[kParts][2] = {}, g_calls[kParts][2] = {}, g_windowStart = 0;
    inline bool on()
    {
        if (__builtin_expect(g_on < 0, 0))
        {
            const char *e = ps2_diag::env("SOTC_PF1_AB");
            g_on = e && std::atoi(e) != 0 ? 1 : 0;
        }
        return g_on == 1;
    }
    // true: the round's code this frame (even frames); false: m10's (odd frames)
    inline bool newSide() { return (sotc_decomp::g_gameFrame & 1u) == 0u; }
    inline uint64_t now()
    {
#if defined(__vita__)
        return sceKernelGetProcessTimeWide();
#else
        return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
#endif
    }
    inline void add(Part p, bool fresh, uint64_t us)
    {
        const int side = fresh ? 0 : 1;
        g_us[p][side] += us;
        ++g_calls[p][side];
        const uint64_t f = sotc_decomp::g_gameFrame;
        if (g_windowStart == 0u)
            g_windowStart = f;
        if (f >= g_windowStart + 240u)
        {
            const double half = static_cast<double>(f - g_windowStart) / 2.0;
            static const char *const names[kParts] = {"segment test", "tendrils", "mask fan", "walkers skinned", "tendril draws"};
            std::fprintf(stderr, "[pf1ab] frames %llu-%llu:", (unsigned long long)g_windowStart, (unsigned long long)f);
            for (int k = 0; k < kParts; ++k)
                std::fprintf(stderr, " %s new %.0f us/f (%llu) old %.0f us/f (%llu);", names[k], g_us[k][0] / half, (unsigned long long)g_calls[k][0], g_us[k][1] / half,
                             (unsigned long long)g_calls[k][1]);
            std::fprintf(stderr, "\n");
            for (auto &u : g_us)
                u[0] = u[1] = 0u;
            for (auto &c : g_calls)
                c[0] = c[1] = 0u;
            g_windowStart = f;
        }
    }
}
