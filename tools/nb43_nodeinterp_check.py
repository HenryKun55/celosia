#!/usr/bin/env python3
"""nb43_nodeinterp_check.py (round NB43, docs/decomp_nb43.md): game/overrides/node_interp.cpp (CalcNodeInterp 0x10bb258, host
C++) against decomp_nodeinterp.cpp with nodeinterp_core.h / nodeinterp_exact.h at d13a2e4a (nb42: the core as the slot ran it).
Harness: tools/nb42_kit.py with NB_SCRATCH_VU / NB_SCRATCH_HILO (the VU0 registers, ACC, fcr31, hi / lo not compared),
NB_DEAD_STACK (the stack below the entry sp, the old body's frame and its inlined callees', not compared: dead at the
return), v0 and the saved registers (s0 - s8, ra: sd / ld, 64 bits) in their low 64 bits; at, v1, a0 - a3, t0 - t9, f0 - f4 not compared (scratch). Compared: s0 - s8, gp, sp, ra,
k0 / k1, f5 - f31, pc, every other byte of memory.

The world: tools/nb22_nodecheck.py's shapes. The function's code words at 0x10bb258 (random, the nine call sites' jal words
the ELF's: the core inlines memset / SetQuaternionByAxisRotateVWithNoRegularize), its nine lui / addiu pairs linked to the
empty owner word, the three motion-kind words and the five axes (up 7 in 10, else a random quaternion), the sine table at
0x202ec0 (sin(i pi / 32768)), the object (type 9 / 0x16 4 in 5, else another: the class pointer 0, low RAM), the root's
position / rotation (pointers unaligned 1 in 10), the handle (kinds A B C D and none: no owner, the empty owner, no 18-bit
back), 0-24 nodes or a negative count, roots, the twist flag, weights below / at / above 1 and edge floats, the arrays
aliasing each other or the class's root (not the function's frame: they are the class's pose buffers).

usage: nb43_nodeinterp_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_REV = 'd13a2e4a'  # nb42
OLD_FILE = ('nodeinterp_exact.h', 'nodeinterp_core.h', 'decomp_nodeinterp.cpp')
F = 'node_interp.cpp'
NEWS = (F,)
TAG = 'nodeinterp'
FNS = ('calcNodeInterp',)

TABLE = 'static const Body kOld[] = {decomp_nodeinterp::calcNodeInterp}, kNew[] = {node_interp::calcNodeInterp};'

MUTANTS = {
    1: (F, '                a += 0xC0000000u;', '                a += 0x40000000u;'),
    2: (F, '        if (le(1.0f, w))', '        if (lt(1.0f, w))'),
    3: (F, '                        if (lt(rate, 0.0f))', '                        if (lt(0.0f, rate))'),
    4: (F, 'if (static_cast<int32_t>(bits(lx(dot4(b.q(prev), o)))) < 0)', 'if (static_cast<int32_t>(bits(lx(dot4(b.q(prev), o)))) > 0)'),
    5: (F, 'x.linked(kindC ? kAxisC2 : kAxisD)', 'x.linked(kAxisD)'),
}

EXTRA_HEADERS = {
    'chara_types.h': open(os.path.join(K.WT, 'game/overrides/chara_types.h')).read(),
}

WORLD = r'''
#define NB_SCRATCH_VU 1
#define NB_SCRATCH_HILO 1
#define NB_DEAD_STACK 1
#define NB_LOW64_GPR ((1u << 2) | (0xFFu << 16) | (3u << 30)) // v0; the saved registers (sd / ld: 64 bits, the ABI's)
static const uint32_t kSkipGpr = (1u << 1) | (1u << 3) | (0xFFFu << 4) | (3u << 24), kSkipFpr = 0x1Fu;
static const uint32_t kEntry = 0x010BB258u, kEnd = 0x010BBA60u, kTable = 0x00202EC0u, kTableN = 0x4001u;
static uint8_t *g_w;
static void w32(uint32_t a, uint32_t v) { put32(g_w, a, v); }
static uint32_t fval(Rng &r, double lo, double hi) { return r.chance(25) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void quat(Rng &r, uint32_t a, bool real)
{
    float q[4], l = 0;
    for (int k = 0; k < 4; ++k) { q[k] = rf(r, -1, 1); l += q[k] * q[k]; }
    for (int k = 0; k < 4; ++k) w32(a + 4u * k, !real && r.chance(10) ? oddBits(r) : fbits(q[k] / std::sqrt(l > 0 ? l : 1)));
}
static void link(uint32_t hi, uint32_t lo, uint32_t addr)
{
    w32(hi, (get32(g_w, hi) & 0xFFFF0000u) | (((addr + 0x8000u) >> 16) & 0xFFFFu));
    w32(lo, (get32(g_w, lo) & 0xFFFF0000u) | (addr & 0xFFFFu));
}
static void makeWorld(Rng &r, int fn)
{
    g_w = g_ram[0];
    g_entryPc = kEntry;
    region(r, kEntry, kEnd);
    for (uint32_t s : {0x010BB324u, 0x010BB3D0u}) w32(s, 0x0C04A0F4u);
    for (uint32_t s : {0x010BB40Cu, 0x010BB51Cu, 0x010BB564u, 0x010BB5C0u, 0x010BB660u, 0x010BB858u, 0x010BB8DCu}) w32(s, 0x0C06EF6Au);
    static uint32_t table[0x4001];
    if (!table[1]) for (uint32_t i = 0; i < kTableN; ++i) table[i] = fbits((float)std::sin(i * 3.14159265358979323846 / 32768.0));
    for (uint32_t i = 0; i < kTableN; ++i) w32(kTable + 4u * i, table[i]);
    region(r, kTable, kTable + 4u * kTableN, true);
    const bool real = !g_bench ? r.small(10) < 7 : true;
    // the linked words
    const uint32_t emptyAt = alloc(r, 16), motA = alloc(r, 16), motB = alloc(r, 16), motC = alloc(r, 16);
    link(0x010BB380u, 0x010BB384u, emptyAt), link(0x010BB3B4u, 0x010BB3B8u, motA);
    link(0x010BB3C0u, 0x010BB530u, motB), link(0x010BB538u, 0x010BB53Cu, motC);
    static const uint32_t axSites[5][2] = {{0x010BB3F0u, 0x010BB3FCu}, {0x010BB4C8u, 0x010BB4F0u}, {0x010BB550u, 0x010BB558u}, {0x010BB5A8u, 0x010BB5B0u}, {0x010BB648u, 0x010BB650u}};
    for (int i = 0; i < 5; ++i)
    {
        const uint32_t ax = alloc(r, 16);
        link(axSites[i][0], axSites[i][1], ax + (r.chance(12) ? r.small(16) : 0u));
        if (!real || r.small(10) >= 7) quat(r, ax, real);
        else { w32(ax, 0u); w32(ax + 4u, 0x3F800000u); w32(ax + 8u, 0u); w32(ax + 12u, 0u); }
    }
    uint32_t vals[3];
    const uint32_t mots[3] = {motA, motB, motC};
    for (int i = 0; i < 3; ++i) { vals[i] = r.small(10) < 9 ? r.u32() : 0u; if (i && r.chance(8)) vals[i] = vals[i - 1]; w32(mots[i], vals[i]); }
    const uint32_t emptyv = r.u32();
    w32(emptyAt, emptyv);
    // the object
    static const int others[] = {0, 1, 8, 10, 0x15, 0x17, 0xFF};
    const uint32_t tt = r.small(10);
    const int typ = g_bench ? 9 : tt < 4 ? 9 : tt < 8 ? 0x16 : others[r.small(7)];
    const uint32_t a0 = alloc(r, 0xC00);
    put8(g_w, a0 + 8u, (uint8_t)typ);
    const uint32_t s3 = (typ == 9 || typ == 0x16) ? a0 + 0x90u : 0u;
    if (s3 == 0u) region(r, 0u, 0xC00u);
    const uint32_t pos = alloc(r, 16), root = alloc(r, 16);
    if (real) { for (int i = 0; i < 3; ++i) w32(pos + 4u * i, fbits(rf(r, -500, 500))); w32(pos + 12u, 0x3F800000u); }
    else quat(r, pos, false);
    quat(r, root, real);
    w32(s3 + 0x134u, pos + (r.chance(10) ? r.small(16) : 0u));
    w32(s3 + 0x13Cu, root + (r.chance(10) ? r.small(16) : 0u));
    const uint32_t cn = r.small(100);
    const int n = g_bench ? 12 : cn < 8 ? 0 : cn < 75 ? 1 + (int)r.small(6) : cn < 95 ? 7 + (int)r.small(18) : -(int)(1u + r.small(0x7FFFFFFFu));
    const uint32_t nn = n > 0 ? (uint32_t)n : 0u;
    const uint32_t skel = alloc(r, 16), recs = alloc(r, 0x40u * (nn ? nn : 1u));
    w32(s3 + 0x358u, skel);
    w32(skel + 4u, (uint32_t)n);
    w32(skel + 8u, recs);
    const uint32_t rootp = r.small(100);
    for (uint32_t i = 0; i < nn; ++i)
        w32(recs + 0x40u * i + 0x38u, g_bench ? (i == 0 ? 0xFFFFFFFFu : i - 1u) : r.small(100) < 97 ? ((i == 0 || r.small(100) < rootp * 6 / 10) ? 0xFFFFFFFFu : r.small(40)) : r.u32());
    uint32_t arrs[3];
    for (int i = 0; i < 3; ++i) arrs[i] = alloc(r, 16u * (nn ? nn : 1u));
    const uint32_t al = g_bench ? 100u : r.small(100);
    if (al < 10) arrs[2] = arrs[1];             // prev = out
    else if (al < 15) arrs[2] = arrs[1] + 16u;
    else if (al < 20) arrs[0] = arrs[1];        // src = out
    else if (al < 23) arrs[2] = s3 + 0x40u;     // prev over the class's root
    for (int k = 0; k < 3; ++k) for (uint32_t i = 0; i < nn && i < 64u; ++i) quat(r, arrs[k] + 16u * i, real);
    w32(s3 + 0x2D0u, arrs[0] + (r.chance(10) ? r.small(16) : 0u));
    w32(s3 + 0x2DCu, arrs[1]);
    w32(s3 + 0x2E0u, arrs[2]);
    static const struct { uint32_t off; double lo, hi; } fl[] = {{0x440, -3.2, 3.2}, {0x728, -3.2, 3.2}, {0x6D4, -50, 50}, {0xA60, -2, 2}, {0x40, -500, 500}, {0x44, -500, 500}, {0x48, -500, 500}};
    for (const auto &e : fl)
        w32(s3 + e.off, real && r.small(100) < 95 ? fbits(rf(r, e.lo, e.hi)) : r.chance(2) ? oddBits(r) : r.u32());
    const uint32_t ws = r.small(100);
    const uint32_t weight = g_bench ? 0x3F000000u : ws < 45 ? fbits((float)r.unif()) : ws < 60 ? 0x3F800000u : ws < 80 ? fbits(rf(r, 1, 3)) : oddBits(r);
    w32(s3 + 0x724u, weight);
    put8(g_w, s3 + 0xA29u, (uint8_t)(g_bench ? 0u : r.chance(2) ? 0u : 1u + r.small(255)));
    quat(r, (s3 + 0xA50u) & ~15u, real);
    // the handle, its owner, the motion object
    const uint32_t h = alloc(r, 0x240) + 0x220u, holder = h - 8u;
    static const char kinds[] = "ABCDN";
    const char kind = g_bench ? 'D' : kinds[r.small(5)];
    const uint32_t back = 4u + 4u * r.small(0x7F), idx = r.small(4);
    uint32_t w = back | (idx << 18) | ((uint32_t)r.small(4) << 30);
    uint32_t owner = alloc(r, 0x20);
    if (kind == 'N' && r.small(10) < 3) w &= ~0x3FFFFu;
    w32(h, w);
    if (kind == 'N' && r.chance(2)) owner = r.chance(2) ? 0u : emptyv;
    w32(h - back, owner);
    if (owner && owner != emptyv)
    {
        const uint32_t desc = alloc(r, 0x10);
        w32(owner + 8u, desc);
        const uint32_t stride = r.small(10) < 2 ? r.u32() : r.small(0x200);
        w32(desc + 0xCu, stride);
        uint32_t target = kind == 'A' ? vals[0] : kind == 'B' ? vals[1] : kind == 'C' ? vals[2] : r.u32();
        if (g_bench) target = vals[1] == vals[0] ? r.u32() : vals[1] + 1u;
        w32(owner + 0x10u, target - idx * stride);
    }
    g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | a0 : sxd(a0);
    g_entry.r[5][0] = sxd(holder);
    g_entry.f[12] = bitsf(real && r.small(10) < 9 ? fbits(rf(r, -2, 2)) : oddBits(r));
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r) {}
static void calleeHazard(uint8_t *ram, uint32_t target, Rng &r) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
