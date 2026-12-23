"""gb11c_vertex.py (round GB11): tools/gb11_check.py's `vertex`: glVertex4f (0x108ec08) against gb11v::glVertex4f
(game/overrides/gb11_vertex.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

GL = 0x01186390    # the GL state (+0x41f0 the vertex index, +0x200 + 0x40 i the vertices)

EXTRA = r'''
    wrand(0x%(GL)xu + 0x200u, 0x400u);
    w32(0x%(GL)xu + 0x41F0u, small(10) == 0 ? (uint32_t)nx() & 0xFFFFu : small(16));
    for (int i = 12; i < 16; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
''' % dict(GL=GL)

# the index word is a region of its own (a callee changes it now and then: the native reads it again before each store)
REGIONS = [(GL + 0x200, 0x400), (GL + 0x41F0, 4)]


def mk():
    return C.spec({}, {}, REGIONS, EXTRA, frame=[], kframe=0, rg=(2, 3), rf=(-1,))


MUT = {
    1: ('        SET_GPR_U64(ctx, 4, 1u);\n        m.put64', '        m.put64'),
    2: ('ctx->f[22] = FPU_MOV_S(ctx->f[14]);', 'ctx->f[22] = FPU_MOV_S(ctx->f[13]);'),
    3: ('m.put32(sp + 0x10u, bits(ctx->f[21]));', ''),
    4: ('v = (m.u32(base + 0x41F0u) << 6) + base;', 'v = (m.u32(base + 0x41F0u) << 5) + base;'),
    5: ('m.put32(v + 0x200u + 4u * static_cast<uint32_t>(i), bits(ctx->f[20 + i]));', 'm.put32(v + 0x200u + 4u * static_cast<uint32_t>(i ^ 1), bits(ctx->f[20 + i]));'),
    6: ('ctx->f[20 + i] = m.f(f + 8u + 8u * static_cast<uint32_t>(i));', 'ctx->f[20 + i] = m.f(f + 8u + 4u * static_cast<uint32_t>(i));'),
    7: ('SET_GPR_U64(ctx, 4, static_cast<uint64_t>(sx(m.u32(base + 0x41F0u))));', 'SET_GPR_U64(ctx, 4, static_cast<uint64_t>(sx(m.u32(base + 0x41F4u))));'),
    8: ('gb2::callGuest(rdram, ctx, runtime, 0x0108D730u, ra, sp0);', 'gb2::callGuest(rdram, ctx, runtime, 0x0108D730u, ra, sp);'),
    9: ('SET_GPR_U64(ctx, 5, static_cast<uint64_t>(sx(base)));', 'SET_GPR_U64(ctx, 5, static_cast<uint64_t>(sx(base + 4u)));'),
    10: ('gb2::callGuest(rdram, ctx, runtime, 0x0108D358u, 0x0108EC38u, sp);', 'gb2::callGuest(rdram, ctx, runtime, 0x0108D358u, 0x0108EC40u, sp);'),
}

FUNCS = {'vertex': dict(gen='glVertex4f_0x108ec08', native='gb11v::glVertex4f', entry=0x108ec08, frame=0x30, data=[], spec=mk(),
                        never={}, core='gb11_vertex.h', mutants=MUT)}
