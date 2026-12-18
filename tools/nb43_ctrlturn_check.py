#!/usr/bin/env python3
"""nb43_ctrlturn_check.py (round NB43, docs/decomp_nb43.md): game/overrides/ctrl_turn.cpp (manager_sub_010C71D8, the character's
turn / slope record, host C++) against decomp_ctrlturn.cpp at d13a2e4a (nb42; both of round S9's zeroing variants, 1 in 2).
Harness: tools/nb42_kit.py with NB_SCRATCH_VU (the VU0 registers, ACC and fcr31 not compared: the old body's register file
copy is gone) and f0 / f1 not compared at the return (scratch; the function returns v0). Everything else is: every GPR, f2 -
f31, hi / lo, pc, every guest call's record (target, ra, sp, a0 - a3, s-registers, f12 - f15 and the hash of every compared
region at the call), the memory.

The world: the GAMECORE code words the body reads (the fifteen jal sites, the four relocated lui / addiu pairs of its
constants), the record's template, the record, the character class (rotation quaternion, motion vectors: the +0 / +0x70 ones
tiny 1 in 4, the drive / slope flags, +0x540, +0x4b0, the damage sheet's type 1 / 3 / other, the position), a2's strength
around 0.01. The callees: f0 and v0 random; the ones that write through a0 (010C6D30, the motion front / top directions,
GetQuaternionByAxisDirZY, GetGeometryPointerPosition, iosInverseMatrix, 010C6EE8 (a0 and a1)) write random values there; the
hazard (1 in 3 calls): the sheet's type, a motion vector, the rotation, a record word.

usage: nb43_ctrlturn_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_REV = 'd13a2e4a'  # nb42
OLD_FILE = 'decomp_ctrlturn.cpp'
F = 'ctrl_turn.cpp'
NEWS = (F,)
TAG = 'ctrlturn'
FNS = ('ctrlTurn',)

TABLE = 'static const Body kOld[] = {decomp_ctrlturn::ctrlTurn}, kNew[] = {ctrl_turn::ctrlTurn};'

MUTANTS = {
    1: (F, '            u = sel<2>(u, vsub(u, bc<2>(sq)));', '            u = sel<2>(u, vsub(u, bc<1>(sq)));'),
    2: (F, 'c1 = _mm_castsi128_ps(_mm_unpackhi_epi64(lo01, lo23))', 'c1 = _mm_castsi128_ps(_mm_unpacklo_epi64(lo01, lo23))'),
    3: (F, 'store(rec.backLocal, scale<false>(load(rec.backLocal), -1.0f));', 'store(rec.backLocal, scale<false>(load(rec.backLocal), 1.0f));'),
    4: (F, 'if ((type0 != 1 && type0 != 3) || (type != 1 && type != 3))', 'if ((type0 != 1 && type0 != 3))'),
    5: (F, 'b.q(b.word(chara + cls::kMotion) + 0x30u)', 'b.q(b.word(chara + cls::kMotion) + 0x40u)'),
}

DECOMP_EXTRA = r"""
namespace s9rt
{
    enum { kZero = 0 };
    inline bool g_on = true;
    inline bool on(int) { return g_on; }
    struct Stats { uint64_t zeros = 0, zerosOff = 0; };
    inline Stats g_st;
}
"""

EXTRA_HEADERS = {
    'chara_types.h': open(os.path.join(K.WT, 'game/overrides/chara_types.h')).read(),
}

WORLD = r'''
#define NB_SCRATCH_VU 1
static const uint32_t kSkipGpr = 0u, kSkipFpr = 3u;
static const uint32_t kAcos = 0x00130100u, kAtan = 0x00130200u, kAxisQ = 0x00130300u, kInv = 0x00130400u;
static const uint32_t kSites[15][2] = {{0x010C7268u, 0x01135358u}, {0x010C72B8u, kAcos}, {0x010C7424u, 0x010C6D30u}, {0x010C742Cu, 0x010C6D30u},
    {0x010C74F4u, kAtan}, {0x010C7604u, kAtan}, {0x010C76E0u, 0x010C0E90u}, {0x010C76F0u, 0x010C0D50u}, {0x010C7704u, kAxisQ},
    {0x010C7830u, 0x010C6EE8u}, {0x010C79A0u, kAcos}, {0x010C79E8u, 0x01166E98u}, {0x010C7A10u, 0x01131D80u}, {0x010C7A9Cu, kInv},
    {0x010C7AFCu, 0x010C6EE8u}};
static uint32_t g_chara, g_motion, g_rot, g_out;
static void pairAt(uint32_t hi, uint32_t lo, uint32_t addr)
{
    put32(g_ram[0], hi, 0x3C020000u | (((addr + 0x8000u) >> 16) & 0xFFFFu));
    put32(g_ram[0], lo, 0x24420000u | (addr & 0xFFFFu));
}
static uint32_t fval(Rng &r, double lo, double hi) { return r.chance(25) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static uint8_t *g_w;
static void vec(Rng &r, uint32_t a, double lo, double hi) { for (int k = 0; k < 4; ++k) put32(g_w, a + 4u * k, fval(r, lo, hi)); }
static void quat(Rng &r, uint32_t a)
{
    float q[4], l = 0;
    for (int k = 0; k < 4; ++k) { q[k] = rf(r, -1, 1); l += q[k] * q[k]; }
    for (int k = 0; k < 4; ++k) put32(g_w, a + 4u * k, r.chance(40) ? oddBits(r) : fbits(q[k] / std::sqrt(l > 0 ? l : 1)));
}
static void tinyOr(Rng &r, uint32_t a)
{
    if (r.chance(4)) { for (int k = 0; k < 4; ++k) put32(g_w, a + 4u * k, r.chance(2) ? 0u : fbits(rf(r, -0.005, 0.005))); }
    else vec(r, a, -3, 3);
}
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_w = ram;
    s9rt::g_on = r.chance(2);
    g_entryPc = 0x010C71D8u;
    region(r, 0x010C7200u, 0x010C7B20u);
    for (const auto &s : kSites) put32(ram, s[0], 0x0C000000u | (s[1] >> 2));
    region(r, 0x0118C700u, 0x0118C7E0u);
    const uint32_t k1 = alloc(r, 0x10u), k2 = alloc(r, 0x10u), k3 = alloc(r, 0x10u), k4 = alloc(r, 0x10u);
    for (uint32_t k : {k1, k2, k3, k4}) vec(r, k, -1, 1);
    pairAt(0x010C7518u, 0x010C7520u, k1);
    pairAt(0x010C751Cu, 0x010C7524u, k2);
    pairAt(0x010C7570u, 0x010C7628u, k3);
    pairAt(0x010C76A0u, 0x010C76ACu, k4);
    g_out = alloc(r, 0xC0u);
    g_chara = alloc(r, 0x600u);
    g_rot = alloc(r, 0x10u);
    g_motion = alloc(r, 0x80u);
    const uint32_t pos = alloc(r, 0x10u), want = alloc(r, 0x20u);
    quat(r, g_rot);
    vec(r, pos, -100, 100);
    tinyOr(r, g_motion);
    vec(r, g_motion + 0x30u, -3, 3);
    vec(r, g_motion + 0x40u, -3, 3);
    tinyOr(r, g_motion + 0x70u);
    put32(ram, g_chara + 0x13Cu, g_rot);
    put32(ram, g_chara + 0x134u, pos);
    put32(ram, g_chara + 0x19Cu, g_motion);
    put8(ram, g_chara + 0x35Du, r.chance(2) ? 0 : (uint8_t)(1u + r.small(255)));
    put8(ram, g_chara + 0x529u, r.chance(2) ? 0 : (uint8_t)(1u + r.small(255)));
    vec(r, g_chara + 0x540u, -3, 3);
    quat(r, g_chara + 0x4B0u);
    { const uint32_t t = r.small(5); put32(ram, g_chara + 0x200u, t == 0 ? 1u : t == 1 ? 3u : t == 2 ? 0u : r.chance(2) ? 2u : r.u32()); }
    put32(ram, want, r.chance(6) ? 0x3C23D708u : r.chance(5) ? oddBits(r) : fbits(rf(r, -0.02, 0.05)));
    vec(r, want + 0x10u, -1, 1);
    g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | g_out : sxd(g_out);
    g_entry.r[5][0] = sxd(g_chara);
    g_entry.r[6][0] = sxd(want);
    g_entry.vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    c->f[0] = bitsf(fval(r, -4, 4));
    SET_GPR_U64(c, 2, r.chance(2) ? sxd(r.small(4)) : r.next());
    const uint32_t a0 = GPR_U32(c, 4), a1 = GPR_U32(c, 5);
    auto inArena = [](uint32_t a, uint32_t n) { return a >= kArena && a + n <= kArena + kArenaSize; };
    auto inStack = [](uint32_t a, uint32_t n) { return a >= g_entrySp - 0x600u && a + n <= g_entrySp + 0x200u; };
    auto ok = [&](uint32_t a, uint32_t n) { return inArena(a, n) || inStack(a, n); };
    uint32_t n = 0;
    if (target == 0x010C6D30u || target == 0x010C0E90u || target == 0x010C0D50u || target == kAxisQ || target == 0x01131D80u) n = 16;
    else if (target == kInv) n = 64;
    if (n && ok(a0, n)) for (uint32_t k = 0; k < n; k += 4) put32(ram, a0 + k, fval(r, -2, 2));
    if (target == 0x010C6EE8u)
    {
        if (ok(a0, 4)) put32(ram, a0, fval(r, -180, 180));
        if (ok(a1, 4)) put32(ram, a1, fval(r, -180, 180));
    }
}
static void calleeHazard(uint8_t *ram, uint32_t target, Rng &r)
{
    g_w = ram;
    switch (r.small(5))
    {
    case 0: put32(ram, g_chara + 0x200u, r.chance(2) ? 1u : r.chance(2) ? 3u : r.small(5)); break;
    case 1: tinyOr(r, g_motion + 0x10u * r.small(8)); break;
    case 2: quat(r, g_rot); break;
    case 3: put32(ram, g_out + 4u * r.small(0x30u), r.u32()); break;
    default: put32(ram, g_chara + 0x19Cu, r.chance(4) ? g_motion + 0x10u : g_motion); break;
    }
}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
