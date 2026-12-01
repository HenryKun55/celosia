// Round Y1 (on by default since round F1, SOTC_Y1=0 the kill switch; docs/decomp_y1.md): the small animals' AI library as typed native C++.
//
// X2's ranking put the small animals' script and Agro's AI at ~1 ms a frame on the console, nearly all of it in the AI
// functions they call. The heaviest of those were still round 43 / 44 "register-for-register" natives: every float and
// VU0 register in R5900Context, every leaf helper (AI_UpdateVelocity, AI_GetRotVelocity, AI_GetAreaDistScale, the table
// sines ...) a guest call through the function table with its context traffic. Y1 rewrites them whole:
//   - gamecore_sub_013DD228 (steer): an animal's steering;
//   - gamecore_sub_013E30D0 (animalMove): its movement step;
//   - gamecore_sub_013E1E48 (animalStep): its per-frame AI step (five AI_GetSmallAnimalAIParam calls);
// as host functions over the animal's work: arguments read once, floats and VU0 registers as locals, the leaf helpers as
// inline C++ (their MIPS read from the recompiled code: the same FPU_* / PS2_V* operations in the same order, the same
// clamps, the condition bit and the FPU flags in a local fcr31), the getters as host reads where their jal site still
// names them, guest calls only for the callees with side effects beyond plain math (the collision probe, the motion
// speed, the heading, the layout / character calls ...). The context is written only where a guest callee or the caller
// can read it: a call's argument registers, fcr31, and at the exit f0, v0, fcr31 and the VU0 registers the original
// leaves.
//
// Not as the original (dead after the return): the function's own stack frame and its
// callees' frames below it (the inlined leaves never write theirs; the saved registers are never changed in the
// context, so the epilogue's reloads are not needed), and the scratch registers no caller reads (at, v1, a0-a3, t*, f1-f19
// except f0).
//
// SOTC_Y1_LOG=<frames>: "[y1]" counts. SOTC_Y1_PARTS=<mask> (testing): 1 steer, 2 animalMove,
// 4 animalStep (default 7). Direct brackets (SOTC_P2BRACKET>=1): ai:y1Steer, ai:y1Move, ai:y1Step.
#include "y1_ai.h"

#include "sotc_decomp.h"
#include "sotc_p2.h"
#include "d1_native.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_memory.h"
#include "runtime/ee_scheduler.h"

#include "ps2_runtime_macros.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <algorithm>
#include <vector>

namespace y1ai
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
            uint64_t calls, fallback, guestCalls;
        };
        Stat g_st[kFnCount] = {{"steer", 0, 0, 0}, {"animalMove", 0, 0, 0}, {"animalStep", 0, 0, 0}};

        __attribute__((cold, noinline)) void logLine()
        {
            const uint64_t frame = sotc_decomp::g_gameFrame;
            if (frame < g_lastLog + g_logEvery)
                return;
            const double n = g_lastLog ? static_cast<double>(frame - g_lastLog) : 1.0;
            for (int i = 0; i < kFnCount; ++i)
            {
                Stat &s = g_st[i];
                std::fprintf(stderr, "[y1] frames %llu-%llu %s: calls/f %.2f fallback %llu guest calls/call %.2f\n",
                             static_cast<unsigned long long>(g_lastLog), static_cast<unsigned long long>(frame), s.name, s.calls / n,
                             static_cast<unsigned long long>(s.fallback), s.calls ? static_cast<double>(s.guestCalls) / s.calls : 0.0);
                s.calls = 0;
                s.fallback = 0;
                s.guestCalls = 0;
            }
            g_lastLog = frame;
        }
    }

    __attribute__((cold, noinline)) void init()
    {
        const char *e = std::getenv("SOTC_Y1");
        g_on = (e && e[0] == '0') ? 0 : 1; // round F1: on with no env; SOTC_Y1=0 the kill switch (every build)
        if (const char *l = ps2_diag::env("SOTC_Y1_LOG"))
            g_logEvery = std::strtoull(l, nullptr, 10);
        if (g_on)
        {
            static const char *const kNames[kFnCount] = {"ai:y1Steer", "ai:y1Move", "ai:y1Step"};
            for (int i = 0; i < kFnCount; ++i)
                g_bracket[i] = sotc_p2::named(kNames[i], 1);
            std::fprintf(stderr, "[y1] on: the animals' AI (steer, animalMove, animalStep) as typed native C++ (parts %u, log %llu)\n",
                         g_parts, static_cast<unsigned long long>(g_logEvery));
        }
    }

    bool partOn(Fn f) { return (g_parts >> f) & 1u; }
    void countGuestCall(Fn f) { ++g_st[f].guestCalls; }
    void countFallback(Fn f) { ++g_st[f].fallback; }

    void enter(Fn f, Body body, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++g_st[f].calls;
        if (__builtin_expect(g_logEvery != 0u, 0))
            logLine();
        const sotc_p2::Scope b(g_bracket[f]);
        body(rdram, ctx, runtime);
    }
}
