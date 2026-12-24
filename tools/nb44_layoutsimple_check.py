#!/usr/bin/env python3
"""nb44_layoutsimple_check.py (round NB44, docs/decomp_nb44.md): game/overrides/layout_simple.cpp (UpdateLayoutClassSimpleGeometry,
0x10eed58) against itself at a527f743 (nb43: the bone matrices as four lq / sq a matrix), with layout_math.h (both
copies, the old one's namespaces renamed). Round NB44 reads / writes the bone arrays and the frame's matrices as host
arrays (Mats), row by row only when an array runs past the block's end. The world is nb43_layoutsimple_check.py's plus
arrays at misaligned addresses (lq / sq align each row down) and, 1 in 10, an array over the 32 MB end (the rows wrap).
Every register, the VU0 state, fcr31, the call records, the regions and all 32 MB (every 16th case) compared.

usage: nb44_layoutsimple_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

WT = K.WT
OLD_REV = 'a527f743'
OLD_FILE = ('layout_math.h', 'layout_simple.cpp')
F = 'layout_simple.cpp'
H = 'layout_math.h'
NEWS = (H, F)
TAG = 'layoutsimple44'
FNS = ('update',)
TABLE = 'static const Body kOld[] = {layout_simple_old::update};\nstatic const Body kNew[] = {layout_simple::update};'

def OLD_EDIT(t):
    return t.replace('layout_math', 'layout_math_old').replace('namespace layout_simple', 'namespace layout_simple_old')


MUTANTS = {
    1: (F, '            : m(g), a(addr), p(bytes <= PS2_RAM_SIZE - (addr & host_kit::kMaskQ) ?', '            : m(g), a(addr), p(bytes <= PS2_RAM_SIZE + 0x40u - (addr & host_kit::kMaskQ) ?'),
    2: (F, '            x.r[r] = m.q(a + 0x10u * r);', '            x.r[r] = m.q(a + 0x20u * r);'),
    3: (F, '                    frame.setMat(0x40u, t);', '                    frame.setMat(0x50u, t);'),
    4: (F, '                frame.setMat(0xE0u, inv);', '                frame.setMat(0xD0u, inv);'),
    5: (F, '            const Mat4 sm = frame.mat(0x40u);', '            const Mat4 sm = frame.mat(0u);'),
    6: (F, '    PS2_FORCE_INLINE uint64_t span(uint32_t n) { return static_cast<uint64_t>(n) * 0x40u; }', '    PS2_FORCE_INLINE uint64_t span(uint32_t n) { return static_cast<uint64_t>(n) * 0x30u; }'),
    7: (F, '            m.q(a + 0x10u * r, x.r[r]);', '            m.q(a + 0x10u * r + 0x10u, x.r[r]);'),
    8: (F, '                const Mat4 inv = inverseRigid<A>(localM.mat(i * 0x40u), vf0);', '                const Mat4 inv = inverseRigid<A>(invM.mat(i * 0x40u), vf0);'),
    9: (F, '                Mat4 b = bonesM.mat(i * 0x40u);', '                Mat4 b = scaledM.mat(i * 0x40u);'),
    10: (F, '            std::memcpy(&x, p + off, sizeof x);', '            std::memcpy(&x, p + (off & ~0x7Fu), sizeof x);'),
    11: (F, '        s.r1 = 0x3F800000u;', '        s.r1 = 0x3F000000u;'),
    12: (F, '        v16 = sel<7>(v16, A::template sub<1, 1>(acc, A::template mul<1, 0>(v10, bc<3>(v11))));',
         '        v16 = sel<7>(v16, A::template add<1, 1>(acc, A::template mul<1, 0>(v10, bc<3>(v11))));'),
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
#include "chara_types.h"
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
    for (uint32_t f = 0x154u; f <= 0x170u; f += 4) put32(ram, o + f, arr(ram, r, m) + (!rel && r.chance(8) ? 4u * r.small(4) : 0u));
    if (!rel && r.chance(10)) // an array over the 32 MB end (its rows wrap to the block's start)
    {
        const uint32_t f = 0x15Cu + 4u * r.small(6), at = 0x02000000u - 0x40u * (1u + r.small(n ? n : 1u)) + 4u * r.small(4);
        region(r, 0x01FFFE00u, 0x02000000u);
        region(r, 0x00000000u, 0x00000200u);
        put32(ram, o + f, r.chance(2) ? at : at - 0x02000000u + 0x04000000u);
    }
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
