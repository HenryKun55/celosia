#!/usr/bin/env python3
"""nb38_hot43a_check.py (round NB38, docs/decomp_nb38.md): game/overrides/cam_params.cpp (gamecore_sub_01427AD8),
seg_tri.cpp (manager_sub_0116A0D4) and reactions.cpp (manager_sub_010C9B10), host C++, against the bodies they replace:
decomp_hot43a.cpp at git 54bf5d4c (nb37), run through its slots' dispatchers as the release runs them (d1native and the hot
list on: recordFillSw / segmentTriangleSw / reactionsSw, so round D2's cores with their fall-backs to round 43's bodies).
All compiled for the host into one driver with the tree's ps2_runtime_macros.h, d1_native.h, struct_copy.h (sse2neon),
-O1 -fno-strict-aliasing -ffp-contract=off -frounding-math; each job alternates the host's default float mode and the game
thread's. Every case runs the three functions, each on its own world (--fn N: one only).

Callees (reactions): a stand-in both sides share. It records what a callee can observe (the target, ra, sp; every general
register at 128 bits; f12-f15; hashes of the frame window and the world), then from a generator seeded by that record: v0
(the conditions: 0 / 1 / other), one time in six a write into a record the body reads later (a condition record's word, an
entry's handles, the mask test, the frame's flag / mask words), the caller-saved registers scrambled (half the cases
"quiet": v0 only). manager_sub_010C7B28's host core (decomp_ctrldef's condD3Core, called directly while its slot holds its
native: condD3Ready on in half the cases) is a stand-in too: a result in -1 (not done: the guest call) .. 2, the condition
bit and f0 from the same kind of record, the call logged.

Compared after the call: the call records in order; every byte of the world (a 256 KB arena, the frame window, the low
8 KB, the code pages of the lui / lw sites) and, every 16th case, all 32 MB; then, by nb_abi (tools/nb32kit/abi_q.py: the
OUT set less MUST, and what the callers read):
  cam_params: every register but a0 / v1 (MUST / MAY, read by no caller): GPRs at 128 bits, hi / lo, f0-f31, VU0, pc.
  seg_tri: every GPR but at / v1 / t0 (MAY); f0, f6-f31 (f1-f5 MAY); vf3-vf5, vf12-vf21 whole, vf1.w / vf8.w / vf9.w,
           vf24 / vf26 / vf28 whole (the callers read vf24.w, vf26.x, vf28.w; vf1.w / vf8.w / vf9.w are in the OUT set);
           Q / status, hi / lo, pc. Not: fcr31, ACC, the other VU0 lanes (MAY, read by no caller).
  reactions: every GPR but v0 / v1 (MUST v0, read by no caller; v1 MAY); hi / lo, f0-f31, VU0, ACC, Q, status, fcr31, pc.

Not generated (written out as not proven): seg_tri with a pointer outside main RAM. The old dispatcher sent those to
round 43's body (its READ128 / WRITE128 slow paths, the plain VU macros instead of round D1's math); the new code reads
main RAM (the callers' vectors are on the stack and in the collision records). The reactions guard (chara / state / sp
near the top of RAM) is not generated either: heap objects and the stack, far from the end of RAM.

usage: nb38_hot43a_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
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

OLD_REV = '54bf5d4c'  # nb37
NEWS = ('cam_params.cpp', 'seg_tri.cpp', 'reactions.cpp')
NAMES = ('cam_params', 'seg_tri', 'reactions')
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    # cam_params
    1: ('cam_params.cpp', '            if ((a & kMask) <= kMask + 1u - n)\n                std::memcpy(dst', '            if ((a & kMask) <= kMask + 9u - n)\n                std::memcpy(dst'),
    2: ('cam_params.cpp', '        for (int b = 1; b < 8; ++b)', '        for (int b = 2; b < 8; ++b)'),
    3: ('cam_params.cpp', '        t.set(2, from + 0x80u);', '        t.set(2, from + 0x70u);'),
    4: ('cam_params.cpp', '                                            {0x01427E20u, 0x01427E24u},', '                                            {0x01427D00u, 0x01427D04u},'),
    5: ('cam_params.cpp', '                    base[(a + i) & kMask] = static_cast<const uint8_t *>(src)[i];', '                    base[(a + i + 1u) & kMask] = static_cast<const uint8_t *>(src)[i];'),
    # seg_tri
    6: ('seg_tri.cpp', '        n = cross(B, A);', '        n = cross(A, B);'),
    7: ('seg_tri.cpp', '        if (0.0f <= dQ)', '        if (0.0f < dQ)'),
    8: ('seg_tri.cpp', '        if (dP < 0.0f)', '        if (dP <= 0.0f)'),
    9: ('seg_tri.cpp', '            if (side(n2, P, true) < 0.0f)', '            if (side(n, P, true) < 0.0f)'),
    10: ('seg_tri.cpp', '            const float t = div(dP, dot3(n, n));', '            const float t = div(dQ, dot3(n, n));'),
    11: ('seg_tri.cpp', '            if (std::fabs(d) < fromBits(0x3A03126Fu)) // 0.0005', '            if (d < fromBits(0x3A03126Fu)) // 0.0005'),
    12: ('seg_tri.cpp', '            X = add4(mul4(P, splat(t)), mul4(Q, splat(lane0(sub4(splat(1.0f), splat(t))))));', '            X = add4(mul4(Q, splat(t)), mul4(P, splat(lane0(sub4(splat(1.0f), splat(t))))));'),
    13: ('seg_tri.cpp', '        const V D = sub4(X, R), M = cross(A, B);', '        const V D = sub4(X, R), M = cross(B, A);'),
    14: ('seg_tri.cpp', '        if (v < lo || fromBits(0x3F8000A8u) < faddAligned(v, u)) // 1.00002', '        if (v < lo || fromBits(0x3F800000u) < faddAligned(v, u)) // 1.00002'),
    15: ('seg_tri.cpp', '        if (o.ratioLane)\n', '        if (o.inside)\n'),
    16: ('seg_tri.cpp', '            t.vf(9) = sel<8>(t.vf(9), selfSub(t.vf(9)));', '            t.vf(9) = sel<8>(t.vf(9), t.vf(9));'),
    17: ('seg_tri.cpp', '        t.setF(0, o.inside ? fromBits(0xB7A7C5ACu) : 0.0f);', '        t.setF(0, 0.0f);'),
    18: ('seg_tri.cpp', '        g.q(outX, sel<8>(X, splat(1.0f)));\n        g.q(outN, n);', '        g.q(outN, n);\n        g.q(outX, sel<8>(X, splat(1.0f)));'),
    19: ('seg_tri.cpp', '        return lane0(add4(add4(m, bc<1>(m)), bc<2>(m)));', '        return lane0(add4(m, add4(bc<1>(m), bc<2>(m))));'),
    20: ('seg_tri.cpp', '        const float v = div(side(e, D, false), side(e, B, false));', '        const float v = div(side(e, D, false), side(e, A, false));'),
    21: ('seg_tri.cpp', '        const V c = ps2VuOperand(v);\n        return sub4(c, c);', '        return sub4(v, v);'),
    # reactions
    22: ('reactions.cpp', '            if (owner != 0u && owner != g.word(t.linked(0x010C9B80u, 0x010C9B84u)))', '            if (owner != 0u)'),
    23: ('reactions.cpp', '        return g.word(o + 0x10u) + ((w >> 18) & 0xFFFu) * g.word(g.word(o + 8u) + 0xCu);', '        return g.word(o + 0x10u) + ((w >> 18) & 0x7FFu) * g.word(g.word(o + 8u) + 0xCu);'),
    24: ('reactions.cpp', '                            if (g.word(record) == 1u)\n                            {\n                                ok = true;', '                            if (g.word(record) == 1u)\n                            {\n                                ok = false;'),
    25: ('reactions.cpp', '                                ok = kind != 2u;', '                                ok = kind == 1u;'),
    26: ('reactions.cpp', '                    if (fr->flag != 0u)', '                    if (flag != 0u)'),
    27: ('reactions.cpp', '                            const bool hit = (fr->mask & (1ull << (g.word(test + 4u) & 63u))) != 0u;', '                            const bool hit = (fr->mask & (1ull << (g.word(test + 4u) & 31u))) != 0u;'),
    28: ('reactions.cpp', '                                c->fcr31 = cb ? (c->fcr31 | 0x800000u) : (c->fcr31 & ~0x800000u);', '                                c->fcr31 = c->fcr31 | 0x800000u;'),
    29: ('reactions.cpp', '                            const int r = direct ? ctrl_cond::condD3Core(m, object, chara, state, at, true, cb, f0) : -1;', '                            const int r = -1;'),
    30: ('reactions.cpp', '        fr->fp = t.get(30);\n', ''),
    31: ('reactions.cpp', '                        t.set(5, request);', '                        t.set(5, entry);'),
    32: ('reactions.cpp', '            int32_t count = 0;', '            int32_t count = 1;'),
    34: ('cam_params.cpp', '            if (a > kRam - 4u || (a + 4u > record && a < record + kRecordBytes))', '            if (a > kRam - 4u || (a > record && a < record + kRecordBytes))'),
    35: ('cam_params.cpp', '            if (from[b] > kRam - n || (from[b] < record + kRecordBytes && record < from[b] + n))', '            if (from[b] > kRam - n)'),
    36: ('cam_params.cpp', '        if (record > kRam - kRecordBytes)\n            return false;', '        if (record > kRam)\n            return false;'),
    37: ('cam_params.cpp', '        last = from[7];', '        last = from[6];'),
    33: ('reactions.cpp', '            fr->mask = *g.p<uint64_t>(state + 0x1C0u) | *g.p<uint64_t>(state + 0x1C8u);', '            fr->mask = *g.p<uint64_t>(state + 0x1C0u);'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool hotListOn() { return g_sw[kHotList]; }
    inline bool hotList48On() { return g_sw[kHotList48]; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }
}
'''


def d1_native():
    t = open(os.path.join(WT, 'game/overrides/d1_native.h')).read()
    t = t.replace('#include "d1_alias.h"\n', '#define D1_ALIAS(address, name, sw, old)\nnamespace d1 { inline PS2Runtime::RecompiledFunction aliasOf(PS2Runtime::RecompiledFunction f) { return f; } }\n')
    return t + '\ninline d1::Counter::Counter(const char *nm) : name(nm) {}\n'


def old_body():
    """decomp_hot43a.cpp at nb37: round 43's bodies, round D2 / D3's cores and the slots' dispatchers"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_hot43a.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLowHi = 0x2000u;
static const uint32_t kCodeLo = 0x010C9000u, kCodeHi = 0x010CA000u, kCode2Lo = 0x01427000u, kCode2Hi = 0x01429000u;
static uint8_t *g_ram[2];
static uint32_t g_winLo, g_winHi;
struct Hz { uint32_t a; int kind; };
static Hz g_hazard[160];
static int g_nHazard;
static bool g_hazardOn, g_quiet, g_bench, g_condDirect;
static int g_fn, g_side, g_benchPath = -1;
static uint32_t g_top;
static std::vector<uint64_t> *g_log;
namespace sotc_decomp { bool g_sw[4]; }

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
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static void putVec(uint8_t *ram, Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(ram, a + 4u * i, val(r, lo, hi)); }
static void hz(uint32_t a, int kind = 0) { if (g_nHazard < 160) g_hazard[g_nHazard++] = {a, kind}; }
static void putCode(uint32_t a, uint32_t w) { for (int s = 0; s < 2; ++s) put32(g_ram[s], a, w); }
static void putLink(uint32_t hi, uint32_t lo, uint32_t a)
{
    const uint32_t l = a & 0xFFFFu, h = (a >> 16) + ((l & 0x8000u) ? 1u : 0u);
    putCode(hi, 0x3C020000u | h); putCode(lo, 0x8C420000u | l);
}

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
static void frameWindow(Rng &r, uint8_t *ram, uint32_t size)
{
    const uint32_t entrySp = 0x01F00000u - 0x40u * r.small(64);
    g_entry.sp = entrySp;
    g_winLo = entrySp - size - 0x400u;
    g_winHi = entrySp + 0x400u;
    for (uint32_t a = g_winLo; a < g_winHi; a += 4) put32(ram, a, r.chance(3) ? val(r, -5, 5) : r.u32());
}

// ---- a motion handle: w at h (low 18 bits back to the owner slot, bits 18..29 the index); the owner: +8 the class (its +0xc
// the stride), +0x10 the data
static uint32_t g_empty;
static uint32_t makeHandle(Rng &r, uint8_t *ram, uint32_t data, uint32_t h, uint32_t stride, uint32_t index, uint32_t slotAt = 0u)
{
    const int k = r.small(12);
    if (k == 0) { put32(ram, h, r.u32() & ~0x3FFFFu); return 0u; } // no owner
    const uint32_t slot = slotAt ? slotAt : h - 4u * (1u + r.small(8));
    put32(ram, h, (4u * (uint32_t)((h - slot) / 4u)) | (index << 18) | (r.chance(8) ? 0xC0000000u : 0u));
    if (k == 1) { put32(ram, slot, 0u); return 0u; }               // an empty slot
    if (k == 2) { put32(ram, slot, g_empty); return 0u; }          // the empty owner
    const uint32_t owner = alloc(r, 0x20u), cls = alloc(r, 0x10u);
    put32(ram, slot, owner);
    put32(ram, owner + 8u, cls);
    put32(ram, cls + 0xCu, stride);
    put32(ram, owner + 0x10u, data - (index & 0xFFFu) * stride);
    return data;
}

// ---- fn 0: gamecore_sub_01427AD8 (the record, the set and its seven handles)
static const uint32_t kFillSites[8][2] = {{0, 0}, {0x01427BD0u, 0x01427BD4u}, {0x01427D00u, 0x01427D04u}, {0x01427E20u, 0x01427E24u}, {0x01427F30u, 0x01427F34u},
                                          {0x01428058u, 0x0142805Cu}, {0x01428168u, 0x0142816Cu}, {0x01428278u, 0x0142827Cu}};
static const uint32_t kBlockBytes[8] = {0x48u, 0x194u, 0xCCu, 0x84u, 0xD0u, 0xE4u, 0xE4u, 0x8Cu};
static void worldFill(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x40u);
    g_empty = alloc(r, 0x10u);
    const uint32_t emptyWord = alloc(r, 0x10u);
    put32(ram, emptyWord, g_empty);
    for (int b = 1; b < 8; ++b) putLink(kFillSites[b][0], kFillSites[b][1], r.chance(10) ? alloc(r, 0x10u) : emptyWord);
    const int lay = g_benchPath >= 0 ? 0 : (int)r.small(8);
    uint32_t record = alloc(r, 0x700u) + (r.chance(4) ? 4u * r.small(4) : 0u);
    uint32_t set = alloc(r, 0x60u) + (r.chance(6) ? 4u : 0u);
    for (uint32_t a = set; a < set + 0x50u; a += 4) put32(ram, a, r.u32());
    if (lay == 1) set = record + 0x10u * r.small(0x60);                 // the set inside the record
    if (lay == 2) record = 0x01FFF800u + 4u * r.small(0x200);              // the record runs past the end of RAM (the wrap)
    for (int b = 1; b < 8; ++b)
    {
        const uint32_t h = alloc(r, 0x40u) + 0x20u + (r.chance(8) ? 2u : 0u);
        put32(ram, set + 0x14u + 8u * (b - 1), h);
        uint32_t data = alloc(r, kBlockBytes[b] + 0x20u) + (r.chance(4) ? 1u + r.small(7) : 0u);
        if (lay == 3 && r.chance(2)) data = record + 4u * r.small(0x190);       // a source inside the record
        if (lay == 4 && r.chance(4)) data = 0x02000000u - 4u * (1u + r.small(0x80));     // a source past the end of RAM
        if (lay == 5 && r.chance(4)) data = 0x02000000u + 16u * r.small(64);    // an address above 32 MB (its mirror)
        const uint32_t stride = r.chance(4) ? r.u32() : 0x10u * (1u + r.small(64));
        makeHandle(r, ram, data, h, stride, r.small(0x1000));
        if (lay == 6 && r.chance(3)) put32(ram, set + 0x14u + 8u * (b - 1), record + (r.chance(3) ? 0u : 0x10u * r.small(0x60))); // a handle inside the record
    }
    for (uint32_t a = kArena + 0x100u; a < g_top; a += 4) if (r.chance(64)) put32(ram, a, r.u32());
    if (lay == 6) // the record's old words name a real handle (a read inside it before the stores would resolve)
    {
        uint32_t h1 = 0u;
        for (int b = 1; b < 8 && !h1; ++b) { const uint32_t h = get32(ram, set + 0x14u + 8u * (b - 1)); if (h - record >= 0x654u && get32(ram, h) & 0x3FFFFu) h1 = h; }
        // (half its words that handle, half its packed word: a handle read at the record then resolves to real data)
        for (uint32_t a = 0; a < 0x654u; a += 4) if (r.chance(2)) put32(ram, record + a, r.chance(2) ? h1 : get32(ram, h1));
        if (h1) { const uint32_t w1 = get32(ram, h1); put32(ram, record - 4u, get32(ram, h1 - (w1 & 0x3FFFFu))); put32(ram, record, 4u | (w1 & ~0x3FFFFu)); } // its first word: a handle whose owner slot is just below it
    }
    g_entry.r[4][0] = withUpper(r, record);
    g_entry.r[5][0] = withUpper(r, set);
}

// ---- fn 1: manager_sub_0116A0D4 (P, Q, R, S, A, B, the out pointers)
static float g_pts[8][4];
static void vecOut(uint8_t *ram, uint32_t a, const float *v) { for (int i = 0; i < 4; ++i) put32(ram, (a & ~15u) + 4u * i, fbits(v[i])); }
static void worldSeg(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x40u);
    uint32_t at[8];
    for (int i = 0; i < 8; ++i) { at[i] = alloc(r, 0x10u); putVec(ram, r, at[i], -10, 10); }
    // a hit made on purpose (2 cases in 3): R, A, B, a point X in (or near) the triangle, Q under the plane, P above (kind 1)
    // or under it with S's plane behind P (kind 2)
    const int kind = g_benchPath >= 0 ? g_benchPath : (int)r.small(3);
    if (kind > 0)
    {
        float R[4], A[4], B[4], N[3], X[4];
        for (int i = 0; i < 3; ++i) { R[i] = rf(r, -50, 50); A[i] = rf(r, -5, 5); B[i] = rf(r, -5, 5); }
        R[3] = rf(r, -1, 1); A[3] = rf(r, -1, 1); B[3] = rf(r, -1, 1);
        N[0] = B[1] * A[2] - B[2] * A[1]; N[1] = B[2] * A[0] - B[0] * A[2]; N[2] = B[0] * A[1] - B[1] * A[0];
        float u = (float)r.unif(), v = (float)r.unif();
        if (r.chance(3)) { u = rf(r, -0.01, 1.01); v = rf(r, -0.01, 1.01); }
        else if (u + v > 1.0f) { u = 1.0f - u; v = 1.0f - v; }
        if (r.chance(8)) { u = r.chance(2) ? 0.0f : 1.0f; v = r.chance(2) ? 0.0f : 1.0f - u; }
        for (int i = 0; i < 3; ++i) X[i] = R[i] + u * A[i] + v * B[i];
        X[3] = rf(r, -1, 1);
        const bool flat = r.chance(8); // P and Q both within 1e-4 of the plane (kind 1's |dQ - dP| < 0.0005 exit)
        const float nn = N[0] * N[0] + N[1] * N[1] + N[2] * N[2] + 1e-30f;
        const float a = flat ? rf(r, 0.01, 1.0) * 0.0003f / nn : rf(r, 0.0, 2.0), b = flat ? rf(r, 0.0, 1.0) * 0.0003f / nn : r.chance(10) ? rf(r, 0, 1e-4) : rf(r, 0.0, 2.0);
        float P[4], Q[4], S[4];
        for (int i = 0; i < 3; ++i) { Q[i] = X[i] - a * N[i]; P[i] = kind == 1 ? X[i] + b * N[i] : X[i] - b * N[i]; S[i] = P[i] + rf(r, -1, 1) * N[i]; }
        if (r.chance(10)) for (int i = 0; i < 3; ++i) P[i] = Q[i] + rf(r, -1e-4, 1e-4); // P and Q nearly on one level
        P[3] = Q[3] = S[3] = rf(r, -1, 1);
        vecOut(ram, at[0], P); vecOut(ram, at[1], Q); vecOut(ram, at[2], R); vecOut(ram, at[3], S); vecOut(ram, at[4], A); vecOut(ram, at[5], B);
        if (r.chance(6)) put32(ram, at[r.small(6)] + 4u * r.small(4), oddBits(r));
    }
    else if (r.chance(4)) put32(ram, at[r.small(8)] + 4u * r.small(4), oddBits(r));
    if (r.chance(10)) at[6] = at[7]; // both outputs in one qword
    if (r.chance(10)) at[6] = at[r.small(6)]; // the crossing written over an input
    static const int kReg[8] = {6, 7, 8, 9, 10, 11, 4, 5};
    for (int i = 0; i < 8; ++i) g_entry.r[kReg[i]][0] = withUpper(r, at[i] + (r.chance(8) ? 4u * r.small(4) : 0u));
    // the incoming lanes the old body reads (vf1.w, vf6.w, vf8.w, vf9.w, vf24.w): sometimes Inf / NaN / denormal
    for (int v : {1, 6, 8, 9, 24}) if (r.chance(3)) { uint32_t w[4]; std::memcpy(w, &g_entry.vf[v], 16); w[3] = oddBits(r); std::memcpy(&g_entry.vf[v], w, 16); }
}

// ---- fn 2: manager_sub_010C9B10 (the object, the character class, the motion state, the list)
static uint32_t g_obj, g_chara, g_state;
static uint32_t bigIndex(Rng &r) { return r.chance(4) ? 0x800u | r.small(3) : r.small(3); } // (index bit 11: the handle word's bit 29)
static void worldReact(Rng &r, uint8_t *ram)
{
    frameWindow(r, ram, 0x60u);
    g_empty = alloc(r, 0x20u);
    put32(ram, g_empty + 0xCu, r.chance(4) ? r.small(3) : 0u); // the empty owner (a count of 0, or a few: its data is read only)
    const uint32_t emptyWord = alloc(r, 0x10u);
    put32(ram, emptyWord, g_empty);
    for (auto s : {std::make_pair(0x010C9B80u, 0x010C9B84u), std::make_pair(0x010C9BC8u, 0x010C9BCCu), std::make_pair(0x010C9C20u, 0x010C9C48u),
                   std::make_pair(0x010C9C20u, 0x010C9CE8u), std::make_pair(0x010C9C20u, 0x010C9D78u)})
        putLink(s.first, s.second, r.chance(10) ? alloc(r, 0x10u) : emptyWord);
    // (0x010C9C20 is one lui for three lw: the last putLink above wins its upper half; the empty word's upper half is the same
    //  for every alloc in the arena, so all three still name one word)
    g_obj = alloc(r, 0x40u);
    g_chara = alloc(r, 0x760u);
    g_state = alloc(r, 0x1E0u);
    for (uint32_t a = g_state + 0x1C0u; a < g_state + 0x1D0u; a += 4) put32(ram, a, r.chance(3) ? 0u : r.u32());
    const int n = g_benchPath >= 0 ? 4 : (r.chance(8) ? 0 : (int)r.small(6));
    if (r.chance(12)) put32(ram, g_chara + 0x750u, 0u);
    else
    {
        // the handles' owner slots: a pool below every handle (a handle's low 18 bits count back to its slot)
        const uint32_t pool = alloc(r, 0x400u);
        uint32_t nextSlot = pool;
        const uint32_t head = alloc(r, 0x40u) + 0x10u;
        put32(ram, g_chara + 0x750u, head);
        const uint32_t list = head + 4u;
        const uint32_t entries = alloc(r, 0x10u * 8u);
        makeHandle(r, ram, entries, list, 0x10u * (1u + r.small(4)), r.small(4), nextSlot);
        nextSlot += 4u;
        // the count: the list handle's owner's +0xc (a handle without an owner gives 0)
        const uint32_t w = get32(ram, list), back = w & 0x3FFFFu;
        const uint32_t owner = back ? get32(ram, list - back) : 0u;
        if (owner && owner != g_empty)
        {
            put32(ram, owner + 0xCu, r.chance(20) ? (uint32_t)-1 - r.small(3) : (uint32_t)n);
            hz(owner + 0xCu, 5);
        }
        uint32_t data = 0u;
        if (owner && owner != g_empty) data = get32(ram, owner + 0x10u) + ((w >> 18) & 0xFFFu) * get32(ram, get32(ram, owner + 8u) + 0xCu);
        for (int i = 0; i < 6 && data >= kArena && data < kArena + kArenaSize - 0x60u; ++i)
        {
            const uint32_t e = data + 0x10u * i;
            // the conditions: 0x30-byte records up to a word 1
            const uint32_t recs = alloc(r, 0x30u * 5u);
            const int nc = (int)r.small(5);
            for (int k = 0; k < 5; ++k) { put32(ram, recs + 0x30u * k, k >= nc ? 1u : (r.chance(10) ? 1u + r.small(3) * 2u : r.u32() & ~1u)); hz(recs + 0x30u * k, 6); }
            const uint32_t test = alloc(r, 0x10u);
            put32(ram, test + 4u, r.chance(4) ? r.u32() : r.small(64));
            put32(ram, test + 8u, r.chance(4) ? r.u32() : 1u + r.small(3));
            const uint32_t req = alloc(r, 0x10u);
            // the entry's three words are handles themselves (record, test, request)
            makeHandle(r, ram, recs, e, 0x30u, bigIndex(r), nextSlot);
            makeHandle(r, ram, test, e + 4u, 0x10u, bigIndex(r), nextSlot + 4u);
            makeHandle(r, ram, req, e + 8u, 0x10u, bigIndex(r), nextSlot + 8u);
            nextSlot += 12u;
            hz(e, 7); hz(e + 4u, 7); hz(test + 4u, 8); hz(test + 8u, 9);
        }
    }
    const uint32_t sp = g_entry.sp - 0x60u;
    for (int k = 0; k < 6; ++k) { hz(sp, 10); hz(sp + 8u, 11); } // (weighted: the frame's flag / mask words, read back after the calls)
    hz(g_state + 0x1C0u);
    g_entry.r[4][0] = withUpper(r, g_obj);
    g_entry.r[5][0] = withUpper(r, g_chara);
    g_entry.r[6][0] = withUpper(r, g_state);
    g_entry.r[7][0] = r.chance(3) ? 0u : r.chance(4) ? ((uint64_t)1u << 32) : r.next();
}

static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32() & 0x3FFFFFFFu);
    g_top = kArena + 0x100u;
    g_nHazard = 0;
    randomRegs(r);
    if (g_fn == 0) worldFill(r, ram);
    else if (g_fn == 1) worldSeg(r, ram);
    else worldReact(r, ram);
    g_entry.r[29][0] = sxd(g_entry.sp);
    g_entry.r[31][0] = withUpper(r, 0x01340000u + 8u * r.small(64));
    g_entry.r[28][0] = sxd(0x00141D70u);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(ram, a, r.chance(2) ? 0u : r.u32()); // (a block with no owner copies from 0)
    std::memcpy(g_ram[1] + kArena, ram + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, ram + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_ram[1], ram, kLowHi);
    std::memcpy(g_ram[1] + 0x01FFF000u, ram + 0x01FFF000u, 0x1000u);
}

// ---- the callees' stand-in ------------------------------------------------------------------------------------------------
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567ULL;
    for (uint32_t a = lo; a < hi; a += 8) { uint64_t v; std::memcpy(&v, ram + a, 8); h = mix(h, v); }
    return h;
}
struct Runaway {};
static unsigned g_runaway;
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int r = 1; r < 32; ++r) { uint64_t w[2]; std::memcpy(w, &c->r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 12; f < 16; f += 2) L.push_back(fbits(c->f[f]) | ((uint64_t)fbits(c->f[f + 1]) << 32));
    L.push_back(hashMem(ram, (sp & ~15u) - 0x40u, (sp & ~15u) + 0x400u));
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void hazard(uint8_t *ram, Rng &r)
{
    if (!(g_hazardOn && r.chance(6) && g_nHazard)) return;
    const Hz h = g_hazard[r.small(g_nHazard)];
    switch (h.kind)
    {
    case 5: put32(ram, h.a, r.small(4)); break;
    case 6: put32(ram, h.a, r.chance(2) ? 1u : r.u32()); break;
    case 7: put32(ram, h.a, get32(ram, h.a) ^ (1u << r.small(18))); break;
    case 8: put32(ram, h.a, r.small(64)); break;
    case 9: put32(ram, h.a, 1u + r.small(3)); break;
    case 10: put32(ram, h.a, r.chance(2) ? 0u : 1u); break;
    case 11: put32(ram, h.a + 4u * r.small(2), r.u32()); break;
    default: put32(ram, h.a, r.u32()); break;
    }
}
static void scramble(uint8_t *ram, R5900Context *c, Rng &r, uint64_t v0)
{
    hazard(ram, r);
    for (int i : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (i != 2 && (g_quiet || r.chance(3))) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    { uint64_t w[2]; std::memcpy(w, &c->r[2], 16); w[0] = v0; std::memcpy(&c->r[2], w, 16); }
    if (g_quiet) return;
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) if (!r.chance(3)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(5) ? oddBits(r) : fbits(rf(r, -10, 10)); std::memcpy(&c->vu0_vf[i], w, 16); }
    { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&c->vu0_acc, w, 16); }
    c->vu0_q = rf(r, -2, 2); c->vu0_status = (uint16_t)r.u32(); c->fcr31 = r.u32(); c->hi = r.next(); c->lo = r.next();
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) { SET_GPR_U64(c, 2, 0u); return; }
    if (g_log->size() > 400000) throw Runaway{};
    Rng r{record(ram, c, target, ra, sp) | 1};
    uint64_t v0 = r.next();
    if (target == 0x010C7B28u) v0 = r.chance(3) ? 0u : r.chance(2) ? 1u : r.chance(2) ? ((uint64_t)1u << 33) : r.next();
    scramble(ram, c, r, v0);
}
namespace decomp_ctrldef
{
    bool condD3Ready(PS2Runtime *) { return g_condDirect; }
    namespace d3c
    {
        int condD3Core(const d1::Mem &m, uint32_t a0In, uint32_t t0, uint32_t a2, uint32_t c, bool hotList, bool &cBit, uint32_t &f0Bits)
        {
            if (g_bench) { cBit = true; f0Bits = 0x3F800000u; return 0; } // (the bench: every entry's first condition fails)
            std::vector<uint64_t> &L = *g_log;
            const size_t start = L.size();
            L.push_back(0xD3C0000000000000ULL | hotList);
            L.push_back(a0In); L.push_back(t0); L.push_back(a2); L.push_back(c);
            L.push_back(hashMem(m.base, kArena, kArena + kArenaSize));
            uint64_t seed = mix(0x77, start);
            for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
            Rng r{seed | 1};
            const int res = (int)r.small(4) - 1;
            if (res >= 0) { hazard(m.base, r); cBit = r.chance(2); f0Bits = r.chance(4) ? oddBits(r) : r.u32(); }
            return res;
        }
    }
}
namespace ctrl_cond
{
    bool condD3Ready(PS2Runtime *rt) { return decomp_ctrldef::condD3Ready(rt); }
    int condD3Core(const d1::Mem &m, uint32_t a0In, uint32_t t0, uint32_t a2, uint32_t c, bool hotList, bool &cBit, uint32_t &f0Bits)
    { return decomp_ctrldef::d3c::condD3Core(m, a0In, t0, a2, c, hotList, cBit, f0Bits); }
}
static void aliasFn(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { return &aliasFn; }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kEntryPc[3] = {0x01427AD8u, 0x0116A0D4u, 0x010C9B10u};
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = kEntryPc[g_fn];
}
static PS2Runtime g_rt;
static void runSide(int side, Body fn, R5900Context &c, std::vector<uint64_t> &log)
{
    setup(c);
    g_log = &log;
    g_side = side;
    try { fn(g_ram[side], &c, &g_rt); } catch (const Runaway &) { log.push_back(0xDEADDEADDEADDEADULL); ++g_runaway; if (getenv("NB38_DBG")) { size_t n = 0; for (uint64_t w : log) n += (w >> 48) == 0xCA11 || (w >> 52) == 0xD3C; std::printf("RUNAWAY fn %d side %d records %zu last %016llx\n", g_fn, side, n, (unsigned long long)log[log.size() - 2]);
        int shown = 0;
        for (size_t i = 0; i + 20 < log.size() && shown < 14; ++i)
            if ((log[i] >> 48) == 0xCA11 && (shown < 6 || i > log.size() / 2)) { ++shown; std::printf("RUNAWAY  call %llx ra %llx a0 %llx a1 %llx a2 %llx a3 %llx\n", (unsigned long long)(log[i] & 0xFFFFFFFF), (unsigned long long)log[i + 1], (unsigned long long)log[i + 3 + 2 * 3], (unsigned long long)log[i + 3 + 2 * 4], (unsigned long long)log[i + 3 + 2 * 5], (unsigned long long)log[i + 3 + 2 * 6]); }
            else if ((log[i] >> 52) == 0xD3C && (shown < 6 || i > log.size() / 2)) { ++shown; std::printf("RUNAWAY  cond a0 %llx a3 %llx\n", (unsigned long long)log[i + 1], (unsigned long long)log[i + 4]); } } }
}
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static bool laneEq(const __m128 &a, const __m128 &b, int lane) { uint32_t x[4], y[4]; std::memcpy(x, &a, 16); std::memcpy(y, &b, 16); return x[lane] == y[lane]; }

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = true; // the release: the hot list and d1native on
    const Body oldB[3] = {decomp_hot43a::recordFillSw, decomp_hot43a::segmentTriangleSw, decomp_hot43a::reactionsSw};
    const Body newB[3] = {cam_params::fill, seg_tri::run, reactions::run};
    if (iters > 0)
    {
        g_hazardOn = false;
        g_bench = true;
        std::vector<uint64_t> log;
        R5900Context c;
        struct B { int fn, path; const char *name; };
        const B bs[] = {{0, 0, "recordFill"}, {1, 0, "segTri miss"}, {1, 1, "segTri kind 1"}, {1, 2, "segTri kind 2"}, {2, 0, "reactions 4 entries"}};
        for (const B &b : bs)
        {
            g_fn = b.fn;
            g_benchPath = b.path;
            g_condDirect = true;
            Rng r{0x5EEDULL + (uint64_t)b.path * 1001 + (uint64_t)b.fn * 77};
            makeWorld(r);
            if (b.fn == 1) for (int v : {1, 6, 8, 9, 24}) g_entry.vf[v] = _mm_set1_ps(0.5f);
            std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB[b.fn] : oldB[b.fn];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i) { log.clear(); runSide(side, f, c, log); }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad[3] = {0}, done[3] = {0}, calls = 0, hazardN = 0, kinds[3] = {0};
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 3; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            g_hazardOn = g_rng.chance(3);
            g_quiet = g_rng.chance(2);
            g_condDirect = g_rng.chance(2);
            hazardN += g_hazardOn;
            makeWorld(g_rng);
            std::vector<uint64_t> log[2];
            R5900Context c[2];
            runSide(0, oldB[fn], c[0], log[0]);
            runSide(1, newB[fn], c[1], log[1]);
            ++done[fn];
            bool ok = true;
            if (log[0] != log[1])
            {
                ok = false;
                size_t i = 0;
                while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
                std::printf("DIFF case %d fn %d: call records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, fn, i, log[0].size(), log[1].size(),
                            (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
            }
            for (size_t i = 0; i < log[0].size(); ++i) if ((log[0][i] >> 48) == 0xCA11) ++calls;
            if (fn == 1) { const int k = (int)GPR_U64(&c[0], 2); if (k >= 0 && k < 3) ++kinds[k]; }
            ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
            ok &= cmpRegion(g_winLo, g_winHi, "stack", cs);
            ok &= cmpRegion(0, kLowHi, "low", cs);
            ok &= cmpRegion(kCodeLo, kCodeHi, "code", cs);
            ok &= cmpRegion(kCode2Lo, kCode2Hi, "code2", cs);
            ok &= cmpRegion(0x01FFF000u, PS2_RAM_SIZE, "top", cs);
            if ((cs & 15) == 0) ok &= cmpRegion(0, PS2_RAM_SIZE, "all", cs);
            for (int r = 1; r < 32; ++r)
            {
                if ((fn == 0 && (r == 3 || r == 4)) || (fn == 1 && (r == 1 || r == 3 || r == 8)) || (fn == 2 && (r == 2 || r == 3))) continue;
                if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
                {
                    ok = false;
                    uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                    std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
                }
            }
            if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
            for (int f = 0; f < 32; ++f)
            {
                if (fn == 1 && f >= 1 && f <= 5) continue;
                if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d old %08x new %08x\n", cs, fn, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
            }
            for (int v = 0; v < 32; ++v)
            {
                bool same;
                if (fn == 1)
                {
                    if (v == 1 || v == 8 || v == 9) same = laneEq(c[0].vu0_vf[v], c[1].vu0_vf[v], 3);
                    else if (v == 2 || v == 6 || v == 7 || v == 10 || v == 11 || v == 22 || v == 23 || v == 25 || v == 27 || v == 29 || v == 30 || v == 31) continue;
                    else same = std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) == 0;
                }
                else same = std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) == 0;
                if (!same) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
            }
            if (fn != 1 && (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0 || c[0].fcr31 != c[1].fcr31)) { ok = false; std::printf("DIFF case %d fn %d: ACC / fcr31\n", cs, fn); }
            if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
            if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc\n", cs, fn); }
            if (!ok && fn == 1 && getenv("NB38_DBG"))
            {
                const char *nm[8] = {"X", "N", "P", "Q", "R", "S", "A", "B"};
                for (int k = 0; k < 8; ++k)
                {
                    const uint32_t ad = (uint32_t)g_entry.r[k < 2 ? 4 + k : 4 + k][0];
                    std::printf("DIFF   %s @%08x:", nm[k], ad);
                    for (int l = 0; l < 4; ++l) std::printf(" %08x", get32(g_ram[1], (ad & ~15u) + 4u * l));
                    std::printf("\n");
                }
                for (int side = 0; side < 2; ++side) { uint32_t w[4]; std::memcpy(w, &c[side].vu0_vf[24], 16); std::printf("DIFF   vf24 side %d: %08x %08x %08x %08x v0 %d mode %d\n", side, w[0], w[1], w[2], w[3], (int)GPR_U64(&c[side], 2), mode); }
            }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
        }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped at 400 000 record words\n", g_runaway);
    std::printf("RESULT");
    for (int f = 0; f < 3; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u %u %u %u\n", calls, hazardN, kinds[0], kinds[1], kinds[2]);
    return 0;
}
'''


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(d1_native())
    for h in ('host_kit.h', 'struct_copy.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '').replace('static std::vector<uint64_t> *g_log;\n', '')
    head = head.replace('#include "d1_native.h"\n', '#include "d1_native.h"\n#include "struct_copy.h"\n#include <utility>\n')
    world = WORLD
    # the driver's world first (the stubs the bodies call), then the bodies
    open(dsrc, 'w').write(head + world + '#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
    ap.add_argument('--seed', type=int, default=38)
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
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'h43a-' + f + '.cov.txt'), 'w').write(show)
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
                for l in unrun[:120]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF + 5)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    print('%d guest calls (%d cases with callee hazard writes); seg_tri results 0 / 1 / 2: %d / %d / %d' % tuple(tot[2 * NF:2 * NF + 5]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb38_hot43a_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
