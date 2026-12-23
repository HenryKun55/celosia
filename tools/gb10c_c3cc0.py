"""gb10c_c3cc0.py (round GB10): tools/gb10_check.py's `c3cc0`: manager_sub_010C3CC0 (0x10c3cc0) against gb10k::jointPoints
(game/overrides/gb10_c3cc0.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

SKL = 0x00600000   # the skeletons (a0: +4 the count, +8 the joint table)
JNT = 0x00610000   # the joint tables (0x40 a joint: +0x10 the point, +0x30 the parent)
OUT = 0x00620000   # the output records (a3: +0xc gets 1.0)
GLB = 0x011936A0   # the root's point (a negative parent)
PTS = 0x001E0FB0   # the point the second product takes; 0x1e0fd0 / 0x1e0fe0 are passed on

SETUP = r'''
static uint32_t pq()
{
    switch (small(10))
    {
    case 0: return fnum();
    case 1: return small(2) ? 0x80000000u : 0u;
    default: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.25f);
    }
}
static void quads(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; i += 4u) w32(a + i, pq()); }
// 0x10b1d60 / 0x1132e20: the matrices (a0 = s1 at every such call, n of them) filled now and then. The hook has clobbered a0
// before the answer is made, so the matrices' place is read from s1 (a random a0 once wrote over the frame's saved ra)
static uint64_t mats(R5900Context *ctx)
{
    const int32_t n = (int32_t)r32(GPR_U32(ctx, 18) + 4u);
    if (small(3) && n > 0 && n < 16) quads(GPR_U32(ctx, 17), 0x40u * (uint32_t)n);
    return nx();
}
'''

EXTRA = r'''
    quads(0x%(JNT)xu, 0x400u);
    quads(0x%(GLB)xu, 0x10u);
    quads(0x%(PTS)xu, 0x40u);
    for (uint32_t i = 0; i < 16u; ++i)
    {
        const uint32_t k = small(8);
        w32(0x%(JNT)xu + 0x40u * i + 0x30u, k < 5u ? small(16) : (k < 7u ? 0u - 1u - small(2) : (uint32_t)nx() | 0x80000000u));
    }
    for (uint32_t s = 0; s < 2u; ++s)
    {
        const uint32_t k = small(12), b = 0x%(SKL)xu + 0x40u * s;
        w32(b + 4u, k < 9u ? 1u + small(10) : (k == 9u ? 0u : 0u - 1u - small(3)));
        w32(b + 8u, 0x%(JNT)xu);
    }
    {
        const uint32_t sp = GPR_U32(&c, 29);
        quads(sp - 0x90u - 0x800u, 0x800u);
        quads(sp - 0x90u, 0x90u);
    }
    setArg(c, 4, arg32(0x%(SKL)xu + 0x40u * small(2)));
    setArg(c, 5, arg32(0x%(OUT)xu + 0x40u));
    setArg(c, 6, arg32(0x%(OUT)xu + 0x80u));
    setArg(c, 7, arg32(0x%(OUT)xu + 0x10u * small(4)));
    setArg(c, 8, arg32(0x%(OUT)xu + 0xC0u));
''' % dict(JNT=JNT, GLB=GLB, PTS=PTS, SKL=SKL, OUT=OUT)

RESULTS = {0x10B1D60: 'mats(ctx)', 0x1132E20: 'mats(ctx)', 0x1B8620: 'nx()', 0x1B8878: 'nx()', 0x10C38E8: 'nx()'}
REGIONS = [(SKL, 0x80), (JNT, 0x400), (OUT, 0x100), (GLB, 0x10), (PTS, 0x40)]


def mk():
    s = C.spec(RESULTS, {}, REGIONS, EXTRA, frame=[(0x90 + 0x600, 0x600)], kframe=0, rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put64(fp + 0x80u, GPR_U64(ctx, 30));', ''),
    2: ('m.put32(fp + 0xCu, fp);', 'm.put32(fp + 0xCu, sp0);'),
    3: ('const uint32_t s4 = fp - (n << 4), s3 = s4 - (n << 4), s1 = s3 - (n << 6);', 'const uint32_t s4 = fp - (n << 4), s3 = s4 - (n << 4), s1 = s3 - (n << 5);'),
    4: ('m.put32(fp + 0x10u, s3);', 'm.put32(fp + 0x10u, s4);'),
    5: ('m.put32(fp + 8u, GPR_U32(ctx, 8));', ''),
    6: ('SET_GPR_U64(ctx, 21, sx(s1));', 'SET_GPR_U64(ctx, 21, sx(s3));'),
    7: ('SET_GPR_U64(ctx, 9, sx(0x001E0FE0u));\n        gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3D4Cu)', 'gb2::callGuest(rdram, ctx, runtime, m.jal(0x010C3D4Cu)'),
    8: ('SET_GPR_U64(ctx, 8, a3in);', 'SET_GPR_U64(ctx, 8, a2in);'),
    9: ('a0 = static_cast<int32_t>(par) < 0 ? 0x011936A0u : tb + (par << 6) + 0x10u;', 'a0 = static_cast<int32_t>(par) <= 0 ? 0x011936A0u : tb + (par << 6) + 0x10u;'),
    10: ('a0 = static_cast<int32_t>(par) < 0 ? 0x011936A0u : tb + (par << 6) + 0x10u;', 'a0 = static_cast<int32_t>(par) < 0 ? 0x011936A0u : tb + (par << 6);'),
    11: ('u.run(m, 0x001E0FB0u, a1);', 'u.run(m, 0x001E0FC0u, a1);'),
    12: ('a = PS2_VADD_K(1, 1, a, PS2_VMUL(r16, bc<2>(v8)));', 'a = PS2_VADD_K(1, 1, a, PS2_VMUL(r16, bc<1>(v8)));'),
    13: ('v10 = PS2_VADD_K(1, 1, a, PS2_VMUL(r17, bc<3>(v8)));', 'v10 = PS2_VADD_K(1, 1, a, PS2_VMUL_K(1, 1, r17, bc<3>(v8)));'),
    14: ('            u.flush(ctx);\n            SET_GPR_U64(ctx, 2, 0u);\n            SET_GPR_U64(ctx, 3, sx(((i - 1u) << 4) + s4));\n        }\n        SET_GPR_U64(ctx, 4, sx(s1));\n        SET_GPR_U64(ctx, 5, 0u);\n        SET_GPR_U64(ctx, 6, a0in);\n        SET_GPR_U64(ctx, 7, sx(m.u32(fp)));',
         '            SET_GPR_U64(ctx, 2, 0u);\n            SET_GPR_U64(ctx, 3, sx(((i - 1u) << 4) + s4));\n        }\n        SET_GPR_U64(ctx, 4, sx(s1));\n        SET_GPR_U64(ctx, 5, 0u);\n        SET_GPR_U64(ctx, 6, a0in);\n        SET_GPR_U64(ctx, 7, sx(m.u32(fp)));'),
    15: ('SET_GPR_U64(ctx, 7, sx(m.u32(fp)));', 'SET_GPR_U64(ctx, 7, sx(m.u32(fp + 4u)));'),
    16: ('SET_GPR_U64(ctx, 21, sx(0x001E0000u));', ''),
    17: ('SET_GPR_U64(ctx, 5, sx(s1));\n        SET_GPR_U64(ctx, 6, sx(n));', 'SET_GPR_U64(ctx, 5, sx(s1));\n        SET_GPR_U64(ctx, 6, sx(n - 1u));'),
    18: ('u.run(m, (i << 4) + s3, mt);', 'u.run(m, (i << 4) + s4, mt);'),
    19: ('SET_GPR_U64(ctx, 7, sx(m.u32(fp + 8u)));', 'SET_GPR_U64(ctx, 7, sx(m.u32(fp)));'),
    20: ('            k = n;\n', ''),
    21: ('u.run(m, (k << 4) + s3, (k << 6) + s1);', 'u.run(m, (k << 4) + s4, (k << 6) + s1);'),
    # (22 and 31 replaced: v1 / f0 before 0x1b8620 were equivalent: 0x1b8620 reads no argument register (nb_abi's IN mask 0) and
    # its answer overwrites both)
    22: ('m.put32(s6 + 0xCu, 0x3F800000u);', 'm.put32(s6 + 0x8u, 0x3F800000u);'),
    23: ('m.put32(s6 + 0xCu, 0x3F800000u);', ''),
    24: ('const uint32_t spc = m.u32(fp + 0x10u);', 'const uint32_t spc = s1;'),
    25: ('SET_GPR_U64(ctx, 4, a3in);', ''),
    26: ('SET_GPR_U64(ctx, 5, sx(s4));\n        SET_GPR_U64(ctx, 6, sx(s3));', 'SET_GPR_U64(ctx, 5, sx(s3));\n        SET_GPR_U64(ctx, 6, sx(s4));'),
    27: ('SET_GPR_U64(ctx, 9, 0u);', ''),
    28: ('SET_GPR_U64(ctx, 30, m.u64(f + 0x80u));', ''),
    29: ('const uint32_t par = m.u32((i << 6) + tb + 0x30u);', 'const uint32_t par = m.u32((i << 6) + tb + 0x20u);'),
    30: ('m.putq((i << 4) + s4, u.v10);\n                u.run(m, 0x001E0FB0u', 'm.putq((i << 4) + s3, u.v10);\n                u.run(m, 0x001E0FB0u'),
    31: ('const uint32_t spc = m.u32(fp + 0x10u);', 'const uint32_t spc = m.u32(fp + 0xCu);'),
    32: ('SET_GPR_U64(ctx, 8, sx(m.u32(fp + 8u)));', 'SET_GPR_U64(ctx, 8, sx(m.u32(fp + 4u)));'),
}

FUNCS = {
    'c3cc0': dict(gen='manager_sub_010C3CC0_0x10c3cc0', native='gb10k::jointPoints', entry=0x10c3cc0, frame=0x90, data=[],
                  spec=mk(), never={}, core='gb10_c3cc0.h', mutants=MUT),
}
