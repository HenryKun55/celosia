"""gb11c_b6650.py (round GB11): tools/gb11_check.py's `b6650`: GetMotionOptionNodeFloatFrame (0x10b6650) against
gb11be::nodeFloatFrame (game/overrides/gb11_b6650.h)."""
import gb3_check as C
import gb4_check  # noqa: F401  (its record / end patches first)

NODE = 0x00600000  # the owner records (+0 .. +0x100: the object words) and the nodes (+0x100 .., 0x40 apart)
OBJ = 0x00610000   # the objects (0x40 apart: +8 the class word)
RES = 0x00620000   # the resources getAnimObjResource answers (+4 a halfword, +0x1c a table)
CUR = 0x001E0ED0   # *0x1e0ed4: the object that does not count

SETUP = r'''
static uint64_t node() { return small(5) == 0 ? nx() : sx64(0x%(NODE)xu + 0x100u + 0x40u * small(8)); }
// getBlendLastMotion: the next node now and then a fresh node after the memory changed (the loop's second test reads it again)
static uint64_t next(R5900Context *)
{
    if (small(2)) w32(0x%(NODE)xu + 0x100u + 0x40u * small(8), ((uint32_t)nx() & ~0x3FFFFu) | (0x40u * small(8)));
    return node();
}
''' % dict(NODE=NODE)

EXTRA = r'''
    w32(0x%(CUR)xu + 4u, 0x%(OBJ)xu + 0x40u * small(8));
    for (uint32_t i = 0; i < 16u; ++i)
    {
        const uint32_t k = small(8);
        w32(0x%(NODE)xu + 0x10u * i, k == 0 ? 0u : (k == 1 ? r32(0x%(CUR)xu + 4u) : 0x%(OBJ)xu + 0x40u * small(8)));
    }
    for (uint32_t i = 0; i < 8u; ++i)
    {
        const uint32_t nd = 0x%(NODE)xu + 0x100u + 0x40u * i, k = small(6);
        w32(nd, ((uint32_t)nx() & ~0x3FFFFu) | (k == 0 ? 0u : (k == 1 ? (uint32_t)nx() & 0x3FFFFu : 0x100u + 0x40u * i - 0x10u * small(16))));
        w32(0x%(OBJ)xu + 0x40u * i + 8u, small(3) ? 0x001B7B60u : (small(2) ? (uint32_t)nx() : 0x001B7B60u + 4u));
    }
    setArg(c, 7, arg32(0x%(NODE)xu + 0x100u + 0x40u * small(8)));
    setArg(c, 8, small(4) == 0 ? nx() : arg32(small(16)));
    { const uint32_t b = fnum(); std::memcpy(&c.f[12], &b, 4); }
''' % dict(NODE=NODE, OBJ=OBJ, CUR=CUR)

RESULTS = {0x10B70B8: 'small(6) == 0 ? nx() : sx64(0x%xu + 0x20u * small(8))' % RES, 0x10B28E0: 'next(ctx)', 0x10AE128: 'nx()'}


def mk():
    s = C.spec(RESULTS, {}, [(NODE, 0x300), (OBJ, 0x200), (RES, 0x120), (CUR, 0x10)], EXTRA, frame=[], kframe=0,
               rg=(2, 3), rf=(0,))
    return s.replace('static const int kResultsG[]', SETUP + 'static const int kResultsG[]', 1)


MUT = {
    1: ('m.put64(sp + 0x28u, GPR_U64(ctx, 31));', ''),
    2: ('const uint32_t s3 = m.hi(0x010B6674u);', 'const uint32_t s3 = 0x001B0000u;'),
    3: ('        set(4, a0);\n        // the node', '        // the node'),
    4: ('const uint32_t off = a3 & 0x3FFFFu;', 'const uint32_t off = a3 & 0xFFFFu;'),
    5: ('a1 = off != 0u ? m.u32(static_cast<uint32_t>(a0) - off) : 0u;', 'a1 = m.u32(static_cast<uint32_t>(a0) - off);'),
    6: ('if (a1 != 0u && a1 != m.u32(m.hi(hiSite) + m.lo(loSite)))', 'if (a1 != 0u)'),
    7: ('const uint32_t cls = s3 + m.lo(0x010B66D0u);', 'const uint32_t cls = s3 + 0x7B60u;'),
    8: ('if (m.u32(a2 + 8u) == cls)', 'if (m.u32(a2 + 4u) == cls)'),
    9: ('                set(5, s2);\n', '                set(5, s1);\n'),
    10: ('set(7, sx(m.u32(v0 + 0x1Cu) + (static_cast<uint32_t>(s0) << 4)));', 'set(7, sx(m.u32(v0 + 0x1Cu) + (static_cast<uint32_t>(s0) << 3)));'),
    11: ('set(8, sx(static_cast<uint32_t>(m.s16(v0 + 4u))));', 'set(8, sx(m.u16(v0 + 4u)));'),
    12: ('                set(6, s4);\n', ''),
    13: ('                ctx->f[12] = ctx->f[20];\n', ''),
    14: ('const uint32_t v1 = m.u32(a2 + 8u);', 'const uint32_t v1 = m.u32(a1 + 8u);'),
    15: ('const uint32_t cls2 = m.hi(0x010B6744u) + m.lo(0x010B674Cu);', 'const uint32_t cls2 = cls;'),
    16: ('set(2, sx(cls2));', ''),
    17: ('set(3, sx(v1));', 'set(3, sx(cls2));'),
    18: ('            a0 = GPR_U64(ctx, 2);\n', ''),
    19: ('set(19, m.u64(f + 0x18u));', ''),
    20: ('ctx->f[20] = ctx->f[12];', ''),
    21: ('            set(6, sx(a2));\n        };', '        };'),
}

FUNCS = {
    'b6650': dict(gen='GetMotionOptionNodeFloatFrame_0x10b6650', native='gb11be::nodeFloatFrame', entry=0x10b6650, frame=0x40,
                  data=[], spec=mk(), never={}, core='gb11_b6650.h', mutants=MUT),
}
