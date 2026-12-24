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

# GB7: every guest call's record also holds s0-s7 / fp (64 bits) and f20-f31 as the code has set them there (decomp_hot46a.cpp's
# round 48: a callee can copy a stale stack slot holding one of them, so the natives keep them in the context at their calls)
_OLD_SREC = '    put(&ctx->vu0_acc, 16);\n'
_NEW_SREC = (_OLD_SREC + '    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 30}) { const uint64_t v = GPR_U64(ctx, r); put(&v, 8); }\n'
             '    put(&ctx->f[20], 48);\n')
assert G.DRIVER.count(_OLD_SREC) == 1
G.DRIVER = G.DRIVER.replace(_OLD_SREC, _NEW_SREC)

# GB7: the bench also times an empty function over the same states (the context copy and the loop: the harness's own cost), and
# prints the bodies' ratio without it, (generated - empty) / (native - empty)
for _a, _b in (('typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);\n',
                'typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);\n'
                'static void benchNoop(uint8_t *, R5900Context *c, PS2Runtime *) { c->pc = GPR_U32(c, 31); }\n'),
               ('        double ns[2];\n        for (int side = 0; side < 2; ++side)', '        double ns[3];\n        for (int side = 0; side < 3; ++side)'),
               ('            const Fn f = side ? nat : gen;', '            const Fn f = side == 2 ? benchNoop : (side ? nat : gen);'),
               ('ns/call (%.2fx)\\n", ns[0], ns[1], ns[0] / ns[1]);', 'ns/call (%.2fx); empty %.1f ns, bodies %.1f -> %.1f ns (%.2fx)\\n", ns[0], ns[1], ns[0] / ns[1], ns[2], ns[0] - ns[2], ns[1] - ns[2], (ns[0] - ns[2]) / (ns[1] - ns[2]));')):
    assert G.DRIVER.count(_a) == 1, _a
    G.DRIVER = G.DRIVER.replace(_a, _b)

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
    4: ('setLo(30, static_cast<uint64_t>(sx(fp)));', ''),                                                             # fp at the calls
    5: ('u.vf15, u.vf16, sp + 0x90u);', 'u.vf15, u.vf16, sp + 0xA0u);'),                                             # the inverse's place
    6: ('m.putq(sp + 0x10u, sel(p, PS2_VADD(p, c), mXyz()));', 'm.putq(sp + 0x10u, PS2_VADD(p, c));'),               # the corner's w
    7: ('u.vf4 = sel(p, vf0, mW());', 'u.vf4 = p;'),                                                                  # the position's w
    8: ('setLo(7, k);', 'setLo(7, 3u - k);'),                                                                         # the probe's index
    9: ('bool s1 = mode == 2;', 'bool s1 = mode == 1;'),                                                              # mode 2 keeps
    10: ('s1 = GPR_U64(ctx, 2) == 0u;', 's1 = GPR_U32(ctx, 2) == 0u;'),                                                # the callback's 64 bits
    11: ('if (FPU_C_OLT_S(f0, f20))', 'if (FPU_C_OLE_S(f0, f20))'),                                                     # the slope test
    12: ('if (FPU_C_OLT_S(0.0f, ctx->f[0]))', 'if (FPU_C_OLT_S(ctx->f[0], 0.0f))'),                                     # the second test
    13: ('setLo(5, pos64);', 'setLo(5, static_cast<uint64_t>(sx(pos)));'),                                            # a1's upper word
    14: ('const __m128i v0q = m.qi(hit);', 'const __m128i v0q = m.qi(hit + 0x10u);'),                                # the fitted point's place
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
    27: ('setLo(23, k);', ''),                                                                                          # s7 at the calls
    28: ('setLo(16, GPR_U64(ctx, 6));', ''),                                                                            # s0 at the first calls
    29: ('            if (mode >= 3)\n', '            if (mode > 3)\n'),                                               # s0 in mode 4+
})

# ------------------------------------------------------------------------------- gamecore_sub_01370030 (0x1370030, gb7_more.h)
GEO = 0x00700000   # the geometry pointer (a1: +0x40 its position)
QU2 = 0x00710000   # the quaternions (a2)
STP = 0x00720000   # the step records (t0: +0x40 .. +0x58)
REC2 = 0x00730000  # the geometry's records 0x1132cc8 answers (+0 a word, +4 the flag word)

STEP_SETUP = r'''
static uint32_t pickq() { return small(8) ? fbits(((float)(int32_t)small(5) - 2.0f) * 0.5f) : (small(6) ? fnum() : (small(2) ? fbits(bitsf(fnum()) * 1.0e30f) : (small(2) ? 0x80000000u : 0u))); }
static void quadq(uint32_t a) { for (uint32_t i = 0; i < 16u; i += 4u) w32(a + i, pickq()); }
// the geometry's record: one of the table's or anything
static uint64_t geomRec() { return small(16) == 0 ? nx() : sx64(0x%(REC)xu + 16u * small(16u)); }
// a callee that writes its quaternion / vector out at a0 (and a1)
static uint64_t outA0(R5900Context *ctx) { if (small(8)) quadq(GPR_U32(ctx, 4)); return nx(); }
static uint64_t outA0A1(R5900Context *ctx) { if (small(8)) quadq(GPR_U32(ctx, 4)); if (small(8)) quadq(GPR_U32(ctx, 5)); return nx(); }
''' % dict(REC=REC2)

STEP_EXTRA = r'''
    for (uint32_t a = 0x%(GEO)xu; a < 0x%(GEO)xu + 0x100u; a += 4u) w32(a, pickq());
    for (uint32_t a = 0x%(QU)xu; a < 0x%(QU)xu + 0x100u; a += 4u) w32(a, pickq());
    for (uint32_t a = 0x%(STP)xu; a < 0x%(STP)xu + 0x100u; a += 4u) w32(a, pickq());
    for (uint32_t k = 0; k < 16u; ++k)
    {
        w32(0x%(REC)xu + 16u * k, (uint32_t)nx());
        const uint32_t s = small(8);
        w32(0x%(REC)xu + 16u * k + 4u, s == 0 ? 0u : (s < 3 ? (uint32_t)nx() & 0x7FFFFFFFu : (uint32_t)nx() | 0x80000000u));
    }
    for (uint32_t a = g_sp0 - 0x170u; a < g_sp0 - 0x50u; a += 4u) w32(a, pickq());
    setArg(c, 5, arg32(0x%(GEO)xu + 16u * small(8u)));
    setArg(c, 6, arg32(0x%(QU)xu + 16u * small(16u)));
    setArg(c, 7, small(2) ? nx() : arg32(0x%(QU)xu + 16u * small(16u)));
    setArg(c, 8, arg32(0x%(STP)xu + 16u * small(8u)));
''' % dict(GEO=GEO, QU=QU2, STP=STP, REC=REC2)

STEP_RESULTS = {0x1132CC8: 'geomRec()', 0x10B63F8: 'outA0A1(ctx)', 0x1BC308: 'outA0(ctx)', 0x1BBDA8: 'outA0(ctx)', 0x1BDA70: 'outA0(ctx)',
                0x1BBE10: 'nx()', 0x1132C60: 'nx()', 0x1169388: 'nx()'}
sspec = C.spec(STEP_RESULTS, {4: 'nx()'},
               [(GEO, 0x100), (QU2, 0x100), (STP, 0x100), (REC2, 0x100)],
               STEP_EXTRA, frame=[(0x170, 0x120)], kframe=0)
sspec = sspec.replace('static const int kResultsG[]', STEP_SETUP + 'static const int kResultsG[]', 1)
FUNCS['step'] = dict(gen='gamecore_sub_01370030_0x1370030', native='gb7m::geomStepEffect', entry=0x1370030, frame=0x170, data=[],
                     spec=sspec, never={}, core='gb7_more.h', mutants={
    1: ('if (static_cast<int32_t>(w4) >= 0)', 'if (static_cast<int32_t>(w4) > 0)'),                                 # the flag word's sign
    2: ('s4 &= 0x7Fu;', 's4 &= 0xFFu;'),                                                                            # the bits
    3: ('u.vf4 = sel(m.q(sp + 0x10u), vf0, mW());', 'u.vf4 = sel(m.q(sp + 0x10u), vf0, mX());'),                   # the position's x
    4: ('v6 = sel(v6, PS2_VADD_K(1, 1, v7, bc<3>(v7)), mY());', 'v6 = sel(v6, PS2_VSUB_K(1, 1, v7, bc<3>(v7)), mY());'),  # the direction's y
    5: ('v6 = sel(v6, PS2_VADD_K(1, 1, v6, bc<3>(vf0)), mZ());', ''),                                               # the direction's z + 1
    6: ('setLo(5, static_cast<uint64_t>(sx(0xFFFFC000u)));', 'setLo(5, 0xFFFFC000u);'),                             # the angle's sign
    7: ('m.lo(0x013701F8u)', 'm.lo(0x013701F4u)'),                                                                  # the pair's low word
    8: ('f13 = FPU_NEG_S(f13);', ''),                                                                               # f13's sign
    9: ('m.put32(sp + 0xE4u, gb6p::bits(f2));', 'm.put32(sp + 0xE4u, gb6p::bits(f1));'),                             # the angles' order
    10: ('v13 = sel(v13, PS2_VSUB_K(1, 1, v13, bc<0>(v13)), mW());', ''),                                           # the product's w
    11: ('const __m128 vf18 = sel(m.q(static_cast<uint32_t>(geom) + 0x40u), vf0, mW());', 'const __m128 vf18 = m.q(static_cast<uint32_t>(geom) + 0x40u);'),  # row 3's w
    12: ('setLo(6, owner);', 'setLo(6, geom);'),                                                                    # ExecEff's a2
    13: ('        setLo(19, s3);\n', ''),                                                                           # s3 at the calls
    14: ('ctx->vu0_vf[18] = vf18;', ''),                                                                            # vf18
    15: ('setLo(5, s3);', 'setLo(5, rec);'),                                                                        # 0x1132c60's a1
    16: ('u.vf15 = sel(u.vf15, PS2_VMUL(a, bc<3>(b)), mXyz());', 'u.vf15 = sel(u.vf15, PS2_VMUL(b, bc<3>(a)), mXyz());'),  # the product's terms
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
