// Round Z1 (on by default since round F1, SOTC_Z1=0 the kill switch; docs/decomp_z1.md): the collision library the characters call, as typed native C++.
//
// Z1's ranking (Vita3K clock brackets on 32 collision entries, ride7) put ClipCollisionDirectCallBackOneObj (0x112ca30:
// a segment against one object's collision, the probe of the sheath against Agro's skinned body, the ground probe, the
// water probes) at ~0.5 ms a call with ~0.3 ms a frame of its own time: still the D5 lift, register for register (every
// float and VU0 register in R5900Context, its 0x260-byte frame in guest RAM, each skinned surface's boundary a guest
// call into ps2__CalcCollisionMultiDepSurfBoundary (0x1124368) with its context hand-over). Z1 rewrites:
//   - ClipCollisionDirectCallBackOneObj as a host function on decomp_collision's helpers (z1_oneobj.inc): the
//     arguments read once, the object's / parts' / surfaces' tests in host locals with D1's float operations in the
//     original order, the skinned surfaces' boundaries and the capsule tests in the loop, guest calls only for the
//     callees with their own state (GetArbitraryDirectionInverseMatrix, the filters, the tree walks, ClipCollisionDB);
//   - ps2__CalcCollisionMultiDepSurfBoundary as host code (the skinned triangle's corners on round D3's corner core, the
//     centre and radius), called directly from OneObj and from ClipCollisionDirectCallBack's / ObjAry's D1 loop;
//   - ClipCollisionDirect (0x112ed58, D7 lift: the lake's group probes) as OneObj over an isys group without filters.
// The context is written only where a callee or the caller can read it: a call's arguments, and at each call and at
// the exit f0 and the VU0 registers as the original leaves them (kept in a host shadow, stored at those points).
//
// Not as the original (dead after the return): OneObj's own
// frame (only the words its callees read are written: the part filter's centre, the walk's record and segment, the
// boundary and id records ClipCollisionDB and the filters read), the frames of the callees made host code, the
// scratch registers no caller reads (at, v1, a0-a3, t*, f1-f19), the GPRs' high halves, the fcr31 condition bit.
//
// SOTC_Z1_LOG=<frames> ("[z1]" counts), SOTC_Z1_PARTS=<mask>
// (testing: 1 OneObj, 2 MultiDep, 4 Direct; default 7). Direct brackets: collision:z1OneObj / z1Direct (SOTC_P2BRACKET>=1), z1MultiDep (>=2).
#include "z1_coll.h"
#include "hc1.h"

#include "sotc_decomp.h"
#include "sotc_p2.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_memory.h"
#include "runtime/ee_scheduler.h"

#include "ps2_runtime_macros.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace z1coll
{
    signed char g_on = -1;
    namespace
    {
        constexpr unsigned g_parts = 7u; // round F1: a constant (SOTC_*_PARTS is gone)
        uint64_t g_logEvery = 0, g_lastLog = 0;
        int g_bracket[kFnCount] = {-1, -1, -1};

        struct Stat
        {
            const char *name;
            uint64_t calls, fallback, guestCalls, inl;
        };
        Stat g_st[kFnCount] = {{"OneObj", 0, 0, 0, 0}, {"MultiDep", 0, 0, 0, 0}, {"Direct", 0, 0, 0, 0}};

        __attribute__((cold, noinline)) void logLine()
        {
            const uint64_t frame = sotc_decomp::g_gameFrame;
            if (frame < g_lastLog + g_logEvery)
                return;
            const double n = g_lastLog ? static_cast<double>(frame - g_lastLog) : 1.0;
            for (int i = 0; i < kFnCount; ++i)
            {
                Stat &s = g_st[i];
                std::fprintf(stderr, "[z1] frames %llu-%llu %s: calls/f %.2f inline/f %.2f fallback %llu guest calls/call %.2f\n",
                             static_cast<unsigned long long>(g_lastLog), static_cast<unsigned long long>(frame), s.name, s.calls / n, s.inl / n,
                             static_cast<unsigned long long>(s.fallback), s.calls ? static_cast<double>(s.guestCalls) / s.calls : 0.0);
                s.calls = 0;
                s.fallback = 0;
                s.guestCalls = 0;
                s.inl = 0;
            }
            g_lastLog = frame;
        }
    }

    __attribute__((cold, noinline)) void init()
    {
        const char *e = std::getenv("SOTC_Z1");
        g_on = (e && e[0] == '0') ? 0 : 1; // round F1: on with no env; SOTC_Z1=0 the kill switch (every build)
        if (const char *l = ps2_diag::env("SOTC_Z1_LOG"))
            g_logEvery = std::strtoull(l, nullptr, 10);
        if (g_on)
        {
            static const char *const kNames[kFnCount] = {"collision:z1OneObj", "collision:z1MultiDep", "collision:z1Direct"};
            for (int i = 0; i < kFnCount; ++i)
                g_bracket[i] = sotc_p2::named(kNames[i], i == kMultiDep ? 2 : 1);
            std::fprintf(stderr, "[z1] on: the collision library (ClipCollisionDirectCallBackOneObj, CalcCollisionMultiDepSurfBoundary, ClipCollisionDirect) as typed native C++ (parts %u, log %llu)\n",
                         g_parts, static_cast<unsigned long long>(g_logEvery));
        }
    }

    bool partOn(Fn f) { return (g_parts >> f) & 1u; }
    void countGuestCall(Fn f) { ++g_st[f].guestCalls; }
    void countFallback(Fn f) { ++g_st[f].fallback; }
    void countInline(Fn f) { ++g_st[f].inl; }

    bool enter(Fn f, Body body, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Stat &s = g_st[f];
        ++s.calls;
        if (__builtin_expect(g_logEvery != 0u, 0))
            logLine();
        const sotc_p2::Scope b(g_bracket[f]);
        const hc1::Probe probe(f, ctx);
        if (body(rdram, ctx, runtime))
            return true;
        ++s.fallback;
        return false;
    }
}
