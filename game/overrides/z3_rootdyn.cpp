// Round Z3 (on by default since round F1, SOTC_Z3=0 the kill switch; docs/decomp_z3.md): the characters' root-dynamics helpers under xz as typed
// native C++: the switch and the counts (the functions: z3_funcs.inc, included at the end of
// decomp_collision.cpp).
//
// Z3's ranking (Vita3K clock brackets on the helpers xz calls and their callees, ride7) put the slide collision
// (charrootdyn_slidecollision / slidecollisionCB), the parent geometry (charrootdyn_updateCharacterClassParentGeometry /
// UpdateLayoutClassParentGeometry) and the geometry pointer's leaves (GetGeometryPointerObject, 58 calls a frame;
// GetGeometryPointerSurfaceAttribute / GetCollisionDBAttribute, 12) at the top of what was still lifted register for
// register; the rest of the root-dynamics weight is collision code that is already native (GetCollisionDBCallBack, the
// finders, GetGeometryPointerPosition).
//
// SOTC_Z3_LOG=<frames>, SOTC_Z3_PARTS=<mask> (bit per z3rd::Fn, default 0x7f).
#include "z3_rootdyn.h"

#include "sotc_decomp.h"
#include "sotc_p2.h"
#include "runtime/ps2_diag.h"
#include "runtime/ps2_memory.h"
#include "runtime/ee_scheduler.h"

#include "ps2_runtime_macros.h"
#include <ps2_recompiled_functions.h>

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

namespace z3rd
{
    signed char g_on = -1;
    namespace
    {
        constexpr unsigned g_parts = 0x7Fu; // round F1: a constant (SOTC_*_PARTS is gone)
        uint64_t g_logEvery = 0, g_lastLog = 0;
        int g_bracket[kFnCount] = {-1, -1, -1, -1, -1, -1, -1};

        struct Stat
        {
            const char *name;
            uint64_t calls, fallback, guestCalls, inl;
        };
        Stat g_st[kFnCount] = {{"slide", 0, 0, 0, 0}, {"slideCB", 0, 0, 0, 0}, {"parentGeo", 0, 0, 0, 0}, {"layoutGeo", 0, 0, 0, 0},
                               {"geoObj", 0, 0, 0, 0}, {"surfAttr", 0, 0, 0, 0}, {"dbAttr", 0, 0, 0, 0}};

        __attribute__((cold, noinline)) void logLine()
        {
            const uint64_t frame = sotc_decomp::g_gameFrame;
            if (frame < g_lastLog + g_logEvery)
                return;
            const double n = g_lastLog ? static_cast<double>(frame - g_lastLog) : 1.0;
            for (int i = 0; i < kFnCount; ++i)
            {
                Stat &s = g_st[i];
                std::fprintf(stderr, "[z3] frames %llu-%llu %s: calls/f %.2f inline/f %.2f fallback %llu guest calls/call %.2f\n",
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
        const char *e = std::getenv("SOTC_Z3");
        g_on = (e && e[0] == '0') ? 0 : 1; // round F1: on with no env; SOTC_Z3=0 the kill switch (every build)
        if (const char *l = ps2_diag::env("SOTC_Z3_LOG"))
            g_logEvery = std::strtoull(l, nullptr, 10);
        if (g_on)
        {
            static const char *const kNames[kFnCount] = {"characters:z3Slide", "characters:z3SlideCB", "characters:z3ParentGeo", "characters:z3LayoutGeo",
                                                         "characters:z3GeoObj", "characters:z3SurfAttr", "characters:z3DBAttr"};
            for (int i = 0; i < kFnCount; ++i)
                g_bracket[i] = sotc_p2::named(kNames[i], i >= kGeoObj ? 2 : 1);
            std::fprintf(stderr, "[z3] on: the root-dynamics helpers (slidecollision / CB, the parent geometry, the geometry pointer's object / attribute) as typed native C++ (parts 0x%x, log %llu)\n",
                         g_parts, static_cast<unsigned long long>(g_logEvery));
        }
    }

    bool partOn(Fn f) { return (g_parts >> f) & 1u; }
    void countGuestCall(Fn f) { ++g_st[f].guestCalls; }
    void countInline(Fn f) { ++g_st[f].inl; }

    bool enter(Fn f, Body body, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        Stat &s = g_st[f];
        ++s.calls;
        if (__builtin_expect(g_logEvery != 0u, 0))
            logLine();
        const sotc_p2::Scope b(g_bracket[f]);
        if (body(rdram, ctx, runtime))
            return true;
        ++s.fallback;
        return false;
    }
}

// The two whose slot held the generated code (their lifts are only fallback copies): Z3's entries in the table, the
// generated code when Z3 is off or declines. GetGeometryPointerObject (0x11329c0, ~50 calls a frame, a 10-instruction
// leaf) keeps the generated code in its slot: a table entry of its own cost more than its body in the clock pair (the
// entry's switch / count / bracket test against a jump through a table); Z3 runs it as host code inside
// UpdateLayoutClassParentGeometry only.
namespace z3rd
{
    namespace
    {
        // (Round NB11: Z3's bodies never decline (layoutGeo / parentGeo are true always) and every part is on: SOTC_Z3's
        // read at these two and the generated code behind it are gone; on() is still called once for the brackets.)
        void layoutGeoEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            (void)::z3rd::on();
            ::z3rd::enter(::z3rd::kLayoutGeo, &::z3rd::layoutGeo, rdram, ctx, runtime);
        }
        void parentGeoEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
        {
            (void)::z3rd::on();
            ::z3rd::enter(::z3rd::kParentGeo, &::z3rd::parentGeo, rdram, ctx, runtime);
        }
    }
}
SOTC_DECOMP_FUNCTION(0x010F22B8u, z3UpdateLayoutClassParentGeometry, z3rd::layoutGeoEntry);
SOTC_DECOMP_FUNCTION(0x010DF218u, z3UpdateCharacterClassParentGeometry, z3rd::parentGeoEntry);
