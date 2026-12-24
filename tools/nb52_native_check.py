#!/usr/bin/env python3
"""nb52_native_check.py (round NB52 fork D): sotc_native.cpp's model hook with one body, on disp_types.h's records.

Old (--old, default the round's base 0505a546): modelDispHook (its lean / round-31 paths, the a9sweep hoist and its off path,
the debugging switches), mdsOpacity, dt1::lodsOf / dt1::wanted / dt1::hook as they were. New: the work tree's modelDispHook,
the shared helpers (partTableOf, modelLods, instanceFade, mdsGlobals, mdsWater, clipOf, chainHasPalette, paletteAtHook,
mdsOpacity) and dt1::wanted / dt1::hook. Both texts are cut from their files and compiled into one host program (clang -O2),
each over its own 32 MB RAM copy, with the environment of a player's run (ps2_diag::env a constant nullptr as SOTC_RELEASE=1
has it; no SOTC_* variable set). The old side alternates the a9sweep switch (its hoisted values / its function-local statics).

Around the hooks: what they call is stubbed as recorders over the side's own state: the guest modelDisp (the PS2 lists' path:
it logs and changes the instance's fade, as a guest call may), syncFrame, queueNextDraw, modelPlan (host plans by header and
level), hookjobs::next / push, modelDispDraw (the job's every field logged), mdslane::take / push / join (the lane job logged
at the push), modelDispState (logs its inputs, runs the side's mdsOpacity as the real one does, writes the part results at
+0x2C, a layer cache slot, the shadow flag, the CLIP register, the parts out), readChainPaletteLean (deterministic from the
chain's words), s4disp::paletteRead, hookScrolls, the W1 bracket, dt1's drain / start / publish (the record's every field
logged). A case: a random scene (instances, objects, headers with LOD tables, part tables, chains, the camera context table,
the globals) and switches (GS lists, the hook worker, the lane, DT1, prefetch, plans, model detail, kick defer, S10's cache,
the tracer, the W1 bracket, a pending CLIP chain), then 1-6 hook calls. Compared after each call: the event logs, the
context, the camera context, the call records, the kick list, the last palette, the CLIP chain, the counters; the RAM at the
case's end.

usage: nb52_native_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R]
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)

MUTANTS = {
    1: ('        if (header == 0u)\n            return; // no model header', '        if (false)\n            return; // no model header'),
    2: ('if ((mh.flags & 1u) && l >= mh.lodCount && mh.lodCount != 0u)', 'if ((mh.flags & 1u) && l > mh.lodCount && mh.lodCount != 0u)'),
    3: ('        if (mh.secondFade != 0u)\n            opacity *= 1.0f - inst.fade2;', '        if (mh.secondFade == 0u)\n            opacity *= 1.0f - inst.fade2;'),
    4: ('            if (!(1.0f <= opacity))\n                packet.opacity = opacity;', '            if (opacity < 1.0f)\n                packet.opacity = opacity;'),
    5: ('y = node.box[(c & 2) ? 5 : 1]', 'y = node.box[(c & 2) ? 5 : 2]'),
    6: ('        if (s10LaneSkipsCache())\n            cache = 0u;', '        if (false)\n            cache = 0u;'),
    7: ('                r.partCulled = (mh.flags & 1u) == 0u && mh.surfaceCount != 1u;', '                r.partCulled = (mh.flags & 1u) == 0u && mh.surfaceCount != 0u;'),
    8: ('if (sotc_p2::g_direct[sotc_p2::kW1Palette] >= 0 && chainHasPalette(own))', 'if (sotc_p2::g_direct[sotc_p2::kW1Palette] >= 0)'),
    9: ('mirrorLevels = static_cast<int32_t>(word(kRippleTime - 0x30u));', 'mirrorLevels = static_cast<int32_t>(word(kRippleTime - 0x2Cu));'),
    10: ('mdslane::g_frameOn && !ps2Lists && !mdsTraceOn();', 'mdslane::g_frameOn && !ps2Lists;'),
    11: ('partsTaken && partsTable == table && !ps2Lists', 'partsTaken && !ps2Lists'),
    12: ('                lj.useGame = lod == gameLod;', '                lj.useGame = true;'),
    13: ('            if (now != want)\n                packet.w0D0 = inst.w24C;', '            packet.w0D0 = inst.w24C;'),
    14: ('                    return node.visible; // modelDispState', '                    return node.visible & 1u; // modelDispState'),
}


def block(text, start, semi=False):
    # the definition: the occurrence whose next '{' comes before any ';' (declarations skipped); exactly one
    defs = []
    i = text.find(start)
    while i >= 0:
        j, s = text.find('{', i), text.find(';', i)
        if j >= 0 and (s < 0 or j < s):
            defs.append(i)
        i = text.find(start, i + 1)
    assert len(defs) == 1, (start, len(defs))
    i = defs[0]
    j = text.index('{', i)
    d = 0
    for k in range(j, len(text)):
        if text[k] == '{':
            d += 1
        elif text[k] == '}':
            d -= 1
            if d == 0:
                return text[i:k + 1] + (';' if semi else '') + '\n'
    raise SystemExit('unbalanced ' + start)


def span(text, start, end):
    # from `start` (exactly once) to the end of the line holding the first `end` after it
    assert text.count(start) == 1, start
    i = text.index(start)
    j = text.index(end, i)
    return text[i:text.index('\n', j) + 1]


SIDE = r'''
    const uint8_t *g_ram = nullptr;
    std::vector<uint64_t> T; // the side's event log
    inline void ev(uint64_t a, uint64_t b = 0, uint64_t c = 0) { if (g_log) { T.push_back(a); T.push_back(b); T.push_back(c); } }
    inline void noteRead(uint32_t, uint32_t) {}
    uint32_t word(uint32_t addr) { uint32_t v; std::memcpy(&v, g_ram + (addr & 0x1FFFFFCu), 4); return v; }
    float real(uint32_t addr) { float v; std::memcpy(&v, g_ram + (addr & 0x1FFFFFCu), 4); return v; }
    inline void guestBlock(uint32_t addr, uint32_t bytes, void *out)
    {
        const uint32_t at = addr & 0x1FFFFFCu;
        if (at + bytes <= 0x2000000u)
            std::memcpy(out, g_ram + at, bytes);
        else
            for (uint32_t i = 0; i < bytes; i += 4u)
                std::memcpy(static_cast<uint8_t *>(out) + i, g_ram + ((addr + i) & 0x1FFFFFCu), 4);
    }
@RECORD@
    inline uint32_t gameLodRaw(uint64_t lw) { return static_cast<uint32_t>(static_cast<int64_t>(lw << 21) >> 61); } // (SOTC_LOD_SIGNED's default)
    uint32_t g_cameraContext = 0;
    uint64_t g_frame = 7;
    constexpr uint32_t kRippleTime = 0x0118C030u;
    bool g_prefetch = true, g_planOn = true, g_surfaceMemo = true, g_kickDefer = true;
    PS2Runtime::RecompiledFunction g_modelDisp = nullptr;
@CALLREC@
    std::vector<CallRecord> g_calls;
    void queueNextDraw(uint32_t instance) { ev(20, instance); }
    void syncFrame(uint8_t *rdram) { ev(21, rdram == g_ram); }
    struct PlanPacket { uint32_t data = 0; };
    struct ModelPlan { uint32_t header = 0, lod = 0; std::vector<PlanPacket> pk; };
    std::map<uint64_t, ModelPlan> g_plans;
    ModelPlan *modelPlan(uint32_t h, uint32_t l)
    {
        ev(22, h, l);
        if ((h / 16u + l) % 5u == 0u) return nullptr;
        ModelPlan &p = g_plans[(uint64_t)h << 32 | l];
        p.header = h, p.lod = l;
        p.pk.resize(1u + (h >> 4) % 7u);
        return &p;
    }
    uint64_t planKey(const ModelPlan *p) { return p ? ((uint64_t)p->header << 32 | p->lod) + 1u : 0u; }
    uint64_t packetsKey(const void *pk) { for (auto &e : g_plans) if (e.second.pk.data() == pk) return e.first + 1u; return pk ? 0xBADull : 0u; }
    struct { uint64_t uses = 0; } g_planStats;
    struct ScrollRow { uint32_t a = 0; };
@MDJOB@
    enum : uint8_t { kJobModel = 0 };
    struct HookJob { uint8_t kind = 3; ModelDispJob model; };
    ModelDispJob g_syncJob;
    uint32_t g_palLastLo = 0, g_palLastHi = 0;
    std::vector<uint32_t> g_kickOwns;
    inline uint32_t fb(float f) { uint32_t u; std::memcpy(&u, &f, 4); return u; }
    void serJob(const ModelDispJob &j)
    {
        ev(50, (uint64_t)j.instance << 32 | j.matrix, (uint64_t)j.header << 32 | j.table);
        ev(51, (uint64_t)j.lod << 32 | j.gameLod, (uint64_t)j.own << 32 | fb(j.lodScale));
        ev(52, (uint64_t)j.scrollsTaken | j.fading << 1 | j.partCulled << 2 | j.planOn << 3 | j.hasPalette << 4 | j.haveLights << 5 | j.lane << 6 |
                   j.paletteDeferred << 7 | j.dt1 << 8 | j.dt1Skip << 9, (uint64_t)fb(j.opacity) << 32 | j.scrolls.size());
        for (int i = 0; i < 16; ++i) ev(53, (uint64_t)fb(j.clip[i]) << 32 | fb(j.projection[i]));
        ev(54, (uint64_t)fb(j.ripple[0]) << 32 | fb(j.ripple[1]), (uint64_t)(uint32_t)j.mirrorLevels << 32 | (uint32_t)planKey(j.plan));
        ev(55, j.partVisible.size(), (uint64_t)j.paletteLo << 32 | j.paletteHi);
        for (uint8_t v : j.partVisible) ev(56, v);
        ev(57, j.palette.size(), j.laneSeq);
        for (float v : j.palette) ev(58, fb(v));
        for (int i = 0; i < 32; ++i) ev(59, fb(j.lights[i]));
        ev(60, j.inputs, j.runInputs); ev(61, j.dt1Seq);
    }
    namespace hookjobs
    {
        bool g_on = true, g_verify = false;
        HookJob g_ring[16];
        std::atomic<uint32_t> g_head{0};
        uint32_t g_ringMask = 15u;
        HookJob &next() { ev(23, g_head.load()); return g_ring[g_head.load() & 15u]; }
        void push() { HookJob &h = g_ring[g_head.load() & 15u]; ev(24, h.kind); serJob(h.model); g_head.store(g_head.load() + 1u); }
    }
    void modelDispDraw(const ModelDispJob &job, bool onWorker) { ev(25, onWorker); serJob(job); }
    uint64_t modelDispInputs(const ModelDispJob &) { return 0; }
    uint64_t modelRunInputs(const ModelDispJob &) { return 0; }
    uint64_t modelDispInputsOf(uint32_t own, uint32_t header) { ev(26, own, header); return 5; }
@MDSIN@
    namespace sotc_decomp
    {
        struct LazyClip { bool pending = false, tracking = false; R5900Context *ctx = nullptr; uint32_t known = 0, shifts = 0; };
        LazyClip g_lazyClip;
    }
    namespace x3
    {
        enum { bMdSync, bMdPre, bMdState, bMdDecide, bMdPalette, bMdPush };
        struct Phases { void next(int p) { ev(38, p); } };
        struct { uint64_t hooks = 0, hookLane = 0, hookSync = 0, hookScrollRows = 0, hookPalette = 0, lanePushes = 0; } g_st;
    }
    namespace mdslane
    {
        enum JoinSite : int { kJClip, kJCache, kJShadow, kJHook, kJSync, kJFrame, kJSites };
        bool g_frameOn = false;
@LANEJOB@
        Job g_ring[8];
        uint64_t g_pushed = 0;
        Job &take(R5900Context *ctx) { ev(27, ctx->r[4][0]); Job &j = g_ring[g_pushed % 8u]; j = Job{}; j.seq = g_pushed; return j; }
        void push(R5900Context *ctx)
        {
            const Job &j = g_ring[g_pushed % 8u];
            ev(28, (uint64_t)j.instance << 32 | j.table, (uint64_t)j.useGame | j.partCulled << 1 | j.chained << 2 | j.in.lane << 3 | j.in.fading << 4);
            for (int i = 0; i < 16; ++i) ev(29, (uint64_t)fb(j.clip[i]) << 32 | fb(j.model[i]), fb(j.in.camera[i]));
            ev(30, planKey(j.plan), (uint64_t)j.in.header << 32 | j.in.boss);
            ev(31, j.in.lodWord, (uint64_t)j.in.cache << 32 | j.in.fog);
            sotc_decomp::LazyClip &c = sotc_decomp::g_lazyClip;
            c.ctx = ctx, c.pending = true, c.known = c.shifts = 0;
            ++g_pushed;
        }
        void join(int site) { ev(32, site); sotc_decomp::g_lazyClip.pending = false; }
    }
    bool mdsTraceOn() { return g_trace; }
    void mdsTraceModel() { ev(33); }
    bool s10LaneSkipsCache() { return g_s10; }
    void hookScrolls(ModelDispJob &job) { ev(34, job.header, job.lod); job.scrolls.assign(job.header % 3u, ScrollRow{job.lod}); job.scrollsTaken = true; }
    namespace sotc_p2
    {
        enum { kW1Palette = 2 };
        int g_direct[4] = {-1, -1, -1, -1};
        struct DirectScope { explicit DirectScope(int k) { ev(35, k); } ~DirectScope() { ev(36); } };
        struct Scope { explicit Scope(int) {} };
    }
    bool readChainPaletteLean(uint32_t own, uint32_t &lo, uint32_t &hi, std::vector<float> &out, uint32_t &ret, uint32_t &bytes)
    {
        ev(37, own, (uint64_t)lo << 32 | hi);
        if (((word(own) >> 28) & 7u) != 2u || (word(word(own + 4u)) & 0xFFFFu) <= 5u)
            return false;
        lo = word(own + 8u) % 64u;
        hi = lo + word(own + 0x14u) % 8u;
        out.assign((hi - lo) * 4u, real(own + 0x18u));
        ret = word(own + 4u);
        bytes = (hi - lo) * 16u;
        return true;
    }
    namespace s4disp { void paletteRead(uint32_t own) { ev(39, own); } }
    struct HookTimer {};
    namespace dt1
    {
        signed char g_on = 1;
        bool g_verify = false, g_skipEnv = false;
        constexpr bool g_paletteAtHook = true;
        inline bool on() { return g_on != 0; }
@REC@
        constexpr uint32_t kRing = 512u;
        Rec g_ring[kRing];
        uint64_t g_pushed = 0;
        std::atomic<uint64_t> g_done{0};
        bool g_started = false, t_gameThread = false;
        void start() { ev(42); g_started = true; }
        struct { uint64_t hooks = 0, ringDrains = 0; } g_st;
        int g_brHook = 0;
        inline int bracket(int &, const char *) { return 0; }
        struct Parts { void next(int i) { ev(43, i); } };
        void drain(int site) { ev(41, (uint64_t)(int64_t)site); g_done.store(g_pushed); }
        void publish()
        {
            const Rec &r = g_ring[g_pushed % kRing];
            ev(44, r.seq, (uint64_t)r.instance << 32 | r.matrix);
            ev(45, (uint64_t)r.header << 32 | r.own, (uint64_t)r.table << 32 | r.lod);
            ev(46, (uint64_t)r.gameLod << 32 | fb(r.opacity), r.lodWord);
            ev(47, (uint64_t)r.fading | r.partCulled << 1 | r.noJob << 2 | r.chained << 3 | r.verify << 4 | r.paletteAtHook << 5 | (r.hook != nullptr) << 6,
               (uint64_t)r.known << 32 | r.shifts);
            ev(48, (uint64_t)r.clipIn << 32 | r.boss, (uint64_t)r.cache << 32 | r.fog);
            ev(49, (uint64_t)fb(r.ripple0) << 32 | fb(r.ripple1), (uint64_t)fb(r.lodScale) << 32 | (uint32_t)r.mirrorLevels);
            ev(62, r.slot, r.inputs);
            for (int i = 0; i < 16; ++i) ev(63, (uint64_t)fb(r.model[i]) << 32 | fb(r.camera[i]), fb(r.projection[i]));
            ++g_pushed;
        }
    }
'''

# the state stub after the side's mdsOpacity (it runs it, as modelDispState does)
STATE = r'''
    void modelDispState(R5900Context *ctx, uint32_t instance, const float model[16], const ModelPlan *plan = nullptr, std::vector<uint8_t> *partOut = nullptr,
                        bool *partOk = nullptr, uint32_t *partTable = nullptr, MdsIn *in = nullptr)
    {
        uint8_t *const ram = const_cast<uint8_t *>(g_ram);
        const auto put = [ram](uint32_t a, uint32_t v) { std::memcpy(ram + (a & 0x1FFFFFCu), &v, 4); };
        const uint32_t h = word(word(instance) + 0x20u);
        ev(64, instance, planKey(plan));
        ev(65, (uint64_t)fb(model[0]) << 32 | fb(model[15]), (uint64_t)(partOut != nullptr) | (uint64_t)(in != nullptr) << 1);
        mdsOpacity(instance, h);
        uint32_t k = instance * 0x9E3779B1u ^ fb(model[5]) ^ g_stateSeed;
        k ^= k >> 15;
        uint64_t lw; std::memcpy(&lw, g_ram + ((instance + 0x250u) & 0x1FFFFF8u), 8);
        uint32_t gl = gameLodRaw(lw);
        if ((word(h + 0x18u) & 1u) && gl >= word(h + 0x1Cu) && word(h + 0x1Cu) != 0u)
            gl = word(h + 0x1Cu) - 1u;
        const uint32_t table = word(h + 0x30u + gl * 4u);
        if (table >= 0x00700000u && table < 0x00800000u)
            for (uint32_t i = 0; i < 6u; ++i)
                put(table + i * 0x30u + 0x2Cu, (k >> (2u * i)) % 3u);
        const uint32_t cache = word(0x118BFC8u);
        if (cache >= 0x00B00000u && cache < 0x00B10000u)
            put(cache + (k % 64u) * 4u, k);
        put(0x1186294u, k & 1u);
        ctx->vu0_clip_flags = k & 0xFFFFFFu;
        if (partOut)
        {
            partOut->assign(k % 4u == 0u ? 0u : 1u + k % 7u, (uint8_t)(k >> 8));
            *partOk = (k >> 3) & 1u;
            *partTable = (k >> 4) % 4u ? table : table + 0x30u;
        }
    }
'''

HARNESS = r'''
#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <map>
#include <string>
#include <vector>
#include <algorithm>
#include "disp_types.h"
struct R5900Context { uint64_t r[32][2]; float f[32]; uint32_t pc; uint32_t vu0_clip_flags; };
struct PS2Runtime { typedef void (*RecompiledFunction)(uint8_t *, R5900Context *, PS2Runtime *); };
#define GPR_U32(c, n) ((n) == 0 ? 0u : (uint32_t)(c)->r[(n)][0])
#define SOTC_PROF_SCOPE(x)
namespace ps2_diag { constexpr const char *env(const char *) { return nullptr; } }
bool g_a9 = true;
namespace a9sweep { inline bool on() { return g_a9; } struct Hoist { explicit Hoist(void (*f)()) { f(); } }; template <class T> void logNew(const char *, T) {} }
#define A9S_VAL(sw, gv, T, ...) ((sw) ? (gv) : static_cast<T>(__VA_ARGS__))
namespace ps2_stats { std::atomic<uint64_t> vu1Programs{0}; }
namespace ps2_load { struct GameZone { explicit GameZone(uint32_t) {} }; inline bool zonesWanted() { return false; } enum { kGame = 1 }; int t_slot = 0; std::atomic<uint32_t> gameZone{0}; }
namespace lines67 { enum { kHook = 1 }; struct Scope { Scope(int, bool) {} }; }
bool g_skip = true, g_trace = false, g_s10 = false, g_log = true;
uint32_t g_stateSeed = 0;
struct GS { static bool skipRaster() { return g_skip; } };
namespace native_renderer { struct Tuning { bool fastHooks = true, packetQuickCheck = true; float modelDetail = 0.0f; }; Tuning g_t; const Tuning &tuning() { return g_t; } }
uint8_t *g_R;
std::vector<uint64_t> *g_T;
static inline uint32_t rw(uint32_t a) { uint32_t v; std::memcpy(&v, g_R + a, 4); return v; }
static inline void ww(uint32_t a, uint32_t v) { std::memcpy(g_R + a, &v, 4); }
static inline void wf(uint32_t a, float v) { std::memcpy(g_R + a, &v, 4); }
// the guest modelDisp (the PS2 lists' path): logged, the instance's fade changed as a guest call may
static void stubModelDisp(uint8_t *, R5900Context *c, PS2Runtime *)
{
    g_T->push_back(70); g_T->push_back(GPR_U32(c, 4)); g_T->push_back(GPR_U32(c, 31));
    const uint32_t inst = GPR_U32(c, 4);
    if (inst >= 0x00400000u && inst < 0x00480000u)
        wf(inst + 0x244u, (float)(int)(GPR_U32(c, 6) % 5u) * 0.25f);
    c->pc = GPR_U32(c, 31);
}
namespace oldside {
@SIDE@
@OLDX@
@OLD@
}
namespace newside {
@SIDE@
@NEW@
}
static uint64_t g_rng;
static uint32_t rnd() { g_rng ^= g_rng << 13; g_rng ^= g_rng >> 7; g_rng ^= g_rng << 17; return (uint32_t)(g_rng >> 11); }
static float rf() { const uint32_t k = rnd() % 16u; if (k == 0) return NAN; if (k == 1) return 0.0f; if (k == 2) return 1.0f; return (float)(int)(rnd() % 4001u - 2000) / 1000.0f; }
static float fade() { const uint32_t k = rnd() % 10u; if (k == 0) return NAN; if (k < 4) return 0.0f; if (k == 4) return 1.0f; if (k == 5) return 1.5f; if (k == 6) return -0.25f; return (float)(rnd() % 1000u) / 1000.0f; }
enum { kInst = 0x00400000u, kObj = 0x00500000u, kHead = 0x00600000u, kTable = 0x00700000u, kChain = 0x00800000u, kCam = 0x00900000u, kMat = 0x00A00000u, kCache = 0x00B00000u };
static void scene(uint8_t *A, uint8_t *B)
{
    // writes the same random words into both RAMs
    const auto both = [&](uint32_t a, uint32_t v) { g_R = A; ww(a, v); g_R = B; ww(a, v); };
    const auto bothf = [&](uint32_t a, float v) { uint32_t u; std::memcpy(&u, &v, 4); both(a, u); };
    for (uint32_t i = 0; i < 8u; ++i)
    {
        const uint32_t in = kInst + i * 0x300u;
        both(in, kObj + 0x80u * (rnd() % 10u == 0u ? 6u + rnd() % 2u : rnd() % 6u)); // (object 6: no header)
        both(in + 0xCu, kChain + 0x200u * (rnd() % 6u));
        bothf(in + 0x244u, fade()); bothf(in + 0x248u, fade());
        both(in + 0x24Cu, rnd() % 4u == 0u ? 0x7FC00000u : rnd() % 4u == 0u ? 0x80000000u : rnd() % 4u == 0u ? 0u : rnd());
        both(in + 0x250u, rnd()); both(in + 0x254u, rnd() & 0xFFFFFu ^ (rnd() % 8u) << 8);
        both(in + 0x260u, rnd() % 16u); both(in + 0x264u, 0);
    }
    for (uint32_t i = 0; i < 8u; ++i)
        both(kObj + 0x80u * i + 0x20u, i == 6u ? 0u : kHead + 0x100u * (rnd() % 6u));
    for (uint32_t i = 0; i < 6u; ++i)
    {
        const uint32_t h = kHead + 0x100u * i;
        both(h + 0xCu, rnd() % 2u);
        both(h + 0x18u, rnd() % 4u);
        both(h + 0x1Cu, rnd() % 6u);
        for (uint32_t l = 0; l < 4u; ++l) both(h + 0x30u + l * 4u, rnd() % 4u == 0u ? 0u : kTable + 0x1000u * (rnd() % 8u));
        for (uint32_t w = 0x20u; w < 0x30u; w += 4u) both(h + w, rnd() % 3u == 0u ? kTable + 0x1000u * (rnd() % 8u) : rnd() % 2u ? 0u : rnd());
        both(h + 0x54u, rnd() % 3u == 0u ? 1u : rnd() % 9u);
    }
    for (uint32_t t = 0; t < 8u; ++t)
    {
        const uint32_t n = 1u + rnd() % 12u;
        for (uint32_t i = 0; i < 12u; ++i)
        {
            const uint32_t node = kTable + 0x1000u * t + i * 0x30u;
            for (uint32_t k = 0; k < 8u; ++k) bothf(node + k * 4u, (float)(int)(rnd() % 801u - 400) / 100.0f);
            both(node + 0x20u, rnd() % 3u == 0u ? 0xFFFFFFFFu : rnd() % 16u == 0u ? 5000u : rnd() % n);
            both(node + 0x24u, rnd() % 3u == 0u ? 0xFFFFFFFFu : rnd() % n);
            both(node + 0x28u, rnd());
            both(node + 0x2Cu, rnd() % 3u);
        }
    }
    for (uint32_t i = 0; i < 6u; ++i)
    {
        const uint32_t own = kChain + 0x200u * i;
        both(own, (rnd() % 3u ? 2u : rnd() % 8u) << 28 | rnd() % 0x100u);
        both(own + 4u, own + 0x100u);
        both(own + 0x100u, rnd() % 12u);
        for (uint32_t w = 8u; w < 0x100u; w += 4u) both(own + w, rnd() % 3u == 0u ? rnd() : 0x3F000000u + rnd() % 0x1000000u);
        both(own + 0xD0u, rnd() % 3u == 0u ? rnd() : rnd() % 2u ? 0u : 0x80000000u);
    }
    for (uint32_t w = 0; w < 0x100u; w += 4u) both(w, rnd() % 2u ? 0u : rnd() % 3u == 0u ? kTable + 0x1000u * (rnd() % 8u) : rnd()); // (a header 0's fields)
    for (uint32_t w = 0; w < 0x620u; w += 4u) bothf(kCam + w, rf());
    for (uint32_t w = 0; w < 0x40u; w += 4u) bothf(kMat + w, rf());
    both(0x0118FE4Cu, rnd() % 4u);
    for (uint32_t k = 0; k < 4u; ++k) both(0x0122A8F0u + k * 4u, rnd() % 6u == 0u ? 0u : kCam);
    both(0x1186290u, rnd() % 4u); both(0x118BFC8u, rnd() % 4u ? kCache : 0u); both(0x1186328u, rnd() % 3u);
    bothf(0x118C030u, rf()); both(0x118C000u, rnd() % 5u); both(0x01192090u, rnd() % 1000u); bothf(0x0118C180u, rf());
}
@SETS@
int main(int argc, char **argv)
{
    const int cases = atoi(argv[1]); g_rng = 0x9E3779B97F4A7C15ull ^ (uint64_t)atoll(argv[2]) * 0x100000001B3ull; const int bench = atoi(argv[3]);
    uint8_t *A = (uint8_t *)calloc(0x2000000u + 0x1000, 1), *B = (uint8_t *)calloc(0x2000000u + 0x1000, 1);
    oldside::g_ram = A; newside::g_ram = B;
    long differ = 0, calls = 0, events = 0, paths[8] = {}; double tOld[2] = {}, tNew[2] = {}; long benchN = 0;
    for (int c = 0; c < cases; ++c)
    {
        g_a9 = (c & 1) == 0; // the old side: the a9sweep hoist / its off path
        scene(A, B);
        g_skip = rnd() % 6u != 0u; g_trace = rnd() % 10u == 0u; g_s10 = rnd() % 3u == 0u; g_stateSeed = rnd();
        native_renderer::g_t.fastHooks = rnd() % 4u != 0u; native_renderer::g_t.packetQuickCheck = rnd() % 4u != 0u;
        native_renderer::g_t.modelDetail = (float)(rnd() % 4u == 0u ? rnd() % 3u : 0u);
        const bool a = rnd() % 4u != 0u, b = rnd() % 3u != 0u, cc = rnd() % 4u != 0u, d = rnd() % 4u != 0u, e = rnd() % 4u != 0u, f = rnd() % 3u != 0u;
        const signed char dt = rnd() % 3u == 0u ? 0 : 1;
        const int direct = rnd() % 2u ? 0 : -1;
        const uint32_t cam = rnd() % 8u == 0u ? 0u : kCam;
        setSide_oldside(a, b, cc, d, e, f, false, dt, direct, cam);
        setSide_newside(a, b, cc, d, e, f, false, dt, direct, cam);
        oldside::g_calls.clear(); newside::g_calls.clear();
        oldside::g_kickOwns.clear(); newside::g_kickOwns.clear();
        if (rnd() % 3u == 0u) { const uint32_t o = kChain + 0x200u * (rnd() % 6u); oldside::g_kickOwns.push_back(o); newside::g_kickOwns.push_back(o); }
        oldside::g_palLastLo = newside::g_palLastLo = rnd() % 64u; oldside::g_palLastHi = newside::g_palLastHi = rnd() % 128u;
        R5900Context other{};
        const uint32_t lc = rnd() % 4u;
        oldside::sotc_decomp::g_lazyClip.pending = newside::sotc_decomp::g_lazyClip.pending = lc != 0u;
        oldside::sotc_decomp::g_lazyClip.known = newside::sotc_decomp::g_lazyClip.known = rnd() & 0xFFFFFFu;
        oldside::sotc_decomp::g_lazyClip.shifts = newside::sotc_decomp::g_lazyClip.shifts = rnd() % 5u;
        R5900Context ctx{};
        oldside::sotc_decomp::g_lazyClip.ctx = newside::sotc_decomp::g_lazyClip.ctx = lc == 1u ? &other : &ctx;
        oldside::T.clear(); newside::T.clear();
        const int n = 1 + (int)(rnd() % 6u);
        bool bad = false;
        for (int t = 0; t < n && !bad; ++t)
        {
            for (int r = 1; r < 32; ++r) ctx.r[r][0] = ((uint64_t)rnd() << 32) | rnd(), ctx.r[r][1] = rnd();
            ctx.r[4][0] = kInst + 0x300u * (rnd() % 8u);
            ctx.r[5][0] = kMat;
            ctx.r[31][0] = 0x01090000u + (rnd() % 0x1000u) * 4u;
            ctx.vu0_clip_flags = rnd() & 0xFFFFFFu;
            ctx.pc = rnd();
            R5900Context c2 = ctx;
            // the new side's context is its own copy: the CLIP chain's pointer compared as "this call's context"
            if (newside::sotc_decomp::g_lazyClip.ctx == &ctx) newside::sotc_decomp::g_lazyClip.ctx = &c2;
            g_T = &oldside::T; g_R = A;
            oldside::modelDispHook(A, &ctx, nullptr);
            g_T = &newside::T; g_R = B;
            newside::modelDispHook(B, &c2, nullptr);
            ++calls;
            const bool same = oldside::T == newside::T && hostState_oldside(&ctx) == hostState_newside(&c2) &&
                              std::memcmp(&ctx, &c2, sizeof ctx) == 0;
            if (newside::sotc_decomp::g_lazyClip.ctx == &c2) newside::sotc_decomp::g_lazyClip.ctx = &ctx;
            if (!same)
            {
                bad = true;
                if (++differ <= 5)
                {
                    size_t i = 0;
                    while (i < oldside::T.size() && i < newside::T.size() && oldside::T[i] == newside::T[i]) ++i;
                    fprintf(stderr, "case %d call %d: log %zu / %zu, first difference at %zu (old %llu new %llu, event %llu), host %d ctx %d\n", c, t,
                            oldside::T.size(), newside::T.size(), i, i < oldside::T.size() ? (unsigned long long)oldside::T[i] : 0ull,
                            i < newside::T.size() ? (unsigned long long)newside::T[i] : 0ull, (unsigned long long)oldside::T[i - i % 3],
                            hostState_oldside(&ctx) == hostState_newside(&c2), std::memcmp(&ctx, &c2, sizeof ctx) == 0);
                }
                break;
            }
            for (size_t i = 0; i < oldside::T.size(); i += 3)
            {
                const uint64_t k = oldside::T[i];
                if (k == 44) ++paths[0]; else if (k == 28) ++paths[1]; else if (k == 64) ++paths[2]; else if (k == 25 || k == 24) ++paths[3];
                else if (k == 70) ++paths[4]; else if (k == 56) ++paths[5]; else if (k == 35) ++paths[6];
            }
            events += (long)oldside::T.size() / 3;
            oldside::T.clear(); newside::T.clear();
        }
        if (std::memcmp(A, B, 0x2000000u) != 0 && ++differ <= 5) fprintf(stderr, "case %d: RAM differs\n", c);
        if (bench && c < 400 && c % 2 == 0)
        {
            // the hot hook as a release on the Vita runs it: the DT1 record path (worker, lane, DT1 on) and the sync path (DT1 off)
            g_log = false; g_skip = true; g_trace = false;
            for (int path = 0; path < 2; ++path)
            {
                setSide_oldside(true, true, true, true, true, true, false, path == 0 ? 1 : 0, 0, kCam);
                setSide_newside(true, true, true, true, true, true, false, path == 0 ? 1 : 0, 0, kCam);
                for (int o = 0; o < 2; ++o)
                {
                    const int side = (o + c / 2 + atoi(argv[2])) & 1; // the order alternates
                    R5900Context bc{}; bc.r[5][0] = kMat; bc.r[31][0] = 0x01091000u;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int r = 0; r < bench; ++r)
                    {
                        bc.r[4][0] = kInst + 0x300u * (r & 7);
                        if (side == 0) { g_R = A; oldside::modelDispHook(A, &bc, nullptr); oldside::g_calls.clear(); oldside::g_kickOwns.clear(); }
                        else { g_R = B; newside::modelDispHook(B, &bc, nullptr); newside::g_calls.clear(); newside::g_kickOwns.clear(); }
                    }
                    const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / bench;
                    (side == 0 ? tOld : tNew)[path] += ns;
                }
            }
            ++benchN;
            g_log = true;
        }
    }
    printf("nb52_native_check: %d cases (old side half a9sweep on, half off), %ld hook calls, %ld logged events (old)\n", cases, calls, events);
    printf("paths: dt1 records %ld, lane jobs %ld, modelDispState runs %ld, jobs drawn / pushed %ld, PS2-list calls %ld, part results %ld, W1 brackets %ld\n",
           paths[0], paths[1], paths[2], paths[3], paths[4], paths[5], paths[6]);
    if (bench) printf("bench ns per modelDispHook: DT1 record path old %.1f new %.1f | sync path old %.1f new %.1f\n", tOld[0] / benchN, tNew[0] / benchN, tOld[1] / benchN, tNew[1] / benchN);
    printf("nb52_native_check: %ld differ\n", differ);
    return differ ? 1 : 0;
}
'''

OLDX = r'''
    bool g_hookLean = true;
    struct LeanStats { bool on = false; uint64_t draws = 0, walkNodes = 0, paletteHostBytes = 0, queuePumped = 0, queueDropped = 0; } g_leanStats;
    inline bool leanStatsOn() { return g_leanStats.on; }
    struct VuPalette { uint32_t lo = 0, hi = 0; std::vector<float> vu = std::vector<float>(4096); const float *data() const { return vu.data(); } };
    bool readPalette(uint32_t, VuPalette &) { ev(90); return false; } // (the round-31 path: never taken with no env)
    struct ModelDispEnv {};
    namespace mdslane
    {
        bool g_verify = false, g_trackValid = false;
        uint32_t g_trackOut = 0;
        uint64_t g_verifyJobs = 0, g_verifyDiffer = 0, g_clipChecks = 0, g_clipDiffer = 0, g_verifyDecisions = 0, g_verifyDecisionsDiffer = 0;
        Job *g_verifyJob = nullptr;
        inline uint32_t combine(uint32_t, uint32_t, uint32_t) { ev(91); return 0; }
        struct Snap { std::vector<uint8_t> table, cache; uint32_t flag = 0; };
        void snap(Snap &, uint32_t, uint32_t) { ev(92); }
        void unsnap(const Snap &, uint32_t, uint32_t) { ev(93); }
        void run(Job &) { ev(94); }
    }
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=52)
    ap.add_argument('--old', default='0505a546')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    a = ap.parse_args()
    old = subprocess.run(['git', 'show', a.old + ':game/overrides/sotc_native.cpp'], cwd=WT, capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, 'game/overrides/sotc_native.cpp')).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        assert new.count(f) == 1, f
        new = new.replace(f, t)
    # the records the stubs share, cut from the work tree (the same text in the old file)
    r0 = new.index('    template <class T>\n    inline const T &guestRecord(')
    rec = new[r0:new.index('    // Decomp D11', r0)]
    side = SIDE.replace('@RECORD@', rec)
    side = side.replace('@CALLREC@', block(new, '    struct CallRecord\n', True))
    side = side.replace('@MDJOB@', block(new, '    struct ModelDispJob\n', True))
    side = side.replace('@MDSIN@', block(new, '    struct MdsIn\n', True))
    side = side.replace('@LANEJOB@', block(new, '        struct Job\n        {\n            uint64_t seq = 0;\n            uint32_t instance = 0, table = 0;', True))
    side = side.replace('@REC@', block(new, '        struct Rec\n', True))
    # old: mdsOpacity, the state stub, dt1's lodsOf / wanted / hook, the switches' hoist, the hook
    o = block(old, '    void mdsOpacity(uint32_t instance, uint32_t header)\n') + STATE
    o += '    namespace dt1\n    {\n' + block(old, '        inline void lodsOf(') + block(old, '        inline bool wanted(') + \
         block(old, '        void hook(R5900Context *ctx, uint32_t instance, uint32_t matrix, const float model[16])\n') + '    }\n'
    o += span(old, '    struct MdhSwitches\n', '    });\n')
    o += block(old, '    void modelDispHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n')
    # new: the helpers (through mdsOpacity), the state stub, dt1's wanted / hook, the hook
    h0 = new.index("    // ---- The model hook's reads of the instance")
    h1 = new.index('    void mdsOpacity(uint32_t instance, uint32_t header)\n', h0)
    nw = new[h0:h1] + block(new[h1:], '    void mdsOpacity(uint32_t instance, uint32_t header)\n') + STATE
    nw += '    namespace dt1\n    {\n' + block(new, '        inline bool wanted(') + \
          block(new, '        void hook(R5900Context *ctx, uint32_t instance, uint32_t matrix, const float model[16])\n') + '    }\n'
    nw += block(new, '    void modelDispHook(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)\n')
    src = HARNESS.replace('@SIDE@', side).replace('@OLDX@', OLDX).replace('@OLD@', o).replace('@NEW@', nw)
    src = src.replace('@SETS@', ''.join(SET.replace('S::', ns + '::').replace('@NS@', ns) for ns in ('oldside', 'newside')))
    d = tempfile.mkdtemp(prefix='nb52d')
    with open(os.path.join(d, 'h.cpp'), 'w') as fh:
        fh.write(src)
    exe = os.path.join(d, 'h')
    r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-I' + os.path.join(WT, 'game/overrides'), os.path.join(d, 'h.cpp'), '-o', exe],
                       capture_output=True, text=True)
    if r.returncode:
        keep = os.environ.get('NB52D_KEEP')
        if keep:
            open(keep, 'w').write(src)
        sys.exit(r.stderr[-6000:])
    r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed), str(a.bench)], capture_output=True, text=True)
    sys.stdout.write(r.stdout)
    sys.stderr.write(r.stderr[-3000:])
    for f in os.listdir(d):
        os.unlink(os.path.join(d, f))
    os.rmdir(d)
    sys.exit(r.returncode)


SET = r'''
static void setSide_@NS@(bool a, bool b, bool c, bool d, bool e, bool f, bool g, signed char dt, int direct, uint32_t cam)
{
    S::hookjobs::g_on = a; S::mdslane::g_frameOn = b; S::g_prefetch = c; S::g_planOn = d; S::g_surfaceMemo = e; S::g_kickDefer = f;
    S::dt1::g_on = dt; S::sotc_p2::g_direct[S::sotc_p2::kW1Palette] = direct; S::g_cameraContext = cam; S::g_modelDisp = stubModelDisp; (void)g;
}
static std::vector<uint64_t> hostState_@NS@(R5900Context *ctx)
{
    std::vector<uint64_t> v{S::g_cameraContext, S::g_palLastLo, S::g_palLastHi, S::g_planStats.uses, S::g_calls.size(), S::g_kickOwns.size(),
        S::x3::g_st.hooks, S::x3::g_st.hookLane, S::x3::g_st.hookSync, S::x3::g_st.hookScrollRows, S::x3::g_st.hookPalette,
        S::dt1::g_pushed, S::dt1::g_st.hooks, S::dt1::g_st.ringDrains, S::dt1::g_started, S::mdslane::g_pushed, S::hookjobs::g_head.load(),
        S::sotc_decomp::g_lazyClip.pending, S::sotc_decomp::g_lazyClip.known, S::sotc_decomp::g_lazyClip.shifts, (uint64_t)(S::sotc_decomp::g_lazyClip.ctx == ctx)};
    for (const auto &r : S::g_calls) { v.push_back((uint64_t)r.instance << 32 | r.object); v.push_back((uint64_t)r.header << 32 | r.own);
        v.push_back((uint64_t)r.matrix << 32 | r.palette); v.push_back((uint64_t)r.paletteBytes << 32 | r.planBytes); v.push_back(S::packetsKey(r.plan)); }
    for (uint32_t o : S::g_kickOwns) v.push_back(o);
    return v;
}
'''

if __name__ == '__main__':
    main()
