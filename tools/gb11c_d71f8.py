"""gb11c_d71f8.py (round GB11): tools/gb11_check.py's `d71f8`: gamecore_sub_013D71F8 (0x13d71f8) against gb11d::step
(game/overrides/gb11_d71f8.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

K = 0x00600000     # the kite works (a0, 0x600 apart: two)
OTH = 0x00610000   # another work (k+0x30)
PP = 0x00620000    # k+0x20's record (+0x20 / +0x24 floats)
TAB = 0x0146ADF0   # the state jump table (9 words)
VEC = 0x001E0FE0   # the vector subtracted (the loader-linked pair at 0x13d73c4)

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
static uint32_t state() { return small(8) == 0 ? (uint32_t)nx() : small(9); }
static uint32_t rec() { return small(3) == 0 ? 0xFFFFFFFFu : (small(2) ? small(4) : (uint32_t)nx()); }
// the work's words the branches test
static void work(uint32_t k)
{
    w32(k + 0x2Cu, small(3) == 0 ? (uint32_t)nx() : 0u);
    w32(k + 0x34u, small(2) ? 2u : small(4));
    w32(k + 0x30u, small(8) == 0 ? k : 0x%(OTH)xu + 0x600u * small(2));
    w32(k + 0x494u, small(2) ? 0u : (uint32_t)nx());
    w32(k + 0x2B0u + 0x10u, rec());
    w32(k + 0x290u + 0x10u, rec());
    w32(k + 0x1ACu, state());
    w32(k + 0x20u, 0x%(PP)xu + 0x40u * small(2));
    if (small(2)) w32(k + 0x500u, r32(k + 0x520u));
    if (small(2)) w32(k + 0x540u, r32(k + 0x560u));
    if (small(3) == 0) w32(k + 0x290u, r32(k + 0x2B0u));
}
// the three state callees: now and then a new state, the work's words aligned again
static uint64_t st(R5900Context *ctx)
{
    const uint32_t k = GPR_U32(ctx, 17);
    if (small(4) == 0) w32(k + 0x1ACu, state());
    if (small(4) == 0) w32(k + 0x500u, r32(k + 0x520u));
    if (small(4) == 0) w32(k + 0x540u, r32(k + 0x560u));
    if (small(4) == 0) w32(k + 0x1CCu, pq());
    return nx();
}
''' % dict(OTH=OTH, PP=PP)

EXTRA = r'''
    quads(0x%(K)xu, 0xC00u);
    quads(0x%(OTH)xu, 0xC00u);
    quads(0x%(PP)xu, 0x80u);
    quads(0x%(VEC)xu, 0x10u);
    work(0x%(K)xu);
    work(0x%(K)xu + 0x600u);
    for (uint32_t i = 0; i < 9u; ++i)
        w32(0x%(TAB)xu + 4u * i, (i >= 4u && i <= 6u) ? 0x013D7358u : 0x013D741Cu);
    setArg(c, 4, arg32(0x%(K)xu + 0x600u * small(2)));
''' % dict(K=K, OTH=OTH, PP=PP, VEC=VEC, TAB=TAB)

RESULTS = {0x13D6DB0: 'st(ctx)', 0x13D6EB8: 'st(ctx)', 0x13D7038: 'st(ctx)'}
# (the jump table is the module's read-only data: written once, not a region the callees scribble; a word naming no case cannot
# happen in the game and leaves through PS2_JUMP_GUEST with pc not the caller's ra on both sides, so the cases never write one)
REGIONS = [(K, 0xC00), (OTH, 0xC00), (PP, 0x80), (VEC, 0x10)]


def mk():
    s = C.spec(RESULTS, {}, REGIONS, EXTRA, frame=[], kframe=0, rg=(2, 3), rf=(0, 1))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put32(sp + 0x18u, bits(ctx->f[20]));', ''),
    2: ('        set(4, GPR_U64(ctx, 2));\n        ctx->r[2]', '        ctx->r[2]'),
    3: ('m.putqi(k + 0x350u, ctx->r[2]);', 'm.putqi(k + 0x340u, ctx->r[2]);'),
    4: ('            own = v1 == 2u;', '            own = v1 == 1u;'),
    5: ('            set(8, 1u);\n            call(0x013E73F0u, 0x013D724Cu);', '            set(8, 0u);\n            call(0x013E73F0u, 0x013D724Cu);'),
    6: ('set(8, t0 == 0u ? 1u : 0u);', 'set(8, t0 != 0u ? 1u : 0u);'),
    7: ('cp(k + 0x330u, t1 + 0x530u);', 'cp(k + 0x330u, t1 + 0x528u);'),
    8: ('set(5, x(m.u32(t1 + 0x278u)));', 'set(5, x(m.u32(k + 0x278u)));'),
    9: ('if (had != 0xFFFFFFFFu)', 'if (had != 0u)'),
    10: ('cp(k + 0x558u, p0 + 8u);', 'cp(k + 0x558u, p0 + 0xCu);'),
    11: ('            m.put32(k + 0x504u, 0u);\n', ''),
    12: ('            m.put32(k + 0x490u, 1u);\n', ''),
    13: ('set(3, cp(k + 0x528u, p1 + 0x18u));', 'set(3, cp(k + 0x528u, p1 + 0x10u));'),
    14: ('            set(4, s1);\n            call(0x013D7038u, 0x013D732Cu);', '            call(0x013D7038u, 0x013D732Cu);'),
    # (15 was `a0 < 9` -> `a0 < 8`: equivalent, state 8's table word is the same way and every register it skips is written after)
    15: ('const uint32_t to = m.u32(0x0146ADF0u + (a0 << 2));', 'const uint32_t to = m.u32(0x0146ADF0u + (a0 << 1));'),
    16: ('const bool le = FPU_C_OLE_S(f0, f1);', 'const bool le = FPU_C_OLT_S(f0, f1);'),
    17: ('const float r = FPU_MUL_S(m.f(p + 0x24u), ctx->f[0]);', 'const float r = FPU_MUL_S(m.f(p + 0x20u), ctx->f[0]);'),
    18: ('ctx->f[20] = m.f(p + 0x20u);', 'ctx->f[20] = m.f(p + 0x24u);'),
    19: ('m.put32(s0 + 8u, bits(ctx->f[0]));', 'm.put32(s0 + 8u, bits(ctx->f[1]));'),
    20: ('v5 = sel(v5, PS2_VSUB(v5, v6), mXyz);', 'v5 = PS2_VSUB(v5, v6);'),
    21: ('acc = sel(acc, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 1, vf0, bc<1>(v7))), mW);', ''),
    22: ('m.put32(k + 0x1CCu, 0u);', ''),
    23: ('            if (a0 == 8u)', '            if (a0 == 7u)'),
    24: ('m.put64(k + 0x578u, v1q);', 'm.put64(k + 0x578u, v0);'),
    25: ('m.put64(k + 0x538u, r7);', 'm.put64(k + 0x538u, r6);'),
    26: ('                if (w540 != w560)', '                if (w540 == w560)'),
    27: ('m.put64(k + 0x548u, r2);', ''),
    28: ('        ctx->f[20] = m.f(f + 0x18u);', ''),
    29: ('const uint32_t c = m.hi(0x013D73C4u) + m.lo(0x013D73C8u);', 'const uint32_t c = m.hi(0x013D73C4u);'),
    30: ('                    set(2, 8u);\n                    if (le)', '                    set(2, 0u);\n                    if (le)'),
}

FUNCS = {'d71f8': dict(gen='gamecore_sub_013D71F8_0x13d71f8', native='gb11d::step', entry=0x13d71f8, frame=0x20, data=[], spec=mk(),
                       never={}, core='gb11_d71f8.h', mutants=MUT)}
