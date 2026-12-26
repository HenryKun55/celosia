// Round D1 (d1_native.h): the run counts of the D1 bodies.
#include "d1_native.h"
#include "runtime/ps2_diag.h" // round F1: debug / player switches through ps2_diag::env

#include <cstdio>

namespace d1
{
    static Counter *g_counters = nullptr;
    Counter::Counter(const char *nm) : name(nm), next(g_counters) { g_counters = this; }

    void report(unsigned long long frame)
    {
        uint64_t total = 0;
        int n = 0;
        for (const Counter *c = g_counters; c; c = c->next)
            total += c->n, ++n;
        std::fprintf(stderr, "[d1] frame %llu: d1native %d; %d bodies, %llu calls\n", frame, on() ? 1 : 0, n, (unsigned long long)total);
        for (const Counter *c = g_counters; c; c = c->next)
            if (c->n)
                std::fprintf(stderr, "[d1]   %s %llu\n", c->name, (unsigned long long)c->n);
    }
} // namespace d1

#include "d1_alias.h"

namespace d1
{
    void syncTable(PS2Runtime *runtime, bool on)
    {
        static int state = -1;
        if (!runtime || state == (on ? 1 : 0))
            return;
        state = on ? 1 : 0;
        int swapped = 0, other = 0;
        for (uint32_t i = 0; i < g_aliasCount; ++i)
        {
            const AliasEntry &e = g_aliasList[i];
            const GuestFn from = on ? e.old : e.sw, to = on ? e.sw : e.old;
            const GuestFn now = runtime->lookupFunction(e.address);
            if (now == from)
            {
                runtime->registerFunction(e.address, to);
                ++swapped;
            }
            else if (now != to)
                ++other;
        }
        static uint64_t changes = 0;
        if (changes++ < 4 || changes % 1000 == 0)
            std::fprintf(stderr, "[d1] table: d1native %s, %d slots swapped, %d held by something else (change %llu)\n", on ? "on" : "off", swapped, other,
                         (unsigned long long)changes);
    }
} // namespace d1

#include <chrono>
#include <cstdlib>
#include <cstring>
#include <thread>

namespace d1
{
    // Round UP1 (docs/up1.md): SOTC_STRETCH=<frame>:<block>:<ms>,<ms>,... (testing, off; read by ps2_diag::env): from that frame on the game thread
    // sleeps at the frame's end until the frame has lasted <ms>, the values taking turns every <block> frames, so that the game sees long steps
    // whatever the host does. Each frame's own work (the time that was not slept) and the game's dt go to the log: does a longer step cost more?
    static void stretchFrameEnd(uint8_t *rdram, unsigned long long frame)
    {
        struct Set
        {
            unsigned long long from = 0, block = 0;
            unsigned n = 0;
            double ms[4] = {};
        };
        static const Set k = [] {
            Set v;
            const char *e = ps2_diag::env("SOTC_STRETCH");
            if (!e)
                return v;
            char *q = nullptr;
            v.from = std::strtoull(e, &q, 10);
            v.block = *q == ':' ? std::strtoull(q + 1, &q, 10) : 0ull;
            while (v.block && (*q == ':' || *q == ',') && v.n < 4u)
                v.ms[v.n++] = std::strtod(q + 1, &q);
            return v;
        }();
        if (!k.n || frame < k.from)
            return;
        using clock = std::chrono::steady_clock;
        static clock::time_point start = clock::now();
        const double work = std::chrono::duration<double, std::milli>(clock::now() - start).count();
        const double want = k.ms[(frame / k.block) % k.n];
        float dt;
        std::memcpy(&dt, rdram + 0x014657D0u, 4);
        std::fprintf(stderr, "[stretch] %llu want %.0f work %.2f dt %.1f\n", frame, want, work, dt * 1000.0f);
        if (work < want)
            std::this_thread::sleep_for(std::chrono::duration<double, std::milli>(want - work));
        start = clock::now();
    }

    // Round D3: a fixed game step. SotC steps its world by the EE clock between frame starts (docs/decomp.md round 10:
    // gamecore_sub_013455F8, capped at 8 VBlanks by the host clock): slow frames (100-250 ms in Vita3K under a heavy check)
    // take 133 ms steps, and Wander's path out of the shrine and Agro's follow change. The game's own fixed-step
    // switch (frameRateMode, 0x14659E8: non-zero = the clock is the dummy count 0x14659F0, which gamecore_sub_013454B8 advances by
    // 4 999 999.5 ticks a frame, 1/30 s) gives every frame a normal 1/30 s step whatever the frame took on the host: the route
    // plays like a 30 fps run. SOTC_FIXED_STEP=1 turns it on; default off. Set once
    // GAMECORE's code is in place (the two code words below), with the dummy count rebased on the last frame's clock (+0x1465650)
    // so the first fixed step is one frame long; set again (rebased) if the game ever clears it (a GAMECORE reload).
    void fixedStepFrameEnd(uint8_t *rdram, unsigned long long frame)
    {
        if (rdram)
            stretchFrameEnd(rdram, frame);
        static const int want = [] {
            const char *e = ps2_diag::env("SOTC_FIXED_STEP");
            return e ? std::atoi(e) : 0;
        }();
        if (!want || !rdram)
            return;
        uint32_t w1, w2, mode;
        std::memcpy(&w1, rdram + 0x01345618u, 4); // lw $v1, 0x59E8($v0) in gamecore_sub_013455F8
        std::memcpy(&w2, rdram + 0x01345510u, 4); // lui $at, 0x4A98 (the step, 4 999 999.5) in gamecore_sub_013454B8
        if (w1 != 0x8C4359E8u || w2 != 0x3C014A98u)
            return;
        std::memcpy(&mode, rdram + 0x014659E8u, 4);
        if (mode != 0u)
            return;
        uint64_t now;
        std::memcpy(&now, rdram + 0x01465650u, 8);
        std::memcpy(rdram + 0x014659F0u, &now, 8);
        mode = 1u;
        std::memcpy(rdram + 0x014659E8u, &mode, 4);
        static unsigned sets = 0;
        if (sets++ < 8u)
            std::fprintf(stderr, "[fixedstep] frame %llu: the game's step fixed at 1/30 s (frameRateMode 1, clock rebased at %llu)\n", frame,
                         (unsigned long long)now);
    }
} // namespace d1
