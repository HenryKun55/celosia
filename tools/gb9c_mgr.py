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


# NB49: 11 / 12 / 13 / 18 / 19 / 25-27 and c9c0's 1 / 16 / 18 / 19 follow the frame and calls on gb9_call.h (SaveFrame, Saved, Caller).
# NB47: gb9_mgr.h on its records (the shared steps once: Frame, ClipVu::vertex / crossing, distance, callAt); the shared steps'
# mutants are in M188 (both clippers run them)
M188 = {
    1: ('s[3] = sx(pv >> 1);', 's[3] = sx(pv >> 2);'),
    2: ('s[7] = static_cast<uint64_t>(sx(bit << 6)) | static_cast<uint64_t>(sx(bit));', 's[7] = static_cast<uint64_t>(sx(bit << 6));'),
    3: ('sign = ((pv & 1u) << 2) + kSigns;', 'sign = ((pv & 1u) << 3) + kSigns;'),
    4: ('m.put32(output() + B::kCount, 0u);', ''),
    5: ('hi = static_cast<uint64_t>(static_cast<int64_t>(dd % n));', 'hi = static_cast<uint64_t>(static_cast<int64_t>((dd + 1) % n));'),
    6: ('                    f21 = f20;\n', ''),
    7: ('call(0x0108C3ACu, sx(output()), sx(t0), s[1]);', 'call(0x0108C3ACu, sx(output()), sx(t0), s[2]);'),
    8: ('u.crossing(m, fcr, f20, f21, f20, pt, here, output());', 'u.crossing(m, fcr, f20, f21, f20, here, pt, output());'),
    9: ('else if (out == (nb << 6))', 'else if (out == (nb << 5))'),
    10: ('} while (s[6] < 6u);', '} while (s[6] < 5u);'),
    11: ('{static_cast<uint64_t>(sx(input()))}', '{static_cast<uint64_t>(sx(output()))}'),
    12: ('s[8] = 1u;', 's[8] = 0u;'),
    13: ('s[0] = sx(static_cast<uint32_t>(hi) << 4);', 's[0] = sx(static_cast<uint32_t>(hi) << 3);'),  # (NB49: hi / lo no longer stored)
    14: ('return FPU_C_OLT_S(d, 0.0f) ? FPU_NEG_S(d) : d;', 'return d;'),
    15: ('v31 = _mm_castsi128_ps(Ps2GprVecWithLow(c->r[8],', 'v31 = _mm_castsi128_ps(Ps2GprVecWithLow(c->r[9],'),
    16: ('            c->vu0_vf[29] = v29;\n', ''),
    17: ('m.put32(out + VertexBuffer::kCount, n + 1u);', 'm.put32(out + VertexBuffer::kCount, n);'),
    18: ('float fr[3] = {0.0f, ctx->f[21], fl(0u)};', 'float fr[3] = {0.0f, ctx->f[21], ctx->f[22]};'),  # (NB49: on gb9_call.h)
    19: ('m.put32(sp + 4u, GPR_U32(m.ctx, 5));', ''),
    20: ('c->vu0_clip_flags = clip;', ''),
    21: ('m.q((i < 4u ? table : view) + 0x10u * (i & 3u))', 'm.q((i < 4u ? table : view) + 0x10u * (i & 1u))'),
    22: ('v30 = PS2_VADD_K(0, 1, v29, PS2_VMUL_K(1, 0, PS2_VSUB(v30, v29), bc<0>(v31)));', 'v30 = PS2_VADD_K(0, 1, v30, PS2_VMUL_K(1, 0, PS2_VSUB(v30, v29), bc<0>(v31)));'),
    23: ('const uint32_t n = m.u32(out + VertexBuffer::kCount), at = out + (n << 4);', 'const uint32_t n = m.u32(out + VertexBuffer::kCount), at = out + (n << 3);'),
    24: ('            c->vu0_vf[31] = v31;\n', ''),  # (NB47's first 24th, t1 not re-read after the old-out crossing, is equivalent: nothing stores to the frame's input word between)
    25: ('        u.load();\n', ''),
    26: ('        c.m.ctx->fcr31 = fcr;\n', ''),
    27: ('s[1] = s[3] = s[6] = s[7] = 0u;', 's[1] = s[3] = s[7] = 0u;'),  # (s6 the first plane)
}
M9C0 = {
    1: ('SET_GPR_U64(ctx, 18, sx(kSigns));', ''),
    2: ('            f0 = ctx->f[0];\n        };', '        };'),
    3: ('bitOld = bit << 6;', 'bitOld = bit << 5;'),
    4: ('u.vertex(m, v0buf + B::kStride);', 'u.vertex(m, v0buf);'),
    5: ('SET_GPR_U64(ctx, 2, 0x41u << k);', ''),
    6: ('SET_GPR_U64(ctx, 3, cl & (0x41u << (k < 5 ? k + 1 : 5)));', 'SET_GPR_U64(ctx, 3, cl & (0x41u << k));'),
    7: ('                ctx->f[0] = f0;\n', ''),
    8: ('const uint32_t both = cl & (cl >> 6) & 0x3Fu)', 'const uint32_t both = cl & (cl >> 6) & 0x1Fu)'),
    9: ('f21 = distance(m, v0buf, pv >> 1, sign, unused);', 'f21 = distance(m, v0buf, pv >> 2, sign, unused);'),
    10: ('f20 = distance(m, v0buf + B::kStride, pv >> 1, sign, f0);', 'f20 = distance(m, v0buf + B::kStride, pv >> 1, sign, unused);'),
    11: ('call(0x0108CBB4u, sx(m.u32(sp + 4u)), sx(v0buf), 0u);', 'call(0x0108CBB4u, sx(m.u32(sp + 4u)), sx(v0buf), 1u);'),
    12: ('f0 = u.crossing(m, fcr, f21, f21, f20, b, b + B::kStride, m.u32(sp + 4u));', 'f0 = u.crossing(m, fcr, f20, f21, f20, b, b + B::kStride, m.u32(sp + 4u));'),
    13: ('call(0x0108CD24u, sx(m.u32(sp + 4u)), sx(m.u32(sp)), 1u);', 'call(0x0108CD24u, sx(m.u32(sp + 4u)), sx(m.u32(sp)), 0u);'),
    14: ('m.put32(next + B::kCount, 0u);', ''),
    15: ('} while (plane < 6u);', '} while (plane < 4u);'),
    16: ('{static_cast<uint64_t>(sx(v0buf))}', '{static_cast<uint64_t>(sx(m.u32(sp + 4u)))}'),
    18: ('            SET_GPR_U64(ctx, 16, plane);\n            callVu', '            callVu'),
    19: ('SET_GPR_U64(ctx, 17, sx(0x01190000u));', ''),
    17: ('f0 = u.crossing(m, fcr, f21, f21, f20, v0buf, v0buf + B::kStride, m.u32(sp + 4u));', 'f0 = u.crossing(m, fcr, f21, f21, f20, v0buf + B::kStride, v0buf, m.u32(sp + 4u));'),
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
