#!/usr/bin/env python3
"""nb44_cloth_check.py (round NB44 B4, docs/decomp_nb44.md): game/overrides/dc2_cloth.h (the cloth step 0x11370e8, the
velocities 0x1137640; getClothDynamics' buffer flip, unchanged, run too) against round D1's cores and adapters in dc2_chara.cpp at 1f4c2fed
(their namespace renamed dc2_old). Round NB44 reads the cloth's descriptors (the object's head, the grid, the rows, the
pin sets, the owner's bone / wind words) as host structs in place, where D1 read each field as a masked guest word.

The world: a cloth object, its grid (rows 0..6 x cols 1..6, random constants, type 1 / bad counts 1 in 8 for the
velocities' decline), the rows' point arrays (misaligned by 4 / 8 / 12 one time in 6: lq / sq align down), the owner's
bone matrices and wind, the pin sets (1..3 entries a list), random guest pointer high bits; one time in 8 one descriptor
or one array over the 32 MB end (it wraps to the block's start). The point arrays never overlap the descriptors (the
game's cloth data; not exercised). VU0's R (random at the entry) is folded into hi / lo at the exit so it is compared;
every register, VU0, fcr31, the regions and all 32 MB (every 16th case) compared, no skip mask.

usage: nb44_cloth_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

K.OA.STUB_H = K.OA.STUB_H.replace('uint16_t vu0_status;', 'uint16_t vu0_status; __m128 vu0_r;', 1)
assert 'vu0_r;' in K.OA.STUB_H

WT = K.WT
OLD_REV = '1f4c2fed'
OLD_FILE = 'dc2_chara.cpp'
F = 'dc2_cloth.h'
NEWS = (F,)
TAG = 'cloth44'
FNS = ('step', 'velocity', 'flip')

OLD_ADAPTERS = r'''
    void stepOld(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint32_t a0 = GPR_U32(ctx, 4), owner = GPR_U32(ctx, 5);
        const bool full = GPR_U64(ctx, 6) != 0u;
        d1b::StepRegs s;
        s.vf10 = ctx->vu0_vf[10];
        s.vf11 = ctx->vu0_vf[11];
        s.vf12 = ctx->vu0_vf[12];
        s.vf13 = ctx->vu0_vf[13];
        s.vf18 = ctx->vu0_vf[18];
        s.vf20 = ctx->vu0_vf[20];
        s.vf21 = ctx->vu0_vf[21];
        s.vf22 = ctx->vu0_vf[22];
        s.acc = ctx->vu0_acc;
        s.f12 = ctx->f[12];
        std::memcpy(&s.r, &ctx->vu0_r, 4);
        d1b::clothStepD1Core(d1::Mem{rdram}, a0, owner, full, s);
        SET_GPR_U32(ctx, 9, d1b::d1bits(s.f2a));
        ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
        SET_GPR_U32(ctx, 7, d1b::d1bits(s.f3));
        SET_GPR_U32(ctx, 8, d1b::d1bits(s.f4));
        ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        SET_GPR_U32(ctx, 3, d1b::d1bits(s.f2));
        ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
        SET_GPR_U32(ctx, 4, d1b::d1bits(s.f0));
        ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
        ctx->f[0] = s.f0;
        ctx->f[1] = s.f1;
        ctx->f[2] = s.f2;
        ctx->f[3] = s.f3;
        ctx->f[4] = s.f4;
        ctx->f[12] = s.f12;
        ctx->vu0_vf[2] = s.vf2;
        ctx->vu0_vf[10] = s.vf10;
        ctx->vu0_vf[11] = s.vf11;
        ctx->vu0_vf[12] = s.vf12;
        ctx->vu0_vf[13] = s.vf13;
        ctx->vu0_vf[18] = s.vf18;
        ctx->vu0_vf[20] = s.vf20;
        ctx->vu0_vf[21] = s.vf21;
        ctx->vu0_vf[22] = s.vf22;
        ctx->vu0_acc = s.acc;
        if (s.rTouched)
            setR(ctx, s.r);
        SET_GPR_S32(ctx, 2, static_cast<int32_t>(s.v0));
    }
    void velocityOld(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const d1::Mem m{rdram};
        const uint32_t t3 = GPR_U32(ctx, 4);
        const uint32_t grid = m.u32(t3);
        const int32_t rows = m.s32(grid + 4u), cols = m.s32(grid + 8u);
        if (m.get<int16_t>(grid) == 1 || rows < 0 || rows > 4096 || cols < 0 || cols > 4096)
        {
            ctx->pc = 0x00DEC11Eu; // (the old native)
            return;
        }
        uint32_t t1;
        std::memcpy(&t1, &ctx->f[13], 4);
        SET_GPR_U32(ctx, 9, t1);
        const __m128 scale = _mm_castsi128_ps(GPR_VEC(ctx, 9));
        __m128 vf5, vf6;
        if (d1b::velocityD1Core(m, t3, rows, cols, scale, vf5, vf6))
        {
            ctx->vu0_vf[5] = vf5;
            ctx->vu0_vf[6] = vf6;
        }
        SET_GPR_U32(ctx, 2, 1u);
    }
    void flipOld(uint8_t *rdram, R5900Context *ctx, PS2Runtime *) { d1b::clothFlipD1Core(d1::Mem{rdram}, GPR_U32(ctx, 4)); }
'''


def OLD_EDIT(t):
    i = t.index('        using V4 = __m128;')
    j = t.index('        // ---- clothmath_doubleTensionMove', i)
    k = t.index("        // The points' current pair into the previous one")
    l = t.index('    } // namespace d1b', k)
    return ('namespace dc2_old\n{\n    using dc2::setR;\n    namespace d1b\n    {\n' + t[i:j] + t[k:l] + '    } // namespace d1b\n' + OLD_ADAPTERS +
            '} // namespace dc2_old\n')


TABLE = r'''
// VU0's R in at the entry, out folded into hi / lo (compared).
static void rIn(R5900Context *ctx) { ctx->vu0_r = g_rIn; }
static void rOut(R5900Context *ctx) { std::memcpy(&ctx->hi, &ctx->vu0_r, 8); std::memcpy(&ctx->lo, reinterpret_cast<const uint8_t *>(&ctx->vu0_r) + 8, 8); }
static void stepO(uint8_t *rd, R5900Context *c, PS2Runtime *rt) { rIn(c); dc2_old::stepOld(rd, c, rt); rOut(c); }
static void stepN(uint8_t *rd, R5900Context *c, PS2Runtime *) { rIn(c); dc2::d1b::clothStepEntry(rd, c); rOut(c); }
static void velO(uint8_t *rd, R5900Context *c, PS2Runtime *rt) { rIn(c); dc2_old::velocityOld(rd, c, rt); rOut(c); }
static void velN(uint8_t *rd, R5900Context *c, PS2Runtime *)
{
    rIn(c);
    if (!dc2::d1b::clothVelocityEntry(rd, c))
        c->pc = 0x00DEC11Eu;
    rOut(c);
}
static void flipO(uint8_t *rd, R5900Context *c, PS2Runtime *rt) { rIn(c); dc2_old::flipOld(rd, c, rt); rOut(c); }
static void flipN(uint8_t *rd, R5900Context *c, PS2Runtime *) { rIn(c); dc2::d1b::clothFlipD1Core(d1::Mem{rd}, GPR_U32(c, 4)); rOut(c); }
static const Body kOld[] = {stepO, velO, flipO};
static const Body kNew[] = {stepN, velN, flipN};
'''

MUTANTS = {
    1: (F, '            chara::s32 rows, cols; // +0x04 / +0x08', '            chara::s32 cols, rows; // +0x04 / +0x08'),
    2: (F, '            if (__builtin_expect(o <= PS2_RAM_SIZE - sizeof(T), 1))\n                return reinterpret_cast<const T *>(m.base + o);',
        '            if (__builtin_expect(o <= PS2_RAM_SIZE - 4u, 1))\n                return reinterpret_cast<const T *>(m.base + o);'),
    3: (F, '                o[i] = base[(a + i) & PS2_RAM_MASK];', '                o[i] = base[a + i];'),
    4: (F, '                    const V4 a = d1pin(m, pin->moving, bones, acc, vf13);', '                    const V4 a = d1pin(m, pin->fixed, bones, acc, vf13);'),
    5: (F, '                    uint32_t vel = row->vel, pos = row->prev, out = row->cur;', '                    uint32_t vel = row->vel, pos = row->cur, out = row->prev;'),
    6: (F, '            if (g->type == 1 || rows < 0', '            if (g->type == 2 || rows < 0'),
    8: (F, '            f0 = g->pinDecay;', '            f0 = g->pinPull;'),
    10: (F, '            const ClothOwner *own = load(m, owner + kOwnerBones, os);', '            const ClothOwner *own = load(m, owner + kOwnerBones + 4u, os);'),
}

EXTRA_HEADERS = {
    'chara_types.h': open(os.path.join(WT, 'game/overrides/chara_types.h')).read(),
}

WORLD = r'''
#include "d1_native.h"
namespace dc2
{
    inline void setR(R5900Context *ctx, uint32_t v) { ctx->vu0_r = _mm_castsi128_ps(_mm_set1_epi32(static_cast<int32_t>(v))); }
}
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static __m128 g_rIn; // VU0 R at the entry
static int g_endLeft; // one descriptor or array over the 32 MB end a case
static uint32_t ef(Rng &r) { return fbits(rf(r, -4, 4)); }
// size bytes: the arena, or (one time in 8, once a case) over the 32 MB end at a 4-aligned (16-aligned: an array) start
static uint32_t place(Rng &r, uint32_t size, bool array)
{
    if (g_endLeft && !g_bench && r.chance(8) && size > 4u)
    {
        --g_endLeft;
        const uint32_t step = array ? 16u : 4u, k = step * (1u + r.small((size - 1u) / step));
        return 0x02000000u - k;
    }
    return alloc(r, size);
}
// a guest pointer: sometimes with high bits (masked by every access)
static uint32_t gp(Rng &r, uint32_t a) { return !g_bench && r.chance(10) ? (a | (r.chance(2) ? 0x02000000u : 0x20000000u)) : a; }
static void fill(Rng &r, uint32_t a, uint32_t n)
{
    for (uint32_t k = 0; k < n; k += 4) put32(g_ram[0], a + k, r.chance(16) ? r.u32() : ef(r));
}
static uint32_t pts(Rng &r, int32_t cols)
{
    const uint32_t mis = !g_bench && r.chance(6) ? 4u * (1u + r.small(3)) : 0u;
    const uint32_t a = place(r, static_cast<uint32_t>(cols) * 16u + 16u, true);
    fill(r, a, static_cast<uint32_t>(cols) * 16u + 16u);
    return a + mis;
}
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_endLeft = 1;
    region(r, 0x01FFF000u, 0x02000000u);
    region(r, 0x00000000u, 0x00001000u);
    for (int k = 0; k < 4; ++k) reinterpret_cast<uint32_t *>(&g_rIn)[k] = r.chance(4) ? r.u32() : (0x3F800000u | (r.u32() & 0x7FFFFFu));
    const bool rel = g_bench;
    const int32_t rows = rel ? 6 : static_cast<int32_t>(r.small(7)), cols = rel ? 8 : 1 + static_cast<int32_t>(r.small(6));
    const uint32_t head = place(r, 0x84u, false), grid = place(r, 0x2Cu, false);
    fill(r, head, 0x84u);
    fill(r, grid, 0x2Cu);
    put32(ram, head, gp(r, grid));
    put32(ram, grid + 4u, static_cast<uint32_t>(rows));
    put32(ram, grid + 8u, static_cast<uint32_t>(cols));
    put32(ram, grid, (get32(ram, grid) & 0xFFFF0000u) | (rel ? 0u : r.chance(3) ? 1u : r.small(3)));
    if (fn == 1 && !rel)
    {
        put32(ram, grid, (get32(ram, grid) & 0xFFFF0000u) | (r.chance(8) ? 1u : 0u));
        if (r.chance(10)) put32(ram, grid + 4u + 4u * r.small(2), r.chance(2) ? 0xFFFFFFFFu : 5000u);
    }
    else if (!rel)
        put32(ram, grid, (get32(ram, grid) & 0xFFFF0000u) | r.small(3));
    if (fn == 2) put8(ram, head + 0x80u, static_cast<uint8_t>(r.u32()));
    const uint32_t rowsAt = place(r, rows ? 24u * rows : 24u, false);
    fill(r, rowsAt, rows ? 24u * rows : 24u);
    put32(ram, head + 0xCu, gp(r, rowsAt));
    for (int32_t i = 0; i < rows; ++i)
        for (uint32_t f = 0; f < 24u; f += 4u)
            if (f != 0xCu) put32(ram, rowsAt + 24u * i + f, gp(r, pts(r, cols)));
    // the owner: bones (+0x15C), wind (+0x19C)
    const uint32_t nb = 1u + r.small(4), owner = place(r, 0x1A0u, false), bones = place(r, nb * 0x40u, true), wind = place(r, 0x90u, true);
    fill(r, owner + 0x15Cu, 0x44u);
    fill(r, bones, nb * 0x40u);
    fill(r, wind, 0x90u);
    put32(ram, owner + 0x15Cu, gp(r, bones));
    put32(ram, owner + 0x19Cu, gp(r, wind));
    const uint32_t pins = place(r, rows ? 36u * rows : 36u, false);
    fill(r, pins, rows ? 36u * rows : 36u);
    put32(ram, grid + 0x28u, gp(r, pins));
    for (int32_t i = 0; i < rows; ++i)
        for (uint32_t l : {12u, 20u})
        {
            const uint32_t n = rel ? 2u : 1u + r.small(3), e = place(r, n * 32u, true);
            fill(r, e, n * 32u);
            for (uint32_t k = 0; k < n; ++k) put32(ram, e + 32u * k, r.small(nb));
            put32(ram, pins + 36u * i + l, n);
            put32(ram, pins + 36u * i + l + 4u, gp(r, e));
        }
    g_entry.r[4][0] = !rel && r.chance(12) ? 0x02000000ull | head : sxd(gp(r, head));
    g_entry.r[5][0] = sxd(gp(r, owner));
    g_entry.r[6][0] = rel ? 1u : (r.chance(2) ? 0u : (r.chance(4) ? 0x100000000ull : 1u));
    if (rel) g_entry.f[12] = 1.0f / 30.0f;
    else if (r.chance(3)) g_entry.f[12] = rf(r, 0.0, 0.1);
    if (!rel && r.chance(2)) g_entry.f[13] = rf(r, 0.0, 60.0);
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t, Rng &r) {}
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
