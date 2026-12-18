#!/usr/bin/env python3
"""nb42_skin_check.py (round NB42, docs/decomp_nb42.md): game/overrides/skin_corners.cpp (manager_sub_01116108, the skinned
collision finder's triangle corners, and cornersD3Core, the same for other natives' cores) against decomp_skinfinder.cpp at
git decdc987 (nb41: the slot's dispatcher cornersSw with d1native on, round D1's adapter; round D3's core).
Harness: tools/nb42_kit.py. fn 1 calls the cores through a wrapper: the arguments a0..t3, sp, the saved registers s0..s7 /
fp / ra and vu[] (vf8, vf14-vf17, vf10, ACC, -, vf29-vf31) from the entry registers; the result in v0, vu[] back.

The world: 1..6 bones (managers 0x60 each: count, flag bytes, list type 1 / 2 / 4 / other, list, cache; matrices; vertex
lists), a blend manager, 12 vertices each, blend lists of 1..4 pairs (0 or negative counts only where the blend vertex is
made: a blend list without entries runs the original's 2^32 - 1 countdown, not a test case; the cores' -1 for it is run),
the three pairs (bone -1 one time in three), pairs out half the time (fn 1: a quarter), flags half made, odd floats 1 in 30.

usage: nb42_skin_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_skinfinder.cpp'
F = 'skin_corners.cpp'
NEWS = (F,)
TAG = 'skin'
FNS = ('corners', 'd3Core')
TABLE = r'''
template <int (*Core)(const d1::Mem, const uint32_t *, uint32_t, const uint64_t *, __m128 *)>
static void viaCore(uint8_t *ram, R5900Context *c, PS2Runtime *)
{
    uint32_t args[8];
    for (int i = 0; i < 8; ++i) args[i] = GPR_U32(c, 4 + i);
    static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
    uint64_t saved[10];
    for (int i = 0; i < 10; ++i) saved[i] = GPR_U64(c, kSaved[i]);
    __m128 vu[11] = {c->vu0_vf[8], c->vu0_vf[14], c->vu0_vf[15], c->vu0_vf[16], c->vu0_vf[17], c->vu0_vf[10], c->vu0_acc, c->vu0_vf[0],
                     c->vu0_vf[29], c->vu0_vf[30], c->vu0_vf[31]};
    const int flags = Core(d1::Mem{ram}, args, GPR_U32(c, 29), saved, vu);
    SET_GPR_S64(c, 2, flags);
    c->vu0_vf[8] = vu[0]; c->vu0_vf[14] = vu[1]; c->vu0_vf[15] = vu[2]; c->vu0_vf[16] = vu[3]; c->vu0_vf[17] = vu[4]; c->vu0_vf[10] = vu[5];
    c->vu0_acc = vu[6]; c->vu0_vf[29] = vu[8]; c->vu0_vf[30] = vu[9]; c->vu0_vf[31] = vu[10];
    c->pc = GPR_U32(c, 31);
}
static void oldCorners(uint8_t *b, R5900Context *c, PS2Runtime *rt) { old_skin::cornersSw(b, c, rt); }
static void newCorners(uint8_t *b, R5900Context *c, PS2Runtime *rt) { decomp_skinfinder::cornersSw(b, c, rt); }
static const Body kOld[] = {oldCorners, viaCore<old_skin::cornersD3Core>};
static const Body kNew[] = {newCorners, viaCore<decomp_skinfinder::cornersD3Core>};
'''

MUTANTS = {
    1: (F, '        g.word(manager, count + 1u);', '        g.word(manager, count + 2u);'),
    2: (F, '        if (type == 2)\n        {', '        if (type == 3)\n        {'),
    3: (F, '            g.word(list + count * 4u, index);', '            g.word(list + count * 2u, index);'),
    4: (F, '            g.byte(list + count, static_cast<uint8_t>(index));', '            g.byte(list + count + 1u, static_cast<uint8_t>(index));'),
    5: (F, '        g.byte(g.word(manager + 8u) + index, 1u);', '        g.byte(g.word(manager + 8u) + index, 2u);'),
    6: (F, '        const uint32_t manager = a.managers + bone * 0x60u;', '        const uint32_t manager = a.managers + bone * 0x50u;'),
    7: (F, '            const V v = g.q(vertex * 16u + g.word(bone * 0x90u + a.lists + 4u));', '            const V v = g.q(vertex * 16u + g.word(bone * 0x90u + a.lists + 8u));'),
    8: (F, '            t = add(t, mul(r2, bc<2>(v)));', '            t = add(t, mul(r2, bc<1>(v)));'),
    9: (F, '            const V out = add(t, mul(r3, bc<3>(v)));', '            const V out = add(t, r3);'),
    10: (F, '            st.acc = t;', '            st.acc = out;'),
    11: (F, '            st.rows[2] = r2;', '            st.rows[2] = r1;'),
    12: (F, '                if (g.byte(g.word(a.blend + 8u) + vertex) == 0u && static_cast<int32_t>', '                if (g.byte(g.word(a.blend + 8u) + vertex) != 0u && static_cast<int32_t>'),
    13: (F, '                std::memcpy(g.p<uint8_t>(a.pairsOut + k * 8u), g.p<uint8_t>(pair), 8);', '                std::memcpy(g.p<uint8_t>(a.pairsOut + k * 8u), g.p<uint8_t>(pair), 4);'),
    14: (F, '            if (bone != 0xFFFFFFFFu)\n', '            if (bone < 0x7FFFFFFFu)\n'),
    15: (F, '            const uint32_t dst = g.word(a.blend + 0x14u) + vertex * 16u;', '            const uint32_t dst = g.word(a.blend + 0x10u) + vertex * 16u;'),
    16: (F, '            if (g.byte(g.word(a.blend + 8u) + vertex) != 0u)\n                continue;', '            if (g.byte(g.word(a.blend + 8u) + vertex) > 1u)\n                continue;'),
    17: (F, '            const uint32_t more = g.word(list) - 1u;', '            const uint32_t more = g.word(list) - 1u - (g.word(list) > 2u);'),
    18: (F, '                if (st.any && a.pairsOut)\n', '                if (a.pairsOut)\n'),
    19: (F, '                st.any = st.any || was;', '                st.any = st.any && was;'),
    20: (F, '                st.sum = add(st.before, st.added);', '                st.sum = add(st.sum, st.sum);'),
    21: (F, '            entry(g, a.blend, vertex);\n        }\n    }', '        }\n    }'),
    22: (F, '        g.word(at + 8u, a.blendLists);', '        g.word(at + 8u, a.lists);'),
    23: (F, '        g.word(at + 0xCu, 0xFFFFFFFFu);', '        g.word(at + 0xCu, 0u);'),
    24: (F, '            std::memcpy(g.p<uint8_t>(at + 0x20u + i * 8u), &saved[i], 8);', '            std::memcpy(g.p<uint8_t>(at + 0x20u + i * 8u), &saved[i], 4);'),
    25: (F, '        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};', '        static constexpr int kSaved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 28, 31};'),
    26: (F, '            g.q(at + 0x10u, t3);', '            g.q(at + 0x20u, t3);'),
    27: (F, '        st.before = t.vf(29);', '        st.before = t.vf(30);'),
    28: (F, '            t.vf(10) = st.out;', '            t.vf(11) = st.out;'),
    29: (F, '        t.set64(3, ~0ull);\n', ''),
    30: (F, '        if (a.pairsOut != 0u || emptyBlend(g, a))', '        if (emptyBlend(g, a))'),
    31: (F, '            vu[6] = st.acc;', '            vu[6] = st.out;'),
    32: (F, '            flags |= 2;', '            flags |= 4;'),
    33: (F, '        st.added = vu[9];', '        st.added = vu[8];'),
}


def _vu():
    """sotc_decomp::vu (the old body's operand-clamped helpers) from the real header"""
    t = open(os.path.join(K.WT, 'game/overrides/sotc_decomp.h')).read()
    a = t.index('    namespace vu\n')
    b = t.index('\n    }\n', t.index('inline __m128 apply(', a)) + len('\n    }\n')
    return '\nnamespace sotc_decomp\n{\n' + t[a:b] + '}\n'


DECOMP_EXTRA = _vu()

EXTRA_HEADERS = {'a9sweep.h': '#pragma once\nnamespace a9sweep { inline bool on() { return true; } }\n'
                              '#define A9S_HOIST(T, gv, ...) T gv = static_cast<T>(__VA_ARGS__)\n#define A9S_VAL(sw, gv, T, ...) (gv)\n'}

WORLD = r'''
#include "a9sweep.h"
namespace ps2_diag { inline const char *env(const char *) { return nullptr; } }
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kNV = 12u;
static uint32_t vec4(Rng &r, uint32_t at)
{
    for (int k = 0; k < 4; ++k) put32(g_ram[0], at + 4u * k, r.chance(30) ? oddBits(r) : fbits(rf(r, -3, 3)));
    return at;
}
static uint32_t manager(Rng &r, uint32_t m)
{
    uint8_t *ram = g_ram[0];
    const uint32_t count = r.small(4);
    put32(ram, m, count);
    const uint32_t flags = alloc(r, kNV);
    for (uint32_t v = 0; v < kNV; ++v) ram[flags + v] = r.chance(2) ? 0u : (r.chance(4) ? (uint8_t)r.u32() : 1u);
    put32(ram, m + 8u, flags);
    static const uint32_t kTypes[] = {1u, 2u, 4u, 0u, 3u, 0xFFFFFFFFu};
    put32(ram, m + 0xCu, r.chance(5) ? kTypes[3 + r.small(3)] : kTypes[r.small(3)]);
    put32(ram, m + 0x10u, alloc(r, 4u * (count + 3u * kNV + 4u)));
    const uint32_t cache = alloc(r, 16u * kNV);
    for (uint32_t v = 0; v < kNV; ++v) vec4(r, cache + 16u * v);
    put32(ram, m + 0x14u, cache);
    return m;
}
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x01116108u;
    const uint32_t nb = 1u + r.small(6);
    const uint32_t managers = alloc(r, 0x60u * nb), matrices = alloc(r, 0x40u * nb), lists = alloc(r, 0x90u * nb);
    for (uint32_t b = 0; b < nb; ++b)
    {
        manager(r, managers + 0x60u * b);
        for (uint32_t k = 0; k < 4u; ++k) vec4(r, matrices + 0x40u * b + 16u * k);
        const uint32_t verts = alloc(r, 16u * kNV);
        for (uint32_t v = 0; v < kNV; ++v) vec4(r, verts + 16u * v);
        put32(ram, lists + 0x90u * b + 4u, verts);
    }
    const uint32_t blend = manager(r, alloc(r, 0x60u));
    const uint32_t flags = get32(ram, blend + 8u);
    const uint32_t blendLists = alloc(r, 4u * kNV);
    for (uint32_t v = 0; v < kNV; ++v)
    {
        const bool made = ram[flags + v] != 0u;
        const int32_t n = (made || (fn == 1 && r.chance(12))) && r.chance(4) ? -(int32_t)r.small(3) : 1 + (int32_t)r.small(4); // (fn 1: an empty unmade list now and then, the cores' -1)
        const uint32_t l = alloc(r, 4u + 8u * 4u);
        put32(ram, l, (uint32_t)n);
        for (uint32_t i = 0; i < 4u; ++i) { put32(ram, l + 4u + 8u * i, r.small(nb)); put32(ram, l + 8u + 8u * i, r.small(kNV)); }
        put32(ram, blendLists + 4u * v, l);
    }
    const uint32_t pairs = alloc(r, 24u);
    for (uint32_t k = 0; k < 3u; ++k)
    {
        put32(ram, pairs + 8u * k, r.chance(3) ? 0xFFFFFFFFu : r.small(nb));
        put32(ram, pairs + 8u * k + 4u, r.small(kNV));
    }
    const uint32_t out = alloc(r, 12u);
    const uint32_t pairsOut = r.chance(fn ? 4 : 2) ? alloc(r, 24u) : 0u;
    const uint32_t a[8] = {out, pairsOut, blend, managers, matrices, lists, blendLists, pairs};
    for (int i = 0; i < 8; ++i) g_entry.r[4 + i][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | a[i] : sxd(a[i]);
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) { std::abort(); }
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''


def OLD_EDIT(old):
    old = old.replace('namespace decomp_skinfinder', 'namespace old_skin').replace('decomp_skinfinder::', 'old_skin::')
    old = old.replace('D1_COUNTER(c_d1Corners, "skinfinder.corners");', 'static struct { unsigned n; } c_d1Corners;')
    return '\n'.join(l for l in old.split('\n') if not l.startswith('SOTC_DECOMP_FUNCTION') and not l.startswith('D1_ALIAS'))


if __name__ == '__main__':
    K.main(sys.modules[__name__])
