#!/usr/bin/env python3
"""nb43_modelclip_check.py (round NB43, docs/decomp_nb43.md): game/overrides/model_clip.cpp's clipPoint (modelClipPoint,
0x1099c50) against decomp_modelclip.cpp's dispatcher modelClipSw at git d13a2e4a (nb42; the release's switches on: d1native,
fastnative). Harness: tools/nb42_kit.py; the context gets the CLIP register and cop0's status (the stub has neither), which
a wrapper stores with Q and VU0's status into a compared memory record after each side.

The world: the point a2, the matrix a3 (0x40), the world point out a0, the screen point out a1 + 0x230, the camera context t0
(0x5e0, rows at +0x140 / +0x1a0 / +0x1e0 / +0x5a0), each in the arena (1 in 6: one of them as a scratchpad-like address above
main RAM, the slow paths); the out records sometimes on the camera's rows or the matrix (the order of stores and loads);
points -200..200, rows -2..2, odd floats 1 in 30 lanes; the CLIP register and status random.

usage: nb43_modelclip_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OA = K.OA
OA.STUB_H = OA.STUB_H.replace('uint16_t vu0_status;', 'uint16_t vu0_status; uint32_t vu0_clip_flags; uint32_t cop0_status;')
assert 'vu0_clip_flags' in OA.STUB_H

OLD_REV = 'd13a2e4a'
OLD_FILE = 'decomp_modelclip.cpp'
F = 'model_clip.cpp'
NEWS = (F,)
TAG = 'modelclip'
FNS = ('clipPoint',)
TABLE = r'''
template <PS2Runtime::RecompiledFunction B>
static void wrap(uint8_t *ram, R5900Context *c, PS2Runtime *rt)
{
    c->vu0_clip_flags = g_clipIn; c->cop0_status = g_statusIn;
    B(ram, c, rt);
    put32(ram, kOut, c->vu0_clip_flags); put32(ram, kOut + 4u, c->cop0_status); put32(ram, kOut + 8u, fbits(c->vu0_q));
    put32(ram, kOut + 12u, c->vu0_status);
}
static const Body kOld[] = {wrap<decomp_modelclip::modelClipSw>};
static const Body kNew[] = {wrap<model_clip::clipPoint>};
'''

MUTANTS = {
    1: (F, '        vf[28] = pick(vf[28], rot(vf[28]), my);\n', '        vf[28] = pick(vf[28], rot(vf[28]), mx);\n'),
    2: (F, '        o.clip = ((o.clip << 6) | judge(vf[27])) & 0xFFFFFFu;', '        o.clip = ((o.clip << 6) | judge(vf[27])) & 0xFFFFFu;'),
    3: (F, '        io.put(a0, vf[25]);\n', ''),
    # (4 was vf25 - vf2 -> vf2 - vf25: equivalent, only the squares and the w lane (overwritten) read it; replaced)
    4: (F, '            acc = pick(acc, add(acc, mul(n0, bc<1>(vf[26]))), mw);', '            acc = pick(acc, add(acc, mul(n0, bc<2>(vf[26]))), mw);'),
    5: (F, '        t.set(5, a1in + 0x230u);', '        t.set(5, a1in);'),
    6: (F, '            vf[24 + i] = chain(n11, n20[i], bc<3>(n20[i]), acc);', '            vf[24 + i] = chain(n11, n20[i], bc<2>(n20[i]), acc);'),
    7: (F, '        vf[27] = pick(vf[27], add(vf[27], bc<0>(vf[26])), mw);', '        vf[27] = pick(vf[27], add(vf[27], bc<1>(vf[26])), mw);'),
    8: (F, '            c->vu0_status = o.status;\n', ''),
    9: (F, '        for (int i = 20; i <= 28; ++i)\n            c->vu0_vf[i]', '        for (int i = 21; i <= 28; ++i)\n            c->vu0_vf[i]'),
    10: (F, '        const uint32_t kn0 = 0;', '        const uint32_t kn0 = 1;'),
    11: (F, '            vf[27] = pick(vf[27], sub(n0, w0), mxyz);', '            vf[27] = pick(vf[27], sub(w0, n0), mxyz);'),
    12: (F, '        t.set64(11, t.get(7)); // t3 = a3 (daddu)', '        t.set(11, t.get32(7)); // t3 = a3 (daddu)'),
    13: (F, '            return _mm_castsi128_ps(ps2_guest_mem::read128(base, c, rt, a));', '            return _mm_castsi128_ps(ps2_guest_mem::read128(base, c, rt, a + 16u));'),
}
del MUTANTS[10]

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    inline bool fastNativeOn() { return true; }
    inline void clipNeeded(const R5900Context *) {}
    struct NativeCount { uint64_t calls = 0; explicit NativeCount(const char *) {} void hit() { ++calls; } };
}
'''

WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kOut = 0x00700000u;
static uint32_t g_clipIn, g_statusIn;
static uint32_t lanef(Rng &r, double lo, double hi) { return r.chance(30) ? oddBits(r) : fbits(rf(r, lo, hi)); }
static void vec(Rng &r, uint32_t a, double lo, double hi, bool w1)
{
    for (int i = 0; i < 4; ++i) put32(g_ram[0], a + 4u * i, lanef(r, lo, hi));
    if (w1 && !r.chance(4)) put32(g_ram[0], a + 12u, fbits(r.chance(2) ? 1.0f : rf(r, 0.5, 2)));
}
static uint32_t far(Rng &r, uint32_t a) { return r.chance(2) ? 0x70000000u | a : 0x02000000u | a; } // above main RAM: the slow paths (masked back here)
static void makeWorld(Rng &r, int)
{
    g_entryPc = 0x01099C50u;
    region(r, kOut, kOut + 0x10u);
    const uint32_t cam = alloc(r, 0x600u);
    for (uint32_t o : {0x140u, 0x1A0u, 0x1B0u, 0x1C0u, 0x1D0u, 0x1E0u, 0x1F0u, 0x200u, 0x210u, 0x5A0u, 0x5B0u, 0x5C0u, 0x5D0u})
        vec(r, cam + o, o == 0x140u ? -200 : -2, o == 0x140u ? 200 : 2, o == 0x140u);
    const uint32_t pt = alloc(r, 0x10u), mat = alloc(r, 0x40u);
    vec(r, pt, -200, 200, true);
    for (int i = 0; i < 4; ++i) vec(r, mat + 0x10u * i, i == 3 ? -200 : -2, i == 3 ? 200 : 2, i == 3);
    uint32_t outW = alloc(r, 0x10u), outS = alloc(r, 0x10u);
    if (r.chance(10)) outW = cam + (r.chance(2) ? 0x1E0u : 0x5A0u) + 0x10u * r.small(4);
    if (r.chance(10)) outS = r.chance(2) ? mat : cam + 0x140u;
    uint32_t a[5] = {outW, outS - 0x230u, pt, mat, cam};
    if (r.chance(6)) { const int k = r.small(5); a[k] = k == 1 ? far(r, outS) - 0x230u : far(r, a[k]); }
    a[0] += r.small(16); a[2] += r.small(16); a[3] += r.small(16);
    for (int i = 0; i < 5; ++i) g_entry.r[4 + i][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | a[i] : sxd(a[i]);
    g_clipIn = r.u32(); g_statusIn = r.u32();
    float one = 1.0f; std::memcpy(&g_entry.vf[0], (float[4]){0.0f, 0.0f, 0.0f, one}, 16);
    if (r.chance(10)) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.u32(); std::memcpy(&g_entry.vf[0], w, 16); }
}
static void calleeResult(uint8_t *, R5900Context *, uint32_t, Rng &) {}
static void calleeHazard(uint8_t *, uint32_t, Rng &) {}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
