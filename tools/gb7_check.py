#!/usr/bin/env python3
"""gb7_check.py (round GB7, docs/decomp_gb7.md): the checks of game/overrides/gb7_*.h against the generated bodies they replace
(build/agent-scratch/x1/runner): getAverageNormal (0x10d7500, gb7a::averageNormal) ...

tools/gb6_check.py's way: tools/gb2_check.py's driver, stubs, comparison and options with tools/gb4_check.py's stricter records and
end state (every guest call's record holds vf1-vf31 and ACC, the 128-bit argument GPRs the callee reads, fcr31 without its condition
bit; the end compares all of VU0, Q, the status, fcr31) and the whole frame compared at the end (kFrame 0), its temporaries hashed
into every call's record and scribbled by the callees.

usage: gb7_check.py avg|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb3_check as C  # noqa: E402  (its spec() helper)
import gb4_check  # noqa: E402,F401  (the stricter records and end state: it patches gb2_check's DRIVER)
import gb2_check as G  # noqa: E402

G.CORE = 'gb7_avg.h'
FUNCS = {}

# ------------------------------------------------------------------------------------------------ getAverageNormal (0x10d7500)
OUT = 0x00600000   # the normal out (a0)
PTS = 0x00610000   # the four points out (a1)
QT = 0x00620000    # the quaternions (a2)
POS = 0x00630000   # the positions (a3)
CFG = 0x00640000   # the settings (t1: +0 the mode, +4 the limit, +8 the callback)
HN = 0x00650000    # the normals 0x1132850 answers
SIZE = 0x0118CA40  # the probe's size words and corner vectors
CB = 0x01500000    # the callbacks (+0 / +8)

AVG_SETUP = r'''
// a float the tests split on: small values, halves, signed zeros, now and then anything or a huge one
static uint32_t pickf()
{
    switch (small(14))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    case 3: return fbits(bitsf(fnum()) * 1.0e30f);
    default: return fbits((float)(int32_t)small(9) - 4.0f);
    }
}
static void quad(uint32_t a) { for (uint32_t i = 0; i < 16u; i += 4u) w32(a, pickf()), a += 4u; }
static uint64_t f0Res(R5900Context *ctx, uint64_t v) { const uint32_t b = pickf(); std::memcpy(&ctx->f[0], &b, 4); return v; }
// the probe (0x10d71c0): a hit or not, its record at a0 (sp+0xd0 .. +0x120: +0x40 the point) and its distance at a1 (sp+0x130)
static uint64_t probe(R5900Context *ctx)
{
    const uint32_t a0 = GPR_U32(ctx, 4), a1 = GPR_U32(ctx, 5);
    if (small(2)) for (uint32_t i = 0; i < 0x50u; i += 16u) quad(a0 + i);
    if (small(4)) w32(a1, pickf());
    return small(3) == 0 ? 0u : (small(3) ? 1u : (small(2) ? nx() : nx() << 32));
}
// GetPlaneFittingPoint: the fitted point at a0 (now and then)
static uint64_t fitPoint(R5900Context *ctx) { if (small(3)) quad(GPR_U32(ctx, 4)); return nx(); }
// the hit's normal: a pointer to a quadword (now and then into the frame or anything)
static uint64_t hitNormal() { return small(16) == 0 ? nx() : (small(10) == 0 ? sx64(g_sp0 - 0x1D0u + 16u * small(0x15u)) : sx64(0x%(HN)xu + 16u * small(16u))); }
static uint64_t cbRes() { return small(3) == 0 ? 0u : (small(2) ? 1u : nx() << small(40u)); }
''' % dict(HN=HN)

AVG_EXTRA = r'''
    const uint32_t cfg = 0x%(CFG)xu + 16u * small(4u);
    setArg(c, 9, arg32(cfg));
    for (uint32_t k = 0; k < 4u; ++k)
    {
        const uint32_t ms = small(12);
        w32(0x%(CFG)xu + 16u * k, ms < 3 ? 0u : (ms < 5 ? 1u : (ms < 7 ? 2u : (ms < 9 ? 3u : (ms < 10 ? 4u + small(4u) : (ms < 11 ? (uint32_t)-1 - small(3u) : (uint32_t)nx()))))));
        w32(0x%(CFG)xu + 16u * k + 4u, small(8) ? fbits((float)small(64) * 0.05f) : pickf());
        w32(0x%(CFG)xu + 16u * k + 8u, small(3) == 0 ? 0u : 0x%(CB)xu + 8u * small(2u));
    }
    for (uint32_t a = 0x%(QT)xu; a < 0x%(QT)xu + 0x100u; a += 4u) w32(a, small(8) ? fbits(((float)(int32_t)small(5) - 2.0f) * 0.5f) : pickf());
    for (uint32_t a = 0x%(POS)xu; a < 0x%(POS)xu + 0x100u; a += 4u) w32(a, pickf());
    for (uint32_t a = 0x%(HN)xu; a < 0x%(HN)xu + 0x100u; a += 4u) w32(a, pickf());
    for (uint32_t a = 0x%(PTS)xu; a < 0x%(PTS)xu + 0x80u; a += 4u) w32(a, pickf());
    for (uint32_t a = 0x%(SIZE)xu; a < 0x%(SIZE)xu + 0x30u; a += 4u) w32(a, pickf());
    for (uint32_t a = g_sp0 - 0x1D0u; a < g_sp0 - 0x80u; a += 4u) w32(a, pickf());
    setArg(c, 6, arg32(0x%(QT)xu + 16u * small(16u)));
    setArg(c, 7, arg32(0x%(POS)xu + 16u * small(16u)));
    setArg(c, 5, arg32(0x%(PTS)xu + 16u * small(4u)));
    setArg(c, 4, arg32(small(8) == 0 ? 0x%(PTS)xu + 16u * small(8u) : 0x%(OUT)xu + 16u * small(4u)));
''' % dict(CFG=CFG, CB=CB, QT=QT, POS=POS, HN=HN, PTS=PTS, SIZE=SIZE, OUT=OUT)

AVG_RESULTS = {0x1BE570: 'f0Res(ctx, nx())', 0x10D71C0: 'probe(ctx)', 0x11343D8: 'fitPoint(ctx)', 0x1132850: 'hitNormal()',
               0x1134198: 'f0Res(ctx, nx())', CB: 'cbRes()', CB + 8: 'cbRes()'}
aspec = C.spec(AVG_RESULTS, {8: 'nx()', 10: 'nx()'},
               [(OUT, 0x40), (PTS, 0x80), (QT, 0x100), (POS, 0x100), (CFG, 0x40), (HN, 0x100), (SIZE, 0x30)],
               AVG_EXTRA, frame=[(0x1D0, 0x150)], kframe=0, fregs={12: 'pickf()', 13: 'pickf()', 14: 'pickf()'})
aspec = aspec.replace('static const int kResultsG[]', AVG_SETUP + 'static const int kResultsG[]', 1)
FUNCS['avg'] = dict(gen='getAverageNormal_0x10d7500', native='gb7a::averageNormal', entry=0x10d7500, frame=0x1D0, data=[], spec=aspec,
                    never={}, core='gb7_avg.h', mutants={
    1: ('m.put32(kSize + 0x14u, bits(f22));', 'm.put32(kSize + 0x14u, bits(f21));'),                                 # the sizes' order
    2: ('float f0 = m.f(sp + 0x130u);', 'float f0 = m.f(sp + 0x134u);'),                                             # the distance word
    3: ('static_cast<int32_t>(static_cast<uint32_t>(w) << 16) >> 16', 'static_cast<int32_t>(static_cast<uint32_t>(w) << 15) >> 15'),  # the 16-bit angle
    4: ('m.putq(sp + 0x80u, vf0);', ''),                                                                              # the rows' w row
    5: ('u.vf15, u.vf16, sp + 0x90u);', 'u.vf15, u.vf16, sp + 0xA0u);'),                                             # the inverse's place
    6: ('m.putq(sp + 0x10u, sel(p, PS2_VADD(p, c), mXyz()));', 'm.putq(sp + 0x10u, PS2_VADD(p, c));'),               # the corner's w
    7: ('u.vf4 = sel(p, vf0, mW());', 'u.vf4 = p;'),                                                                  # the position's w
    8: ('setLo(7, k);', 'setLo(7, 3u - k);'),                                                                         # the probe's index
    9: ('if (mode == 2)', 'if (mode == 4)'),                                                                          # mode 2 keeps
    10: ('s1 = GPR_U64(ctx, 2) == 0u;', 's1 = GPR_U32(ctx, 2) == 0u;'),                                                # the callback's 64 bits
    11: ('if (FPU_C_OLT_S(f0, f20))', 'if (FPU_C_OLE_S(f0, f20))'),                                                     # the slope test
    12: ('if (FPU_C_OLT_S(0.0f, ctx->f[0]))', 'if (FPU_C_OLT_S(ctx->f[0], 0.0f))'),                                     # the second test
    13: ('setLo(5, pos64);', 'setLo(5, static_cast<uint64_t>(sx(pos)));'),                                            # a1's upper word
    14: ('ctx->r[2] = v0q;', ''),                                                                                       # v0's 128 bits
    15: ('f0 = FPU_NEG_S(f0);', 'f0 = f0;'),                                                                            # |d|
    16: ('u.vf7 = _mm_castsi128_ps(ctx->r[8]);', 'u.vf7 = _mm_set1_ps(f0);'),                                           # qmtc2's 128 bits
    17: ('u.vf8 = sel(u.vf8, PS2_VSUB_K(1, 0, vf0, bc<0>(u.vf7)), mW());', 'u.vf8 = sel(u.vf8, PS2_VSUB_K(1, 0, vf0, bc<0>(u.vf7)), mXyz());'),  # vf8's lane
    18: ('m.put32(sp + 0x140u, 1u);', ''),                                                                              # the result word
    19: ('u.vf7 = sel(u.vf7, PS2_VSUB(u.vf7, u.vf7), mW());', ''),                                                     # the normal's w
    20: ('PS2_VSUB_K(1, 1, u.acc, PS2_VMUL(yzx(u.vf6), zxy(u.vf5)))', 'PS2_VSUB_K(1, 1, u.acc, PS2_VMUL(yzx(u.vf5), zxy(u.vf6)))'),  # the cross's order
    21: ('ctx->f[20 + i] = m.f(sp + 0x1A0u + 8u * static_cast<uint32_t>(i));', 'ctx->f[20 + i] = m.f(sp + 0x1A4u + 8u * static_cast<uint32_t>(i));'),  # f20-f24
    22: ('call(kFitPoint, 0x010D7938u);', 'call(kFitPoint, 0x010D7930u);'),                                            # a return address
    23: ('call(kFitPoint, 0x010D79A8u);', 'setLo(6, static_cast<uint64_t>(sx(sp)));\n                call(kFitPoint, 0x010D79A8u);'),  # the no-hit's a2
    24: ('if (mode == 3)', 'if (mode == 5)'),                                                                          # mode 3
    25: ('const int32_t mode = m.s32(s6);', 'const int32_t mode = static_cast<int32_t>(mode0);'),                     # the mode read again
    26: ('m.put32(kSize + 0x28u, bits(f21));', ''),                                                                     # the third size
})

G.FUNCS = FUNCS

# every gb6_*.h / gb7_*.h in the driver's include directory; FUNCS[fn]['core'] the header under test
_build = G.build


def _gb7_build(tmp, name, mutant, opt):
    import glob
    import shutil
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc, exist_ok=True)
    G.CORE = FUNCS[name].get('core', 'gb7_avg.h')
    for h in glob.glob(os.path.join(G.WT, 'game/overrides/gb6_*.h')) + glob.glob(os.path.join(G.WT, 'game/overrides/gb7_*.h')):
        shutil.copy(h, inc)
    return _build(tmp, name, mutant, opt)


G.build = _gb7_build

if __name__ == '__main__':
    G.main()
