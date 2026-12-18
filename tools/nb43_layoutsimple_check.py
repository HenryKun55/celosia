#!/usr/bin/env python3
"""nb43_layoutsimple_check.py (round NB43, docs/decomp_nb43.md): game/overrides/layout_simple.cpp's update (with layout_math.h)
(UpdateLayoutClassSimpleGeometry, 0x10eed58: a layout object's root matrix, the bones' rigid inverses, scale and products,
the root's velocity) against decomp_layoutsimple.cpp at d13a2e4a (nb42) as the release ran it (updateSimpleSw: d1 on ->
updateSimpleD3, with motion / leaves on; else, and inside D3's own checks, round 41's general body). Harness: tools/nb42_kit.py.

The world: the layout object (0x1c0 bytes: the flags byte +0x1bc random, the bone count +0x1b4 0..5, the scale vectors
+0x90 / +0xa0 / +0xb0, the matrix arrays +0x154 .. +0x170 and the quaternion / positions in the arena, their floats eased);
the code words around the four jal sites (iosScaleMatrixV / iosGetScaleMatrixV x2 / iosGetScaleInverseVector) the real
targets but now and then one site another; iosGetScaleMatrixV's slot math_leaves::scaleMatrix but 1 in 10 another; the
worker lane 1 in 10; the object far (out of the D3 range) 1 in 12; the identity at 0x1e0f00 and the relocated qword
0x1e0f90 (lui / addiu at 0x10ef2a8 / 0x10ef2ac). f12 zero 1 in 3 (the bench: the release path with every part, 4 bones). vf0 (0, 0, 0, 1) 3 in 4. The guest calls (the general
body's helpers) are the kit's logged calls. math_leaves.cpp's scaleCore / scaleMatrix / scaleExit are the tree's.

usage: nb43_layoutsimple_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

WT = K.WT
OLD_REV = 'd13a2e4a'
OLD_FILE = 'decomp_layoutsimple.cpp'
F = 'layout_simple.cpp'
H = 'layout_math.h'
NEWS = (H, F)
TAG = 'layoutsimple'
FNS = ('update',)
TABLE = 'static const Body kOld[] = {decomp_layoutsimple::updateSimpleSw};\nstatic const Body kNew[] = {layout_simple::update};'

MUTANTS = {
    1: (F, '               jalTarget(block, kSiteScale) == kScaleMatrixV && o < PS2_RAM_SIZE',
        '               o < PS2_RAM_SIZE'),
    2: (F, '                b.r[1] = A::template mul<0, 0>(b.r[1], host_kit::bc<1>(k));', '                b.r[1] = A::template mul<0, 0>(b.r[1], host_kit::bc<2>(k));'),
    3: (H, '        r.r[1] = _mm_movehl_ps(b, a);', '        r.r[1] = _mm_movehl_ps(a, b);'),
    4: (F, '                store(m, sp + 0xE0u, inv);', '                store(m, sp + 0xD0u, inv);'),
    5: (F, '        const float f2 = ps2FpuDivide(s.fcr31, one, f0);', '        const float f2 = ps2FpuDivide(s.fcr31, one, f1);'),
    6: (F, '        v16 = sel<7>(v16, A::template sub<1, 1>(acc, A::template mul<1, 0>(v10, bc<3>(v11))));',
        '        v16 = sel<7>(v16, A::template add<1, 1>(acc, A::template mul<1, 0>(v10, bc<3>(v11))));'),
    7: (H, '        static PS2_FORCE_INLINE V mul(V a, V b) { return ps2VuMulK<KA, KB>(a, b); }', '        static PS2_FORCE_INLINE V mul(V a, V b) { return ps2VuMulK<1, KB>(a, b); }'),
    8: (F, '        s.fcr31 = eq ? (s.fcr31 | kCondBit) : (s.fcr31 & ~kCondBit);', '        s.fcr31 = eq ? (s.fcr31 | kCondBit) : s.fcr31;'),
    9: (F, '        for (int k = 1; k < 18; ++k)\n            c->vu0_vf[k] = s.vf[k];', '        for (int k = 1; k < 17; ++k)\n            c->vu0_vf[k] = s.vf[k];'),
    10: (F, '                    store(m, sp + 0x40u, t);', '                    store(m, sp + 0x50u, t);'),
    11: (F, '        const V vf0 = s.vf[0];\n        fromThread(e.c, s);\n        s.vf[0] = vf0;', '        fromThread(e.c, s);'),
    12: (F, ' && o < PS2_RAM_SIZE - 0x1C0u && sp0', ' && sp0'),
    13: (F, '        s.r1 = 0x3F800000u;', '        s.r1 = 0x3F000000u;'),
    14: (F, '        return d1::on() && sotc_decomp::motionOn() && sotc_decomp::leavesOn() && n >= 0 &&',
         '        return d1::on() && sotc_decomp::motionOn() && sotc_decomp::leavesOn() &&'),
    15: (H, '        const Mat4 r = A::rows(a);\n        return {{', '        const Mat4 r = a;\n        return {{'),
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
    extern bool g_lane;
    inline bool onWorkerLane(const PS2Runtime *) { return g_lane; }
    inline bool motionOn() { return true; }
    inline bool leavesOn() { return true; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
''' + _vu() + '\n}\n'

EXTRA_HEADERS = {
    'math_leaves.h': open(os.path.join(WT, 'game/overrides/math_leaves.h')).read(),
    'chara_types.h': open(os.path.join(WT, 'game/overrides/chara_types.h')).read(),
}


def _math():
    t = open(os.path.join(WT, 'game/overrides/math_leaves.cpp')).read()
    i = t.find('    void scaleCore(const host_kit::Block &m')
    j = t.find('    // ---- sqrtf / acosf', i)
    return t[i:j]


WORLD = r'''
#include "math_leaves.h"
namespace math_leaves
{
    using namespace host_kit;
    constexpr uint32_t kIdentity = 0x001E0F00u;
    inline uint32_t ld32(const Thread &t, uint32_t a) { uint32_t v; std::memcpy(&v, t.block + (a & PS2_RAM_MASK), 4); return v; }
    inline void st32(const Thread &t, uint32_t a, uint32_t v) { std::memcpy(t.block + (a & PS2_RAM_MASK), &v, 4); }
    inline __m128i ld128(const Thread &t, uint32_t a) { __m128i v; std::memcpy(&v, t.block + (a & PS2_RAM_MASK & ~15u), 16); return v; }
    inline void st128(const Thread &t, uint32_t a, __m128i v) { std::memcpy(t.block + (a & PS2_RAM_MASK & ~15u), &v, 16); }
''' + _math() + r'''
}
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) {}
static bool g_otherSlot;
namespace sotc_decomp
{
    bool g_lane;
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a == 0x001B9C88u) return g_otherSlot ? &otherFn : &math_leaves::scaleMatrix;
        return &otherFn;
    }
}
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static uint32_t jal(uint32_t t) { return 0x0C000000u | (t >> 2); }
static uint32_t ef(Rng &r) { return fbits(rf(r, -4, 4)); }
static uint32_t arr(uint8_t *ram, Rng &r, uint32_t n)
{
    const uint32_t a = alloc(r, n);
    for (uint32_t k = 0; k < n; k += 4) put32(ram, a + k, r.chance(16) ? r.u32() : ef(r));
    return a;
}
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = 0x010EED58u;
    region(r, 0x010EED50u, 0x010EF300u);
    const bool rel = g_bench; // the bench: the release path, every part (flags 0xff, 4 bones, f12 != 0)
    put32(ram, 0x010EEF48u, jal(!rel && r.chance(16) ? 0x001B92D4u : 0x001B92D0u));
    put32(ram, 0x010EEF78u, jal(!rel && r.chance(24) ? 0x001B9C8Cu : 0x001B9C88u));
    put32(ram, 0x010EF0ACu, jal(!rel && r.chance(24) ? 0x001BE984u : 0x001BE980u));
    put32(ram, 0x010EF0D4u, jal(!rel && r.chance(24) ? 0x001B9C8Cu : 0x001B9C88u));
    region(r, 0x001E0F00u, 0x001E0FB0u);
    for (uint32_t k = 0; k < 0x40u; k += 4) put32(ram, 0x001E0F00u + k, (k % 20u) == 0 ? 0x3F800000u : 0u);
    for (uint32_t k = 0x90u; k < 0xA0u; k += 4) put32(ram, 0x001E0F00u + k, ef(r));
    put32(ram, 0x010EF2A8u, 0x3C000000u | (2u << 16) | 0x001Eu);               // lui v0, 0x1e
    put32(ram, 0x010EF2ACu, 0x24000000u | (2u << 21) | (2u << 16) | 0x0F90u); // addiu v0, v0, 0xf90
    g_otherSlot = !rel && r.chance(10);
    sotc_decomp::g_lane = !rel && r.chance(10);
    const uint32_t n = rel ? 4u : r.small(6);
    const uint32_t o = arr(ram, r, 0x1C0u);
    put32(ram, o + 0x1B4u, (get32(ram, o + 0x1B4u) & 0xFFFF0000u) | n);
    put32(ram, o + 0x1BCu, rel ? 0xFFu : r.u32());
    const uint32_t m = n ? n * 0x40u : 0x40u;
    for (uint32_t f = 0x154u; f <= 0x170u; f += 4) put32(ram, o + f, arr(ram, r, m));
    put32(ram, o + 0x134u, arr(ram, r, 0x10u)); put32(ram, o + 0x138u, arr(ram, r, 0x10u)); put32(ram, o + 0x13Cu, arr(ram, r, 0x10u));
    if (r.chance(4)) for (uint32_t k = 0xB0u; k < 0xBCu; k += 4) put32(ram, o + k, r.chance(2) ? 0u : 0x80000000u); // 1 / 0
    g_entry.r[4][0] = !rel && r.chance(12) ? 0x02000000ull | o : sxd(o);
    if (rel) g_entry.f[12] = 0.5f;
    else if (r.chance(3)) g_entry.f[12] = r.chance(2) ? 0.0f : -0.0f;
    if (!r.chance(4)) g_entry.vf[0] = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t, Rng &r) { SET_GPR_U64(c, 2, r.next()); }
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
