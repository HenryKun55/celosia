"""gb11c_glbegin.py (round GB11): tools/gb11_check.py's `glbegin`: glBeginWithDlLayerNo (0x108bb38) against
gb11gl::glBeginWithDlLayerNo (game/overrides/gb11_glbegin.h)."""
import gb3_check as C

G = 0x01186390     # the gl block
TBL = 0x011916A0   # the vertex counts (+0), the gs primitives (+0x20), the jump table (+0x40): the ELF's words
PK = 0x00500000    # the packets 0x1bfba8 gives

GL_SETUP = r'''
static const uint8_t kTbl[0x64] = {@DATA0@};
static uint64_t packet()
{
    switch (small(8))
    {
    case 0: return 0u;
    case 1: return nx() << 32;
    case 2: return sx64(0x%(PK)xu + 0x40u * small(8u) + 8u);
    default: return sx64(0x%(PK)xu + 0x40u * small(8u));
    }
}
''' % dict(PK=PK)

GL_EXTRA = r'''
    std::memcpy(ram + 0x%(TBL)xu, kTbl, sizeof(kTbl));
    w32(0x%(G)xu + 4u, small(4) == 0 ? (uint32_t)nx() : 0u);
    for (uint32_t o : {0x10u, 0x14u, 0x18u, 0x1Cu, 0x20u, 0x24u, 0x28u, 0x2Cu, 0x30u, 0x34u, 0x38u})
        w32(0x%(G)xu + o, small(3) == 0 ? (uint32_t)nx() : (small(2) ? 0u : small(4u)));
''' % dict(G=G, TBL=TBL)

gspec = C.spec({0x1BFBA8: 'packet()'}, {4: 'small(6) == 0 ? (small(2) ? nx() : (nx() << 32) | small(9u)) : (uint64_t)small(11u)', 5: 'nx()'},
               [(G, 0x40), (G + 0x1B0, 0x10), (G + 0x41F0, 4), (G + 0x5220, 4), (PK, 0x240)], GL_EXTRA, frame=[], kframe=0,
               rg=(2, 3))
gspec = gspec.replace('static void setup(uint8_t *, R5900Context &c)', 'static void setup(uint8_t *ram, R5900Context &c)', 1)
gspec = gspec.replace('static const int kResultsG[]', GL_SETUP + 'static const int kResultsG[]', 1)

FUNCS = {'glbegin': dict(gen='glBeginWithDlLayerNo_0x108bb38', native='gb11gl::glBeginWithDlLayerNo', entry=0x108bb38, frame=0x30,
                         data=[(TBL, 0x64)], spec=gspec, never={}, core='gb11_glbegin.h', mutants={
    1: ('m.put32(G + 0x41F0u, 0u);', ''),
    2: ('if (s1 < 9u)', 'if (static_cast<uint32_t>(s1) < 9u)'),
    3: ('if (s1 == 1u || s1 == 2u)', 'if (s1 == 1u)'),
    4: ('s4 = x(m.u32(G + 0x24u));', 's4 = x(m.u32(G + 0x20u));'),
    5: ('                v0 = ~0ull;', '                v0 = 1u;'),
    6: ('m.put32(G + 0x5220u, 0u);', ''),
    7: ('m.put32(G + 8u, static_cast<uint32_t>(p));', ''),
    8: ('                    m.put32(G + 0x5220u, 1u);\n', ''),
    9: ('m.putqi(static_cast<uint32_t>(p) + 0x10u, _mm_setzero_si128());', ''),
    10: ('m.put64(a1, m.u64(a1) | 0x8000u);', 'm.put64(a1, m.u64(a1) | 0x4000u);'),
    11: ('& 0x0FFFFFFFFFFFFFFFull) | 0x1000000000000000ull);', '& 0x0FFFFFFFFFFFFFFFull) | 0x2000000000000000ull);'),
    12: ('(m.u64(a1 + 0x18u) & ~0xFull) | 0xEu', '(m.u64(a1 + 0x18u) & ~0x7ull) | 0xEu'),
    13: ('const uint32_t a0 = m.u32(G + 4u) + 0x20u;', 'const uint32_t a0 = m.u32(G + 4u) + 0x10u;'),
    14: ('if (s1 == 8u)', 'if (s1 >= 8u)'),
    15: ('static constexpr uint8_t kPrim[8] = {0, 1, 2, 3, 3, 4, 5, 6};', 'static constexpr uint8_t kPrim[8] = {0, 1, 2, 3, 4, 4, 5, 6};'),
    16: ('static constexpr uint8_t kVerts[7] = {1, 2, 2, 3, 3, 2, 2};', 'static constexpr uint8_t kVerts[7] = {1, 2, 2, 3, 3, 2, 3};'),
    17: ('m.put64(G + 0x1B0u, m.u64(G + 0x1B0u) & ~0x10ull);', 'm.put64(G + 0x1B0u, m.u64(G + 0x1B0u) & ~0x11ull);'),
    18: ('a3a == 0u ? 0x11001u : 0x1164Au', 'a3a != 0u ? 0x11001u : 0x1164Au'),
    19: ('m.put64(pk, (x(w34 + 1u) << 17) | a0b);', 'm.put64(pk, (x(w34) << 17) | a0b);'),
    20: ('                        if (w30 == 0u)\n                            ctx->r[3] = ctx->r[7];\n', ''),
    21: ('t0 = x(m.u32(G + 0x30u)) << 9;', 't0 = x(m.u32(G + 0x30u)) << 10;'),
    22: ('a2 = x(m.u32(G + 0x18u)) << 4;', 'a2 = x(m.u32(G + 0x1Cu)) << 4;'),
    23: ('m.put64(q + 8u, 0u);', ''),
    24: ('set(3, x(q + 0x10u));', 'set(3, x(q + 8u));'),
    25: ('const uint64_t t1 = s4 << 7,', 'const uint64_t t1 = s4 << 6,'),
    26: ('set(20, s4);', 'set(20, 0u);'),
    27: ('m.put32(G + 0x1B4u, kVerts[prim] - 1u);', 'm.put32(G + 0x1B4u, kVerts[prim]);'),
})}
