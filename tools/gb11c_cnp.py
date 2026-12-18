"""gb11c_cnp.py (round GB11): tools/gb11_check.py's `cnp`: charnodeparent (0x10d9660) against gb11c::charNodeParent
(game/overrides/gb11_cnp.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

CH = 0x00600000    # the character class (GetCharacterClass's answer, 0x1000 bytes)
FL = 0x00610000    # the flags record (c+0x1c0: +0x68 / +0x6a)
VEC = 0x00620000   # the points (a1, c+0x134 / c+0x138's words)

SETUP = r'''
static uint32_t pq()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return small(2) ? 0x80000000u : 0u;
    case 2: return (uint32_t)nx();
    default: return fbits(((float)(int32_t)small(33) - 16.0f) * 0.125f);
    }
}
static void quads(uint32_t a, uint32_t n) { for (uint32_t i = 0; i < n; i += 4u) w32(a + i, pq()); }
// the blend: 1.0 or more now and then, below mostly
static uint32_t blend() { switch (small(6)) { case 0: return 0x3F800000u; case 1: return fbits(1.0f + 0.25f * small(8)); default: return pq(); } }
static uint64_t cls() { return small(16) == 0 ? nx() : sx64(0x%(CH)xu); }
// GetCollisionDBCallBack: c+0xe20's word set or cleared now and then
static uint64_t coll() { if (small(3) == 0) w32(0x%(CH)xu + 0xE20u, small(2) ? 0u : (uint32_t)nx()); return nx(); }
static uint64_t slide() { return small(2) ? 0u : nx(); }
// the frame's switches: the eight words mostly set (the record's "all on" way)
static void frame8(uint32_t sp)
{
    for (uint32_t i = 0; i < 0x40u; i += 4u) w32(sp + 0x10u + i, small(6) ? 1u + small(3) : 0u);
}
''' % dict(CH=CH)

EXTRA = r'''
    quads(0x%(CH)xu, 0x1000u);
    quads(0x%(VEC)xu, 0x100u);
    wrand(0x%(FL)xu, 0x80u);
    if (small(3) == 0) w32(0x%(FL)xu + 0x68u, small(2) ? 0xFFFFFFFFu : 0x0000FFE0u);
    w32(0x%(CH)xu + 0x134u, 0x%(VEC)xu + 0x10u * small(8));
    w32(0x%(CH)xu + 0x138u, 0x%(VEC)xu + 0x80u + 0x10u * small(8));
    w32(0x%(CH)xu + 0x1C0u, small(4) == 0 ? 0u : 0x%(FL)xu);
    w32(0x%(CH)xu + 0xE20u, small(3) == 0 ? 0u : (uint32_t)nx());
    {
        const uint32_t sp = GPR_U32(&c, 29) - 0x1C0u;
        quads(sp, 0x1C0u);
        if (small(2)) frame8(sp);
    }
    setArg(c, 4, arg32((uint32_t)nx()));
    setArg(c, 5, arg32(0x%(VEC)xu + 0x10u * small(16)));
    setArg(c, 7, small(3) == 0 ? 0u : nx());
    { const uint32_t b = blend(); std::memcpy(&c.f[12], &b, 4); }
    { const uint32_t b = pq(); std::memcpy(&c.f[14], &b, 4); }
''' % dict(CH=CH, VEC=VEC, FL=FL)

RESULTS = {0x10C0A70: 'cls()', 0x1124C88: 'coll()', 0x10D6E30: 'slide()'}
REGIONS = [(CH, 0x1000), (FL, 0x80), (VEC, 0x100)]


def mk():
    s = C.spec(RESULTS, {}, REGIONS, EXTRA, frame=[(0x1C0, 0x150)], kframe=0, rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put32(sp + 0x1A8u, bits(ctx->f[21]));', ''),
    2: ('ctx->f[22] = FPU_MOV_S(ctx->f[14]);', 'ctx->f[22] = FPU_MOV_S(ctx->f[12]);'),
    3: ('m.put32(sp + 0x144u, w13c);', 'm.put32(sp + 0x144u, w138);'),
    4: ('m.put32(sp + 0xA0u, static_cast<uint32_t>(s1));', ''),
    5: ('m.put32(sp + 0xA4u, GPR_U32(ctx, 2));', 'm.put32(sp + 0xA4u, GPR_U32(ctx, 3));'),
    6: ('for (uint32_t i = 0u; i < 0x40u; i += 0x20u)', 'for (uint32_t i = 0u; i < 0x20u; i += 0x20u)'),
    7: ('m.put64(sp + 0x58u, a0);', ''),
    8: ('v5 = sel(v5, PS2_VADD(v5, v6), mk(0, -1, -1, -1));', 'v5 = PS2_VADD(v5, v6);'),
    9: ('const bool take = FPU_C_OLE_S(ctx->f[0], ctx->f[20]);', 'const bool take = FPU_C_OLT_S(ctx->f[0], ctx->f[20]);'),
    10: ('const __m128 v8 = sel(ctx->vu0_vf[8], PS2_VSUB_K(1, 0, vf0, bc<0>(v7)), mk(-1, 0, 0, 0));',
         'const __m128 v8 = sel(ctx->vu0_vf[8], PS2_VSUB_K(1, 0, vf0, bc<1>(v7)), mk(-1, 0, 0, 0));'),
    11: ('const __m128 v9 = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, v6, bc<3>(v8)));', 'const __m128 v9 = PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, v6, bc<0>(v8)));'),
    12: ('m.put32(c + 0x6DCu, 0u);', ''),
    13: ('set(5, x(m.hi(0x010D97B4u) + m.lo(0x010D97B8u)));', 'set(5, x(m.hi(0x010D97B4u)));'),
    14: ('        if (find != 0u)', '        if (find == 0u)'),
    15: ('set(6, x(m.u32(sp + 0x144u)));', 'set(6, x(m.u32(sp + 0x148u)));'),
    16: ('const uint32_t v0 = static_cast<uint32_t>(m.s16(c + 0x370u)) << 2, a0', 'const uint32_t v0 = static_cast<uint32_t>(m.s16(c + 0x370u)) << 1, a0'),
    17: ('m.put32(sp + 0x30u, 1u);', 'm.put32(sp + 0x30u, 0u);'),
    18: ('m.put32(sp + 0x28u, (m.u32(f) >> 12) & 1u);', 'm.put32(sp + 0x28u, (m.u32(f) >> 13) & 1u);'),
    19: ('m.put32(sp + 0x30u, m.u16(s4 + 0x6Au) & 1u);', 'm.put32(sp + 0x30u, m.u16(s4 + 0x68u) & 1u);'),
    20: ('m.put32(sp + 0x18u, m.u8(f) >> 7);', 'm.put32(sp + 0x18u, m.u8(f) >> 6);'),
    21: ('                    all = v != 0u;', '                    all = true;'),
    22: ('set(11, x(0x010D41E0u));', 'set(11, x(0x010D41E4u));'),
    23: ('            m.put32(sp, s0a);\n', ''),
    24: ('                    m.put32(s0, b11);\n', ''),
    25: ('const uint32_t b15 = (m.u32(s4 + 0x68u) >> 15) & 1u;', 'const uint32_t b15 = (m.u32(s4 + 0x68u) >> 14) & 1u;'),
    26: ('                    m.putqi(s6, ctx->r[2]);\n', ''),
    27: ('                    ctx->r[2] = m.qi(sp + 0xC0u);', '                    ctx->r[2] = m.qi(sp + 0xD0u);'),
    28: ('                if (r != 0u)', '                if (static_cast<uint32_t>(r) != 0u)'),
    29: ('v5 = sel(v5, PS2_VMUL(v5, bc<0>(v6)), mk(0, -1, -1, -1));', 'v5 = PS2_VMUL(v5, bc<0>(v6));'),
    30: ('            m.put32(to + 0xCu, 0u);', ''),
    31: ('            ctx->f[21] = m.f(f + 0x1A8u);', ''),
    32: ('set(10, x(0x010DC808u));', 'set(10, 0u);'),
}

FUNCS = {'cnp': dict(gen='charnodeparent_0x10d9660', native='gb11c::charNodeParent', entry=0x10d9660, frame=0x1C0, data=[], spec=mk(),
                     never={}, core='gb11_cnp.h', mutants=MUT)}
