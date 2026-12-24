#!/usr/bin/env python3
"""nb51_dlhooks_check.py (round NB51 fork A): the display list's hooks in sotc_native.cpp with one body each.

Old (--old, default the round's base 4b435b91): gsRegHook / pushLayerHook / popLayerHook with round S4's lean twins
(gsRegLean / pushLayerLean / popLayerLean, s4HookEnv / s4LeanHooks), texTransRequestHook, glEndHook, immFeed128 and
captureBossFan as they were. New: the same names of the work tree (one body each, the debugging / old-path switches
gone). Both texts are cut from their files and compiled into one host program (clang -O2), each over its own 32 MB RAM
copy, with the environment of a player's run (ps2_diag::env a constant nullptr as SOTC_RELEASE=1 has it; no SOTC_*
variable set). The old side is run twice per case: S4 on (the release's lean hooks) and S4 off (the full bodies with
their default switches); both must equal the new side.

Around the hooks: the guest functions they wrap (gsReg, texTransRequest, iosDlPushLayer / PopLayer, glEnd) are stubs
that log their call and change the layer stack's words (the push / pop taking or not, a clamped layer), syncFrame /
hookJoin / feed2D / shadowCapture / the boss mask's rasteriser and upload log their arguments and the state they read
(g_requested, g_2dDefer, the top layer), word() / real() log each address read. A case: a random display-list state
(layer depth, current layer, the gl packet's pointers and pairs, 0x118B5B0, the host layer stack, the tuning's feedback /
bodyShadows, w2WaterOn, the boss mask's state) and 1-12 hook calls with return addresses from every range the hooks tell
apart (and their edges). Compared: every logged event in order, the host state after each call, the RAM.

usage: nb51_dlhooks_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--bench R]
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
SSE2NEON = '/Users/flaviohenrique/Documents/workspace/games/sotc/build/vita/_deps/sse2neon-src'

MUTANTS = {
    1: ('g_requested = feedback ? kPreviousFrame : kScreenCopy;', 'g_requested = feedback ? kScreenCopy : kPreviousFrame;'),
    2: ('if (!feedback || native_renderer::tuning().feedback)', 'if (native_renderer::tuning().feedback)'),
    3: ('            g_2d.alpha = 0x60u;', '            g_2d.alpha = 0x44u;'),
    4: ('g_layers.push_back(word(kLayerList + 0x1Cu));', 'g_layers.push_back(GPR_U32(ctx, 4));'),
    5: ('if (word(kLayerDepth) != depth0 && !g_layers.empty())', 'if (!g_layers.empty())'),
    6: ('(ra == kShadowPopRigid || native_renderer::tuning().bodyShadows)', '(native_renderer::tuning().bodyShadows)'),
    7: ('end - start < 0x100000u', 'end - start < 0x10000u'),
    8: ('if (count == 0u || word(0x0118B5B0u) != 0u)', 'if (count == 0u)'),
    9: ('hookJoin(feedback ? hookjobs::k_gsreg_feedback : hookjobs::k_gsreg_refraction);', 'hookJoin(hookjobs::k_gsreg_feedback);'),
    10: ('if (ra >= 0x0109E2A0u && ra < 0x0109FB08u)', 'if (ra >= 0x0109E2A0u && ra <= 0x0109FB08u)'),
    12: ('b.steps < 64 && !identity)', 'b.steps < 64)'),
    13: ('            if (lazy)\n                hookJoin(hookjobs::k_screenblur);\n            native_renderer::addScreenBlur(b);', '            native_renderer::addScreenBlur(b);'),
    11: ('            g_2dDefer = true;\n            feed2D(GPR_U32(ctx, 4)', '            g_2dDefer = false;\n            feed2D(GPR_U32(ctx, 4)'),
}

OLD_NAMES = ['    void captureBossFan(', '    void glEndHook(', '    void immFeed128(', '    void gsRegHook(', '    void texTransRequestHook(',
             '    void pushLayerHook(', '    void popLayerHook(', '    void screenBlurHook(', '    struct S4HookEnv', '    void s4HookEnv(', '    bool s4LeanHooks(',
             '    void gsRegLean(', '    void pushLayerLean(', '    void popLayerLean(']
NEW_NAMES = ['    void captureBossFan(', '    void glEndHook(', '    void immFeed128(', '    void gsRegHook(', '    void texTransRequestHook(',
             '    void pushLayerHook(', '    void popLayerHook(', '    void screenBlurHook(']


def block(text, start):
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
                return text[i:k + 1] + (';' if start.startswith('    struct') else '')
    raise SystemExit('unbalanced ' + start)


SIDE = r'''
    uint8_t *g_ram = nullptr;
    std::vector<uint64_t> T; // the side's event log
    inline void ev(uint64_t a, uint64_t b = 0, uint64_t c = 0) { T.push_back(a); T.push_back(b); T.push_back(c); }
    uint32_t word(uint32_t addr) { ev(1, addr); uint32_t v; std::memcpy(&v, g_ram + (addr & 0x1FFFFFCu), 4); return v; }
    float real(uint32_t addr) { ev(2, addr); float v; std::memcpy(&v, g_ram + (addr & 0x1FFFFFCu), 4); return v; }
    uint64_t g_frame = 7;
    bool g_bloomRan = false, g_2dDefer = false;
    struct { uint64_t alpha = 0x44; } g_2d;
    std::vector<uint32_t> g_layers;
    constexpr uint32_t kLayerDepth = 0x001E10B0u, kLayerList = 0x002132D8u;
    constexpr uint32_t kScreenCopy = 1u, kPreviousFrame = 2u;
    uint32_t g_requested = 0;
    struct Range { uint32_t start, end; };
    constexpr Range k2D[] = {{0x010A24C0u, 0x010A5270u}, {0x0108A288u, 0x0108A758u}, {0x0134B490u, 0x0134B6F8u}, {0x013F6B20u, 0x013F8958u},
                             {0x014033F0u, 0x01403558u}, {0x001C2DD0u, 0x001C30D0u}, {0x0114FD00u, 0x01150278u}, {0x01155B98u, 0x01155ED8u}};
    PS2Runtime::RecompiledFunction g_gsReg = stubGsReg, g_texTransRequest = stubTexTrans, g_pushLayer = stubPush, g_popLayer = stubPop, g_glEnd = stubGlEnd, g_screenBlur = stubScreenBlur;
    bool g_sblurLazyJoin = false, g_sblur100 = true;
    bool sblur100Start() { return g_sblurStart; }
    void syncFrame(uint8_t *rdram) { ev(3, rdram == g_ram); }
    void hookJoin(int site) { ev(4, (uint64_t)site); }
    void feed2D(uint32_t reg, uint64_t value) { ev(5, reg, value); ev(6, g_requested, (uint64_t)g_2dDefer * 1000u + (g_layers.empty() ? 25u : g_layers.back())); }
    void gsRegCensus(uint32_t) {} // the old census: SOTC_GSREG_CENSUS through ps2_diag::env, off in a player's run
    void shadowCapture(uint32_t chain, uint32_t model, bool skinned) { ev(8, chain, (uint64_t)model << 1 | skinned); }
    bool w2WaterOn() { return g_w2Water; }
    struct BossMask { std::atomic<uint64_t> id{0}; std::atomic<uint64_t> frame{~0ull}; uint64_t hash = 0; uint32_t slot = 0; std::vector<uint8_t> rgba; };
    BossMask g_bossMask;
    constexpr uint64_t kBossMaskId = 0x0200B05500000000ull;
    bool bossMaskOn() { return true; }
    void rasteriseBossFan(uint32_t start, uint32_t end, std::vector<uint8_t> &rgba, bool = false) { ev(9, start, end); rgba.assign(16, (uint8_t)(start ^ end)); }
    namespace native_renderer
    {
        bool hasTexture(uint64_t id) { ev(10, id); return (id & 1u) == 0u || g_hasOdd; }
        void uploadTexture(uint64_t id, uint32_t w, uint32_t h, const uint8_t *p, uint32_t n) { ev(11, id, (uint64_t)w << 32 | h); ev(12, p[0], n); }
        using ::native_renderer::tuning;
        using ::native_renderer::ScreenBlur;
        void addScreenBlur(const ScreenBlur &b) { uint32_t a, s, x, y; std::memcpy(&a, &b.angle, 4); std::memcpy(&s, &b.scale, 4); std::memcpy(&x, &b.dx, 4); std::memcpy(&y, &b.dy, 4);
            ev(13, b.order, (uint64_t)(uint32_t)b.steps); ev(14, (uint64_t)a << 32 | s, (uint64_t)x << 32 | y); }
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
#include <set>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>
struct R5900Context { uint64_t r[32][2]; float f[32]; uint32_t pc; };
struct PS2Runtime { typedef void (*RecompiledFunction)(uint8_t *, R5900Context *, PS2Runtime *); };
#define GPR_U32(c, n) ((n) == 0 ? 0u : (uint32_t)(c)->r[(n)][0])
#define GPR_U64(c, n) ((n) == 0 ? 0ull : (uint64_t)(c)->r[(n)][0])
namespace ps2_diag { constexpr const char *env(const char *) { return nullptr; } }
namespace a9sweep { inline bool on() { return true; } }
#define A9S_HOIST(T, gv, ...) T gv = static_cast<T>(__VA_ARGS__);
#define A9S_VAL(sw, gv, T, ...) ((sw) ? (gv) : static_cast<T>(__VA_ARGS__))
namespace hookjobs { enum Site { k_zfog, k_frame, k_glend, k_gsreg_feedback, k_gsreg_refraction, k_gsreg_2d, k_meshdisp, k_screenblur, kSites }; }
namespace native_renderer { struct Tuning { bool feedback = true, bodyShadows = true, screenBlur = true; }; Tuning g_t; const Tuning &tuning() { return g_t; }
    struct ScreenBlur { uint32_t order = 0; float angle = 0.0f, scale = 1.0f, dx = 0.0f, dy = 0.0f; int steps = 0; }; }
namespace sotc_decomp { enum { kS4Disp = 0 }; bool g_s4 = true; inline bool switchOn(int) { return g_s4; } }
namespace pf1ab { inline bool on() { return false; } inline bool newSide() { return false; } inline uint64_t now() { return 0; } enum { kFan }; inline void add(int, bool, uint64_t) {} }
namespace ps2_load { struct GameZone { explicit GameZone(uint32_t) {} }; }
bool g_w2Water = false, g_hasOdd = false, g_sblurStart = true;
std::vector<uint64_t> *g_T; // the running side's log (the stubs below)
uint8_t *g_R;
static inline void sev(uint64_t a, uint64_t b, uint64_t c) { g_T->push_back(a); g_T->push_back(b); g_T->push_back(c); }
static inline uint32_t rw(uint32_t a) { uint32_t v; std::memcpy(&v, g_R + a, 4); return v; }
static inline void ww(uint32_t a, uint32_t v) { std::memcpy(g_R + a, &v, 4); }
// The wrapped guest functions: their call logged (a0 a1 ra), the layer stack's words changed as a push / pop that takes
// or not would (a0 bit 0 / a1 bit 0 the choice, the current layer clamped).
static void stubGsReg(uint8_t *, R5900Context *c, PS2Runtime *) { sev(100, GPR_U32(c, 4), GPR_U64(c, 5)); sev(101, GPR_U32(c, 31), 0); }
static void stubTexTrans(uint8_t *, R5900Context *c, PS2Runtime *) { sev(102, GPR_U32(c, 4), GPR_U32(c, 31)); }
static void stubPush(uint8_t *, R5900Context *c, PS2Runtime *)
{
    sev(103, GPR_U32(c, 4), GPR_U32(c, 31));
    if ((GPR_U32(c, 5) & 3u) != 0u) { ww(0x1E10B0u, rw(0x1E10B0u) + 1u); ww(0x2132D8u + 0x1Cu, GPR_U32(c, 4) % 37u); }
}
static void stubPop(uint8_t *, R5900Context *c, PS2Runtime *)
{
    sev(104, GPR_U32(c, 17), GPR_U32(c, 31));
    if ((GPR_U32(c, 5) & 3u) != 0u) { ww(0x1E10B0u, rw(0x1E10B0u) - 1u); ww(0x2132D8u + 0x1Cu, GPR_U32(c, 5) % 29u); }
}
static void stubScreenBlur(uint8_t *, R5900Context *c, PS2Runtime *) { sev(106, GPR_U32(c, 4), GPR_U32(c, 31)); }
static void stubGlEnd(uint8_t *, R5900Context *c, PS2Runtime *) { sev(105, GPR_U32(c, 31), 0); }
namespace oldside {
@SIDE@
@OLD@
}
namespace newside {
@SIDE@
@NEW@
}
static uint64_t g_rng;
static uint32_t rnd() { g_rng ^= g_rng << 13; g_rng ^= g_rng >> 7; g_rng ^= g_rng << 17; return (uint32_t)(g_rng >> 11); }
static const uint32_t kEdges[] = {0x0109E2A0u, 0x0109FB08u, 0x01089BF8u, 0x0108A0E0u, 0x01089E50u, 0x0109C610u, 0x0109CD28u, 0x010A24C0u, 0x010A5270u,
    0x0108A288u, 0x0108A758u, 0x0134B490u, 0x0134B6F8u, 0x013F6B20u, 0x013F8958u, 0x014033F0u, 0x01403558u, 0x001C2DD0u, 0x001C30D0u, 0x0114FD00u,
    0x01150278u, 0x01155B98u, 0x01155ED8u, 0x0109E1C4u, 0x0109E274u, 0x01085640u, 0x01085E40u, 0x010F3FB0u, 0x010F4890u, 0x013FDD68u, 0x013FF118u};
static uint32_t pickRa()
{
    const uint32_t k = rnd() % 8u;
    const uint32_t e = kEdges[rnd() % (sizeof(kEdges) / 4u)];
    if (k < 3u) return e + (rnd() % 3u) - 1u;          // an edge, one below, one above
    if (k < 7u) return e + ((rnd() % 0x800u) & ~3u);   // inside / after
    return 0x00100000u + (rnd() % 0x1400000u & ~3u);  // anywhere
}
int main(int argc, char **argv)
{
    const int cases = atoi(argv[1]); g_rng = 0x9E3779B97F4A7C15ull ^ (uint64_t)atoll(argv[2]) * 0x100000001B3ull; const int bench = atoi(argv[3]);
    uint8_t *A = (uint8_t *)calloc(0x2000000u + 64, 1), *B = (uint8_t *)calloc(0x2000000u + 64, 1);
    oldside::g_ram = A; newside::g_ram = B;
    long differ = 0, calls = 0, events = 0, kinds[32] = {}; double tOld = 0, tNew = 0; long benchN = 0;
    for (int c = 0; c < cases; ++c)
    {
        const bool s4 = (c & 1) == 0; // the old side: S4 on (the lean twins) / off (the full bodies)
        sotc_decomp::g_s4 = s4;
        oldside::g_s4Hook = oldside::S4HookEnv{};
        native_renderer::g_t.feedback = rnd() % 4u != 0u; native_renderer::g_t.bodyShadows = rnd() % 3u != 0u;
        g_w2Water = rnd() & 1u; g_hasOdd = rnd() & 1u; g_sblurStart = rnd() % 4u != 0u; native_renderer::g_t.screenBlur = rnd() % 4u != 0u;
        oldside::g_sblurLazyJoin = newside::g_sblurLazyJoin = rnd() % 4u == 0u; oldside::g_sblur100 = newside::g_sblur100 = rnd() % 4u != 0u;
        // the display list's state
        uint32_t st[8] = {rnd() % 6u, rnd() % 40u, 0, 0, rnd() % 4u == 0u ? 1u : 0u, 0, 0, 0};
        const uint32_t pk = rnd() % 8u;
        uint32_t start = 0x00800000u + ((rnd() % 0x10000u) & ~0xFu);
        uint32_t end = pk == 0 ? 0u : pk == 1 ? start : pk == 2 ? start + 0x20u : pk == 3 ? start + 0x100000u : pk == 5 ? start + 0x20010u : start + 0x20u + 16u * (1u + rnd() % 24u);
        if (pk == 4) start = 0;
        const uint32_t res = 0x00900000u + ((rnd() % 0x1000u) & ~3u);
        const uint32_t header = rnd() % 3u == 0u ? 0u : 0x00A00000u + (c & 0xFFFu) * 16u;
        for (uint8_t *R : {A, B})
        {
            g_R = R;
            ww(0x1E10B0u, st[0]); ww(0x2132D8u + 0x1Cu, st[1]); ww(0x1186398u, start); ww(0x1186394u, end); ww(0x118B5B0u, st[4]);
            ww(res + 0x20u, header);
        }
        for (uint32_t q = start; q < start + 0x20u + 16u * 26u && start; q += 4u) { const uint32_t v = rnd(); g_R = A; ww(q, v); g_R = B; ww(q, v); }
        // host state
        oldside::g_layers.clear(); newside::g_layers.clear();
        const uint32_t nl = rnd() % 4u;
        for (uint32_t i = 0; i < nl; ++i) { const uint32_t l = rnd() % 32u; oldside::g_layers.push_back(l); newside::g_layers.push_back(l); }
        oldside::g_requested = newside::g_requested = rnd() % 5u == 0u ? 0u : 0x00A00000u + rnd() % 0x1000u * 16u;
        oldside::g_2d.alpha = newside::g_2d.alpha = rnd() % 2u ? 0x44u : 0x48u;
        oldside::g_bloomRan = newside::g_bloomRan = false;
        oldside::g_frame = newside::g_frame = 7u + c;
        oldside::g_bossMask.hash = newside::g_bossMask.hash = rnd() % 3u == 0u ? 0u : rnd();
        oldside::g_bossMask.id = newside::g_bossMask.id = rnd() % 3u == 0u ? 0u : 0x0200B05500000000ull | (rnd() % 4u);
        oldside::g_bossMask.slot = newside::g_bossMask.slot = rnd() % 4u;
        oldside::g_bossMask.frame = newside::g_bossMask.frame = ~0ull;
        oldside::T.clear(); newside::T.clear();
        const int n = 1 + (int)(rnd() % 12u);
        bool bad = false;
        for (int t = 0; t < n && !bad; ++t)
        {
            R5900Context ctx{};
            for (int r = 1; r < 32; ++r) ctx.r[r][0] = ((uint64_t)rnd() << 32) | rnd(), ctx.r[r][1] = rnd();
            ctx.r[31][0] = pickRa();
            const uint32_t which = rnd() % 16u;
            if (which >= 13u) ctx.r[4][0] = rnd() % 3u ? res : 0u;
            if (which < 6u) ctx.r[4][0] = (ctx.r[4][0] & ~0xFFull) | (rnd() % 0x60u);
            for (int f = 0; f < 32; ++f) ctx.f[f] = (float)(int)(rnd() % 2001u - 1000) / 1000.0f;
            if (rnd() & 1u) ctx.f[13] = 1.0f + (float)(int)(rnd() % 21u - 10) * 1e-5f;
            if (rnd() & 1u) ctx.f[12] = (float)(int)(rnd() % 41u - 20) * 1e-3f;
            if (rnd() % 8u == 0u) ctx.f[12 + (rnd() & 1u)] = NAN;
            if (rnd() & 1u) { ctx.r[8][0] = rnd() % 3u - 1u; ctx.r[9][0] = rnd() % 3u - 1u; }
            ctx.r[7][0] = rnd() % 4u ? rnd() % 70u : rnd();
            const bool blur = rnd() % 6u == 0u;
            uint64_t pairs[24];
            for (auto &p : pairs) p = ((uint64_t)rnd() << 32) | rnd();
            const uint32_t pc = rnd() % 12u, layer = rnd() % 32u; const bool haze = rnd() & 1u;
            R5900Context c2 = ctx;
            g_T = &oldside::T; g_R = A;
            switch (which)
            {
            case 0: case 1: case 2: case 3: case 4: case 5: oldside::gsRegHook(A, &ctx, nullptr); break;
            case 6: case 7: oldside::pushLayerHook(A, &ctx, nullptr); break;
            case 8: case 9: oldside::popLayerHook(A, &ctx, nullptr); break;
            case 10: case 11: oldside::glEndHook(A, &ctx, nullptr); break;
            case 12: if (blur) oldside::screenBlurHook(A, &ctx, nullptr); else oldside::immFeed128(A, pairs, pc, layer, haze); break;
            default: oldside::texTransRequestHook(A, &ctx, nullptr); break;
            }
            g_T = &newside::T; g_R = B;
            switch (which)
            {
            case 0: case 1: case 2: case 3: case 4: case 5: newside::gsRegHook(B, &c2, nullptr); break;
            case 6: case 7: newside::pushLayerHook(B, &c2, nullptr); break;
            case 8: case 9: newside::popLayerHook(B, &c2, nullptr); break;
            case 10: case 11: newside::glEndHook(B, &c2, nullptr); break;
            case 12: if (blur) newside::screenBlurHook(B, &c2, nullptr); else newside::immFeed128(B, pairs, pc, layer, haze); break;
            default: newside::texTransRequestHook(B, &c2, nullptr); break;
            }
            ++calls;
            const bool same = oldside::T == newside::T && oldside::g_layers == newside::g_layers && oldside::g_requested == newside::g_requested &&
                              oldside::g_2d.alpha == newside::g_2d.alpha && oldside::g_bloomRan == newside::g_bloomRan && oldside::g_2dDefer == newside::g_2dDefer &&
                              oldside::g_bossMask.hash == newside::g_bossMask.hash && oldside::g_bossMask.id == newside::g_bossMask.id &&
                              oldside::g_bossMask.slot == newside::g_bossMask.slot && oldside::g_bossMask.frame == newside::g_bossMask.frame &&
                              oldside::g_bossMask.rgba == newside::g_bossMask.rgba && std::memcmp(&ctx, &c2, sizeof ctx) == 0 &&
                              std::memcmp(A + 0x1E10B0u, B + 0x1E10B0u, 4) == 0 && std::memcmp(A + 0x2132F4u, B + 0x2132F4u, 4) == 0;
            if (!same)
            {
                bad = true;
                if (++differ <= 5)
                    fprintf(stderr, "case %d (s4 %d) call %d hook %u ra %08x: log %zu / %zu layers %zu / %zu req %x / %x\n", c, s4, t, which, (uint32_t)ctx.r[31][0],
                            oldside::T.size(), newside::T.size(), oldside::g_layers.size(), newside::g_layers.size(), oldside::g_requested, newside::g_requested);
                break;
            }
        }
        events += (long)oldside::T.size() / 3;
        for (size_t i = 0; i < oldside::T.size(); i += 3) ++kinds[oldside::T[i] < 100u ? oldside::T[i] : 20u + oldside::T[i] - 100u];
        if (std::memcmp(A, B, 0x2000000u) != 0 && ++differ <= 5) fprintf(stderr, "case %d: RAM differs\n", c);
        if (bench && s4 && c < 2000)
        {
            // the hot hooks (gsReg on a 2D range, push + pop): per call, the release's old path (S4 on) and the new one
            R5900Context ctx{}; ctx.r[31][0] = 0x010A2600u; ctx.r[4][0] = 0x42; ctx.r[5][0] = 0x1234;
            R5900Context cp{}; cp.r[31][0] = 0x01000000u; cp.r[4][0] = 3; cp.r[5][0] = 1;
            for (int side = 0; side < 2; ++side)
            {
                std::vector<uint64_t> &L = side == 0 ? oldside::T : newside::T;
                g_T = &L; g_R = side == 0 ? A : B;
                L.reserve(1u << 20);
                const auto t0 = std::chrono::steady_clock::now();
                for (int r = 0; r < bench; ++r)
                {
                    L.clear();
                    if (side == 0) { oldside::gsRegHook(A, &ctx, nullptr); oldside::pushLayerHook(A, &cp, nullptr); oldside::popLayerHook(A, &cp, nullptr); }
                    else { newside::gsRegHook(B, &ctx, nullptr); newside::pushLayerHook(B, &cp, nullptr); newside::popLayerHook(B, &cp, nullptr); }
                }
                const double ns = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / bench;
                (side == 0 ? tOld : tNew) += ns;
            }
            ++benchN;
            oldside::g_layers.clear(); newside::g_layers.clear();
        }
    }
    printf("nb51_dlhooks_check: %d cases (old side half S4 on, half off), %ld hook calls, %ld logged events (old)\n", cases, calls, events);
    printf("events by kind: word %ld real %ld sync %ld join %ld feed2D %ld shadow %ld fan %ld hasTex %ld upload %ld blurs %ld | gsReg %ld texTrans %ld push %ld pop %ld glEnd %ld screenBlur %ld\n",
           kinds[1], kinds[2], kinds[3], kinds[4], kinds[5], kinds[8], kinds[9], kinds[10], kinds[11], kinds[13], kinds[20], kinds[22], kinds[23], kinds[24], kinds[25], kinds[26]);
    if (bench) printf("bench ns per gsReg(2D) + push + pop: old %.2f new %.2f\n", tOld / benchN, tNew / benchN);
    printf("nb51_dlhooks_check: %ld differ\n", differ);
    return differ ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=51)
    ap.add_argument('--old', default='4b435b91')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    a = ap.parse_args()
    old = subprocess.run(['git', 'show', a.old + ':game/overrides/sotc_native.cpp'], cwd=WT, capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, 'game/overrides/sotc_native.cpp')).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        assert new.count(f) == 1, f
        new = new.replace(f, t)
    oldsrc = '    struct S4HookEnv;\n    void gsRegLean(uint8_t *, R5900Context *, PS2Runtime *);\n    void pushLayerLean(uint8_t *, R5900Context *, PS2Runtime *);\n' \
             '    void popLayerLean(uint8_t *, R5900Context *, PS2Runtime *);\n    bool s4LeanHooks();\n'
    oldsrc += ''.join(l + '\n' for l in old.split('\n') if l.startswith('    A9S_HOIST(bool, a9s_sotc_native_async_6697,') or l.startswith('    A9S_HOIST(bool, a9s_sotc_native_off_6700,'))
    oldsrc += '    constexpr uint32_t kShadowPopSkinned = 0x0109E1C4u, kShadowPopRigid = 0x0109E274u;\n'
    oldsrc += '\n'.join(block(old, n) for n in OLD_NAMES if 'S4HookEnv' in n) + '\n    S4HookEnv g_s4Hook;\n'
    oldsrc += '\n'.join(block(old, n) for n in OLD_NAMES if 'S4HookEnv' not in n)
    newsrc = '    constexpr uint32_t kShadowPopSkinned = 0x0109E1C4u, kShadowPopRigid = 0x0109E274u;\n'
    newsrc += '\n'.join(block(new, n) for n in NEW_NAMES)
    src = HARNESS.replace('@SIDE@', SIDE).replace('@OLD@', oldsrc).replace('@NEW@', newsrc)
    d = tempfile.mkdtemp(prefix='nb51dl')
    with open(os.path.join(d, 'h.cpp'), 'w') as fh:
        fh.write(src)
    exe = os.path.join(d, 'h')
    r = subprocess.run(['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-I' + SSE2NEON, os.path.join(d, 'h.cpp'), '-o', exe], capture_output=True, text=True)
    if r.returncode:
        sys.exit(r.stderr[-4000:])
    r = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed), str(a.bench)], capture_output=True, text=True)
    sys.stdout.write(r.stdout)
    sys.stderr.write(r.stderr[-3000:])
    for f in os.listdir(d):
        os.unlink(os.path.join(d, f))
    os.rmdir(d)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
