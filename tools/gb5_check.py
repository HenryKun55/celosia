#!/usr/bin/env python3
"""gb5_check.py (round GB5, docs/decomp_gb5.md): the check of game/overrides/gb5_strips.h (the heat haze strips, gb5h::strips with
every callee a guest call: gb5h::stripsGuest) against the generated code it replaces: the two generated bodies of
build/agent-scratch/x1/runner, manager_sub_010F3EB8 (0x10f3eb8) and manager_sub_010F3FB0 (0x10f3fb0), run as the runtime runs them
(the first one's jump into the second: its PS2_JUMP_GUEST / jumpGuest, then the second from that pc until the return).

tools/gb2_check.py's driver, stubs, comparison and options, with tools/gb4_check.py's stricter records and end state (every guest
call's record holds the VU0 registers vf1-vf31 and ACC, the 128-bit argument GPRs the callee reads and fcr31 without its condition
bit; the end state compares all of VU0, Q, the status and fcr31 the same way), and here:
  - the whole frame compared at the end (kFrame 0: the saves, every spill), and hashed into every call's record except the saves and
    the loop counter (+0x140); the callees scribble on the hashed parts (the native reads what the MIPS reads after a call there);
  - the callees see the caller's registers (iosgluGetViewCoordPosition writes its two coordinates at a0 as it does).

usage: gb5_check.py strips [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys
import tempfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb3_check as C  # noqa: E402  (its spec() helper)
import gb4_check  # noqa: E402,F401  (the stricter records and end state: it patches gb2_check's DRIVER)
import gb2_check as G  # noqa: E402

G.CORE = 'gb5_strips.h'

# the jump of manager_sub_010F3EB8 into manager_sub_010F3FB0: a jump inside the function, not a call
_OLD_JGF = ('    void jumpGuestFn(RecompiledFunction, uint8_t *rdram, R5900Context *ctx, uint32_t target)\n    {\n')
_OLD_JG = '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
assert G.STUB_H.count(_OLD_JGF) == 1 and G.STUB_H.count(_OLD_JG) == 1
G.STUB_H = G.STUB_H.replace(_OLD_JGF, _OLD_JGF + '        if (target >= 0x10F3FB0u && target < 0x10F4890u) { ctx->pc = target; return; }\n') \
    .replace(_OLD_JG, '    void jumpGuest(uint8_t *, R5900Context *ctx, uint32_t target) { if (target >= 0x10F3FB0u && target < 0x10F4890u) { ctx->pc = target; return; } std::abort(); }\n')
# the callee's view of the caller's registers (the stub clobbers the scratch registers before it answers)
_OLD_IN = '    R5900Context in = *ctx;\n'
assert G.DRIVER.count(_OLD_IN) == 1
G.DRIVER = G.DRIVER.replace(_OLD_IN, '    R5900Context in = *ctx;\n    g_in = in;\n') \
    .replace('static bool callee(uint8_t *rdram, R5900Context *ctx, uint32_t target);',
             'static R5900Context g_in; // the registers at the call (before the clobber)\nstatic bool callee(uint8_t *rdram, R5900Context *ctx, uint32_t target);', 1)

# the generated side: both bodies in one file, run from 0x10f3eb8 as the runtime does
GEN_NAME = 'gb5genStrips_0x10f3eb8'
WRAP = r'''
void %s(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
{
    manager_sub_010F3EB8_0x10f3eb8(rdram, ctx, runtime);
    while (ctx->pc >= 0x10F3FB0u && ctx->pc < 0x10F4890u)
        manager_sub_010F3FB0_0x10f3fb0(rdram, ctx, runtime);
}
''' % GEN_NAME


def gen_dir():
    d = tempfile.mkdtemp(prefix='gb5gen')
    a = open(os.path.join(G.GEN, 'manager_sub_010F3EB8_0x10f3eb8.cpp')).read()
    b = open(os.path.join(G.GEN, 'manager_sub_010F3FB0_0x10f3fb0.cpp')).read()
    fwd = 'void manager_sub_010F3FB0_0x10f3fb0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);\n'
    open(os.path.join(d, GEN_NAME + '.cpp'), 'w').write('// Address: 0x10f3eb8 - 0x10f4890\n' + fwd + a + b + WRAP)
    return d


G.GEN = gen_dir()

CH = 0x00500000   # the character class (+0x1140 the handle)
HD = 0x00510000   # the handle and the record pointer before it
RC = 0x00511000   # the record (+8 its class, +0xc the count, +0x10 the segments), the class at RC +0x80, the sentinel's record at +0x100
SEG = 0x00520000  # the segments, 0x34 apart
CAM = 0x00530000  # the camera's layout class (+0x16c the view matrix: CAM +0x200)
LC = 0x00540000   # the layout class (+0x90 the scale, +0x15c the matrices, +0x168 the bones)
MAT = 0x00550000  # the bone matrices, 64 bytes each
BON = 0x00560000  # the bone table, 64 bytes each
SENT = 0x001E0ED4  # the sentinel (lui 0x1e / lw 0xed4 at 0x10f3f40 and 0x10f3f80)

SETUP = r'''
// a float the strips' tests split on: small values and halves (equal values happen), now and then anything
static uint32_t pickf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    default: return fbits((float)(int32_t)small(9) - 4.0f);
    }
}
static uint32_t radius() { return small(5) == 0 ? (small(2) ? 0u : fbits(0.01f)) : (small(8) ? fbits((float)(1u + small(12)) * 4.0f) : pickf()); }
// a point coordinate: small values, now and then anything
static uint32_t coord() { return small(16) ? fbits(((float)(int32_t)small(9) - 4.0f) * 0.5f) : pickf(); }
static void matrix(uint32_t m, bool ident)
{
    for (uint32_t r = 0; r < 4u; ++r)
        for (uint32_t c = 0; c < 4u; ++c)
            w32(m + 16u * r + 4u * c, ident ? (r == c ? 0x3F800000u : (r == 3u && c < 3u && small(3) == 0 ? pickf() : 0u))
                                            : (small(16) ? fbits((float)(int32_t)small(3) - 1.0f) : pickf()));
}
// getDrawScreenWidth / Height: the screen's size, now and then 0, odd or anything
static uint64_t scrSize(bool h)
{
    switch (small(16))
    {
    case 0: return 0u;
    case 1: return (uint64_t)(int64_t)-1;
    case 2: return nx();
    case 3: return small(2000u);
    default: return h ? 448u : 640u;
    }
}
// iosgluGetViewCoordPosition(out = a0, point = a1): the point's view coordinates at out (x, y about the screen, z, w)
static uint64_t viewCoord()
{
    const uint32_t out = (uint32_t)GPR_U64(&g_in, 4);
    w32(out, small(16) ? fbits((float)((int32_t)small(800u) - 400)) : pickf());
    w32(out + 4u, small(16) ? fbits((float)((int32_t)small(560u) - 280)) : pickf());
    w32(out + 8u, pickf());
    w32(out + 12u, pickf());
    ++g_paths[8];
    return nx();
}
'''
EXTRA = r'''
    // the handle: +0x10 a word (bits 0-17 the record pointer's distance back, 18-29 the index), the record pointer before it
    const uint32_t hp = 0x%(HD)xu + 0x100u, handle = hp + 0x10u;
    w32(0x%(CH)xu + 0x1140u, hp);
    const uint32_t back = small(10) == 0 ? 0u : 0x10u * (1u + small(4u));
    w32(handle, back | (small(4u) << 18) | ((uint32_t)nx() & 0xC0000000u));
    w32(0x%(SENT)xu, 0x%(RC)xu + 0x100u);
    if (back)
    {
        const uint32_t k = small(12);
        w32(handle - back, k == 0 ? 0u : (k == 1 ? 0x%(RC)xu + 0x100u : 0x%(RC)xu));
    }
    for (uint32_t r : {0x%(RC)xu, 0x%(RC)xu + 0x100u})
    {
        w32(r + 8u, 0x%(RC)xu + 0x80u);
        w32(r + 0xCu, small(10) == 0 ? 0u : 1u + small(3u));
        w32(r + 0x10u, 0x%(SEG)xu);
    }
    w32(0x%(RC)xu + 0x80u + 0xCu, small(8) ? 0x34u : (small(2) ? 0u : small(0x40u)));
    // the segments
    for (uint32_t k = 0; k < 16u; ++k)
    {
        const uint32_t s = 0x%(SEG)xu + 0x34u * k;
        w32(s, radius());
        w32(s + 8u, (small(8) ? small(8u) : (uint32_t)nx()) & 0xFFFFu);
        for (uint32_t i = 0xCu; i < 0x18u; i += 4u) w32(s + i, coord());
        w32(s + 0x18u, radius());
        w32(s + 0x20u, (small(8) ? small(8u) : (uint32_t)nx()) & 0xFFFFu);
        for (uint32_t i = 0x24u; i < 0x30u; i += 4u) w32(s + i, coord());
        w32(s + 0x30u, small(6) ? fbits((float)(1u + small(4u)) * (small(2) ? 1.0f : 0.25f)) : pickf());
    }
    // the camera's view, the scale, the tables
    w32(0x%(CAM)xu + 0x16Cu, 0x%(CAM)xu + 0x200u);
    matrix(0x%(CAM)xu + 0x200u, small(2));
    for (uint32_t i = 0; i < 16u; i += 4u) w32(0x%(LC)xu + 0x90u + i, small(4) ? 0x3F800000u : pickf());
    w32(0x%(LC)xu + 0x15Cu, 0x%(MAT)xu);
    w32(0x%(LC)xu + 0x168u, 0x%(BON)xu);
    const bool ident = small(2);
    for (uint32_t k = 0; k < 8u; ++k)
    {
        matrix(0x%(MAT)xu + 64u * k, ident || small(4) == 0);
        matrix(0x%(BON)xu + 64u * k, ident || small(4) == 0);
    }
''' % dict(CH=CH, HD=HD, RC=RC, SEG=SEG, CAM=CAM, LC=LC, MAT=MAT, BON=BON, SENT=SENT)

RESULTS = {0x108F678: 'viewCoord()', 0x1C2038: 'scrSize(false)', 0x1C2048: 'scrSize(true)'}
spec = C.spec(RESULTS, {4: 'arg32(0x%xu)' % CAM, 5: 'arg32(0x%xu)' % CH, 6: 'arg32(0x%xu)' % LC},
              # (the data the loop reads after calls in 4 KB regions: the callees' two scribbles a region seldom hit the words in use)
              [(CH + 0x1140, 0x10), (HD, 0x200), (RC, 0x200), (SEG, 0x1000), (CAM, 0x1000), (LC, 0x1000), (MAT, 0x1000), (BON, 0x1000)],
              EXTRA, frame=[(0x1F0, 0x140), (0xAC, 0xC)], kframe=0)
spec = spec.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)

FUNCS = {}
# each mutant a real change of behaviour (none equivalent: each one is caught; a text must occur once in gb5_strips.h)
MUTANTS = {
    1: ('m.put32(sp + 0x140u, count - 1u);', 'm.put32(sp + 0x140u, count);'),                       # one segment more
    2: ('boneInverse(m, u, vf0, ob + bones, sp + 0x40u);', 'boneInverse(m, u, vf0, oa + bones, sp + 0x40u);'),  # b through a's bone
    3: ('(FPU_C_OLT_S(f2, f27) && FPU_C_OLT_S(f1, f27))', '(FPU_C_OLT_S(f2, f27) || FPU_C_OLT_S(f1, f27))'),  # the distance test
    4: ('FPU_MUL_SF(FPU_ADD_S(m.f(out), FPU_CVT_S_W(hw)), 256.0f)', 'FPU_MUL_S(FPU_ADD_S(m.f(out), FPU_CVT_S_W(hw)), 256.0f)'),  # x's mul.s form
    5: ('m.putq(sp + 0x120u, lerp(w, vf0, t0(0.5f), a, c100));', 'm.putq(sp + 0x120u, lerp(w, vf0, t0(f22), a, c100));'),  # the half point
    6: ('vf[28] = vf28; ', ''),                                                                  # vf28 not left in VU0
    7: ('const float f21 = FPU_C_OLE_S(fb, f25) ? fb : 1.0f;', 'const float f21 = FPU_C_OLE_S(fb, f25) ? fb : 0.5f;'),  # b's alpha clamp
    8: ('const __m128i hi = ctx->r[t0r];', 'const __m128i hi = _mm_setzero_si128();'),            # vf7.zw without t0's upper half
    9: ('ps2FpuSqrt(ctx->fcr31, f23)', 'ps2FpuSqrt(ctx->fcr31, f24)'),                          # b's width from a's ratio
    10: ('{16, 17, 18, 19, 20, 21, 22, 23, 30, 31}', '{16, 17, 18, 19, 20, 21, 22, 23, 28, 31}'),  # gp saved in fp's slot
    11: ('FPU_MUL_S(f21, f28)', 'f21'),                                                         # the far edge's alpha
    12: ('ctx->f[13] = m.f(s.v[i].v);', 'ctx->f[13] = m.f(s.v[i].u);'),                          # glTexCoord2f's t
    13: ('call(kGlEnd, s.end + 8u, sp);', 'call(kGlEnd, s.end + 4u, sp);'),                      # glEnd's return address
    14: ('u.vf28 = sel(u.vf28, PS2_VSUB(u.vf28, u.vf28), mW());', ''),                          # vf28.w kept
    15: ('v = sel(v, PS2_VADD_K(1, 1, v, bc<2>(v)), mX());', 'v = sel(v, PS2_VADD_K(1, 1, v, bc<3>(v)), mX());'),  # w for z in |a - b|^2
    16: ('const int32_t hw = static_cast<int32_t>(static_cast<uint32_t>(w1) + (static_cast<uint32_t>(w1) >> 31)) >> 1;', 'const int32_t hw = w1 >> 1;'),  # the half width's rounding
    17: ('m.putf(out + 4u, y);', ''),                                                          # y not stored back
    18: ('const uint32_t s7 = lc + 0x90u;', 'const uint32_t s7 = lc + 0x80u;'),                  # the scale's place
}
FUNCS['strips'] = dict(gen=GEN_NAME, native='gb5h::stripsGuest', entry=0x10f3eb8, frame=0x1F0, data=[], spec=spec, never={}, mutants=MUTANTS)

G.FUNCS = FUNCS

if __name__ == '__main__':
    try:
        G.main()
    finally:
        import shutil
        shutil.rmtree(G.GEN, ignore_errors=True)
