#!/usr/bin/env python3
"""nb40_light_check.py (round NB40, docs/decomp_nb40.md): game/overrides/light_layout.cpp (CalcLightLayoutObj, round 83's
light-colour cache, walk83LightBegin / End) host C++, against decomp_hot43b.cpp at git 46a3c8fe (nb39) as the release ran it:
calcLightLayoutObjSw with d1native, the hot list and W1's light getters on (round D1's body), colMan83 with the cache on.

One host driver (nb34's stubs and slow guest accessors, sse2neon, -O1 -fno-strict-aliasing -ffp-contract=off
-frounding-math), both float modes. Old and new keep their own caches (the two namespaces); each case calls both sides'
walk83LightBegin (3 in 4), then the function 1-3 times on the same world (the cache's hit / stale / key / env paths), then
walk83LightEnd (1 in 2).

The world: 2-5 objects (0x600 bytes, random words, never a scratchpad address), their kind byte (+8: 9, 0x16, 9-22, other),
their two layout classes (+0x20 / +0x90: the light +0x144 (0 1 in 6), the block +0x140 (16-aligned), the matrix +0x15c, the
geometry pointer +0x124 (0 1 in 3), the attachment +0x198 (0 3 in 4), the colour manager +0x130 (0 1 in 6), +0xc0 / +0xf0 the
geometry getter's object and case, +0x370 the character kinds 2 / 3 / other); the lights (+0 the record, its +0x20 data
(16-aligned: +0x20 the point, +0x2c the intensity), +0xc the display block, +0x250, +0x260 flags with bit 1 3 in 4); the
layout class table (plain / character / none / a guest case), the geometry table (*a0 / 0 / a guest case), the three jal
sites' code words, the light work area (0 / 1 / 2 global and game lights; 1 in 8 a pointer out of RAM).
The callees (GetLayoutClass / GetGeometryPointerObject's guest cases, SetGeoDispClassLightColMan, the two relocated matrix
helpers, glSetLightColor / glSetLightVector) are one stand-in both sides share: it records the target, ra, sp, every
general register (128 bits), f0-f31, fcr31, the frame window's and the arena's hashes, then answers from a generator seeded
by that record: GetLayoutClass one of the objects' classes or 0, GetGeometryPointerObject an object or 0, the colour manager
the block's +0x40..+0xbf and +0xc0 bit 1; one time in four a hazard write (the light's flags, the class's light / block /
attachment, the block's flags, the frame's word 0); caller-saved registers scrambled.

Compared after each call: the call records; every byte of the arena, the stack window and the low 8 KB (every 16th case all
32 MB); every general register (128 bits), hi / lo, f0-f31, fcr31, vf0-vf31, ACC, pc; W1's getter counters' increments.

usage: nb40_light_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb38_hot43a_check as H43  # noqa: E402

OLD_REV = '46a3c8fe'  # nb39
NAMES = ('calcLight',)
F = 'light_layout.cpp'

MUTANTS = {  # (text, replacement) in light_layout.cpp
    1: ('        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x60u;', '        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x50u;'),
    2: ('        if ((dword(g.p<Light>(light)->flags) & 2u) == 0u)', '        if ((dword(g.p<Light>(light)->flags) & 4u) == 0u)'),
    3: ('        g.word(sp, lightBlock);', '        g.word(sp + 4u, lightBlock);'),
    4: ('        if (geometry == 0u)\n            s5->attached = 0u;', '        if (geometry == 0u)\n            (void)0;'),
    5: ('                t.set(4, static_cast<uint32_t>(cls) + 0xC0u);', '                t.set(4, static_cast<uint32_t>(cls) + 0xB0u);'),
    6: ('                if (parentChara == 0u || cls == 0u)', '                if (parentChara == 0u)'),
    7: ('                const bool climb = currentChara == 0u ||', '                const bool climb = '),
    8: ('g.shalf(static_cast<uint32_t>(parentChara) + 0x370u) == 3 ||', 'g.shalf(static_cast<uint32_t>(parentChara) + 0x370u) == 2 ||'),
    9: ('g.shalf(static_cast<uint32_t>(currentChara) + 0x370u) != 2;', 'g.shalf(static_cast<uint32_t>(currentChara) + 0x370u) != 3;'),
    10: ('                    attachment = parent;\n', ''),
    11: ('                    current = parent;\n', ''),
    12: ('                geometry = sx(up->geometry);', '                geometry = sx(s5->geometry);'),
    13: ('        if (attached != 0u)\n            return t.leave(ra, entrySp);', '        if (false)\n            return t.leave(ra, entrySp);'),
    14: ('            acc = addN(acc, mulN(vf16, bc<2>(vf8)));', '            acc = addN(acc, mulN(vf16, bc<1>(vf8)));'),
    15: ('            const V vf10 = addN(acc, mulN(vf17, bc<3>(t.vf(0))));', '            const V vf10 = addN(acc, vf17);'),
    16: ('            t.c->vu0_acc = acc;\n', ''),
    17: ('            const float product = f0 * f1;', '            const float product = f1 * f1;'),
    18: ('            t.setF(1, f1);\n', ''),
    19: ('            const uint64_t bit = (dword(g.p<Light>(a1)->flags) >> 2) & 1u;', '            const uint64_t bit = (dword(g.p<Light>(a1)->flags) >> 1) & 1u;'),
    20: ('        g.p<LightBlock>(frame0)->colMan = man;', '        g.p<LightBlock>(a2)->colMan = man;'),
    21: ('        t.set(7, 0xFFFFFFFEu);', '        t.set(7, 0xFFFFFFFFu);'),
    22: ('        t.set(6, s3 + 0x90u);', '        t.set(6, s3 + 0x80u);'),
    23: ('        const uint32_t colour = g.word(sp) + 0x80u;', '        const uint32_t colour = frame0 + 0x80u;'),
    24: ('(((dword(g.p<LightBlock>(own->block)->flags) >> 1) & 1u) << 3);', '(((dword(g.p<LightBlock>(own->block)->flags) >> 1) & 1u) << 2);'),
    25: ('            t.set64(3, v1);\n            dword(lf, v1);', '            dword(lf, v1);'),
    26: ('        display(0x50u);\n        t.call(kGlSetLightColor', '        display(0x10u);\n        t.call(kGlSetLightColor'),
    27: ('        t.set(6, 0xFFFFFFF7u);', '        t.set(6, 0xFFFFFFF0u);'),
    28: ('        if (index >= 0xEu)\n        {\n            t.set64(3, 0u);', '        if (index >= 0xFu)\n        {\n            t.set64(3, 0u);'),
    29: ('            t.set(2, target == kClassPlain ? a0 + 0x20u : target == kClassCharacter ? a0 + 0x90u : 0u);',
         '            t.set(2, target == kClassPlain ? a0 + 0x20u : a0 + 0x90u);'),
    30: ('        const uint32_t v1 = type == 9u ? 9u : (type ^ 22u);', '        const uint32_t v1 = type == 9u ? 0u : (type ^ 22u);'),
    # (31 was characterClass's a0 dropped: equivalent, every caller sets a0 again before any read; replaced)
    31: ('        t.set(5, a1);\n        t.set64(3, v1);', '        t.set(5, a0);\n        t.set64(3, v1);'),
    32: ('        const uint32_t w = g.word(a0 + 0x30u) - 1u;', '        const uint32_t w = g.word(a0 + 0x30u);'),
    33: ('            t.set(2, target == kGeoWord ? g.word(a0) : 0u);', '            t.set(2, g.word(a0));'),
    34: ('        if (known && near && e.key == key && e.env == g_env && !stale)', '        if (known && near && e.key == key && !stale)'),
    35: ('            dword(b + 0xC0u, (dword(b + 0xC0u) & ~2ull) | (static_cast<uint64_t>(e.flag2) << 1));', '            (void)0;'),
    36: ('        e.flag2 = static_cast<uint32_t>((dword(b + 0xC0u) >> 1) & 1u);', '        e.flag2 = static_cast<uint32_t>(dword(b + 0xC0u) & 1u);'),
    37: ('        key = (key ^ man) * 0x9E3779B97F4A7C15ull;', '        (void)man;'),
    38: ('        uint64_t f = dword(b + 0xC0u) & ~2ull;', '        uint64_t f = dword(b + 0xC0u);'),
    39: ('        if (man == 0u)\n            return guest();', '        if (false)\n            return guest();'),
    40: ('                h = mix(h, r + 0x130u, 0x18u);', '                h = mix(h, r + 0x130u, 0x10u);'),
    41: ('            if (globals > 32u || games > 32u)', '            if (globals > 1u || games > 32u)'),
    42: ('        const bool stale = known && ((g_pass + (at >> 4)) % static_cast<uint64_t>(P.refresh)) == 0u;', '        const bool stale = false;'),
    43: ('            t.set64(2, 1u);\n            return;', '            return;'),
    44: ('        t.call(t.jal(kCopyMatrixSite1), 0x010F4F54u, sp);', '        t.call(t.jal(kCopyMatrixSite2), 0x010F4F54u, sp);'),
    45: ('        ++w1::g_st.lightGuest;\n        t.call(kGetLayoutClass, ret, sp);', '        t.call(kGetLayoutClass, ret, sp);'),
    46: ('            const uint32_t l = own->light;\n            t.set(2, l);', '            const uint32_t l = own->light;\n            t.set(3, l);'),
}


def git_show(path):
    return subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (OLD_REV, path)], capture_output=True, text=True, check=True).stdout


def old_body():
    lines = git_show('game/overrides/decomp_hot43b.cpp').split('\n')
    t = '\n'.join(lines)
    a = t.index('namespace decomp_hot43b\n{\n    using sotc_decomp::callGuest;')
    b = t.index('    // ---- manager_sub_010D1A10')
    c = t.index('namespace sotc_decomp\n{\n    // Round 83')  if 'namespace sotc_decomp\n{\n    // Round 83' in t else t.index('namespace sotc_decomp\n{', b)
    d = t.index('namespace decomp_hot43b\n{\n    void calcLightLayoutObjSw', c)
    e = t.index('// ---- Round D1 (d1native): CalcLightLayoutObj')
    out = t[a:b] + '}\n' + t[c:d] + t[e:]
    out = out.replace('void walk83LightBegin(', 'void walk83LightBeginOld(').replace('void walk83LightEnd(', 'void walk83LightEndOld(')
    out = '\n'.join(l for l in out.split('\n') if not l.startswith('#include') and not l.startswith('SOTC_DECOMP_') and not l.startswith('D1_ALIAS'))
    return '#include "runtime/ps2_diag.h"\n#include "sotc_prof.h"\n#include "w1_disp.h"\n#include "sotc_p2.h"\n#include <unordered_map>\n#include <algorithm>\n' + out


EXTRA_HEADERS = {
    'w1_disp.h': '''#pragma once
#include <cstdint>
namespace w1
{
    enum : unsigned { kScene = 1u, kLock = 2u, kGetters = 4u, kPalette = 8u };
    inline bool part(unsigned) { return true; }
    struct Stats { uint64_t lockHost = 0, lockGuest = 0, palHost = 0, palBytes = 0, lightGetters = 0, lightGuest = 0, walks = 0; };
    inline Stats g_st;
}
''',
    'sotc_p2.h': '''#pragma once
namespace sotc_p2 { enum { kW1CalcLight = 0 }; struct DirectScope { explicit DirectScope(int) {} }; }
''',
    'sotc_prof.h': '''#pragma once
#include <cstdint>
namespace sotc_prof { inline uint64_t ticks() { return 0u; } }
''',
    'runtime/ps2_diag.h': '''#pragma once
#include <cstdlib>
namespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }
''',
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2 };
    inline bool g_sw[4] = {true, true, true, true};
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotListOn() { return true; }
    inline bool walk83On() { return true; }
    void walk83LightBegin(uint8_t *rdram, PS2Runtime *runtime);
    void walk83LightEnd();
}
'''

DRIVER = r'''
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <vector>
#include <chrono>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = rdram[(a + i) & PS2_RAM_MASK]; std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) rdram[(a + i) & PS2_RAM_MASK] = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { std::abort(); }
#include "sotc_decomp.h"
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp);
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        calleeStub(rdram, ctx, target, ra, sp);
        ctx->pc = ra;
    }
}
#include "d1_native.h"
#include "host_kit.h"
#include "old_body.inc"
#include "light_layout.cpp"

struct Rng
{
    uint64_t x;
    uint64_t next() { x ^= x >> 12; x ^= x << 25; x ^= x >> 27; return x * 0x2545F4914F6CDD1DULL; }
    uint32_t u32() { return (uint32_t)(next() >> 32); }
    uint32_t small(uint32_t n) { return (uint32_t)(next() % n); }
    bool chance(uint32_t n) { return small(n) == 0; }
    double unif() { return (double)(next() >> 11) * (1.0 / 9007199254740992.0); }
};
static Rng g_rng;
static uint32_t fbits(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
static uint32_t oddBits(Rng &r)
{
    const uint32_t s = r.small(2) << 31;
    switch (r.small(6))
    {
    case 0: return s;
    case 1: return s | (1u + r.small((1u << 23) - 1u));
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23);
    case 3: return s | 0x7F800000u | r.small(1u << 23);
    case 4: return s | 0x7F7FFFFFu;
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static uint64_t sxd(uint32_t v) { return (uint64_t)(int64_t)(int32_t)v; }
// a random word, never in the scratchpad's range (the old body's accessor maps it there; the game's objects are main RAM)
static uint32_t rw(Rng &r) { uint32_t w = r.u32(); if ((w - 0x70000000u) < 0x4000u) w ^= 0x01000000u; return w; }

static const uint32_t kArena = 0x00800000u, kArenaSize = 0x20000u, kLowHi = 0x2000u;
static const uint32_t kTabLo = 0x01194000u, kTabHi = 0x01196000u, kCodeLo = 0x010F4F00u, kCodeHi = 0x010F4F80u;
static const uint32_t kWorkLo = 0x0118BA00u, kWorkHi = 0x0118CC00u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi, g_top;
static uint32_t g_obj[5], g_nObj;
static bool g_hazardOn, g_quiet, g_bench;
static std::vector<uint64_t> *g_log;
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static uint32_t get32(const uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void fill(Rng &r, uint8_t *ram, uint32_t a, uint32_t size) { for (uint32_t i = 0; i < size; i += 4) put32(ram, a + i, r.chance(2) ? val(r, -4, 4) : rw(r)); }
struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(3) ? val(r, -3, 3) : r.u32(); std::memcpy(&g_entry.vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}

static const uint32_t kClasses[4] = {0x010F1A58u, 0x010F1A98u, 0x010F1AA0u, 0x010F1B40u};
static const uint32_t kGeos[3] = {0x011329F0u, 0x011329F8u, 0x01132A10u};
static uint32_t anyObj(Rng &r) { return g_obj[r.small(g_nObj)]; }
static uint32_t g_ownerAt;
static int objIndex(uint32_t a) { for (uint32_t i = 0; i < g_nObj; ++i) if (a - g_obj[i] < 0x600u) return (int)i; return -1; }
static uint32_t anyClass(Rng &r) { return anyObj(r) + (r.chance(2) ? 0x20u : 0x90u); }
static void makeLight(Rng &r, uint8_t *ram, uint32_t cls)
{
    const uint32_t light = alloc(r, 0x270u);
    fill(r, ram, light, 0x270u);
    const uint32_t rec = alloc(r, 0x30u), data = alloc(r, 0x40u), disp = alloc(r, 0x60u);
    fill(r, ram, rec, 0x30u); fill(r, ram, data, 0x40u); fill(r, ram, disp, 0x60u);
    put32(ram, light, rec);
    put32(ram, rec + 0x20u, data);
    for (int k = 0; k < 4; ++k) put32(ram, data + 0x20u + 4u * k, val(r, -50, 50));
    put32(ram, data + 0x2Cu, r.chance(4) ? 0x3F800000u : val(r, 0, 2));
    put32(ram, light + 0xCu, disp);
    put32(ram, light + 0x250u, val(r, 0, 2));
    put32(ram, light + 0x260u, (r.u32() & ~2u) | (r.chance(4) ? 0u : 2u));
    put32(ram, cls + 0x144u, light);
}
static void makeClass(Rng &r, uint8_t *ram, uint32_t cls, uint32_t owner)
{
    if (!r.chance(6)) makeLight(r, ram, cls); else put32(ram, cls + 0x144u, 0u);
    // the light block (16-aligned: the colour manager's cache keys on it): 1 in 4 shared with another class
    static uint32_t lastBlock = 0;
    uint32_t block;
    if (lastBlock && r.chance(4)) block = lastBlock;
    else
    {
        block = alloc(r, 0x100u);
        fill(r, ram, block, 0x100u);
        put32(ram, block + 0xECu, r.chance(6) ? 0u : rw(r));
        for (int k = 0; k < 4; ++k) put32(ram, block + 0x10u + 4u * k, val(r, -50, 50));
    }
    lastBlock = block;
    put32(ram, cls + 0x140u, r.chance(30) ? block + 4u : r.chance(40) ? 0x01FFFF00u : block); // (unaligned; the top 256 bytes of RAM: no cache; a block never straddles the end of RAM)
    const uint32_t m = alloc(r, 0x40u);
    for (int k = 0; k < 16; ++k) put32(ram, m + 4u * k, val(r, -3, 3));
    put32(ram, cls + 0x15Cu, m);
    put32(ram, cls + 0x124u, r.chance(3) ? 0u : rw(r));
    put32(ram, cls + 0x198u, r.chance(4) ? rw(r) : 0u);
    put32(ram, cls + 0x130u, r.chance(6) ? 0u : rw(r));
    // GetGeometryPointerObject(cls + 0xc0): *(cls + 0xc0) the parent, (cls + 0xf0) - 1 the case
    // (the parent is a later object: the attachment chain ends, as the game's does)
    put32(ram, cls + 0xC0u, owner + 1u >= g_nObj || r.chance(5) ? 0u : g_obj[owner + 1u + r.small(g_nObj - owner - 1u)]);
    put32(ram, cls + 0xF0u, r.chance(6) ? r.u32() : 1u + r.small(10));
}
static void worldTables(Rng &r)
{
    for (int s = 0; s < 2; ++s)
    {
        Rng q{r.x};
        uint8_t *ram = g_ram[s];
        for (uint32_t i = 0; i < 15; ++i) put32(ram, 0x01194070u + 4u * i, kClasses[q.chance(6) ? 3 : q.small(3)]);
        for (uint32_t i = 0; i < 11; ++i) put32(ram, 0x01195700u + 4u * i, kGeos[q.chance(6) ? 2 : q.small(2)]);
        put32(ram, 0x010F4F04u, 0x0C000000u | (0x01120000u >> 2));
        put32(ram, 0x010F4F4Cu, 0x0C000000u | (0x01120100u >> 2));
        put32(ram, 0x010F4F60u, 0x0C000000u | (0x01120200u >> 2));
    }
    r.next();
}
static void worldWork(Rng &r, uint8_t *ram)
{
    const uint32_t work = alloc(r, 0x900u);
    fill(r, ram, work, 0x900u);
    put32(ram, 0x0118CB10u, r.chance(8) ? 0x03F00000u : work);
    const uint32_t globals = r.chance(10) ? 40u : r.small(3), games = r.chance(10) ? 33u + r.small(3) : r.small(3);
    put32(ram, work + 0x510u, globals);
    put32(ram, work + 0x520u, games);
    for (uint32_t i = 0; i < 3; ++i)
    {
        const uint32_t l = alloc(r, 0x150u); fill(r, ram, l, 0x150u);
        put32(ram, work + 0x5C4u + 4u * i, r.chance(12) ? 0x03F00000u : r.chance(12) ? 0x70000100u : l); // (1 in 12 the scratchpad)
        const uint32_t m = alloc(r, 0x60u); fill(r, ram, m, 0x60u);
        put32(ram, work + 0x7C4u + 4u * i, r.chance(12) ? 0x03F00000u : m);
    }
    for (int k = 0; k < 4; ++k) put32(ram, 0x0118BAE0u + 4u * k, r.u32());
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    std::memset(ram + kArena, 0, kArenaSize);
    g_top = kArena + 0x100u;
    randomRegs(r);
    worldTables(r);
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0x200u;
    g_winHi = entrySp + 0x100u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, rw(r));
    g_nObj = 2u + r.small(4);
    for (uint32_t i = 0; i < g_nObj; ++i) { g_obj[i] = alloc(r, 0x600u); fill(r, ram, g_obj[i], 0x600u); }
    g_ownerAt = 0;
    for (uint32_t i = 0; i < g_nObj; ++i)
    {
        const uint32_t o = g_obj[i];
        static const uint8_t kKinds[] = {9, 0x16, 9, 0x16, 9, 0x16, 9, 0x16, 10, 12, 20, 21, 0, 8, 23, 0x80};
        ram[o + 8u] = r.chance(10) ? (uint8_t)r.u32() : kKinds[r.small(sizeof kKinds)];
        makeClass(r, ram, o + 0x20u, i);
        makeClass(r, ram, o + 0x90u, i);
        // the character kinds (+0x370 of the class at +0x90)
        const uint16_t kind = r.chance(5) ? (uint16_t)r.u32() : (uint16_t)(2u + r.small(2));
        std::memcpy(ram + o + 0x90u + 0x370u, &kind, 2);
    }
    worldWork(r, ram);
    g_entry.r[4][0] = sxd(g_obj[0]);
    g_entry.r[29][0] = sxd(entrySp);
    g_entry.r[31][0] = sxd(0x01100000u + 8u * r.small(64));
    // the low 8 KB (what a class pointer of 0 reads): random, its +0xc0 word 0 and +8 byte 0 (a walk from class 0 ends),
    // +0x370 the character kind 2 half the time
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, rw(r));
    put32(ram, 0xC0u, 0u);
    ram[8] = 0;
    if (r.chance(2)) { const uint16_t two = 2; std::memcpy(ram + 0x370u, &two, 2); }
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + kWorkLo, ram + kWorkLo, kWorkHi - kWorkLo);
}

static uint64_t mix64(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix64(h, v); }
    return h;
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { if (target == 0x010F64C0u) SET_GPR_U64(c, 2, 1u); return; }
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 0; f < 32; ++f) L.push_back(fbits(c->f[f]));
    L.push_back(c->fcr31);
    L.push_back(hashMem(ram, g_winLo, g_winHi));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix64(seed, L[i]);
    Rng r{seed | 1};
    uint64_t v0 = r.next();
    const uint32_t a0 = (uint32_t)GPR_U64(c, 4);
    if (target == 0x010F1A20u) v0 = r.chance(6) || objIndex(a0) < 0 ? 0u : sxd(g_obj[objIndex(a0)] + (r.chance(2) ? 0x20u : 0x90u));
    else if (target == 0x011329C0u)
    {
        const int i = objIndex(a0);
        v0 = i < 0 || (uint32_t)i + 1u >= g_nObj || r.chance(4) ? 0u : sxd(g_obj[i + 1 + r.small(g_nObj - i - 1)]);
    }
    else if (target == 0x010F64C0u)
    {
        if (a0 >= kArena && a0 + 0x100u < kArena + kArenaSize)
        {
            for (uint32_t k = 0; k < 0x80u; k += 4) put32(ram, a0 + 0x40u + k, r.chance(3) ? rw(r) : val(r, 0, 2));
            ram[a0 + 0xC0u] = (uint8_t)((ram[a0 + 0xC0u] & ~2u) | (r.chance(2) ? 2u : 0u));
        }
        v0 = r.small(2);
    }
    if (g_hazardOn && r.chance(4))
    {
        const uint32_t cls = anyClass(r);
        const uint32_t light = get32(ram, cls + 0x144u), block = get32(ram, cls + 0x140u);
        switch (r.small(7))
        {
        case 0: if (light >= kArena && light < kArena + kArenaSize) put32(ram, light + 0x260u, r.u32()); break;
        case 1: put32(ram, cls + 0x144u, r.chance(3) ? 0u : get32(ram, anyClass(r) + 0x144u)); break;
        case 2: put32(ram, cls + 0x140u, get32(ram, anyClass(r) + 0x140u)); break;
        case 3: put32(ram, cls + 0x198u, r.chance(2) ? 0u : rw(r)); break;
        case 4: if (block >= kArena && block < kArena + kArenaSize) put32(ram, block + 0xC0u, r.u32()); break;
        case 5: put32(ram, sp, get32(ram, anyClass(r) + 0x140u)); break;
        default: if (light >= kArena && light < kArena + kArenaSize) put32(ram, light + 0xCu, rw(r)); break;
        }
    }
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (g_quiet || r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    if (g_quiet) return;
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i : {8, 10, 14, 15, 16, 17}) if (r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_vf[i], w, 16); }
    c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}

typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010F4D48u;
}
static PS2Runtime g_rt;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, int cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static void begin(int side, uint8_t *ram) { if (side) sotc_decomp::walk83LightBegin(ram, &g_rt); else sotc_decomp::walk83LightBeginOld(ram, &g_rt); }
static void end(int side) { if (side) sotc_decomp::walk83LightEnd(); else sotc_decomp::walk83LightEndOld(); }
// Between two calls of a case: 0 nothing, 1 the lights change (the work area's ambient record) and a new pass, 2 obj 0's light
// blocks move a little (within the cache's tolerance), 3 a lot, 4 their flag bit 1 (not in the key) flips, 5 a new pass,
// 6 their intensity changes.
static void between(int side, int act, uint32_t v)
{
    uint8_t *ram = g_ram[side];
    const uint32_t blocks[2] = {get32(ram, g_obj[0] + 0x20u + 0x140u), get32(ram, g_obj[0] + 0x90u + 0x140u)};
    switch (act)
    {
    case 1:
    {
        const uint32_t work = get32(ram, 0x0118CB10u);
        if (work >= kArena && work < kArena + kArenaSize) ram[work + 0xF0u + (v & 0xFFu)] ^= (uint8_t)(1u + (v >> 8 & 0x7Fu));
        begin(side, ram);
        break;
    }
    case 2: case 3:
        for (uint32_t b : blocks)
            if (b >= kArena && b + 0x100u < kArena + kArenaSize)
            {
                float x; std::memcpy(&x, ram + b + 0x10u + 4u * (v % 3u), 4);
                x += act == 2 ? 0.01f : 1.0f;
                std::memcpy(ram + b + 0x10u + 4u * (v % 3u), &x, 4);
            }
        break;
    case 4: for (uint32_t b : blocks) if (b >= kArena && b + 0x100u < kArena + kArenaSize) ram[b + 0xC0u] ^= 2u; break;
    case 5: begin(side, ram); break;
    case 6: for (uint32_t b : blocks) if (b >= kArena && b + 0x100u < kArena + kArenaSize) put32(ram, b + 0x1Cu, v); break;
    case 7: put32(ram, g_obj[0] + 0x20u + 0x130u, v); put32(ram, g_obj[0] + 0x90u + 0x130u, v); break; // the colour manager
    case 8: // a global light's last hashed bytes (+0x140..+0x147), a new pass
    {
        const uint32_t work = get32(ram, 0x0118CB10u);
        if (work >= kArena && work < kArena + kArenaSize)
        {
            const uint32_t l = get32(ram, work + 0x5C4u);
            if (l >= kArena && l + 0x150u < kArena + kArenaSize) ram[l + 0x140u + (v & 7u)] ^= (uint8_t)(1u + (v >> 8 & 0x7Fu));
        }
        begin(side, ram);
        break;
    }
    default: break;
    }
}
static Body body(int side) { return side ? light_layout::calcLight : decomp_hot43b::calcLightLayoutObjSw; }

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    static uint8_t spr[0x4000];
    for (uint32_t i = 0; i < sizeof spr; ++i) spr[i] = (uint8_t)(i * 37u + 11u);
    g_rt.mem_.spr = spr;
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_bench = true;
        R5900Context c;
        struct B { int path; const char *name; };
        const B bs[] = {{0, "a light that is off (flag 2 clear)"}, {1, "a lit, unattached light, its colours from the cache"}};
        for (const B &b : bs)
        {
            Rng r{0x5EEDULL + (uint64_t)b.path};
            for (int tries = 0; tries < 100000; ++tries)
            {
                makeWorld(r);
                const uint8_t *ram = g_ram[0];
                const uint32_t o = g_obj[0], idx = (uint32_t)ram[o + 8u] - 9u;
                if (idx >= 14u || get32(ram, 0x01194070u + 4u * idx) != 0x010F1A58u) continue;
                const uint32_t light = get32(ram, o + 0x20u + 0x144u);
                if (light < kArena || light >= kArena + kArenaSize) continue;
                const bool lit = (ram[light + 0x260u] & 2u) != 0u;
                if (b.path == 0 ? !lit : (lit && get32(ram, o + 0x20u + 0x124u) == 0u && get32(ram, o + 0x20u + 0x198u) == 0u && get32(ram, get32(ram, o + 0x20u + 0x140u) + 0xECu) != 0u &&
                                          (get32(ram, o + 0x20u + 0x140u) & 15u) == 0u && get32(ram, 0x0118CB10u) < 0x02000000u))
                    break;
            }
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    begin(side, g_ram[side]);
                    setup(c);
                    body(side)(g_ram[side], &c, &g_rt); // (the cache filled outside the timed loop)
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) { setup(c); body(side)(g_ram[side], &c, &g_rt); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; best of 7)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        makeWorld(g_rng);
        const bool doBegin = !g_rng.chance(4), doEnd = g_rng.chance(2);
        const int reps = 1 + g_rng.small(4);
        int act[4];
        uint32_t actV[4];
        for (int k = 0; k < 4; ++k) { act[k] = (int)g_rng.small(9); actV[k] = g_rng.u32(); }
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        w1::Stats st[2];
        for (int side = 0; side < 2; ++side)
        {
            const w1::Stats before = w1::g_st;
            if (doBegin) begin(side, g_ram[side]);
            g_log = &log[side];
            for (int k = 0; k < reps; ++k)
            {
                if (k > 0) between(side, act[k], actV[k]);
                setup(c[side]);
                body(side)(g_ram[side], &c[side], &g_rt);
                log[side].push_back(0xE0D0000000000000ULL | (uint64_t)k);
            }
            if (doEnd) end(side);
            st[side].lightGetters = w1::g_st.lightGetters - before.lightGetters;
            st[side].lightGuest = w1::g_st.lightGuest - before.lightGuest;
        }
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: call records differ at word %zu (old %zu words, new %zu)\n", cs, i, log[0].size(), log[1].size());
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        if (st[0].lightGetters != st[1].lightGetters || st[0].lightGuest != st[1].lightGuest) { ok = false; std::printf("DIFF case %d: W1 counters\n", cs); }
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0) { ok = false; std::printf("DIFF case %d: r%d\n", cs, r); }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 0; f < 32; ++f)
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        for (int v = 0; v < 32; ++v)
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d: vf%d\n", cs, v); }
        if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d: ACC\n", cs); }
        if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d: fcr31\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
    }
    std::printf("RESULT %u %u %u\n", done, bad, calls);
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    stub = OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                             '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                             '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                             '    struct Mem { uint8_t *spr = nullptr; uint8_t *getScratchpad() { return spr; } } mem_;\n'
                             '    Mem &memory() { return mem_; }')
    stub = stub.replace('constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;',
                        'constexpr uint32_t PS2_RAM_MASK = PS2_RAM_SIZE - 1u;\nconstexpr uint32_t PS2_SCRATCHPAD_BASE = 0x70000000u, PS2_SCRATCHPAD_SIZE = 0x4000u;')
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    for h, body in EXTRA_HEADERS.items():
        open(os.path.join(inc, h), 'w').write(body)
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    src = open(os.path.join(WT, 'game/overrides', F)).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
        src = src.replace(x, y, 1)
    open(os.path.join(inc, F), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(DRIVER)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=40)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in (F, 'old_body.inc'):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'light-' + f + '.cov.txt'), 'w').write(show)
                zero = [l for l in show.split('\n') if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l)]
                unrun = [l for l in show.split('\n') if re.match(r'\s*\d+\|\s*0\|', l)]
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero[:100]:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:100]:
                    print('  ' + l.rstrip())
    tot = [0] * 3
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % (NAMES[0], tot[0], tot[1]))
    print('%d guest calls' % tot[2])
    print('nb40_light_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
