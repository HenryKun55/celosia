"""gb9c_mgr.py (round GB9): tools/gb9_check.py's `c188` / `c9c0`: the two frustum clippers manager_sub_0108C188 (0x108c188,
gb9m::clipPolygon) and manager_sub_0108C9C0 (0x108c9c0, gb9m::clipSegment) of game/overrides/gb9_mgr.h."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)
import gb2_check as G

# GB9: the harness's context gets VU0's CLIP register (the clippers' vclipw / cfc2 vi18): recorded at every guest call and
# compared at the end
_S = 'uint16_t vu0_status;'
_R = '    put(&ctx->vu0_acc, 16);\n'
_E = '    if ((a.fcr31 ^ b.fcr31) & ~0x800000u) { *what = "fcr31"; return false; }\n'
if 'vu0_clip_flags' not in G.STUB_H:
    assert G.STUB_H.count(_S) == 1 and G.DRIVER.count(_R) == 1 and G.DRIVER.count(_E) == 1
    G.STUB_H = G.STUB_H.replace(_S, _S + ' uint32_t vu0_clip_flags;')
    G.DRIVER = (G.DRIVER
                .replace(_R, _R + '    put(&ctx->vu0_clip_flags, 4);\n')
                .replace(_E, _E + '    if (a.vu0_clip_flags != b.vu0_clip_flags) { *what = "VU0 CLIP"; return false; }\n'))

B0 = 0x00600000    # the two vertex buffers (+0x180 / +0x480 / +0x600 the vectors, +0x780 the count)
B1 = 0x00601000
MB = 0x00620000    # the second matrix (*0x1186390 + 0x5e0)
MT = 0x01214EE0    # the matrix table (*0x12156e0 picks one)
PL = 0x0118B5C0    # the planes' words (6) and the two signs at 0x118b5d8

SETUP = r'''
// a coordinate the planes split on: quarter steps around the unit cube, exactly +-1 (on a plane), signed zeros, now and then anything
static uint32_t pc()
{
    switch (small(14))
    {
    case 0: return fnum();
    case 1: return small(2) ? 0x3F800000u : 0xBF800000u;
    case 2: return small(2) ? 0x80000000u : 0u;
    case 3: return fbits(bitsf(fnum()) * 1.0e30f);
    default: return fbits(((float)(int32_t)small(21) - 10.0f) * 0.25f);
    }
}
static void vec(uint32_t a, bool pos)
{
    for (uint32_t i = 0; i < 12u; i += 4u) w32(a + i, pc());
    w32(a + 12u, pos && small(4) ? 0x3F800000u : pc());
}
static void mat(uint32_t a)
{
    const uint32_t k = small(4);
    for (uint32_t r = 0; r < 4u; ++r)
        for (uint32_t c = 0; c < 4u; ++c)
            w32(a + 16u * r + 4u * c, k == 0 ? pc() : (r == c ? (k == 1 && r < 3u ? fbits(0.5f * (float)(1 + small(4))) : 0x3F800000u) : (k == 2 && small(4) == 0 ? pc() : 0u)));
}
// 0x108f858: appends vertex a2 of buffer a1 to buffer a0 (the count + 1), mostly
static uint64_t emit(R5900Context *ctx)
{
    const uint32_t o = GPR_U32(ctx, 4), s = GPR_U32(ctx, 5), i = GPR_U32(ctx, 6);
    if (small(5))
    {
        const uint32_t n = r32(o + 0x780u);
        if (n < 200u)
        {
            for (uint32_t b : {0x180u, 0x480u, 0x600u})
                for (uint32_t k = 0; k < 16u; k += 4u) w32(o + b + 16u * n + k, r32(s + b + 16u * i + k));
            w32(o + 0x780u, n + 1u);
        }
    }
    return nx();
}
'''

EXTRA = r'''
    const uint32_t bufs[2] = {0x%(B0)xu, 0x%(B1)xu};
    for (uint32_t b : bufs)
    {
        for (uint32_t a = b; a < b + 0x180u; a += 16u) vec(a, false);
        for (uint32_t a = b + 0x180u; a < b + 0x780u; a += 16u) vec(a, a < b + 0x480u);
        const uint32_t k = small(12);
        w32(b + 0x780u, k == 0 ? 0u : (k == 1 ? 0x80000000u + small(4) : (k == 2 ? (uint32_t)-(int32_t)(1 + small(3)) : 1u + small(@MAXN@))));
    }
    w32(0x012156E0u, small(16) == 0 ? small(64) : small(4));
    for (uint32_t k = 0; k < 4u; ++k) mat(0x%(MT)xu + 0x40u * k);
    mat(0x%(MB)xu);
    w32(0x01186390u, 0x%(MB)xu - 0x5E0u);
    {
        uint32_t p[6] = {0, 1, 2, 3, 4, 5};
        for (int i = 5; i > 0; --i) { const uint32_t j = small(i + 1); const uint32_t t = p[i]; p[i] = p[j]; p[j] = t; }
        const uint32_t mode = small(4);
        for (uint32_t i = 0; i < 6u; ++i)
            w32(0x%(PL)xu + 4u * i, mode ? p[i] : (small(3) == 0 ? (uint32_t)nx() : small(@PLANES@)));
        w32(0x%(PL)xu + 0x18u, small(6) ? 0x3F800000u : pc());
        w32(0x%(PL)xu + 0x1Cu, small(6) ? 0xBF800000u : pc());
    }
    c.vu0_clip_flags = (uint32_t)nx() & 0xFFFFFFu;
    {
        const uint32_t i = small(2);
        setArg(c, 4, arg32(bufs[i]));
        setArg(c, 5, arg32(bufs[1 - i]));
    }
''' % dict(B0=B0, B1=B1, MT=MT, MB=MB, PL=PL)

RESULTS = {0x108F858: 'emit(ctx)', 0x108BDA0: 'nx()', 0x108C5D8: 'nx()'}
REGIONS = [(B0, 0x780), (B1, 0x780), (MT, 0x100), (MB, 0x40), (PL, 0x20)]


def mk(maxn, planes):
    s = C.spec(RESULTS, {}, REGIONS, EXTRA.replace('@MAXN@', str(maxn)).replace('@PLANES@', str(planes)), frame=[], kframe=0,
               rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


M188 = {
    1: ('m.put32(sp + 0x70u, bits(ctx->f[22]));', ''),
    2: ('SET_GPR_U64(ctx, 30, 1u);', 'SET_GPR_U64(ctx, 30, 0u);'),
    3: ('SET_GPR_U64(ctx, 23, s7);', ''),
    4: ('SET_GPR_U64(ctx, 19, s3);', ''),
    5: ('ctx->f[22] = f22;', ''),
    6: ('s3 = sx(pv >> 1);', 's3 = sx(pv >> 2);'),
    7: ('s7 = static_cast<uint64_t>(sx(bit << 6)) | static_cast<uint64_t>(sx(bit));', 's7 = static_cast<uint64_t>(sx(bit << 6));'),
    8: ('const uint32_t sg = (pv & 1u) << 2;', 'const uint32_t sg = (pv & 1u) << 3;'),
    9: ('m.putq(in, u.v27);', ''),
    10: ('f20 = FPU_SUB_S(c, FPU_MUL_S(w, sgn));\n                if (FPU_C_OLT_S(f20, f22))\n                    f20 = FPU_NEG_S(f20);\n            }\n            s1 = 0u;',
         'f20 = FPU_SUB_S(c, FPU_MUL_S(w, sgn));\n            }\n            s1 = 0u;'),
    11: ('m.put32(m.u32(sp + 4u) + 0x780u, 0u);', ''),
    12: ('if (static_cast<int32_t>(m.u32(t1 + 0x780u)) > 0)', 'if (static_cast<int32_t>(m.u32(t1 + 0x780u)) > 1)'),
    13: ('s5 = sx(sg + kSigns);', 's5 = sx(sg + kSigns + 4u);'),
    14: ('s4 = sx(t2 + kPlanes);', 's4 = sx(t2 + kPlanes + 4u);'),
    15: ('hi = static_cast<uint64_t>(static_cast<int64_t>(dd % n));', 'hi = static_cast<uint64_t>(static_cast<int64_t>((dd + 1) % n));'),
    16: ('s0 = sx(nx << 4);', 's0 = sx(nx << 3);'),
    17: ('m.putq(pt, u.v27);', ''),
    18: ('f21 = f20;\n', ''),
    19: ('const float c = m.f(t0 + (((nx << 2) + static_cast<uint32_t>(s3)) << 2));',
         'const float c = m.f(t0 + (((nx << 2) + static_cast<uint32_t>(s3)) << 2) + 4u);'),
    20: ('call(0x0108C3ACu, sx(m.u32(sp + 4u)), sx(t0), s1);', 'call(0x0108C3ACu, sx(m.u32(sp + 4u)), sx(t0), s2);'),
    21: ('const uint32_t nb = 1u << (m.u32(static_cast<uint32_t>(s4)) & 31u);', 'const uint32_t nb = 1u << (m.u32(static_cast<uint32_t>(s4)) & 7u);'),
    22: ('call(0x0108C3D4u, sx(m.u32(sp + 4u)), sx(t0), s1);', 'call(0x0108C3D4u, sx(m.u32(sp)), sx(t0), s1);'),
    23: ('f0 = ps2FpuDivide(fcr, f21, f0);\n                            u.ratio(f0);\n                            u.lerp<false>(m, a2',
         'f0 = ps2FpuDivide(fcr, f20, f0);\n                            u.ratio(f0);\n                            u.lerp<false>(m, a2'),
    24: ('u.lerp<false>(m, a2 + 0x480u, a3 + 0x480u, a1 + 0x480u);', ''),
    25: ('m.put32(t3 + 0x780u, cnt + 1u);', ''),
    26: ('else if (out == (nb << 6))', 'else if (out == (nb << 5))'),
    27: ('f0 = ps2FpuDivide(fcr, f20, f0);', 'f0 = ps2FpuDivide(fcr, f21, f0);'),
    28: ('u.lerp(m, pt + 0x600u, a2 + 0x600u, a0 + 0x600u);', 'u.lerp(m, a2 + 0x600u, pt + 0x600u, a0 + 0x600u);'),
    29: ('m.put32(to + 0x780u, cnt + 1u);', 'm.put32(to + 0x780u, cnt);'),
    30: ('s1 = s2;\n', 's1 = s2 + 1u;\n'),
    31: ('m.put32(sp, o);\n            m.put32(t1 + 0x780u, 0u);', 'm.put32(sp, o);\n            m.put32(o + 0x780u, 0u);'),
    32: ('} while (s6 < 6u);', '} while (s6 < 5u);'),
    33: ('call(0x0108C590u, sx(m.u32(sp)),', 'call(0x0108C590u, sx(m.u32(sp + 4u)),'),
    34: ('ctx->f[21] = m.f(spR + 0x68u);', ''),
    35: ('v31 = _mm_castsi128_ps(Ps2GprVecWithLow(c->r[8],', 'v31 = _mm_castsi128_ps(Ps2GprVecWithLow(c->r[9],'),
    36: ('c->vu0_acc = a;', ''),
    37: ('c->vu0_clip_flags = clip;', ''),
    38: ('v30 = PS2_VADD_K(0, 1, v29, d);', 'v30 = PS2_VADD_K(0, 1, v30, d);'),
    39: ('const uint32_t ma = 0x01214EE0u + (m.u32(0x012156E0u) << 6)', 'const uint32_t ma = 0x01214EE0u + (m.u32(0x012156E0u) << 5)'),
}
M9C0 = {
    1: ('m.put32(sp + 0x38u, bits(ctx->f[21]));', ''),
    2: ('SET_GPR_U64(ctx, 17, sx(0x01190000u));', ''),
    3: ('SET_GPR_U64(ctx, 18, sx(kSigns));', ''),
    4: ('SET_GPR_U64(ctx, 16, s0);\n            SET_GPR_U64(ctx, 17, sx', 'SET_GPR_U64(ctx, 16, s0 + 1u);\n            SET_GPR_U64(ctx, 17, sx'),
    5: ('            f0 = ctx->f[0];\n        };', '        };'),
    6: ('t4 = a0b << 6, t0 = pv >> 1;', 't4 = a0b << 5, t0 = pv >> 1;'),
    7: ('t4 = a0b << 6, t0 = pv >> 1;', 't4 = a0b << 6, t0 = pv >> 2;'),
    8: ('m.putq(a2 + 0x10u, u.v27);', ''),
    9: ('u.judge(m.q(a2 + 0x190u));', 'u.judge(m.q(a2 + 0x180u));'),
    10: ('SET_GPR_U64(ctx, 2, 0x41u << k);', ''),
    11: ('SET_GPR_U64(ctx, 3, cl & (0x41u << (k < 5 ? k + 1 : 5)));', 'SET_GPR_U64(ctx, 3, cl & (0x41u << k));'),
    12: ('ctx->f[0] = f0;\n                ctx->fcr31', 'ctx->fcr31'),
    13: ('const uint32_t both = cl & (cl >> 6) & 0x3Fu)', 'const uint32_t both = cl & (cl >> 6) & 0x1Fu)'),
    14: ('const uint32_t out = cl & mask;\n            if (out != 0u)', 'const uint32_t out = cl & mask & 0xFFFu;\n            if (out != 0u)'),
    15: ('const float w1 = m.f(a2 + 0x1Cu), c1 = m.f(cx + a2 + 0x10u);', 'const float w1 = m.f(a2 + 0x18u), c1 = m.f(cx + a2 + 0x10u);'),
    16: ('f20 = FPU_SUB_S(c1, f0);', 'f20 = FPU_SUB_S(f0, c1);'),
    17: ('if (FPU_C_OLT_S(f21, zero))', 'if (FPU_C_OLT_S(zero, f21))'),
    18: ('call(0x0108CBB4u, sx(m.u32(sp + 4u)), sx(a2), 0u);', 'call(0x0108CBB4u, sx(m.u32(sp + 4u)), sx(a2), 1u);'),
    19: ('u.lerp<false>(m, a1 + 0x180u, a1 + 0x190u, v1 + 0x180u);', 'u.lerp(m, a1 + 0x190u, a1 + 0x180u, v1 + 0x180u);'),
    20: ('u.lerp(m, a1 + 0x600u, a1 + 0x610u, v1 + 0x600u);', ''),
    21: ('m.put32(t2 + 0x780u, cnt + 1u);', ''),
    22: ('else if (out == t4)', 'else if (out != t4)'),
    23: ('u.lerp<false>(m, a2 + 0x480u, a2 + 0x490u, v1 + 0x480u);', ''),
    24: ('m.put32(t1 + 0x780u, cnt + 1u);\n                    call', 'm.put32(t1 + 0x780u, cnt + 2u);\n                    call'),
    25: ('call(0x0108CD24u, sx(m.u32(sp + 4u)), sx(m.u32(sp)), 1u);', 'call(0x0108CD24u, sx(m.u32(sp + 4u)), sx(m.u32(sp)), 0u);'),
    26: ('m.put32(sp + 4u, v0);', ''),
    27: ('m.put32(v0 + 0x780u, 0u);', ''),
    28: ('++s0;\n        } while (s0 < 6u);', '++s0;\n        } while (s0 < 4u);'),
    29: ('call(0x0108CD58u, sx(a2),', 'call(0x0108CD58u, sx(m.u32(sp + 4u)),'),
    30: ('f0 = FPU_MUL_S(w1, sgn);', 'f0 = FPU_MUL_S(w0, sgn);'),
    31: ('clip = ((clip << 6) | ps2VuClipFlags(v27, v27)) & 0xFFFFFFu;', 'clip = ((clip << 6) | ps2VuClipFlags(v27, v27)) & 0xFFFFFFFu;'),
    32: ('f21 = FPU_SUB_S(c0, FPU_MUL_S(w0, sgn));', 'f21 = FPU_SUB_S(c0, FPU_MUL_S(w0, w0));'),
    33: ('ctx->f[20] = m.f(spR + 0x30u);', ''),
    34: ('const uint32_t pv = m.u32((s0 << 2) + kPlanes);', 'const uint32_t pv = m.u32((s0 << 2) + kPlanes + 4u);'),
}

FUNCS = {
    'c188': dict(gen='manager_sub_0108C188_0x108c188', native='gb9m::clipPolygon', entry=0x108c188, frame=0x80, data=[],
                 spec=mk(7, 12), never={
                     ('108c304', 'taken'): 'the edge loop\'s divisor 0 (beql to the break): the count is re-read at the loop top from '
                                           'the word the guard (blez, before the loop) or the loop test (slt s1, count, after the '
                                           'last store and call of the step) found > s1 >= 0, with no store or call between'},
                 core='gb9_mgr.h', mutants=M188),
    'c9c0': dict(gen='manager_sub_0108C9C0_0x108c9c0', native='gb9m::clipSegment', entry=0x108c9c0, frame=0x40, data=[],
                 spec=mk(4, 12), never={
                     ('108cafc', 'taken'): 'CLIP\'s newest 12 bits 0xfff: both judgements with both bits of one axis; vclipw sets '
                                           'the + bit only for a value with sign 0 and the - bit only for sign 1 (ps2VuClipFlags), never both'},
                 core='gb9_mgr.h', mutants=M9C0),
}
