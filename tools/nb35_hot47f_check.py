#!/usr/bin/env python3
"""nb35_hot47f_check.py (round NB35, docs/decomp_nb35.md): game/overrides/expression.cpp (fn 0: doit_expression) and
game/overrides/string_keep.cpp (fn 1: gamecore_sub_013BA790) as host C++ against the bodies they replace: decomp_hot47f.cpp's
doitExpression / stringKeep at git nb34 (round 47's statements on the thread's context; the D2 body of stringKeep is not
compared), both compiled for the host into one driver with the tree's ps2_runtime_macros.h (sse2neon), -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's.

fn 0 world: the expression record (the object, the status manager, the ratio control, the root's six targets and controls,
0-5 nodes (a negative count sometimes) with their node records, targets, controls and extra word), the character class
(+0x358 / +0x2e8). The jal sites are jal words in both memories (one in eight names another target: the site's word is
what counts). Callees: a stand-in both sides share: it records the target, ra, sp; every general register at 128 bits;
f12-f17 / f20-f31; VU0 vf5-vf10, vf18; hashes of the frame window and the world; then from a generator seeded by that
record: v0 (GetCharacterClass: the class, sometimes another; the status check: 1, 0, others), f0 (always: the value
reads), one time in six a write into a record the body reads later (the targets, the count, the node records, the frame's
counter and tables), the caller-saved registers scrambled (half the cases "quiet": only v0 / f0).
fn 1 world: the record, its limit block (the length, the inverse limit) and point pair (anchor, point = anchor + 0x10), the
class's two matrices (+0x158 / +0x164; small scales so the xy push happens); values realistic or odd.
Compared: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low 8 KB, the code
page) and, every 16th case, all 32 MB; every general register (128 bits; fn 1: t0 left out), hi / lo, f0 / f12-f17 /
f20-f31, pc; fn 0 also every VU0 register (neither side writes one). Not compared for fn 1 (nb_abi OUT of 0x13ba790: v0,
f0; no caller reads more; no code reads the FPU / VU0 flags, tools/nb32kit/cfc1scan.py): t0 (the old body's mfc1 for a
qmtc2 whose lane x only is used), f1-f3, the VU0 registers, ACC, Q, the status, fcr31.

usage: nb35_hot47f_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs and the build's helpers)
import nb34_rootdyn_check as RD  # noqa: E402  (the driver's head)

OLD_REV = '11f8ab40'  # nb34
FILES = ('expression.cpp', 'string_keep.cpp')

MUTANTS = {  # (file, text, replacement)
    1: (0, '        t.set(4, r + 4u);\n', '        t.set(4, r + 8u);\n'),
    2: (0, '        if (t.get(2) == 1u)', '        if (t.get32(2) == 1u)'),
    3: (0, '        t.setF(13, t.f(21));', '        t.setF(13, t.f(22));'),
    4: (0, '        t.set(16, r + 0x34u); // s0: the targets', '        t.set(16, r + 0x38u); // s0: the targets'),
    5: (0, '        t.setF(12, rec->z);', '        t.setF(12, rec->y);'),
    6: (0, '        fr->nodes = cls + 0x470u;', '        fr->nodes = cls + 0x460u;'),
    7: (0, '        t.setF(24, t.f(0));', '        t.setF(24, t.f(25));'),
    8: (0, '        t.setF(17, t.f(0));', '        t.setF(17, t.f(21));'),
    9: (0, '        t.set(7, cls + 0x40u);', '        t.set(7, cls + 0x90u);'),
    10: (0, '        rec->set = 0u;\n', ''),
    11: (0, '        if (count > 0)', '        if (count >= 0)'),
    12: (0, '                const uint32_t counter = fr->counter + 1u;\n                t.set(2, counter);',
          '                const uint32_t counter = fr->counter + 1u;\n                t.set(3, counter);'),
    13: (0, '                t.set(4, g.word(nodeRec + 8u));', '                t.set(4, nodeRec);'),
    14: (0, '                t.set(8, nd->extra);', '                t.set(8, nd->rec);'),
    # (the first 15, the loop's compare unsigned, is equivalent while the count and the counter stay >= 0, and a negative
    #  count read back would run the mutant ~2^32 times: replaced)
    15: (0, '                base = sx(n + 0x38u);', '                base = sx(n + 0x34u);'),
    16: (0, '        for (int k = 25; k >= 20; --k)', '        for (int k = 25; k >= 21; --k)'),
    17: (0, '        fr->s[6] = t.get(22);', '        fr->s[6] = t.get(21);'),
    18: (0, '                t.set64(17, ns1);', '                t.set64(17, ns0);'),
    19: (1, '        sq = sel<1>(sq, vaddK<1, 1>(sq, bc<2>(sq)));', ''),
    20: (1, '        if (!lt(q, limit))', '        if (!le(q, limit))'),
    21: (1, '        o.f0 = fmul(length, q);', '        o.f0 = fmul(limit, q);'),
    22: (1, '        const V np = sel<7>(a, vaddK<0, 1>(a, s));', '        const V np = vaddK<0, 1>(a, s);'),
    23: (1, '        v7 = sel<3>(v7, vmul(v7, v7));', '        v7 = sel<7>(v7, vmul(v7, v7));'),
    24: (1, '            g.q(local, sel<3>(l, vmul(l, splat(k))));', '            g.q(local, sel<7>(l, vmul(l, splat(k))));'),
    25: (1, '            lengthKeep(g, o2, point, anchor, sp + 0x20u, limit, length);', '            lengthKeep(g, o2, point, anchor, sp, limit, length);'),
    26: (1, '            t.set64(2, lo);', ''),
    27: (1, '        o.f0 = fromBits(0x3CB851EAu); // 0.0225', '        o.f0 = fromBits(0x3CB851ECu); // 0.0225'),
    28: (1, '            const uint32_t m = g.word(cls + 0x158u);', '            const uint32_t m = g.word(cls + 0x164u);'),
    29: (1, '        const V s = sel<7>(d, vmulK<1, 0>(d, splat(o.f0)));', '        const V s = sel<7>(d, vmulK<1, 0>(d, splat(q)));'),
    # (31: the point handed on to the xform is the one before the keep)
    31: (1, '        return np;', '        return p;'),
    30: (1, '        const float limit = g.flt(limits + 8u), length = g.flt(limits + 4u);', '        const float limit = g.flt(limits + 4u), length = g.flt(limits + 8u);'),
}

WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kCodeLo = 0x0138B000u, kCodeHi = 0x0138C000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[64];
static int g_nHazard;
static uint32_t g_case;
static bool g_hazardOn;
static bool g_quiet;
static int g_fn;
static uint32_t g_top;
static uint32_t g_cls, g_cls2;
static int g_benchPath;

static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 64) g_hazard[g_nHazard++] = {a, kind}; }

struct Entry { uint64_t r[32][2]; float f[32]; __m128 vf[32]; __m128 acc; float q; uint16_t st; uint32_t fcr31; uint64_t hi, lo; uint32_t sp; };
static Entry g_entry;
static void randomRegs(Rng &r)
{
    for (int i = 0; i < 32; ++i) { g_entry.r[i][0] = r.next(); g_entry.r[i][1] = r.next(); }
    g_entry.r[0][0] = g_entry.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) g_entry.f[i] = bitsf(r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 0; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&g_entry.vf[i], w, 16); }
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.acc, w, 16); }
    g_entry.q = rf(r, -2, 2); g_entry.st = (uint16_t)r.u32(); g_entry.fcr31 = r.u32(); g_entry.hi = r.next(); g_entry.lo = r.next();
}
static uint64_t withUpper(Rng &r, uint32_t v) { return r.chance(20) ? (sxd(v) ^ ((uint64_t)(1u + r.small(7)) << 32)) : sxd(v); }

// the jal sites of doit_expression and their callees
static const uint32_t kSites[][2] = {
    {0x0138BAC4u, 0x010C0A70u}, {0x0138BAF4u, 0x010842A0u}, {0x0138BB10u, 0x01084308u}, {0x0138BB20u, 0x010832A8u},
    {0x0138BB38u, 0x01084450u}, {0x0138BB50u, 0x01084450u}, {0x0138BB6Cu, 0x01084450u}, {0x0138BB80u, 0x01084450u},
    {0x0138BB90u, 0x01084450u}, {0x0138BBA0u, 0x01084450u}, {0x0138BBA8u, 0x01084500u}, {0x0138BBB4u, 0x01084500u},
    {0x0138BBC0u, 0x01084500u}, {0x0138BBCCu, 0x01084500u}, {0x0138BBD8u, 0x01084500u}, {0x0138BBE4u, 0x01084500u},
    {0x0138BC54u, 0x01084450u}, {0x0138BC6Cu, 0x01084450u}, {0x0138BC88u, 0x01084450u}, {0x0138BC90u, 0x01084500u},
    {0x0138BC9Cu, 0x01084500u}, {0x0138BCA8u, 0x01084500u}};

static void worldExpression(Rng &r, uint8_t *ram, uint32_t entrySp)
{
    for (auto &s : kSites)
    {
        const uint32_t target = r.chance(8) ? 0x01080000u + 8u * r.small(0x1000) : s[1];
        for (int k = 0; k < 2; ++k) put32(g_ram[k], s[0], 0x0C000000u | (target >> 2));
    }
    const uint32_t nMax = 6u;
    const uint32_t rec = alloc(r, 0xA0u + 0x38u * nMax);
    for (uint32_t a = rec; a < rec + 0xA0u + 0x38u * nMax; a += 4) put32(ram, a, r.chance(2) ? val(r, -3, 3) : r.u32());
    put32(ram, rec, alloc(r, 0x10u));
    put32(ram, rec + 0x9Cu, r.chance(10) ? (uint32_t)-(int32_t)(1 + r.small(3)) : r.small(nMax));
    for (uint32_t i = 0; i < nMax; ++i)
    {
        const uint32_t n = rec + 0xA0u + 0x38u * i;
        const uint32_t nodeRec = alloc(r, 0x10u);
        for (uint32_t a = nodeRec; a < nodeRec + 0x10u; a += 4) put32(ram, a, r.u32());
        put32(ram, n, nodeRec);
        hz(n + 4u); hz(n + 0x34u, 1);
    }
    g_cls = alloc(r, 0x480u); g_cls2 = alloc(r, 0x480u);
    for (uint32_t c : {g_cls, g_cls2})
        for (uint32_t a = c; a < c + 0x480u; a += 4) put32(ram, a, r.u32());
    g_entry.r[4][0] = withUpper(r, rec);
    const uint32_t sp = entrySp - 0xA0u;
    hz(rec + 0x38u); hz(rec + 0x3Cu); hz(rec + 0x6Cu); hz(rec + 0x74u); hz(rec + 0x9Cu, 3); hz(rec, 1); hz(rec + 0xA0u, 1);
    hz(sp + 0u, 3); hz(sp + 4u, 1); hz(sp + 8u, 1); hz(sp + 0xCu, 1); hz(sp + 0x10u, 1); hz(sp + 0x20u, 8); hz(sp + 0x58u, 8); hz(sp + 0x70u);
    hz(g_cls + 0x358u, 1); hz(g_cls + 0x2E8u, 1);
}

static uint32_t matrix(Rng &r, uint8_t *ram)
{
    const uint32_t m = alloc(r, 0x40u);
    const float s = r.chance(3) ? rf(r, 0.001, 0.1) : rf(r, 0.5, 2);
    for (int i = 0; i < 4; ++i)
        for (int j = 0; j < 4; ++j)
            put32(ram, m + 16u * i + 4u * j, r.chance(30) ? oddBits(r) : fbits(i == j ? (i == 3 ? 1.0f : s * (r.chance(4) ? -1.0f : 1.0f)) : (i == 3 ? rf(r, -0.2, 0.2) : rf(r, -0.3, 0.3) * s)));
    return m;
}
static void worldString(Rng &r, uint8_t *ram)
{
    const uint32_t a0 = alloc(r, 0x10u), lim = alloc(r, 0x30u), limits = alloc(r, 0x10u), pair = alloc(r, 0x20u), pts = alloc(r, 0x20u);
    for (uint32_t a = a0; a < a0 + 0x10u; a += 4) put32(ram, a, r.u32());
    put32(ram, a0, lim); put32(ram, a0 + 0xCu, pair);
    put32(ram, lim + 0x28u, limits);
    const float len = r.chance(20) ? 0.0f : rf(r, 0.01, 3);
    put32(ram, limits + 4u, r.chance(30) ? oddBits(r) : fbits(len));
    put32(ram, limits + 8u, r.chance(30) ? oddBits(r) : fbits(r.chance(3) ? 1.0f / (len + 1e-3f) : rf(r, 0, 10)));
    put32(ram, pair + 0x10u, pts);
    putVec(ram, r, pts, -3, 3);
    for (int k = 0; k < 4; ++k)
        put32(ram, pts + 0x10u + 4u * k, r.chance(4) ? get32p(ram, pts + 4u * k) : fbits(bitsf(get32p(ram, pts + 4u * k)) + rf(r, -2, 2) * (r.chance(3) ? 0.05f : 1.0f)));
    if (r.chance(4))
    {
        // the limit exactly the inverse length (the keep's compare's equal case)
        using namespace host_kit;
        const Block g{ram};
        V sq = vmul(vsub(g.q(pts + 0x10u), g.q(pts)), vsub(g.q(pts + 0x10u), g.q(pts)));
        sq = sel<1>(sq, vadd(sq, bc<1>(sq)));
        sq = sel<1>(sq, vadd(sq, bc<2>(sq)));
        put32(ram, limits + 8u, fbits(vuRsqrt(1.0f, lx(sq))));
    }
    const uint32_t cls = alloc(r, 0x170u);
    for (uint32_t a = cls; a < cls + 0x170u; a += 4) put32(ram, a, r.u32());
    put32(ram, cls + 0x158u, matrix(r, ram));
    put32(ram, cls + 0x164u, matrix(r, ram));
    g_entry.r[4][0] = withUpper(r, a0);
    g_entry.r[5][0] = withUpper(r, cls);
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - 0xA0u - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
    if (g_fn == 0) worldExpression(r, ram, entrySp); else worldString(r, ram);
    g_entry.r[29][0] = sxd(entrySp);
    g_entry.r[31][0] = sxd(0x01100000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    std::memset(g_ram[0], 0, kLowHi);
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
static bool g_bench;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 12; f < 18; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int f = 20; f < 32; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    for (int v : {5, 6, 7, 8, 9, 10, 18}) { uint64_t w[2]; std::memcpy(w, &c->vu0_vf[v], 16); L.push_back(w[0]); L.push_back(w[1]); }
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = 0xABCDEF;
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    if (g_hazardOn && r.chance(6) && g_nHazard)
    {
        const Hz h = g_hazard[r.small(g_nHazard)];
        switch (h.kind)
        {
        case 1: put32(ram, h.a, r.chance(2) ? kArena + 0x100u + 16u * r.small(0x100) : r.u32()); break;
        case 3: put32(ram, h.a, r.small(4)); break;
        case 8: put32(ram, h.a, r.u32()); put32(ram, h.a + 4u, r.u32()); break;
        default: put32(ram, h.a, val(r, -2, 2)); break;
        }
    }
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    c->f[0] = bitsf(val(r, -5, 5));
    if (g_quiet) return;
    for (int i = 1; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, target == 0x010C0A70u ? g_cls : (uint64_t)(target == 0x01344628u)); c->f[0] = 0.5f; return; }
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.chance(4) ? 0u : r.next();
    if (target == 0x010C0A70u) v0 = r.chance(10) ? sxd(g_cls2) : r.chance(20) ? (sxd(g_cls) ^ (1ull << 40)) : sxd(g_cls);
    if (target == 0x01344628u) v0 = r.chance(2) ? 1u : r.chance(2) ? 0u : r.chance(2) ? (1ull << 32) | 1u : r.next();
    scramble(ram, c, r, v0);
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntry[2] = {0x0138BA70u, 0x013BA790u};
static Body oldBody(int fn) { return fn == 0 ? decomp_hot47f::doitExpression : decomp_hot47f::stringKeep; }
static Body newBody(int fn) { return fn == 0 ? expression::run : string_keep::run; }
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntry[g_fn];
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    fn(g_ram[side], &c, &g_rt);
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF fn %d case %u: memory %s at %08x: old %02x new %02x\n", g_fn, cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    g_benchPath = -1;
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        for (int fn = 0; fn < 2; ++fn)
        {
            g_fn = fn;
            for (int path = 0; path < (fn ? 4 : 1); ++path)
            {
                Rng r{0x5EEDULL + (uint64_t)path * 1001 + fn};
                makeWorld(r);
                std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
                double ns[2];
                for (int side = 0; side < 2; ++side)
                {
                    Body b = side ? newBody(fn) : oldBody(fn);
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i) runSide(side, b, c, log);
                    ns[side] = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                }
                std::printf("BENCH fn %d world %d old %.1f new %.1f ns a call (instant callees; the same world every call)\n", fn, path, ns[0], ns[1]);
            }
        }
        return 0;
    }
    unsigned bad[2] = {0, 0}, done[2] = {0, 0}, calls = 0, hazard = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_case = cs;
        g_fn = only >= 0 ? only : cs & 1;
        g_hazardOn = g_rng.chance(3);
        g_quiet = g_rng.chance(2);
        hazard += g_hazardOn;
        makeWorld(g_rng);
        std::vector<uint64_t> log[2];
        R5900Context c[2];
        runSide(0, oldBody(g_fn), c[0], log[0]);
        runSide(1, newBody(g_fn), c[1], log[1]);
        ++done[g_fn];
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            size_t k = i; while (k > 0 && (log[0][k] >> 48) != 0xCA11) --k;
            std::printf("DIFF fn %d case %d: call records differ at word %zu (call at %zu: %016llx, +%zu) (old %zu words, new %zu): old %016llx new %016llx\n", g_fn, cs, i, k,
                        (unsigned long long)log[0][k], i - k, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
        ok &= cmpRegion(0, kLowHi, "low", cs);
        ok &= cmpRegion(kCodeLo, kCodeHi, "code", cs);
        if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
        for (int r = 1; r < 32; ++r)
        {
            if (g_fn == 1 && r == 8) continue;
            if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF fn %d case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", g_fn, cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF fn %d case %d: hi / lo\n", g_fn, cs); }
        for (int f : {0, 12, 13, 14, 15, 16, 17, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31})
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF fn %d case %d: f%d old %08x new %08x\n", g_fn, cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        if (g_fn == 0)
            for (int v = 1; v < 32; ++v)
                if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF fn %d case %d: vf%d\n", g_fn, cs, v); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF fn %d case %d: pc\n", g_fn, cs); }
        if (!ok) { ++bad[g_fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[0] + bad[1] > 40) break; }
    }
    std::printf("RESULT %u %u %u %u %u %u\n", done[0], bad[0], done[1], bad[1], calls, hazard);
    return 0;
}
'''


def old_body():
    """decomp_hot47f.cpp at nb34 up to the D2 round: doitExpression's and stringKeep's exact bodies"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot47f.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    t = t.split('// ---- Round D2', 1)[0]
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB)
    for h, txt in RD.OTHER_STUBS.items():
        open(os.path.join(inc, h), 'w').write(txt)
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    for i, f in enumerate(FILES):
        src = open(os.path.join(WT, 'game/overrides', f)).read()
        if mutant and MUTANTS[mutant][0] == i:
            _, x, y = MUTANTS[mutant]
            assert src.count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, src.count(x))
            src = src.replace(x, y, 1)
        open(os.path.join(inc, f), 'w').write(src)
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '')
    helpers = 'static uint32_t get32p(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }\n'
    open(dsrc, 'w').write(head + '#include "old_body.inc"\n#include "expression.cpp"\n#include "string_keep.cpp"\n' + helpers + WORLD + TAIL)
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
    ap.add_argument('--seed', type=int, default=35)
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
                print('mode %d: %s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases * (2 if a.fn < 0 else 1), a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in FILES + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], '47f-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:80]:
                    print('  ' + l.rstrip())
    tot = [0] * 6
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print('  %-28s %6d cases, %d differ' % ('doitExpression', tot[0], tot[1]))
    print('  %-28s %6d cases, %d differ' % ('stringKeep', tot[2], tot[3]))
    print('%d guest calls (%d cases with callee hazard writes)' % (tot[4], tot[5]))
    print('nb35_hot47f_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', tot[0] + tot[2], tot[1] + tot[3]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] + tot[3] else 0)


if __name__ == '__main__':
    main()
