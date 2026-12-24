#!/usr/bin/env python3
"""nb43_layout_check.py (round NB43, docs/decomp_nb43.md): game/overrides/layout_geometry.cpp (with layout_math.h) against
decomp_layout.cpp at d13a2e4a (nb42) as the release ran it (the switches on: d1 -> updateLayoutClassGeometrySw's D1 path,
fastnative -> round 49's fast variant, getLayoutClassSw's D1 path). Harness: tools/nb42_kit.py.

fn 0 update (UpdateLayoutClassGeometry 0x10f26d0): the object (0x200 bytes, the bone count +0x1b4 0..5, the flags byte
+0x1bc random, the scale vectors +0x90 / +0xa0 / +0xb0, seven matrix arrays: 16-aligned, but 1 in 8 one unaligned and 1 in 8
two of them the same (the host core's checks fail: the general body)), the object far (out of main RAM: the slow reads)
1 in 12; iosScaleMatrixV's jal site the real target but 1 in 12 another (the per-bone guest call); t2b::layout (stand-in:
takes it 1 in 5, v0 random) and pose82::layout (stand-in: takes it 1 in 5 on its turn) by the world; pose82 on 7 in 8;
floats eased (1 in 16 random bits); vf0 (0, 0, 0, 1) 3 in 4. The guest calls (the boot ELF's matrix helpers) are the
kit's logged calls.
fn 1 getLayoutClass (GetLayoutClass 0x10f1a20): a0's type byte 9..22 (1 in 8 any byte), the case table at 0x1194070 (each
word a case 0x10f1a58 + 8k: k 0..9, 1 in 10 a random word), leaves on 7 in 8, the call-out callees' jal words the real
ones (read once a process, as both sides cache them); the recompiled fall-back a stand-in (v0 / v1 / pc marked).

usage: nb43_layout_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

WT = K.WT
OLD_REV = 'd13a2e4a'
OLD_FILE = 'decomp_layout.cpp'
F = 'layout_geometry.cpp'
H = 'layout_math.h'
NEWS = (H, F)
TAG = 'layout'
FNS = ('update', 'getLayoutClass')
TABLE = ('static const Body kOld[] = {decomp_layout::updateLayoutClassGeometrySw, decomp_layoutclass_old::getLayoutClassSw};\n'
         'static const Body kNew[] = {layout_geometry::update, decomp_layoutclass::getLayoutClassSw};')

MUTANTS = {
    1: (F, '        if (o < 0x1000u || o >= 0x01FFFE00u)', '        if (o < 0x1000u)'),
    2: (F, '                b.r[1] = Vu::mul<0, 0>(b.r[1], bc<1>(k));', '                b.r[1] = Vu::mul<0, 0>(b.r[1], bc<2>(k));'),
    3: (F, '            if (n != 0)\n', '            if (true)\n'),
    4: (F, '        ram.q(sp1 + 0x80u, sel<7>(v, Vu::mul<0, 0>(v, ram.q(o + kScaleA0))));', '        ram.q(sp1 + 0x80u, sel<15>(v, Vu::mul<0, 0>(v, ram.q(o + kScaleA0))));'),
    5: (F, '        if (count == 0)\n            return ~0ull;', '        if (count == 0)\n            return 0ull;'),
    6: (F, '        const Obj obj{block, c, rt, o, o <= PS2_RAM_SIZE - 0x200u};', '        const Obj obj{block, c, rt, o, true};'),
    7: (F, '                SET_GPR_U32(c, 5, bones + (n - 1u) * 0x40u);', '                SET_GPR_U32(c, 5, bones + n * 0x40u);'),
    8: (F, '        if (pose82 && pose82::layout(block, c))', '        if (pose82::layout(block, c))'),
    9: (F, '            if (__builtin_expect(g_callsOk < 0, 0))\n                g_callsOk = callsOk(block) ? 1 : 0;\n            if (!g_callsOk)',
        '            if (false)'),
    10: (F, '                SET_GPR_U64(c, 4, 0x13u);', '                SET_GPR_U64(c, 5, 0x13u);'),
    11: (F, '        case 9: // 0x10f1aa0\n            v0 = 0u;', '        case 9: // 0x10f1aa0\n            v0 = a0;'),
    12: (F, '            if (!sotc_decomp::leavesOn())\n                return', '            if (false)\n                return'),
    13: (H, '        r.r[2] = _mm_movelh_ps(c, d);', '        r.r[2] = _mm_movelh_ps(d, c);'),
    14: (F, '                ram.m(out + i * 0x40u, mul<Vu>(ram.m(scaled + i * 0x40u), mul<Vu>(s, ram.m(local + i * 0x40u))));',
         '                ram.m(out + i * 0x40u, mul<Vu>(mul<Vu>(s, ram.m(local + i * 0x40u)), ram.m(scaled + i * 0x40u)));'),
    15: (F, '        if (!(obj.flags() & 0x80u))\n            return 0u;', '        if (!(obj.flags() & 0x80u) && false)\n            return 0u;'),
}


def _vu():
    t = open(os.path.join(WT, 'game/overrides/sotc_decomp.h')).read()
    i = t.find('    namespace vu\n')
    j = t.find('inline __m128 apply', i)
    j = t.find('\n        }\n', j) + 11
    j = t.find('\n    }\n', j - 1) + 7
    return t[i:j]


DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    inline bool fastNativeOn() { return true; }
    extern bool g_pose82, g_leaves;
    inline bool pose82On() { return g_pose82; }
    inline bool leavesOn() { return g_leaves; }
    PS2Runtime::RecompiledFunction recompiled(uint32_t a);
    struct NativeCount
    {
        uint64_t calls = 0;
        explicit NativeCount(const char *) {}
        void hit() { ++calls; }
    };
''' + _vu() + '\n}\n'

EXTRA_HEADERS = {
    'chara_types.h': open(os.path.join(WT, 'game/overrides/chara_types.h')).read(),
    'pose82_math.h': open(os.path.join(WT, 'game/overrides/pose82_math.h')).read(),
}


def OLD_EDIT(t):
    # the two files share GetLayoutClass's namespace (other files name it): the old one renamed
    # (its includes are dropped by the kit: pose82_math.h back)
    return '#include "pose82_math.h"\n' + t.replace('namespace decomp_layoutclass\n', 'namespace decomp_layoutclass_old\n').replace(
        'decomp_layoutclass::', 'decomp_layoutclass_old::')


WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static bool g_t2, g_p82;
static uint64_t g_t2v0;
namespace sotc_decomp
{
    bool g_pose82, g_leaves;
    static void recompiledFn(uint8_t *, R5900Context *c, PS2Runtime *)
    {
        SET_GPR_U64(c, 2, 0xDEADull);
        SET_GPR_U64(c, 3, 0xBEEFull);
        c->pc = 0x0F1A20u;
    }
    PS2Runtime::RecompiledFunction recompiled(uint32_t a) { return a == 0x010F1A20u ? &recompiledFn : nullptr; }
}
namespace t2b
{
    bool layout(uint8_t *ram, uint32_t o, uint32_t sp1, uint64_t &v0)
    {
        if (!g_t2) return false;
        v0 = g_t2v0 ^ o ^ sp1;
        put32(ram, o + 0x1C0u, 0x7A2B0000u ^ sp1); // a mark
        return true;
    }
}
namespace pose82
{
    bool layout(uint8_t *ram, R5900Context *c)
    {
        if (!g_p82) return false;
        SET_GPR_U64(c, 2, 0x82ull);
        put32(ram, GPR_U32(c, 4) + 0x1C4u, 0x82828282u); // a mark
        c->pc = GPR_U32(c, 31);
        return true;
    }
}
static uint32_t jal(uint32_t t) { return 0x0C000000u | (t >> 2); }
static uint32_t ef(Rng &r) { return r.chance(16) ? r.u32() : fbits(rf(r, -4, 4)); }
static uint32_t arr(uint8_t *ram, Rng &r, uint32_t n)
{
    const uint32_t a = alloc(r, n + 0x10u);
    for (uint32_t k = 0; k < n + 0x10u; k += 4) put32(ram, a + k, ef(r));
    return a;
}
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    sotc_decomp::g_pose82 = !r.chance(8);
    sotc_decomp::g_leaves = !r.chance(8);
    if (fn == 1)
    {
        g_entryPc = 0x010F1A20u;
        region(r, 0x011940C0u - 0x60u, 0x011940C0u);
        for (uint32_t i = 0; i < 14u; ++i) put32(ram, 0x01194070u + 4u * i, r.chance(10) ? r.u32() : 0x010F1A58u + 8u * r.small(10));
        region(r, 0x010F1A50u, 0x010F1AA0u);
        put32(ram, 0x010F1A60u, jal(0x0110D058u)); put32(ram, 0x010F1A70u, jal(0x01162E08u));
        put32(ram, 0x010F1A80u, jal(0x01162F08u)); put32(ram, 0x010F1A8Cu, jal(0x010F93F0u));
        const uint32_t o = alloc(r, 0x40u);
        put8(ram, o + 8u, r.chance(8) ? (uint8_t)r.u32() : (uint8_t)(9u + r.small(14)));
        g_entry.r[4][0] = sxd(o);
        return;
    }
    g_entryPc = 0x010F26D0u;
    g_t2 = r.chance(5); g_t2v0 = r.next();
    g_p82 = r.chance(5);
    region(r, 0x010F27F0u, 0x010F29A0u);
    put32(ram, 0x010F2800u, jal(r.chance(12) ? 0x001B92D4u : 0x001B92D0u));
    put32(ram, 0x010F282Cu, jal(0x001B9C88u)); put32(ram, 0x010F2968u, jal(0x001BE980u)); put32(ram, 0x010F2990u, jal(0x001B9C88u));
    const uint32_t n = r.small(6);
    const uint32_t o = alloc(r, 0x200u);
    for (uint32_t k = 0; k < 0x200u; k += 4) put32(ram, o + k, ef(r));
    put32(ram, o + 0x1B4u, (get32(ram, o + 0x1B4u) & 0xFFFF0000u) | n);
    put32(ram, o + 0x1BCu, r.u32());
    const uint32_t m = n ? n * 0x40u : 0x40u;
    uint32_t a[7];
    for (int i = 0; i < 7; ++i) a[i] = arr(ram, r, m);
    if (r.chance(8)) a[r.small(7)] += 4u * (1u + r.small(3));
    if (r.chance(8)) a[r.small(7)] = a[r.small(7)];
    const uint32_t offs[7] = {0x158u, 0x15Cu, 0x164u, 0x168u, 0x16Cu, 0x170u, 0x160u};
    for (int i = 0; i < 7; ++i) put32(ram, o + offs[i], a[i]);
    if (r.chance(4)) for (uint32_t k = 0xB0u; k < 0xBCu; k += 4) put32(ram, o + k, r.chance(2) ? 0u : 0x80000000u); // 1 / 0
    g_entry.r[4][0] = r.chance(12) ? 0x02000000ull | o : sxd(o);
    if (!r.chance(4)) g_entry.vf[0] = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
    if (g_bench) { g_t2 = false; g_p82 = false; sotc_decomp::g_pose82 = true; }
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t, Rng &r) { SET_GPR_U64(c, 2, r.next()); }
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
