// wl1_watch.cpp: see wl1_watch.h.
#include "wl1_watch.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_stats.h"
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

extern "C" uint8_t *g_ps2gmRdram;
namespace
{
    constexpr uint32_t kMask = 0x1FFFFFFu, kMan = 14272u; // the cameraman: +0 its camera object, +32 the game camera
    inline uint32_t w(uint32_t a)
    {
        uint32_t v;
        std::memcpy(&v, g_ps2gmRdram + (a & kMask), 4);
        return v;
    }
    inline float asFloat(uint32_t v)
    {
        float x;
        std::memcpy(&x, &v, 4);
        return x;
    }
    // Above 2^66, infinite or NaN; not a small negative int, not a "no limit" (+-FLT_MAX / 0x7fffffff).
    inline bool bad(uint32_t v)
    {
        const uint32_t m = v & 0x7FFFFFFFu;
        return m >= 0x60800000u && v < 0xFFFF0000u && m != 0x7F7FFFFFu && m != 0x7FFFFFFFu;
    }
    struct Step
    {
        const char *fn;
        int out;
        float eye[3], look[3], dist;
    };
    Step g_ring[128];
    uint32_t g_n = 0, g_lines = 0, g_dumps = 0;
    uint8_t g_known[kMan / 4u + 64u];
    uint8_t g_prev[kMan];
    uint32_t g_prevMan = 0;
    uint64_t g_prevFrame = 0;

    void dump(uint64_t frame, uint32_t man)
    {
        if (++g_dumps > 3u)
            return;
        std::fprintf(stderr, "[wl1w] frame %llu: the last camera functions (eye | look-at | distance):\n", (unsigned long long)frame);
        for (uint32_t i = g_n > 128u ? g_n - 128u : 0u; i < g_n; ++i)
        {
            const Step &s = g_ring[i & 127u];
            std::fprintf(stderr, "[wl1w]  %s %-58s %g %g %g | %g %g %g | %g\n", s.out ? "out" : "in ", s.fn, (double)s.eye[0], (double)s.eye[1], (double)s.eye[2],
                         (double)s.look[0], (double)s.look[1], (double)s.look[2], (double)s.dist);
        }
        std::fprintf(stderr, "[wl1w] the cameraman's words that changed since this frame's first camera function (offset: before -> now):\n");
        for (uint32_t k = 0; k < kMan; k += 4u)
        {
            uint32_t b;
            std::memcpy(&b, g_prev + k, 4);
            const uint32_t v = w(man + k);
            if (v != b)
                std::fprintf(stderr, "[wl1w]  +%04x %08x -> %08x (%g -> %g)\n", k, b, v, (double)asFloat(b), (double)asFloat(v));
        }
    }
}
namespace wl1
{
    void look(const char *fn, int out)
    {
        if (!g_ps2gmRdram)
            return;
        const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
        if (frame < 1900u)
            return;
        const uint32_t man = w((w(0x011FB600u) << 2) + 18855432u);
        if (man < 0x100000u || man >= 0x2000000u - kMan || (man & 3u))
            return;
        const bool first = frame != g_prevFrame || man != g_prevMan;
        if (first)
        {
            g_prevFrame = frame;
            g_prevMan = man;
            std::memcpy(g_prev, g_ps2gmRdram + (man & kMask), kMan);
        }
        const uint32_t cam = man + 32u, obj = w(man);
        Step &s = g_ring[g_n++ & 127u];
        s.fn = fn;
        s.out = out;
        for (uint32_t k = 0; k < 3u; ++k)
            s.eye[k] = asFloat(w(cam + 160u + k * 4u)), s.look[k] = asFloat(w(cam + 176u + k * 4u));
        s.dist = asFloat(w(cam + 216u));
        uint32_t fresh = 0;
        const auto one = [&](const char *what, uint32_t off, uint32_t v, uint8_t &known)
        {
            if (__builtin_expect(!bad(v) || known, 1))
                return;
            known = 1;
            ++fresh;
            if (++g_lines <= 200u)
                std::fprintf(stderr, "[wl1w] frame %llu: %s %s: %s +%04x is %08x (%g), cameraman %08x\n", (unsigned long long)frame, out ? "after" : "before", fn, what, off, v,
                             (double)asFloat(v), man);
        };
        // (every word once a frame; at every function only the camera's data: +160 eye, look-at, direction, distance, +288 the final
        // ones, +1632..+1900 the approach's angles: all words at every function cost 150 ms a frame)
        if (first)
            for (uint32_t k = 0; k < kMan; k += 4u)
                one("cameraman", k, w(man + k), g_known[k >> 2]);
        else
            for (uint32_t k = 32u + 160u; k < 32u + 352u; k += 4u)
                one("cameraman", k, w(man + k), g_known[k >> 2]);
        if (obj >= 0x100000u && obj < 0x1FFFF00u)
            for (uint32_t k = 0; k < 12u; ++k)
                one("camera object", 480u + k * 4u, w(obj + 480u + k * 4u), g_known[(kMan >> 2) + k]);
        if (fresh && frame > 2300u)
            dump(frame, man);
    }
    float dt(float x)
    {
        const uint64_t frame = ps2_stats::vif1Chains.load(std::memory_order_relaxed);
        static uint32_t n = 0, zero = 0, odd = 0, every = 0, bits = 0;
        static bool read = false;
        static float low = 1e30f, high = 0.0f;
        if (!read)
        {
            read = true;
            if (const char *e = ps2_diag::env("SOTC_WL1_DT"))
            {
                char *end = nullptr;
                bits = (uint32_t)std::strtoul(e, &end, 16);
                every = end && *end == ',' ? (uint32_t)std::strtoul(end + 1, nullptr, 10) : 97u;
            }
        }
        uint32_t v;
        std::memcpy(&v, &x, 4);
        ++n;
        zero += (v & 0x7FFFFFFFu) == 0u;
        low = x < low ? x : low;
        high = x > high ? x : high;
        if ((v << 1) == 0u || x < 0.004f || x > 0.2f || x != x)
            if (++odd <= 40u)
                std::fprintf(stderr, "[wl1d] frame %llu: camera dt %08x (%g), running %u all-exist %u variation %u\n", (unsigned long long)frame, v, (double)x, w(0x014663B0u), w(0x014663B8u),
                             w(0x014663B4u));
        if (n % 1200u == 0u)
        {
            std::fprintf(stderr, "[wl1d] frame %llu: %u camera steps, dt 0 in %u, odd %u, lowest %g highest %g\n", (unsigned long long)frame, n, zero, odd, (double)low, (double)high);
            low = 1e30f, high = 0.0f;
        }
        if (every && frame > 3000u && frame % every == 0u)
        {
            std::memcpy(&x, &bits, 4);
            static uint32_t forced = 0;
            if (++forced <= 10u)
                std::fprintf(stderr, "[wl1d] frame %llu: camera dt FORCED from %08x to %08x\n", (unsigned long long)frame, v, bits);
        }
        return x;
    }
}
