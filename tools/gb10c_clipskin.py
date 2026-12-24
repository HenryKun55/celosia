"""gb10c_clipskin.py (round GB10): tools/gb10_check.py's `clipskin`: modelClipSkin (0x1098450) against gb10cs::modelClipSkin
(game/overrides/gb10_clipskin.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

WRK = 0x00600000   # the model's work (a0: +0 the object, +0x230 .. +0x238 the distances, +0x250 the scale / the bias bits)
OBJ = 0x00600400   # the objects (+0x20 the LOD record)
REC = 0x00600500   # the LOD records (+8 the entry, +0xc, +0x18 the flags, +0x1c the count, +0x20 the quadword)
ENT = 0x00600600   # the entries (+0x14 the kind, +0x18 .. +0x24 the thresholds, +0x28, +0x30 the radius, +0x34)
FRM = 0x00600700   # the model frames (a1: +0x30 the position)
CAM = 0x00600800   # the camera contexts 0x108f518 answers (+0x140 the position)
TBL = 0x01191FC0   # the jump table (.rodata, from the ELF)

SETUP = r'''
// a float the compares split on: half steps around 0..4, signed zeros, now and then anything
static uint32_t pf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return small(2) ? 0x80000000u : 0u;
    default: return fbits(((float)(int32_t)small(17) - 4.0f) * 0.5f);
    }
}
static void vecAt(uint32_t a) { for (uint32_t i = 0; i < 16u; i += 4u) w32(a + i, small(3) ? fbits(((float)(int32_t)small(9) - 4.0f) * 0.5f) : pf()); }
// 0x108f518: a camera context; now and then a1 left small (the level test against a1 after kind 3)
static uint64_t cam(R5900Context *ctx)
{
    if (small(3) == 0) SET_GPR_U64(ctx, 5, small(2) ? (uint64_t)small(5) : sx64(0u - small(3)));
    // (after the first call the record's entry and count may change: the native must read them again)
    const uint32_t s1 = GPR_U32(ctx, 17);
    if (s1 - 0x%(REC)xu < 0x100u && small(4) == 0) w32(s1 + 0x1Cu, small(5));
    if (s1 - 0x%(REC)xu < 0x100u && small(4) == 0) w32(s1 + 8u, 0x%(ENT)xu + 0x40u * small(2));
    return sx64(0x%(CAM)xu + 0x200u * small(2));
}
// 0x1099c50: f0 near the scaled w it was handed (sp+0x1c): below, equal, above, or anything
static uint64_t clipPoint(R5900Context *ctx)
{
    const float w = bitsf(r32(GPR_U32(ctx, 29) + 0x1Cu));
    float r;
    switch (small(5))
    {
    case 0: r = w; break;
    case 1: r = w - 0.5f; break;
    case 2: r = w + 0.5f; break;
    case 3: r = bitsf(pf()); break;
    default: r = bitsf(fnum()); break;
    }
    std::memcpy(&ctx->f[0], &r, 4);
    if (small(2)) vecAt(GPR_U32(ctx, 4));
    return nx();
}
static uint64_t lod(R5900Context *ctx) { const uint32_t b = pf(); std::memcpy(&ctx->f[0], &b, 4); return nx(); }
''' % dict(CAM=CAM, ENT=ENT, REC=REC)

EXTRA = r'''
    for (uint32_t i = 0; i < 2u; ++i) vecAt(0x%(CAM)xu + 0x200u * i + 0x140u);
    for (uint32_t i = 0; i < 4u; ++i) vecAt(0x%(FRM)xu + 0x40u * i + 0x30u);
    {
        const uint32_t k = small(4);
        w32(0x%(WRK)xu + 0x230u, pf()); w32(0x%(WRK)xu + 0x234u, pf()); w32(0x%(WRK)xu + 0x238u, pf());
        w32(0x%(WRK)xu + 0x250u, small(3) ? fbits(0.5f * (float)(1 + small(4))) : pf());
        w32(0x%(WRK)xu + 0x254u, (uint32_t)nx());
        w32(0x%(WRK)xu, k == 0 ? (uint32_t)nx() : 0x%(OBJ)xu + 0x40u * small(2));
    }
    for (uint32_t i = 0; i < 2u; ++i)
    {
        const uint32_t o = 0x%(OBJ)xu + 0x40u * i, r = 0x%(REC)xu + 0x80u * small(2);
        w32(o + 0x20u, small(16) ? r : (uint32_t)nx());
    }
    for (uint32_t i = 0; i < 2u; ++i)
    {
        const uint32_t r = 0x%(REC)xu + 0x80u * i;
        w32(r + 8u, small(10) ? 0x%(ENT)xu + 0x40u * small(2) : 0u);
        w32(r + 0xCu, small(3) ? (uint32_t)nx() : 0u);
        w32(r + 0x18u, (small(6) == 0 ? 0x01000000u : 0u) | (small(2) ? 1u : 0u) | ((uint32_t)nx() & 0xFEFFFFFEu & (small(2) ? ~0u : 0u)));
        const uint32_t c = small(8);
        w32(r + 0x1Cu, c < 5u ? c : (c == 5u ? (uint32_t)nx() : 0x80000000u + small(3)));
        vecAt(r + 0x20u);
    }
    for (uint32_t i = 0; i < 2u; ++i)
    {
        const uint32_t e = 0x%(ENT)xu + 0x40u * i;
        const uint32_t k = small(14);
        w32(e + 0x14u, k < 10u ? k / 2u : (k < 12u ? 5u + small(3) : (uint32_t)nx()));
        float t = ((float)(int32_t)small(5) - 1.0f) * 0.5f;
        for (uint32_t o = 0x18u; o <= 0x20u; o += 4u) { w32(e + o, small(8) ? fbits(t) : pf()); t += 0.5f * (float)small(4); }
        w32(e + 0x24u, small(3) ? fbits(0.5f * (float)small(3)) : pf());
        w32(e + 0x28u, small(2) ? 0u : (uint32_t)nx());
        w32(e + 0x30u, small(4) ? fbits(0.5f * (float)small(6)) : pf());
        w32(e + 0x34u, small(3) ? fbits(0.5f * (float)(1 + small(4))) : pf());
    }
    w32(0x0118BFD4u, small(3) ? 1u : (small(2) ? 0u : (uint32_t)nx()));
    for (uint32_t i = 0; i < 6u; ++i) w32(0x%(TBL)xu + 4u * i, (uint32_t)kTbl[4u * i] | ((uint32_t)kTbl[4u * i + 1u] << 8) | ((uint32_t)kTbl[4u * i + 2u] << 16) | ((uint32_t)kTbl[4u * i + 3u] << 24));
    setArg(c, 4, small(16) ? arg32(0x%(WRK)xu) : ptrIn(0x%(WRK)xu, 0x40u));
    setArg(c, 5, arg32(0x%(FRM)xu + 0x40u * small(4)));
''' % dict(CAM=CAM, FRM=FRM, WRK=WRK, OBJ=OBJ, REC=REC, ENT=ENT, TBL=TBL)

RESULTS = {0x108F518: 'cam(ctx)', 0x1099C50: 'clipPoint(ctx)', 0x1097F88: 'lod(ctx)'}
REGIONS = [(WRK, 0x260), (OBJ, 0x80), (REC, 0x100), (ENT, 0x80), (FRM, 0x100), (CAM, 0x400), (0x0118BFD0, 0x10)]


def mk():
    s = C.spec(RESULTS, {}, REGIONS, EXTRA, frame=[(0x60, 0x30)], kframe=0, rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', 'static const uint8_t kTbl[24] = {@DATA0@};\n' + SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put64(sp + 0x48u, GPR_U64(ctx, 19));', ''),
    2: ('const uint32_t s1 = m.u32(m.u32(s2) + 0x20u);', 'const uint32_t s1 = m.u32(m.u32(s2) + 0x24u);'),
    3: ('f2 = m.f(ent + 0x34u);', 'f2 = m.f(ent + 0x30u);'),
    4: ('if ((m.u32(s1 + 0x18u) >> 24) & 1u)', 'if ((m.u32(s1 + 0x18u) >> 23) & 1u)'),
    5: ('SET_GPR_U64(ctx, 2, sx(0x01190000u));', ''),
    6: ('if (FPU_C_OLT_S(fl(0u), f1))\n                {', 'if (FPU_C_OLE_S(fl(0u), f1))\n                {'),
    7: ('if (FPU_C_OLT_S(fl(q), f1))', 'if (FPU_C_OLE_S(fl(q), f1))'),
    8: ('v7 = sel(v7, PS2_VMUL_K(1, 1, v7, v7), mXyz());', 'v7 = sel(v7, PS2_VMUL_K(1, 1, v7, v7), mW());'),
    9: ('ctx->vu0_acc = acc;', ''),
    10: ('m.putqi(sp + 0x10u, rec);', ''),
    11: ('f0 = FPU_MUL_S(m.f(sp + 0x1Cu), f1);', 'f0 = FPU_MUL_S(m.f(sp + 0x18u), f1);'),
    12: ('SET_GPR_U64(ctx, 6, sx(sp + 0x10u));', ''),
    13: ('if (FPU_C_OLE_S(f1, f2))', 'if (FPU_C_OLT_S(f1, f2))'),
    14: ('        if (a1 == 1u)', '        if (a1 == 2u)'),
    15: ('if (kind >= 5u)', 'if (kind >= 4u)'),
    16: ('f2 = m.f(s2 + (kind == 0u ? 0x234u : kind == 1u ? 0x238u : 0x230u));', 'f2 = m.f(s2 + (kind == 0u ? 0x234u : kind == 1u ? 0x230u : 0x238u));'),
    17: ('m.put32(sp + 4u, 0u);', ''),
    18: ('a1 = sx(m.u32(s1 + 0x1Cu));\n                }', '}'),
    19: ('ent = m.u32(s1 + 8u);\n                    a1', 'a1'),
    20: ('else if (FPU_C_OLT_S(e1c, f2))\n                f12 = fl(0x40000000u);', 'else if (FPU_C_OLE_S(e1c, f2))\n                f12 = fl(0x40000000u);'),
    21: ('m.u64(s2 + 0x250u) << 21) >> 61);', 'm.u64(s2 + 0x250u) << 22) >> 61);'),
    36: ('SET_GPR_U64(ctx, 16, m.u64(sp + 0x30u)); // (the', '// (the'),
    22: ('if (FPU_C_OLT_S(FPU_ADD_S(e20, f1), f2))', 'if (FPU_C_OLT_S(FPU_ADD_S(e1c, f1), f2))'),
    23: ('else if (FPU_C_OLT_S(f12, fb))', 'else if (FPU_C_OLE_S(f12, fb))'),
    24: ('if (FPU_C_OLT_S(f2, FPU_SUB_S(e18, f1)))\n                        f12 = fl(0u);', 'if (FPU_C_OLT_S(f2, FPU_SUB_S(e18, f1)))\n                        f12 = fl(0x3F800000u);'),
    25: ('else if (FPU_C_OLT_S(f2, FPU_SUB_S(e20, f1)))', 'else if (FPU_C_OLT_S(f2, FPU_ADD_S(e20, f1)))'),
    26: ('if (static_cast<uint64_t>(sx(static_cast<uint32_t>(lv))) < a1)', 'if (static_cast<uint64_t>(sx(static_cast<uint32_t>(lv))) <= a1)'),
    27: ('f0 = fl(0xBF800000u);\n                if', 'f0 = fl(0xBF000000u);\n                if'),
    28: ('SET_GPR_U64(ctx, 3, sx(n >> 1));', ''),
    # (29 replaced: `(n & 1) | (n >> 1)` -> `n >> 1` was equivalent: the way is reached only with the count 0 (lv >= count and lv is
    # 0..3, counts 1..3 give n >= 0), n = 0xffffffff, where both are 0x7fffffff; now the doubling dropped)
    29: ('f12 = FPU_ADD_S(FPU_CVT_S_W(static_cast<int32_t>((n & 1u) | (n >> 1))), FPU_CVT_S_W(static_cast<int32_t>((n & 1u) | (n >> 1))));', 'f12 = FPU_CVT_S_W(static_cast<int32_t>((n & 1u) | (n >> 1)));'),
    30: ('SET_GPR_U64(ctx, 4, sx(s1));', 'SET_GPR_U64(ctx, 4, sx(s1 + 8u));'),
    31: ('                f12 = ctx->f[0];\n', ''),
    32: ('SET_GPR_U64(ctx, 31, m.u64(spR + 0x50u));', ''),
    33: ('const float q = ps2VuSqrt(ctx->vu0_status, gb6p::lane3(v7));', 'const float q = ps2VuSqrt(ctx->vu0_status, _mm_cvtss_f32(v7));'),
    34: ('SET_GPR_VEC(ctx, 3, cam);', 'SET_GPR_VEC(ctx, 3, _mm_srli_si128(cam, 8));'),
    35: ('f1 = m.f(ent + 0x24u);', 'f1 = m.f(ent + 0x20u);'),
}

FUNCS = {
    'clipskin': dict(gen='modelClipSkin_0x1098450', native='gb10cs::modelClipSkin', entry=0x1098450, frame=0x60, data=[(TBL, 24)],
                     spec=mk(), never={
                         ('10986d4', 'taken'): 'f12 is 0, 1, 2 or 3 there (set by the three threshold tests just before), so '
                                               '`c.le.s 0, f12` always holds'},
                     core='gb10_clipskin.h', mutants=MUT),
}
