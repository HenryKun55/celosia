#pragma once
// Round SP4 (docs/sp4.md): the script bodies' census, a measuring build only. 0 in every package: nothing is compiled.
// Set to 1 for the census build (the kit's stats build): every script wake (script_pass.cpp, isysWakeupSubThread / isysStart-
// SubThread) timed by its body (the sub-thread record's first function, object +0x20; a start: the class's start +0x24, | 1) and the object's type byte; every 9 600 passes (600
// frames of 16 groups) the 48 heaviest bodies by microseconds a frame as "[sp4s]" lines, then the counts start again.
#ifndef SOTC_SP4_STATS
#define SOTC_SP4_STATS 0
#endif

#if SOTC_SP4_STATS
#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <vector>
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#else
#include <chrono>
#endif

namespace sp4_stats
{
    inline uint64_t nowUs()
    {
#if defined(__vita__)
        return sceKernelGetProcessTimeWide();
#else
        return (uint64_t)std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
#endif
    }
    struct Body
    {
        uint32_t start = 0u, type = 0u;
        uint64_t wakes = 0u, us = 0u, maxUs = 0u;
    };
    inline std::vector<Body> g_bodies;
    inline uint64_t g_passes = 0u, g_passUs = 0u, g_window = 0u;
    inline void add(uint32_t start, uint32_t type, uint64_t us)
    {
        for (Body &b : g_bodies)
            if (b.start == start && b.type == type)
            {
                ++b.wakes;
                b.us += us;
                b.maxUs = std::max(b.maxUs, us);
                return;
            }
        Body b;
        b.start = start;
        b.type = type;
        b.wakes = 1u;
        b.us = us;
        b.maxUs = us;
        g_bodies.push_back(b);
    }
    // a pass's end (its whole time): the report every 9 600 passes
    inline void passEnd(uint64_t us)
    {
        g_passUs += us;
        if (++g_passes < 9600u)
            return;
        const double frames = static_cast<double>(g_passes) / 16.0;
        std::sort(g_bodies.begin(), g_bodies.end(), [](const Body &a, const Body &b) { return a.us > b.us; });
        uint64_t all = 0u;
        for (const Body &b : g_bodies)
            all += b.us;
        std::fprintf(stderr, "[sp4s] window %llu: %.0f frames, passes %.1f us/f, wakes %.1f us/f, %u bodies\n", (unsigned long long)g_window,
                     frames, static_cast<double>(g_passUs) / frames, static_cast<double>(all) / frames, (unsigned)g_bodies.size());
        for (size_t i = 0; i < g_bodies.size() && i < 48u; ++i)
        {
            const Body &b = g_bodies[i];
            std::fprintf(stderr, "[sp4s] w %llu body %08x type %02x: %.2f wakes/f %.1f us/f max %llu us\n", (unsigned long long)g_window,
                         (unsigned)b.start, (unsigned)b.type, static_cast<double>(b.wakes) / frames, static_cast<double>(b.us) / frames,
                         (unsigned long long)b.maxUs);
        }
        g_bodies.clear();
        g_passes = 0u;
        g_passUs = 0u;
        ++g_window;
    }
}
#endif
