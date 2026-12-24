"""gb11c_light.py (round GB11): tools/gb11_check.py's `light`: updateClipGameLightGeo (0x110b730) against
gb11l::updateClipGameLightGeo (game/overrides/gb11_light.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

G = 0x00600000    # the geometry (a0: +0x124 the flag, +0x13c the quaternion, +0x158 the matrix)
L = 0x00610000    # the light records (a1)
V = 0x00620000    # the quaternions / matrices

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
'''

EXTRA = r'''
    quads(0x%(L)xu, 0x100u);
    quads(0x%(V)xu, 0x200u);
    wrand(0x%(G)xu, 0x200u);
    w32(0x%(G)xu + 0x124u, small(2) ? 0u : (uint32_t)nx());
    w32(0x%(G)xu + 0x13Cu, 0x%(V)xu + 0x10u * small(8));
    w32(0x%(G)xu + 0x158u, 0x%(V)xu + 0x80u + 0x10u * small(8));
    setArg(c, 4, arg32(0x%(G)xu));
    setArg(c, 5, arg32(0x%(L)xu + 0x10u * small(8)));
    setArg(c, 6, small(6) == 0 ? 0u : nx());
''' % dict(G=G, L=L, V=V)

RESULTS = {0x10F7678: 'small(3) == 0 ? 0u : small(2) ? (1ull << (32 + small(32))) : nx()'}  # (a high half alone: the 64-bit test)
REGIONS = [(G, 0x200), (L, 0x100), (V, 0x200)]


def mk():
    s = C.spec(RESULTS, {}, REGIONS, EXTRA, frame=[], kframe=0, rg=(2, 3), rf=(-1,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put64(sp + 0x10u, GPR_U64(ctx, 18));', ''),
    2: ('        set(4, s2);\n        auto pop', '        auto pop'),
    3: ('go = GPR_U64(ctx, 2) != 0u;', 'go = GPR_U32(ctx, 2) != 0u;'),
    4: ('go = m.u32(g + 0x124u) != 0u;', 'go = m.u32(g + 0x120u) != 0u;'),
    5: ('        if (s2 != 0u)', '        if (s2 != 1u)'),
    6: ('v13 = sel(v13, PS2_VADD_K(1, 1, v13, bc<2>(v13)), mk(0, 0, 0, -1));', ''),
    7: ('v13 = sel(v13, PS2_VSUB_K(1, 1, v13, bc<0>(v13)), mk(-1, 0, 0, 0));', 'v13 = sel(v13, PS2_VSUB_K(1, 1, v13, bc<1>(v13)), mk(-1, 0, 0, 0));'),
    8: ('const __m128 v15 = sel(ctx->vu0_vf[15], PS2_VMUL(v11, bc<3>(v12)), xyz);', 'const __m128 v15 = sel(ctx->vu0_vf[15], PS2_VMUL(v11, bc<2>(v12)), xyz);'),
    9: ('PS2_VSUB_K(1, 1, acc, PS2_VMUL(gb6p::yzx(v11), gb6p::zxy(v12)))', 'PS2_VSUB_K(1, 1, acc, PS2_VMUL(gb6p::zxy(v11), gb6p::yzx(v12)))'),
    10: ('m.putq(l + 0x20u, v13);', 'm.putq(l + 0x30u, v13);'),
    11: ('a = PS2_VADD_K(1, 1, a, PS2_VMUL(r16, bc<2>(v8)));', 'a = PS2_VADD_K(1, 1, a, PS2_VMUL(r16, bc<1>(v8)));'),
    12: ('r17 = m.q(mt + 0x30u);', 'r17 = m.q(mt + 0x20u);'),
    13: ('m.putq(l + 0x10u, v10);', ''),
    14: ('        set(5, s1);\n        pop();', '        set(5, s0);\n        pop();'),
    15: ('gb2::callGuest(rdram, ctx, runtime, 0x010F69F0u, ra, sp0);', 'gb2::callGuest(rdram, ctx, runtime, 0x010F69F0u, ra, sp);'),
    16: ('            set(18, m.u64(f + 0x10u));', '            set(18, m.u64(f + 8u));'),
    17: ('const uint32_t q = m.u32(g + 0x13Cu);', 'const uint32_t q = m.u32(g + 0x158u);'),
    18: ('v13 = sel(v13, PS2_VADD_K(1, 1, v13, v16), xyz);', 'v13 = sel(v13, PS2_VSUB_K(1, 1, v13, v16), xyz);'),
}

FUNCS = {'light': dict(gen='updateClipGameLightGeo_0x110b730', native='gb11l::updateClipGameLightGeo', entry=0x110b730, frame=0x20,
                       data=[], spec=mk(), never={}, core='gb11_light.h', mutants=MUT)}
