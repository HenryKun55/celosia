"""gb9c_fbb.py (round GB9): tools/gb9_check.py's case generator, callee results and mutants for gamecore_sub_013FBBB0
(0x13fbbb0, game/overrides/gb9_fbb.h, gb9f::weakPointHit)."""
import gb3_check as C

SURF = 0x00600000  # the surfaces (a0: their first two words are copied to the query's +0x90)
QRY = 0x00610000   # the queries (a1: +0 the point, +0x10 the reach, +0xb0 the direction, +0xc0 the best cosine)
ATTR = 0x00620000  # the attribute words 0x1125b30 answers (64 bits)
PLN = 0x00630000   # the planes 0x11257a0 answers
REC = 0x00640000   # the damage records 0x1378b90 answers (+0x34 / +0x38)
GLB = 0x01466C20   # *0x1466c20 / c28 / c30, the facing weight's store c44

SETUP = r'''
// a float the tests split on: small values, halves, signed zeros, the unit range, now and then anything or a huge one
static uint32_t pf()
{
    switch (small(14))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    case 3: return fbits(bitsf(fnum()) * 1.0e30f);
    case 4: return small(2) ? 0x3F800000u : 0xBF800000u;
    default: return fbits((float)unif() * 2.0f - 1.0f);
    }
}
// a value in the unit range or near it (the clamps' edges)
static uint32_t pu()
{
    switch (small(10))
    {
    case 0: return pf();
    case 1: return small(2) ? 0u : 0x3F800000u;
    case 2: return fbits(-(float)unif());
    case 3: return fbits(1.0f + (float)unif());
    default: return fbits((float)unif());
    }
}
static void quadf(uint32_t a) { for (uint32_t i = 0; i < 16u; i += 4u) w32(a + i, small(12) ? fbits(((float)(int32_t)small(9) - 4.0f) * 0.5f) : pf()); }
static void setF0(R5900Context *ctx, uint32_t b) { std::memcpy(&ctx->f[0], &b, 4); }
// the attribute: bit 56 (the mode test), bits 54-55 (a boss part), bits 31-35 (the kind)
static uint64_t attrWord()
{
    uint64_t w = small(4) == 0 ? nx() : (nx() & ~((0x1ull << 56) | (0x3ull << 54) | (0x1Full << 31)));
    if (small(4)) w |= 1ull << 56;
    if (small(2)) w |= (uint64_t)(1u + small(3)) << 54;
    else
    {
        static const uint32_t kinds[7] = {0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x00, 0x05};
        w = (w & ~(0x1Full << 31)) | ((uint64_t)kinds[small(7)] << 31);
    }
    return w;
}
static uint64_t attrPtr() { const uint32_t a = 0x%(ATTR)xu + 8u * small(8u); w64(a, attrWord()); return sx64(a); }
static uint64_t wpIndex() { const uint32_t k = small(5); return k == 0 ? ~0ull : (k == 1 ? nx() : (uint64_t)small(8)); }
static uint64_t damage(R5900Context *ctx) { setF0(ctx, pu()); return nx(); }
static uint64_t angle(R5900Context *ctx) { setF0(ctx, small(4) ? fbits((float)small(180)) : pf()); return nx(); }
static uint64_t cosv(R5900Context *ctx) { setF0(ctx, small(5) ? fbits((float)unif() * 1.6f - 1.0f) : pf()); return nx(); }
// (the stub clobbers the argument registers before the callee runs: the frame's address from the entry sp)
static uint64_t boundary(R5900Context *) { if (small(8)) quadf(g_sp0 - 0xF0u); return nx(); }
static uint64_t plane() { const uint32_t a = 0x%(PLN)xu + 0x10u * small(8u); quadf(a); return small(8) == 0 ? (nx() << 32) | a : sx64(a); }
static uint64_t record() { return sx64(0x%(REC)xu + 0x10u * small(8u)); }
''' % dict(ATTR=ATTR, PLN=PLN, REC=REC)

EXTRA = r'''
    for (uint32_t a = 0x%(QRY)xu; a < 0x%(QRY)xu + 0x400u; a += 16u) quadf(a);
    for (uint32_t k = 0; k < 4u; ++k)
    {
        const uint32_t q = 0x%(QRY)xu + 0x100u * k;
        w32(q + 0x10u, small(6) ? fbits(3.0f + (float)small(16) * 0.5f) : pf());   // the reach
        w32(q + 0xC0u, small(3) ? fbits((float)unif() * 2.5f - 1.5f) : pf());   // the best cosine
        w32(q + 0xCCu, pf());
    }
    w32(0x%(GLB)xu, pu());          // c20
    w32(0x%(GLB)xu + 8u, small(6) == 0 ? 0x3F800000u : pu());   // c28 (1: the division by 0)
    w32(0x%(GLB)xu + 0x10u, pu());  // c30
    for (uint32_t a = 0x%(REC)xu; a < 0x%(REC)xu + 0x100u; a += 4u) w32(a, pf());
    setArg(c, 4, small(16) == 0 ? (nx() << 32) | (0x%(SURF)xu + 0x10u * small(4u)) : arg32(0x%(SURF)xu + 0x10u * small(4u)));
    setArg(c, 5, small(16) == 0 ? (nx() << 32) | (0x%(QRY)xu + 0x100u * small(4u)) : arg32(0x%(QRY)xu + 0x100u * small(4u)));
''' % dict(QRY=QRY, GLB=GLB, REC=REC, SURF=SURF)

RESULTS = {0x137C348: 'small(8) == 0 ? 0u : nx()', 0x13CFB08: 'small(8) == 0 ? 0u : nx()', 0x1125B30: 'attrPtr()',
           0x134F2A8: 'small(6) == 0 ? (small(2) ? 1u : nx()) : 0u', 0x1378D00: 'wpIndex()', 0x1378AF0: 'nx()',
           0x1379270: 'damage(ctx)', 0x1378A58: 'small(6) == 0 ? nx() : 0u', 0x1378D90: 'angle(ctx)',
           0x11193C8: 'boundary(ctx)', 0x1BE020: 'cosv(ctx)', 0x1125C40: 'small(5) == 0 ? 0u : nx()', 0x11257A0: 'plane()',
           0x1378B90: 'record()', 0x11327B0: 'nx()', 0x1B7B60: 'nx()'}
spec = C.spec(RESULTS, {},
              [(SURF, 0x40), (QRY, 0x400), (ATTR, 0x40), (PLN, 0x80), (REC, 0x100), (GLB, 0x30)],
              EXTRA, frame=[(0xF0, 0x90)], kframe=0)
spec = spec.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)

NEVER = {
    ('13fbebc', 'taken'): 'f3 is clamped to 0..1; f3 > 0 needs *0x1466c28 < clamp(f21) <= 1, so the divisor 1 - c28 is > 0 and the '
                          'quotient >= 0; f3 = 0 gives +-0 (or the 0 / 0 answer), none compares below +0 (ps2FpuCompareKey: -0 == +0)',
    ('13fc04c', 'taken'): 's2 is unchanged since 0x13fbd14, which already returned when s2 & 0xf80000000 is 0 on this (no boss part) way',
}

FUNCS = {'fbb': dict(gen='gamecore_sub_013FBBB0_0x13fbbb0', native='gb9f::weakPointHit', entry=0x13fbbb0, frame=0xF0, data=[],
                     spec=spec, never=NEVER, core='gb9_fbb.h', mutants={
    # (round NB48: the text of the record rewrite; gb9_call.h's Saved / Caller / SaveFrame are run by every case)
    1: ('{0x01465908u}', '{0x01465900u}'),
    2: ('if (call.to(0x013CFB08u, 0x013FBBFCu, {s5}) == 0u)', 'if (call.to(0x013CFB08u, 0x013FBBFCu, {s5}) != 0u)'),
    3: ('kMode = 0x8000ull << 41', 'kMode = 0x8000ull << 40'),
    4: ('hard != 0u ? (b56 != 0u ? 0u : 1u)', 'hard != 0u ? (b56 != 0u ? 1u : 0u)'),
    5: ('return finish(b56);', 'return finish(0u);'),
    6: ('kPart = 0xC000ull << 40', 'kPart = 0x4000ull << 40'),
    7: ('FPU_MUL_S(FPU_SUB_S(1.0f, c), f20));', 'FPU_MUL_S(FPU_SUB_S(1.0f, c), c));'),
    8: ('if (FPU_C_OLT_S(0.0f, f20))', 'if (FPU_C_OLE_S(0.0f, f20))'),
    9: ('if (FPU_C_EQ_S(f20, 0.0f) || s4 == ~0ull)', 'if (FPU_C_EQ_S(f20, 0.0f))'),
    10: ('return finish(kPart);', 'return finish(0u);'),
    11: ('if (k == (0xD800ull + 0x800ull * i) << 20)', 'if (k == (0xD800ull + 0x900ull * i) << 20)'),
    12: ('                    return i;', '                    return i + 1u;'),
    13: ('            sv.s[S1] = ~0ull;\n            call(site', '            sv.s[S1] = 5u;\n            call(site'),
    14: ('{s2 & kKind, s5}', '{s2, s5}'),
    15: ('if (trig != 0u)', 'if (trig == 1u)'),
    16: ('f20 = fl(0x3F800000u);', 'f20 = fl(0x3F000000u);'),
    17: ('f22 = FPU_MOV_S(ctx->f[0]);', 'f22 = FPU_MOV_S(ctx->f[1]);'),
    18: ('u.vf5 = PS2_VBLEND(u.vf5, PS2_VSUB(u.vf5, u.vf6), mi(0, -1, -1, -1));', 'u.vf5 = PS2_VBLEND(u.vf5, PS2_VSUB(u.vf5, u.vf6), mi(-1, -1, -1, -1));'),
    19: ('u.q = ps2VuRsqrt(ctx->vu0_status, gb6p::lane3(vf0), gb6p::lane3(u.vf7));', 'u.q = ps2VuSqrt(ctx->vu0_status, gb6p::lane3(u.vf7));'),
    20: ('m.putq(sp + Stack::kUnit, u.vf5);', 'm.putq(sp + Stack::kClip, u.vf5);'),
    21: ('FPU_SUB_S(clamp01(f21), c28)', 'FPU_SUB_S(c28, clamp01(f21))'),
    22: ('FPU_MUL_S(f22, 0.5f)', 'FPU_MUL_S(f22, 0.25f)'),
    23: ('m.READf32(kWeightScale)', 'm.READf32(kWeightScale + 4u)'),
    24: ('if (FPU_C_OLT_S(f21, m.READf32(q + Query::kBest)))', 'if (FPU_C_OLT_S(m.READf32(q + Query::kBest), f21))'),
    25: ('m.put32(q + Query::kBest, bits(f21));', ''),
    26: ('u.vf5 = PS2_VMUL(u.vf5, lane<0>(u.vf6));', 'u.vf5 = PS2_VMUL(u.vf5, lane<1>(u.vf6));'),
    27: ('u.vf7 = PS2_VSUB(u.vf5, u.vf6);', 'u.vf7 = PS2_VADD(u.vf5, u.vf6);'),
    28: ('if (FPU_C_OLT_S(m.READf32(q + Query::kReach), u.q))', 'if (FPU_C_OLT_S(m.READf32(q + Query::kHit), u.q))'),
    29: ('{x(s7), s0, x(end), s6}', '{x(s7), s0, x(sp + 0x70u), s6}'),
    30: ('{x(s7), s0, x(end), s6}) == 0u)', '{x(s7), s0, x(end), s6}) != 0u)'),
    31: ('{dist2, 1u, lane0(u.vf6), bits(f20)}', '{dist2, 2u, lane0(u.vf6), bits(f20)}'),
    32: ('{dist2, 1u, lane0(u.vf6), bits(f20)}', '{dist2, 1u, dist2, bits(f20)}'),
    33: ('m.WRITEu64(q + Query::kAttr, s2);', 'm.WRITEu64(q + Query::kAttr, s4);'),
    34: ('>> 54) - 1u));', '>> 54) - 0u));'),
    35: ('kindOf(s2 & kKind, 0x013FC0A4u)) + 3u);', 'kindOf(s2 & kKind, 0x013FC0A4u)) + 2u);'),
    36: ('static_cast<int64_t>(slot) < 3 ? 0u : 1u', 'static_cast<int64_t>(slot) < 4 ? 0u : 1u'),
    37: ('m.u32(rec + Damage::kWords + i)', 'm.u32(rec + Damage::kWords)'),
    38: ('w[i] = m.u32(static_cast<uint32_t>(s6) + 4u * i)', 'w[i] = m.u32(static_cast<uint32_t>(s6))'),
    39: ('return finish(x(w[0]));', 'return finish(w[0]);'),
    40: ('{x(q + Query::kGeometry), x(s7)}', '{x(q + 0x50u), x(s7)}'),
    41: ('        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4)); // s6 the surface\n', ''),
    42: ('f21 = fl(lane0(u.vf6));', 'f21 = fl(lane0(u.vf5));'),  # (NB48 first draft: deleting the qmfc2 into v0 is equivalent here, the stub writes all of v0)
    43: ('PS2_VADD_K(1, 1, vf0, lane<3>(vf0)), mi(0, 0, 0, -1));', 'PS2_VADD_K(1, 1, vf0, lane<2>(vf0)), mi(0, 0, 0, -1));'),
    44: ('const uint32_t dist2 = lane0(u.vf7);', 'const uint32_t dist2 = lane0(u.vf6);'),
    45: ('        SET_GPR_U64(ctx, 21, s5);\n', ''),
    46: ('        sv.s[S7] = x(s7);\n', ''),
})}
