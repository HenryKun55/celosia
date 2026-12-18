"""gb11c_dbgvol.py (round GB11): tools/gb11_check.py's `dbgvol`: DebugDispVolumeShapeColor (0x11084c0) against
gb11g::debugDispVolume (game/overrides/gb11_dbgvol.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

VOL = 0x00600000   # the volumes (a0)
SW = 0x00610000    # the debug switch word (kernel_sub_001B7B60's answer)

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
    quads(0x%(VOL)xu, 0x100u);
    for (uint32_t i = 0; i < 2u; ++i)
    {
        const uint32_t k = small(10);
        w32(0x%(VOL)xu + 0x80u * i + 0x50u, k < 8u ? k / 2u : (uint32_t)nx());
    }
    w32(0x%(SW)xu, small(4) == 0 ? 0u : (uint32_t)nx());
    setArg(c, 4, arg32(0x%(VOL)xu + 0x80u * small(2)));
    setArg(c, 5, nx());
''' % dict(VOL=VOL, SW=SW)

# kernel_sub_001B7B60: the switch's address (the native reads the word it points to)
RESULTS = {0x1B7B60: 'sx64(0x%xu)' % SW}
REGIONS = [(VOL, 0x100), (SW, 0x10)]


def mk():
    s = C.spec(RESULTS, {}, REGIONS, EXTRA, frame=[(0x80, 0x50)], kframe=0, rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put64(sp + 0x68u, GPR_U64(ctx, 19));', ''),
    2: ('        if (on != 0u)', '        if (on == 0u)'),
    3: ('const __m128 v12 = sel(ctx->vu0_vf[12], PS2_VADD_K(1, 1, vf0, bc<3>(vf0)), xyz);', 'const __m128 v12 = sel(ctx->vu0_vf[12], PS2_VADD_K(1, 1, vf0, bc<2>(vf0)), xyz);'),
    4: ('__m128 acc = sel(ctx->vu0_acc, PS2_VMUL_K(0, 1, yzx(v11), zxy(v12)), xyz);', '__m128 acc = sel(ctx->vu0_acc, PS2_VMUL_K(0, 1, zxy(v11), yzx(v12)), xyz);'),
    5: ('const __m128 v13 = sel(ctx->vu0_vf[13], PS2_VMUL_K(1, 1, v11, v10), xyz);', 'const __m128 v13 = sel(ctx->vu0_vf[13], PS2_VMUL_K(1, 1, v11, v12), xyz);'),
    6: ('v16 = sel(v16, PS2_VSUB_K(1, 1, acc, PS2_VMUL_K(1, 0, v10, bc<3>(v11))), xyz);', 'v16 = sel(v16, PS2_VADD_K(1, 1, acc, PS2_VMUL_K(1, 0, v10, bc<3>(v11))), xyz);'),
    7: ('v14 = sel(v14, PS2_VSUB_K(1, 1, v12, v17), xyz);', 'v14 = sel(v14, PS2_VSUB_K(1, 1, v17, v12), xyz);'),
    8: ('v17 = sel(v17, v14, mk(0, -1, -1, 0));', 'v17 = sel(v17, v14, mk(0, -1, 0, 0));'),
    9: ('v15 = sel(v15, v17, my);', 'v15 = sel(v15, v16, my);'),
    10: ('v16 = sel(v16, v17, mz);', ''),
    11: ('m.putq(sp + 0x20u, v16);', 'm.putq(sp + 0x20u, v15);'),
    12: ('const __m128 v4 = sel(m.q(v), vf0, mw);', 'const __m128 v4 = m.q(v);'),
    13: ('            set(6, s2);\n            call(m.jal(0x01108578u)', '            set(6, x(v + 0x30u));\n            call(m.jal(0x01108578u)'),
    14: ('            set(4, 7u);', '            set(4, 6u);'),
    15: ('m.put32(sp + 0x44u, bits(f0));', 'm.put32(sp + 0x44u, bits(f14));'),
    16: ('ctx->f[12] = FPU_MUL_S(ctx->f[0], fl(0x3F000000u));', 'ctx->f[12] = ctx->f[0];'),
    17: ('                    if (shape == 2u)', '                    if (shape == 3u)'),
    18: ('                    set(7, x(sp + 0x40u));', '                    set(7, x(sp + 0x44u));'),
    19: ('                else if (shape == 0u)', '                else'),
    20: ('        set(18, m.u64(f + 0x60u));', '        set(18, m.u64(f + 0x68u));'),
}

FUNCS = {'dbgvol': dict(gen='DebugDispVolumeShapeColor_0x11084c0', native='gb11g::debugDispVolume', entry=0x11084c0, frame=0x80, data=[],
                        spec=mk(), never={}, core='gb11_dbgvol.h', mutants=MUT)}
