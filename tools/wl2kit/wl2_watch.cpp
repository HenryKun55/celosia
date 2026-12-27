// Round WL2 (docs/wl2.md): who makes a walker's place huge. A test aid: off without SOTC_WL2_WATCH=1 (read through ps2_diag::env: not in a
// release build's defaults), nothing is wrapped then.
//
// Every function of the function table in the characters' code (0x10ad000 .. 0x10ee000: motion, root dynamics, collision answers) is wrapped:
// at its entry and at its return Agro's class is looked at (object + 0x90; his place at the class' +0x134 pointer). The first time the
// place is not finite or beyond 20 000 the watch prints the function (entry: made outside, since the last thing listed; return: made
// inside), the functions it was called from, the last 40 entries and returns with their arguments, and every word of the class that
// changed since the last look and reads as a large float, old and new. The game's data are only read.
#include "sotc_decomp.h"

#include "runtime/ps2_stats.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <utility>

namespace wl2
{
    constexpr uint32_t kLo = 0x010AD000u, kHi = 0x010EE000u, kClassWords = 0x480u;
    constexpr int kHooks = 1400, kRing = 40;
    struct Hook
    {
        uint32_t addr = 0;
        PS2Runtime::RecompiledFunction orig = nullptr;
    };
    Hook g_hooks[kHooks];
    int g_count = 0;
    uint32_t g_horse = 0;
    bool g_found = false;
    uint32_t g_words[kClassWords], g_frameWords[32];
    struct Seen
    {
        uint32_t addr, a0, a1, a2, a3, ra;
        float f12, f13, at[3];
        bool back;
    };
    Seen g_ring[kRing];
    uint32_t g_ringN = 0;
    uint32_t g_stack[32];
    int g_depth = 0;

    uint32_t word(const uint8_t *rdram, uint32_t a)
    {
        uint32_t v;
        std::memcpy(&v, rdram + (a & 0x1FFFFFFu), 4);
        return v;
    }
    float flt(uint32_t v)
    {
        float f;
        std::memcpy(&f, &v, 4);
        return f;
    }
    void setHorse(uint32_t object) { g_horse = object; }
    void look(uint8_t *rdram, const R5900Context *ctx, uint32_t addr, bool back)
    {
        const uint32_t cls = g_horse + 0x90u, pos = word(rdram, cls + 0x134u);
        float at[3];
        std::memcpy(at, rdram + (pos & 0x1FFFFFFu), 12);
        const float size = std::fabs(at[0]) + std::fabs(at[1]) + std::fabs(at[2]);
        // The vectors the place is made from: +0x460 .. +0x530 (the root's: +0x4e0 the motion root the dynamics gets) and
        // +0x6a0 .. +0x710 (the step's own): the first huge one tells more than the place.
        const auto huge = [&](uint32_t from, uint32_t to)
        {
            for (uint32_t k = from; k < to; k += 4u)
            {
                const uint32_t e = (word(rdram, cls + k) >> 23) & 0xFFu;
                if (e >= 127u + 40u && e != 255u) // (|v| >= 2^40; a -1 is not one)
                    return k;
            }
            return 0u;
        };
        const uint32_t bad = huge(0x460u, 0x530u) | huge(0x6A0u, 0x710u);
        if (size < 20000.0f && !bad)
        {
            Seen &s = g_ring[g_ringN++ % kRing];
            s = {addr, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), GPR_U32(ctx, 7), GPR_U32(ctx, 31), ctx->f[12], ctx->f[13], {at[0], at[1], at[2]}, back};
            std::memcpy(g_words, rdram + (cls & 0x1FFFFFFu), sizeof(g_words));
            return;
        }
        g_found = true;
        std::fprintf(stderr, "[wl2] frame %llu: class +%03x huge; Agro's place (class %08x, place %08x) is %g %g %g at the %s of %08x\n", (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), bad,
                     cls, pos, at[0], at[1], at[2], back ? "RETURN" : "entry", addr);
        for (int i = g_depth - 1; i >= 0; --i)
            std::fprintf(stderr, "[wl2]   inside %08x\n", g_stack[i & 31]);
        for (uint32_t i = g_ringN > kRing ? g_ringN - kRing : 0; i < g_ringN; ++i)
        {
            const Seen &s = g_ring[i % kRing];
            std::fprintf(stderr, "[wl2]   %s %08x a0 %08x a1 %08x a2 %08x a3 %08x ra %08x f12 %g f13 %g at %.4f %.4f %.4f\n", s.back ? "<-" : "->", s.addr, s.a0, s.a1, s.a2, s.a3, s.ra, s.f12,
                         s.f13, s.at[0], s.at[1], s.at[2]);
        }
        // The motion's packed handles (+0 .. +0x1c) and the record each names: +0x10's three floats are added to the root (geometry_step.cpp).
        const uint32_t motion = word(rdram, cls + 0x1C0u);
        for (uint32_t k = 0; k < 0x20u; k += 4u)
        {
            const uint32_t p = motion + k, w = word(rdram, p), back = w & 0x3FFFFu, holder = back ? word(rdram, p - back) : 0u;
            const uint32_t table = holder ? word(rdram, holder + 8u) : 0u, base = holder ? word(rdram, holder + 0x10u) : 0u, size = table ? word(rdram, table + 0xCu) : 0u;
            const uint32_t rec = base + ((w >> 18) & 0xFFFu) * size;
            std::fprintf(stderr, "[wl2]   handle %08x+%02x: %08x holder %08x (none is %08x) table %08x size %x base %08x record %08x: %08x %08x %08x %08x (%g %g %g)\n", motion, k, w, holder,
                         word(rdram, 0x001E0ED4u), table, size, base, rec, word(rdram, rec), word(rdram, rec + 4u), word(rdram, rec + 8u), word(rdram, rec + 12u), flt(word(rdram, rec)),
                         flt(word(rdram, rec + 4u)), flt(word(rdram, rec + 8u)));
        }
        for (uint32_t k = 0x1C0u; k < 0x1F0u; k += 4u)
            std::fprintf(stderr, "[wl2]   motion +%03x: %08x (%g)\n", k, word(rdram, cls + k), flt(word(rdram, cls + k)));
        std::fprintf(stderr, "[wl2]   shifting (+360) %02x\n", rdram[(cls + 0x360u) & 0x1FFFFFFu]);
        for (uint32_t k = 0x460u; k < 0x720u; k += 16u)
            std::fprintf(stderr, "[wl2]   now +%03x: %g %g %g %g\n", k, flt(word(rdram, cls + k)), flt(word(rdram, cls + k + 4u)), flt(word(rdram, cls + k + 8u)), flt(word(rdram, cls + k + 12u)));
        for (uint32_t k = 0; k < kClassWords; ++k)
        {
            const uint32_t now = word(rdram, cls + 4u * k);
            if (now != g_words[k])
                std::fprintf(stderr, "[wl2]   class +%03x: %08x (%g) -> %08x (%g)\n", 4u * k, g_words[k], flt(g_words[k]), now, flt(now));
        }
    }
    // A motion's root key (0x10b4478 at a float frame, 0x10ad048 a track's at a whole one) that reads as a huge number, or was asked for a frame
    // outside its motion (the track's +4 is its length, as motionFloatFrame reads it): who asked, for which frame, of which track.
    struct Asked
    {
        uint32_t a0, a1, a2, ra;
        float f12;
    };
    void rootKey(const uint8_t *rdram, uint32_t addr, const Asked &q)
    {
        static int left = 200, leftOutside = 100;
        const float y = flt(word(rdram, q.a0 + 4u));
        const bool big = !(std::fabs(y) < 100000.0f);
        const int32_t n = addr == 0x010AD048u ? static_cast<int16_t>(word(rdram, q.a1 + 4u) & 0xFFFFu) : 0;
        const bool outside = addr == 0x010AD048u && (static_cast<int32_t>(q.a2) < 0 || static_cast<int32_t>(q.a2) > n);
        if (big ? left-- <= 0 : (!outside || (word(rdram, q.a1 + 4u) >> 16 & 0xFu) == 0u || leftOutside-- <= 0)) // (encoding 0: one key for every frame)
            return;
        const uint32_t cls = g_horse + 0x90u;
        std::fprintf(stderr, "[wl2key] frame %llu: %08x a0 %08x a1 %08x a2 %d f12 %g ra %08x -> %g %g %g%s; track %08x %08x %08x %08x; Agro's motion %08x frame %g step %g +1d0 %08x %08x shifting %02x\n",
                     (unsigned long long)ps2_stats::vif1Chains.load(std::memory_order_relaxed), addr, q.a0, q.a1, (int)q.a2, q.f12, q.ra, flt(word(rdram, q.a0)), y, flt(word(rdram, q.a0 + 8u)),
                     outside ? " OUTSIDE the motion" : "", word(rdram, q.a1), word(rdram, q.a1 + 4u), word(rdram, q.a1 + 8u), word(rdram, q.a1 + 12u), word(rdram, cls + 0x1C0u),
                     flt(word(rdram, cls + 0x1C8u)), flt(word(rdram, cls + 0x1CCu)), word(rdram, cls + 0x1D0u), word(rdram, cls + 0x1D4u), rdram[(cls + 0x360u) & 0x1FFFFFFu]);
    }
    template <int K>
    void hook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Hook &h = g_hooks[K];
        const bool on = g_horse && !g_found && sotc_decomp::lane(runtime) == 0;
        if (!on)
        {
            h.orig(rdram, ctx, runtime);
            return;
        }
        look(rdram, ctx, h.addr, false);
        g_stack[g_depth++ & 31] = h.addr;
        const Asked q{GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), GPR_U32(ctx, 31), ctx->f[12]};
        h.orig(rdram, ctx, runtime);
        if (h.addr == 0x010B4478u || h.addr == 0x010AD048u)
            rootKey(rdram, h.addr, q);
        --g_depth;
        if (!g_found)
            look(rdram, ctx, h.addr, true);
    }
    template <int... K>
    PS2Runtime::RecompiledFunction hookAt(int i, std::integer_sequence<int, K...>)
    {
        static constexpr PS2Runtime::RecompiledFunction t[] = {hook<K>...};
        return t[i];
    }
    void install(PS2Runtime &runtime)
    {
        for (uint32_t a = kLo; a < kHi && g_count < kHooks; a += 4u)
            if (runtime.hasFunction(a))
            {
                g_hooks[g_count] = {a, runtime.lookupFunction(a)};
                runtime.registerFunction(a, hookAt(g_count, std::make_integer_sequence<int, kHooks>{}));
                ++g_count;
            }
        std::fprintf(stderr, "[wl2] watching %d functions\n", g_count);
    }
}
