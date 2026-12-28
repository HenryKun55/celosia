#!/usr/bin/env python3
"""nb41_texreset_check.py (round NB41, docs/decomp_nb41.md): game/overrides/tex_reset.cpp (texReset, 0x10ab2a0), host C++,
against decomp_texframe.cpp at git 4a6223c1 (nb40) run as the release runs it (texReset -> round 49's texResetFast: the
fastnative switch on). Both compiled for the host into one driver (nb38_hot43a_check.py's build: the tree's
ps2_runtime_macros.h, host_kit.h, sse2neon; -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math); each job alternates
the host's default float mode and the game thread's.

The world (both sides the same bytes): the texture list (*0x118c184: 0..12 nodes, each node -> object +0x28 -> texture +0x20
-> mid +0xc -> record, some shared; 1 in 12 lists with one pointer unaligned or outside main RAM: the recompiled fall-back),
the slot arrays (*0x1215e44 / *0x1215e48, *0x1215e4c slots: -2..20, 1 in 40 above 1 << 22, 1 in 30 an array reaching the
three words, 1 in 40 one outside RAM: the fall-back), the camera (iosgluGetCameraContext's v0: 0 1 in 4 or an arena block,
its +0xc any bits), a1 (0 1 in 4), f12 (0 / -0 / denormal / any), the slot of texAnim (its native or not), the offload
thread taking the loop (post's answer) 1 in 3; the entry registers random, sp in a window below 0x1f00000, ra random (its
upper half garbage 1 in 8).

Callees: a stand-in both sides share. It records the target, ra, sp, a0 (64 bits), t0's upper half, f12 (texAnim's IN set:
a0 / h_t0 / f12; the camera's and vramReset's: sp: tools/nb32kit/abi_q.py) and hashes of the arena and the data pages; then
v0 (the camera: 0 or the block) and, one time in three, a write into a record or the LOD (nothing the walks follow: the list
is not changed by vramReset / texAnim), the caller-saved registers scrambled (half the cases "quiet": v0 only).
decomp_tex64::post (the offload): a record of its f12 / frame / t0's upper half / the arena and the world's answer;
armWatch: a record; the recompiled fall-back: a record.

Compared: the call records in order; at the return s0..s7, gp, sp, fp, ra (128 bits each), f20..f31 and pc; every byte of
memory (every 16th case all 32 MB). Not compared: the old body's scratch registers (at / v0 / v1 / a0..t0's lower halves /
f0 / f1 / f6) and fcr31 (its divide's flags, the inline case's condition bit): no callee reads them beyond the IN sets
recorded above (the offload thread sets a0 / f12 / ra / sp itself at each node), texReset's callers read none (their reads:
vf18 only), no code reads fcr31's flags (tools/nb32kit/cfc1scan.py).

Not generated (written out as not proven): round 48's body (SOTC_FASTNATIVE=0, gone with the switch); the Mac's
g_callGuestStats (an install's statistics: false here). The fall-back clearRec's masked stores for a record above 32 MB -
0x20 (round 49): impossible, the up-front walk refuses such a record.

usage: nb41_texreset_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402  (the build)

OLD_REV = '4a6223c1'  # nb40
F = 'tex_reset.cpp'
NEWS = (F,)
TAG = 'texreset'

MUTANTS = {  # (file, text, replacement)
    1: (F, 'return ((a >> 2) | (a << 30)) <= ((kRam - bytes) >> 2);', 'return ((a >> 2) | (a << 30)) < ((kRam - bytes) >> 2);'),
    2: (F, 'return ((a >> 2) | (a << 30)) <= ((kRam - bytes) >> 2);', 'return (a >> 2) <= ((kRam - bytes) >> 2);'),
    3: (F, 'g.word(g.word(node + 4u) + 0x28u) + 0x20u) + 0xCu); }', 'g.word(g.word(node + 4u) + 0x28u) + 0x20u) + 0x8u); }'),
    4: (F, 'std::memset(g.p<uint8_t>(rec + 0x10u), 0, 16); }', 'std::memset(g.p<uint8_t>(rec + 0x10u), 0, 12); }'),
    5: (F, 'std::memset(g.p<uint8_t>(rec + 0x10u), 0, 16); }', 'std::memset(g.p<uint8_t>(rec + 0x14u), 0, 12); }'),
    6: (F, '        if (n > 0)\n        {\n            const uint32_t bytes', '        if (n > 1)\n        {\n            const uint32_t bytes'),
    7: (F, 'p + bytes <= kRam && (p & 3u) == 0u', 'p + bytes < kRam && (p & 3u) == 0u'),
    8: (F, '(p & 3u) == 0u && (p + bytes <= kSlots', '(p & 1u) == 0u && (p + bytes <= kSlots'),
    9: (F, '(p + bytes <= kSlots || p >= kSlots + 12u)', '(p + bytes < kSlots || p >= kSlots + 12u)'),
    10: (F, '(p + bytes <= kSlots || p >= kSlots + 12u)', '(p + bytes <= kSlots || p >= kSlots + 8u)'),
    11: (F, 'if (n > (1 << 22) || !clear(g.word(kSlots)) || !clear(g.word(kSlots + 4u)))', 'if (n > (1 << 22) || !clear(g.word(kSlots)))'),
    12: (F, 'if (n > (1 << 22) || !clear(g.word(kSlots)) || !clear(g.word(kSlots + 4u)))', 'if (n > (1 << 22) || !clear(g.word(kSlots + 4u)))'),
    13: (F, 'if (n > (1 << 22) || !clear', 'if (n > (1 << 23) || !clear'),
    14: (F, '++count > (1u << 20)', '++count > (1u << 21)'),
    15: (F, '(t = g.word(node + 4u), !fits(t, 0x2Cu))', '(t = g.word(node + 4u), false)'),
    16: (F, '(t = g.word(t + 0x28u), !fits(t, 0x24u))', '(t = g.word(t + 0x28u), false)'),
    17: (F, '(t = g.word(t + 0x20u), !fits(t, 0x10u))', '(t = g.word(t + 0x20u), false)'),
    18: (F, '(t = g.word(t + 0xCu), !fits(t, 0x20u))', '(t = g.word(t + 0xCu), false)'),
    19: (F, 'if (!fits(node, 0x10u) || ++count', 'if (++count'),
    20: (F, '            last = node;\n', ''),
    21: (F, 't.call(kCamera, kSelf + 0x20u, frame);', 't.call(kCamera, kSelf + 0x24u, frame);'),
    22: (F, 'g.flt(kLod, fdiv(g.flt(camera + 0xCu), 500.0f));', 'g.flt(kLod, fdiv(g.flt(camera + 0x8u), 500.0f));'),
    23: (F, 'g.flt(kLod, fdiv(g.flt(camera + 0xCu), 500.0f));', 'g.flt(kLod, fmul(g.flt(camera + 0xCu), 0.002f));'),
    24: (F, '            std::memset(g.p<uint8_t>(g.word(kSlots + 4u)), 0, static_cast<size_t>(n) * 4u);\n', ''),
    25: (F, '            std::memset(g.p<uint8_t>(g.word(kSlots)), 0, static_cast<size_t>(n) * 4u);\n', ''),
    26: (F, 't.call(kVramReset, kSelf + 0xA4u, frame);', 't.call(kVramReset, kSelf + 0xA4u, frame + 0x10u);'),
    27: (F, 'bool inlineAnim = anim && eq(f12, 0.0f) &&', 'bool inlineAnim = eq(f12, 0.0f) &&'),
    28: (F, 'bool inlineAnim = anim && eq(f12, 0.0f) &&', 'bool inlineAnim = anim && f12 == 0.0f &&'),
    29: (F, '== &tex_anim::entry;', '!= nullptr;'),
    30: (F, '                clearRecord(g, recordOf(g, node));\n        else', '                (void)node;\n        else'),
    31: (F, 'else if (!(anim && last != 0u && decomp_tex64::post', 'else if (!(last != 0u && decomp_tex64::post'),
    32: (F, 'else if (!(anim && last != 0u && decomp_tex64::post', 'else if (!(anim && decomp_tex64::post'),
    33: (F, 'decomp_tex64::post(block, c, rt, f12, frame)', 'decomp_tex64::post(block, c, rt, f12, sp0)'),
    34: (F, '                clearRecord(g, recordOf(g, node));\n                if (anim)', '                if (anim)'),
    35: (F, 't.set(4, g.word(g.word(node + 4u) + 0x28u)); // the texture', 't.set(4, g.word(node + 4u)); // the texture'),
    36: (F, '                    t.setF(12, f12);\n', ''),
    37: (F, 't.call(kTexAnim, kSelf + 0xE0u, frame);', 't.call(kTexAnim, kSelf + 0xE4u, frame);'),
    38: (F, '            decomp_tex64::armWatch(block); // (SOTC_TEX64_VERIFY on the Mac)\n', ''),
    39: (F, '        t.set(29, sp0);\n', ''),
    40: (F, '        t.set(31, ra0);\n', ''),
    41: (F, '        c->pc = ra0;\n', '        c->pc = ra0 + 4u;\n'),
    42: (F, '            return sotc_decomp::recompiled(kSelf)(block, c, rt);', '            {}'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool fastNativeOn() { return true; }
    inline bool g_callGuestStats = false;
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    PS2Runtime::RecompiledFunction recompiled(uint32_t a);
    struct NativeCount
    {
        uint64_t calls = 0;
        explicit NativeCount(const char *) {}
        void hit() { ++calls; }
    };
}
#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)
'''


def old_body():
    """decomp_texframe.cpp at nb40"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_texframe.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x20000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kPages[][2] = {{0x0118C000u, 0x0118D000u}, {0x01215000u, 0x01216000u}};
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_entrySp;
static bool g_hazardOn, g_quiet, g_bench, g_animNative, g_post;
static int g_side;
static uint32_t g_top, g_calls, g_camera, g_fallbacks, g_posts;
static uint32_t g_recs[16];
static int g_nRecs;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[4]; }

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 1469598103934665603ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = (h ^ v) * 1099511628211ULL; }
    return h;
}

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint32_t badPtr(Rng &r) { const uint32_t k = r.small(4); return k == 0 ? 0x02000000u + 4u * r.small(1000) : k == 1 ? kArena + 2u + 4u * r.small(100) : k == 2 ? 0x01FFFFF0u : 0xFFFFFFF0u; }
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 0x100u;
    g_nRecs = 0;
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    for (const auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32());
    randomRegs(r);
    g_entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_winLo = g_entrySp - 0x400u;
    g_winHi = g_entrySp + 0x200u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.u32());
    g_entry.r[29][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_entrySp : sxd(g_entrySp);
    {
        const uint32_t ra = 0x01000000u + 4u * r.small(0x100000u);
        g_entry.r[31][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | ra : sxd(ra);
    }
    g_entry.r[5][0] = r.chance(4) ? 0u : r.chance(2) ? 1u : r.next();
    g_entry.r[4][0] = g_entry.r[5][0]; // round VX1: the flag is a0 (the old body read a1): the same value in both
    { const uint32_t k = r.small(10); g_entry.f[12] = k < 3 ? 0.0f : k == 3 ? -0.0f : k == 4 ? bitsf(1u + r.small(1000u)) : k == 5 ? bitsf(oddBits(r)) : rf(r, -2, 2); }
    // the list
    const uint32_t nodes = r.chance(6) ? 0u : 1u + r.small(12);
    const bool bad = r.chance(12);
    const uint32_t badAt = r.small(nodes + 1u), badLevel = r.small(5);
    uint32_t prev = 0x0118C184u;
    uint32_t lastChain[4] = {0, 0, 0, 0};
    for (uint32_t i = 0; i < nodes; ++i)
    {
        const uint32_t node = alloc(r, 0x10u);
        put32(ram, prev == 0x0118C184u ? prev : prev + 0xCu, node);
        uint32_t obj, tex, mid, rec;
        if (i && r.chance(4)) { obj = lastChain[0]; tex = lastChain[1]; mid = lastChain[2]; rec = lastChain[3]; }
        else
        {
            obj = alloc(r, 0x2Cu); tex = alloc(r, 0x24u); mid = alloc(r, 0x10u); rec = alloc(r, 0x20u);
            put32(ram, obj + 0x28u, tex); put32(ram, tex + 0x20u, mid); put32(ram, mid + 0xCu, rec);
            if (g_nRecs < 16) g_recs[g_nRecs++] = rec;
        }
        put32(ram, node + 4u, obj);
        lastChain[0] = obj; lastChain[1] = tex; lastChain[2] = mid; lastChain[3] = rec;
        if (bad && i == badAt)
        {
            const uint32_t b = badPtr(r);
            switch (badLevel)
            {
            case 0: put32(ram, node + 4u, b); break;
            case 1: put32(ram, obj + 0x28u, b); break;
            case 2: put32(ram, tex + 0x20u, b); break;
            case 3: put32(ram, mid + 0xCu, b); break;
            default: put32(ram, prev == 0x0118C184u ? prev : prev + 0xCu, b); break;
            }
        }
        prev = node;
    }
    // 1 in 150 lists end in a cycle (both bodies' node-count guard: the fall-back)
    put32(ram, prev == 0x0118C184u ? prev : prev + 0xCu, nodes && r.chance(150) ? g_ram[0][0x0118C184u] | g_ram[0][0x0118C185u] << 8 | g_ram[0][0x0118C186u] << 16 | (uint32_t)g_ram[0][0x0118C187u] << 24 : 0u);
    // the slots
    {
        const uint32_t k = r.small(40);
        const int32_t n = k == 0 ? (1 << 23) : (int32_t)r.small(23) - 2;
        put32(ram, 0x01215E4Cu, (uint32_t)n);
        const uint32_t cnt = n > 0 && n < 64 ? (uint32_t)n : 1u;
        uint32_t a = alloc(r, cnt * 4u), b = alloc(r, cnt * 4u);
        if (r.chance(30)) (r.chance(2) ? a : b) = 0x01215E44u - 4u * r.small(4);
        if (r.chance(40)) (r.chance(2) ? a : b) = badPtr(r);
        put32(ram, 0x01215E44u, a); put32(ram, 0x01215E48u, b);
    }
    g_camera = r.chance(4) ? 0u : alloc(r, 0x20u);
    if (g_camera) put32(ram, g_camera + 0xCu, r.chance(5) ? oddBits(r) : fbits(rf(r, 0, 5000)));
    g_animNative = r.chance(2);
    g_post = r.chance(3);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    for (const auto &p : kPages) std::memcpy(g_ram[1] + p[0], ram + p[0], p[1] - p[0]);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees -------------------------------------------------------------------------------------------------------
static uint64_t record(uint8_t *ram, R5900Context *c, uint64_t kind, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(kind | target);
    L.push_back(ra); L.push_back(sp);
    if (target == 0x010A9EA8u) // texAnim's IN set: a0 / h_t0 / f12 (the camera's and vramReset's: sp)
    {
        { uint64_t w[2]; std::memcpy(w, &c->r[4], 16); L.push_back(w[0]); }
        { uint64_t w[2]; std::memcpy(w, &c->r[8], 16); L.push_back(w[1]); }
        L.push_back(fbits(c->f[12]));
    }
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    L.push_back(hashMem(ram, kPages[0][0], kPages[0][1]));
    L.push_back(hashMem(ram, kPages[1][0], kPages[1][1]));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    ++g_calls;
    if (g_bench)
    {
        SET_GPR_U64(c, 2, g_camera);
        return;
    }
    Rng r{record(ram, c, 0xCA11000000000000ULL, target, ra, sp) | 1};
    if (g_hazardOn && r.chance(3))
    {
        if (g_nRecs && r.chance(2)) put32(ram, g_recs[r.small(g_nRecs)] + 4u * r.small(8), r.u32());
        else put32(ram, 0x0118C180u, r.u32());
    }
    const uint64_t v0 = target == 0x0108F518u ? sxd(g_camera) : r.next();
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    if (g_quiet) return;
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    c->hi = r.next(); c->lo = r.next();
}
static void fallbackFn(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    ++g_fallbacks;
    record(ram, c, 0xFA11000000000000ULL, c->pc, GPR_U32(c, 31), GPR_U32(c, 29));
    c->pc = GPR_U32(c, 31);
}
static void otherAnim(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
namespace tex_anim { void entry(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } }
namespace decomp_texanim { void texAnim(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); } } // (the old body's name, NB42)
namespace decomp_tex64
{
    bool post(uint8_t *ram, R5900Context *c, PS2Runtime *, float f12, uint32_t frame)
    {
        g_log->push_back(0x9057000000000000ULL | fbits(f12));
        g_log->push_back(frame);
        { uint64_t w[2]; std::memcpy(w, &c->r[8], 16); g_log->push_back(w[1]); }
        if (!g_bench) g_log->push_back(hashMem(ram, kArena, kArena + kArenaSize));
        g_posts += g_post;
        return g_post;
    }
    void armWatch(uint8_t *) { g_log->push_back(0xA4A4000000000000ULL); }
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a == 0x010A9EA8u) return g_animNative ? (g_side ? &tex_anim::entry : &decomp_texanim::texAnim) : &otherAnim;
        std::abort();
    }
    PS2Runtime::RecompiledFunction recompiled(uint32_t a)
    {
        if (a != 0x010AB2A0u) std::abort();
        return &fallbackFn;
    }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010AB2A0u;
}
static PS2Runtime g_rt;
static void runSide(int side, Body f, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    g_calls = 0;
    f(g_ram[side], &c, &g_rt);
    log.push_back(0xE0DE0DE0ULL);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static bool cmpRegs(const R5900Context &a, const R5900Context &b, int cs)
{
    for (int i : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31})
        if (std::memcmp(&a.r[i], &b.r[i], 16)) { std::printf("DIFF case %d: register %d\n", cs, i); return false; }
    for (int i = 20; i < 32; ++i)
        if (fbits(a.f[i]) != fbits(b.f[i])) { std::printf("DIFF case %d: f%d\n", cs, i); return false; }
    if (a.pc != b.pc) { std::printf("DIFF case %d: pc old %08x new %08x\n", cs, a.pc, b.pc); return false; }
    return true;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    const Body oldB = decomp_texframe::texReset, newB = tex_reset::entry;
    if (iters > 0)
    {
        // worlds built outside the timed loops for both sides: >= 10 nodes, 16 slots, the camera, a1 = 1, no offload; f12
        // 0.5 (texAnim called a node) and f12 0 with texAnim's native in its slot (the records only)
        g_hazardOn = false;
        g_bench = true;
        g_quiet = true;
        std::vector<uint64_t> log;
        double tot[2][2] = {};
        for (int k = 0; k < 2; ++k)
        {
            Rng r{0x5EEDULL};
            for (;;)
            {
                makeWorld(r);
                uint32_t n = 0, node = 0, a = 0x0118C184u;
                bool okList = true;
                for (;;) { std::memcpy(&node, g_ram[0] + a, 4); if (!node) break; if (node < kArena || node >= kArena + kArenaSize) { okList = false; break; } ++n; a = node + 0xCu; }
                const int32_t slots = (int32_t)(g_ram[0][0x01215E4Cu] | g_ram[0][0x01215E4Du] << 8);
                if (okList && n >= 10 && g_camera && !g_post && slots >= 0) break;
            }
            put32(g_ram[0], 0x01215E4Cu, 1u);
            g_entry.r[5][0] = 1u;
            g_entry.r[4][0] = g_entry.r[5][0]; // round VX1: the flag is a0 (the old body read a1): the same value in both
            g_entry.f[12] = k ? 0.0f : 0.5f;
            g_animNative = true;
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    R5900Context c;
                    const int n = iters / 4 + 1;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < n; ++i) { log.clear(); runSide(side, side ? newB : oldB, c, log); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
                }
            tot[k][0] = ns[0]; tot[k][1] = ns[1];
        }
        std::printf("BENCH texReset (>= 10 nodes, 1 slot, instant callees) f12 0.5 old %.1f new %.1f ns; f12 0 (records only) old %.1f new %.1f ns (best of 7)\n",
                    tot[0][0], tot[0][1], tot[1][0], tot[1][1]);
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, hazardN = 0, fallbacks = 0, posts = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(2);
        g_quiet = g_rng.chance(2);
        hazardN += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        g_fallbacks = g_posts = 0;
        runSide(0, oldB, c[0], log[0]);
        calls += g_calls;
        fallbacks += g_fallbacks;
        posts += g_posts;
        runSide(1, newB, c[1], log[1]);
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        if (ok) ok &= cmpRegs(c[0], c[1], cs);
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        for (const auto &p : kPages) ok &= cmpRegion(p[0], p[1], "page", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
        else std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    }
    std::printf("FN 0 %u %u\n", done, bad);
    std::printf("RESULT %u %u %u %u %u %u 0\n", done, bad, calls, hazardN, fallbacks, posts);
    return 0;
}
'''


def main():
    diag = 'namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n'  # (round VX1: its dev log)
    for k, v in (('NEWS', NEWS), ('MUTANTS', MUTANTS), ('DECOMP_EXTRA', DECOMP_EXTRA), ('old_body', old_body), ('WORLD', diag + WORLD), ('TAIL', TAIL)):
        setattr(H, k, v)
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=41)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = H.build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = H.build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], TAG + '-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:200]:
                    print('  ' + l.rstrip())
    tot = [0] * 7
    per = [[0, 0] for _ in range(1)]
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('FN'):
                _, fn, n, b = line.split()
                per[int(fn)][0] += int(n)
                per[int(fn)][1] += int(b)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for i, nm in enumerate(('texReset',)):
        print('  %-28s %6d cases, %d differ' % (nm, per[i][0], per[i][1]))
    print('%d guest calls, %d cases with callee hazard writes, %d fall-backs, %d offloaded' % tuple(tot[2:6]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
