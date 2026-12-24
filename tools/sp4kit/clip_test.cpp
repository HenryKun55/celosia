// clip_test.cpp (round SP4, tools/sp4_clip_check.py): the driver of the clip-ahead harness. Compiled twice against the stubs
// in the harness's include dir: with the old game/overrides/t3_ps2view.cpp (no helper; -DOLD) and with the new one (the helper
// thread on). Each case is a world in a 32 MB RAM (objects, their classes / records / geometries, model files with LOD records
// and boxes, the group's links with removed links and delete requests, the camera table), then frames of the display walk's
// group pass as decomp_walk.cpp makes them: walkBegin, (new) aheadBegin at the first walkable link, then every walkable link's
// object through clipPlan and, when ok, clipPublish (the next frame's LOD / keys), aheadSeen; aheadEnd. Between the clips the
// "game thread" changes memory at random, as the walk's callbacks may: a later object's matrix / fade / LOD word / keys, a model
// header word (its conversion signature), the camera, a class pointer, a link's removing byte; and it waits at random (the
// helper ahead or behind). Every clipPlan's answer (ok, noGeo, rec, geo, fade, out, v0, f0) and, at a frame's end, the RAM's
// hash are printed; the old and new outputs must be byte-equal. `stats` prints the helper's counts (new only, to stderr).
#include "t3_ps2view.h"
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <thread>
#include <vector>
#include <atomic>
#ifndef OLD
namespace t3view
{
    namespace ahead
    {
        extern uint64_t g_passes, g_taken, g_noEntry, g_differ, g_camDiffer, g_checkDiffer, g_busyPasses;
        extern std::atomic<uint64_t> g_madeAll, g_skipped, g_torn;
    }
}
#endif

namespace sotc_decomp
{
    uint32_t g_moves = 0;
    uint32_t moveCountSeen() { return g_moves; }
}
namespace decomp_layoutclass
{
    bool callsOk(const uint8_t *) { return false; }
}
#include "runtime/native_renderer.h"
namespace native_renderer
{
    Tuning g_t;
    Tuning &tuning() { return g_t; }
    namespace threads
    {
        void place(Kind) {}
    }
}

static uint8_t *R;
static uint64_t rng;
static uint32_t rnd()
{
    rng ^= rng << 13;
    rng ^= rng >> 7;
    rng ^= rng << 17;
    return static_cast<uint32_t>(rng >> 11);
}
static uint32_t below(uint32_t n) { return n ? rnd() % n : 0u; }
static float rf(float lo, float hi) { return lo + (hi - lo) * static_cast<float>(rnd() & 0xFFFFFF) / 16777216.0f; }
static void w32(uint32_t a, uint32_t v) { std::memcpy(R + a, &v, 4); }
static void wf(uint32_t a, float v) { std::memcpy(R + a, &v, 4); }
static uint32_t r32(uint32_t a)
{
    uint32_t v;
    std::memcpy(&v, R + a, 4);
    return v;
}
static void w16(uint32_t a, uint16_t v) { std::memcpy(R + a, &v, 2); }

constexpr uint32_t kClassTable = 0x01194070u, kLodOn = 0x0118BFD4u, kLodModes = 0x01191FE0u;
constexpr uint32_t kCameraTable = 0x0122A8F0u, kCameraIndex = 0x0118FE4Cu, kLinks = 0x0021B900u;
constexpr uint32_t kMetric[5] = {0x01098968u, 0x01098970u, 0x01098978u, 0x01098980u, 0x010989D0u};

static uint32_t g_arena;
static uint32_t alloc(uint32_t n)
{
    const uint32_t a = (g_arena + 15u) & ~15u;
    g_arena = a + n;
    return a;
}

struct Obj
{
    uint32_t object, cls, rec, geo, mf, hd, lod, mx;
};
static std::vector<Obj> objs;
static std::vector<uint32_t> models; // hd addresses

static void randMatrix(uint32_t a)
{
    for (int i = 0; i < 16; ++i)
        wf(a + 4u * i, rf(-2.0f, 2.0f));
    wf(a + 48u, rf(-300.0f, 300.0f));
    wf(a + 52u, rf(-50.0f, 50.0f));
    wf(a + 56u, rf(-300.0f, 300.0f));
    wf(a + 60u, 1.0f);
}
static void randModel(uint32_t hd, uint32_t lod)
{
    w32(hd + 8u, below(10) ? lod : 0u);
    w32(hd + 0xCu, below(12) ? 0u : 1u);                             // own-level picker (not taken)
    w32(hd + 0x18u, (below(10) ? 0u : 1u) | (below(6) ? 0u : 0x1000000u)); // skinned / always near
    const uint32_t count = 1u + below(below(10) ? 4 : 9);
    w32(hd + 0x1Cu, count);
    wf(hd + 0x20u, rf(-5, 5));
    wf(hd + 0x24u, rf(-5, 5));
    wf(hd + 0x28u, rf(-5, 5));
    wf(hd + 0x2Cu, rf(0.5f, 40.0f));
    for (uint32_t i = 0; i < 8; ++i)
    {
        if (below(3))
        {
            const uint32_t b = alloc(0x20u);
            for (int k = 0; k < 3; ++k)
            {
                const float lo = rf(-20, 0), hi = rf(0, 20);
                wf(b + 4u * k, lo);
                wf(b + 16u + 4u * k, hi);
            }
            wf(b + 12u, 1.0f);
            wf(b + 28u, 1.0f);
            w32(hd + 0x30u + 4u * i, b);
        }
        else
            w32(hd + 0x30u + 4u * i, below(8) ? 0u : 0x03000000u);
    }
    w32(lod + 0x14u, below(12));
    wf(lod + 0x18u, rf(10, 100));
    wf(lod + 0x1Cu, rf(100, 300));
    wf(lod + 0x20u, rf(300, 900));
    wf(lod + 0x24u, rf(0, 20));
    w32(lod + 0x28u, below(3) ? 0u : 1u);
    wf(lod + 0x30u, below(3) ? rf(1, 60) : 0.0f);
    w32(lod + 0x3Cu, below(2));
}

static void randCamera()
{
    const uint32_t cam = r32(kCameraTable + (r32(kCameraIndex) << 2));
    if (cam == 0u || cam + 0x5E0u > 0x2000000u)
        return;
    for (uint32_t o = 0x140u; o < 0x150u; o += 4u)
        wf(cam + o, rf(-300, 300));
    for (uint32_t base : {0x1E0u, 0x5A0u, 0x1A0u})
        for (uint32_t o = 0; o < 64u; o += 4u)
            wf(cam + base + o, rf(-1.5f, 1.5f));
    wf(cam + 0xCu, rf(100, 900));
}

static void world()
{
    if (g_arena)
        std::memset(R + 0x00400000u, 0, g_arena - 0x00400000u);
    std::memset(R + kLinks, 0, 402u * 0x18u);
    g_arena = 0x00400000u;
    objs.clear();
    models.clear();
    // the class table: 14 types (9 .. 0x16)
    for (uint32_t i = 0; i < 14; ++i)
        w32(kClassTable + 4u * i, below(5) == 0 ? 0x010F1AA0u : (below(2) ? 0x010F1A58u : 0x010F1A98u));
    for (uint32_t i = 0; i < 5; ++i)
        w32(kLodModes + 4u * i, below(15) ? kMetric[below(5)] : 0x01234567u);
    w32(kLodOn, below(2));
    // the camera
    w32(kCameraIndex, below(4));
    for (uint32_t i = 0; i < 4; ++i)
        w32(kCameraTable + 4u * i, below(20) ? alloc(0x600u) : 0u);
    randCamera();
    native_renderer::g_t.sacLod = below(2);
    native_renderer::g_t.sacDrawDist = below(2);
    const uint32_t nModels = 1u + below(12);
    for (uint32_t i = 0; i < nModels; ++i)
    {
        const uint32_t hd = alloc(0x60u), lod = alloc(0x40u);
        randModel(hd, lod);
        models.push_back(hd);
    }
    const uint32_t n = 1u + below(below(8) ? 60 : 400);
    for (uint32_t i = 0; i < n; ++i)
    {
        Obj o{};
        o.object = alloc(0x200u);
        R[o.object + 8u] = static_cast<uint8_t>(below(16) ? 9u + below(14) : below(256));
        const uint32_t idx = static_cast<uint32_t>(R[o.object + 8u]) - 9u;
        const uint32_t target = idx < 14u ? r32(kClassTable + 4u * idx) : 0u;
        o.cls = target == 0x010F1A58u ? o.object + 0x20u : o.object + 0x90u;
        o.rec = alloc(0x40u);
        o.geo = below(12) ? alloc(0x270u) : 0u;
        o.mx = alloc(0x40u);
        randMatrix(o.mx);
        w32(o.cls + 0x140u, below(40) ? o.rec : 0x03000000u);
        w32(o.cls + 0x144u, o.geo);
        w32(o.cls + 0x15Cu, below(40) ? o.mx : 0x03000000u);
        wf(o.cls + 0x9Cu, rf(0.5f, 2.0f));
        if (o.geo)
        {
            o.mf = alloc(0x24u);
            o.hd = models[below(nModels)];
            w32(o.geo, below(40) ? o.mf : 0x03000000u);
            w32(o.mf + 0x20u, o.hd);
            wf(o.geo + 0x244u, below(10) ? rf(0, 0.99f) : rf(1, 2));
            const uint64_t w = static_cast<uint64_t>(rnd()) << 32 | rnd();
            std::memcpy(R + o.geo + 0x250u, &w, 8);
            for (uint32_t k = 0; k < 4; ++k)
                wf(o.geo + 0x230u + 4u * k, rf(-500, 500));
        }
        objs.push_back(o);
    }
    // the links: index 1 .. n+extra in a chain, some removed, some objects with a delete request (byte +0xa bit 0)
    uint32_t prev = 0u;
    for (uint32_t i = 0; i < n; ++i)
    {
        const uint32_t index = 1u + i;
        const uint32_t l = kLinks + index * 0x18u;
        w32(l, objs[i].object);
        R[l + 0xCu] = below(25) ? 0u : 1u;
        w16(l + 0xEu, 0u);
        if (prev)
            w16(kLinks + prev * 0x18u + 0xEu, static_cast<uint16_t>(index));
        prev = index;
        R[objs[i].object + 0xAu] = below(30) ? 0u : 1u;
    }
}

static void mutate()
{
    // what a callback may change before an object's clip
    switch (below(10))
    {
    case 0:
        if (!objs.empty())
            randMatrix(objs[below(objs.size())].mx);
        break;
    case 1:
        if (!objs.empty() && objs[below(objs.size())].geo)
        {
            const Obj &o = objs[below(objs.size())];
            if (o.geo)
                wf(o.geo + 0x244u, rf(0, 1.2f));
        }
        break;
    case 2:
        if (!objs.empty())
        {
            const Obj &o = objs[below(objs.size())];
            if (o.geo)
                R[o.geo + 0x255u] ^= static_cast<uint8_t>(1u << below(8));
        }
        break;
    case 3:
        if (!models.empty())
        {
            const uint32_t hd = models[below(models.size())];
            w32(hd + 8u + 4u * below(18), rnd()); // the conversion signature changes: a new conversion
            randModel(hd, alloc(0x40u));
        }
        break;
    case 4:
        randCamera();
        break;
    case 5:
        if (!objs.empty())
        {
            const Obj &o = objs[below(objs.size())];
            wf(o.cls + 0x9Cu, rf(0.5f, 2.0f));
        }
        break;
    case 7:
        if (!objs.empty())
        {
            const Obj &o = objs[below(objs.size())];
            if (o.geo)
                wf(o.geo + 0x230u + 4u * below(3), rf(-500, 500)); // the previous sort keys
        }
        break;
    case 6:
        if (!objs.empty())
            R[kLinks + (1u + below(objs.size())) * 0x18u + 0xCu] ^= 1u;
        break;
    default:
        break;
    }
}

static uint64_t fnv(const void *p, size_t n, uint64_t h)
{
    const uint8_t *b = static_cast<const uint8_t *>(p);
    for (size_t i = 0; i < n; ++i)
        h = (h ^ b[i]) * 0x100000001b3ull;
    return h;
}

int main(int argc, char **argv)
{
    const int cases = argc > 1 ? std::atoi(argv[1]) : 100;
    const uint64_t seed = argc > 2 ? std::strtoull(argv[2], nullptr, 0) : 1;
    R = static_cast<uint8_t *>(std::calloc(1, 0x2000000u));
    uint64_t lines = 0;
    for (int c = 0; c < cases; ++c)
    {
        rng = seed * 0x9E3779B97F4A7C15ull + static_cast<uint64_t>(c) * 0x632BE59BD9B4E019ull + 1;
        world();
        const int frames = 1 + static_cast<int>(below(6));
        uint64_t caseHash = 0xcbf29ce484222325ull;
        for (int f = 0; f < frames; ++f)
        {
            if (below(4) == 0)
                ++sotc_decomp::g_moves;
            if (below(3) == 0)
                randCamera();
            t3view::walkBegin(R);
            // the first walkable link (decomp_walk: isysGroupForFirst)
            uint32_t first = 0u;
            for (uint32_t i = 0; i < objs.size(); ++i)
            {
                const uint32_t l = kLinks + (1u + i) * 0x18u;
                if (R[l + 0xCu] == 0u && (R[objs[i].object + 0xAu] & 1u) == 0u)
                {
                    first = l;
                    break;
                }
            }
#ifndef OLD
            const bool opened = t3view::aheadBegin(R, first);
#endif
            uint32_t links = 0u, l = first;
            while (l != 0u)
            {
                const uint32_t object = r32(l);
                if (below(4) == 0)
                    mutate();
                if (below(8) == 0)
                {
                    const uint32_t spin = below(20000);
                    for (volatile uint32_t k = 0; k < spin; ++k)
                    {
                    }
                }
                t3view::ClipPlan p;
                const bool ok = t3view::clipPlan(R, object, p);
                if (ok)
                    t3view::clipPublish(R, p);
                char line[512];
                const int n = std::snprintf(line, sizeof line, "c %d f %d o %08x ok %d ng %d rec %08x geo %08x fade %08x lv %d lf %08x wk %d fo %d ls %08x k %08x %08x %08x %08x rk %08x %08x %08x f0 %08x v0 %08x pf0 %08x",
                                            c, f, (unsigned)object, (int)ok, (int)p.noGeo, (unsigned)p.rec, (unsigned)p.geo, *(const unsigned *)&p.fade,
                                            (int)p.out.level, *(const unsigned *)&p.out.levelF, (int)p.out.wroteKeys, (int)p.out.fadedOut,
                                            *(const unsigned *)&p.out.lodScale, *(const unsigned *)&p.out.keys[0], *(const unsigned *)&p.out.keys[1],
                                            *(const unsigned *)&p.out.keys[2], *(const unsigned *)&p.out.keys[3], *(const unsigned *)&p.out.recKeys[0],
                                            *(const unsigned *)&p.out.recKeys[1], *(const unsigned *)&p.out.recKeys[2], *(const unsigned *)&p.out.f0,
                                            (unsigned)p.v0, *(const unsigned *)&p.f0);
                if (ok && !p.noGeo && !p.out.fadedOut && !p.out.wroteKeys)
                {
                    // (keys not made: their bytes are the struct's leftovers, not an answer; blank them)
                }
                caseHash = fnv(line, static_cast<size_t>(n), caseHash);
                ++lines;
                // the next walkable link
                uint16_t index;
                std::memcpy(&index, R + l + 0xEu, 2);
                l = 0u;
                while (index != 0u)
                {
                    const uint32_t e = kLinks + index * 0x18u;
                    std::memcpy(&index, R + e + 0xEu, 2);
                    if (R[e + 0xCu] != 0u || (R[r32(e) + 0xAu] & 1u) != 0u)
                        continue;
                    l = e;
                    break;
                }
#ifndef OLD
                t3view::aheadSeen(++links);
#else
                ++links;
#endif
            }
#ifndef OLD
            if (opened)
                t3view::aheadEnd();
#endif
            // the RAM the case uses: the links, the arena (objects, records, geometries, models), the tables
            caseHash = fnv(R + kLinks, (objs.size() + 2u) * 0x18u, caseHash);
            caseHash = fnv(R + 0x00400000u, g_arena - 0x00400000u, caseHash);
            caseHash = fnv(R + kClassTable, 14u * 4u, caseHash);
        }
        std::printf("case %d %016llx\n", c, (unsigned long long)caseHash);
    }
    std::fprintf(stderr, "lines %llu\n", (unsigned long long)lines);
#ifndef OLD
    using namespace t3view::ahead;
    std::fprintf(stderr, "stats passes %llu made %llu taken %llu noEntry %llu differ %llu camDiffer %llu skipped %llu torn %llu checkDiffer %llu busy %llu\n",
                 (unsigned long long)g_passes, (unsigned long long)g_madeAll.load(), (unsigned long long)g_taken, (unsigned long long)g_noEntry,
                 (unsigned long long)g_differ, (unsigned long long)g_camDiffer, (unsigned long long)g_skipped.load(), (unsigned long long)g_torn.load(),
                 (unsigned long long)g_checkDiffer, (unsigned long long)g_busyPasses);
#endif
    return 0;
}
