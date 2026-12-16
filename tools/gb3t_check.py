#!/usr/bin/env python3
"""gb3t_check.py (round GB3, docs/decomp_gb3.md): the checks of game/overrides/gb3_tex.h (texClutScrollOne, PutFont,
windowSpriteNoTex) against their generated bodies, with tools/gb2_check.py's driver and tools/gb3_check.py's state generator.

usage: gb3t_check.py FN|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb3_check as C  # noqa: E402
import gb2_check as G  # noqa: E402

G.CORE = 'gb3_tex.h'
FUNCS = {}
A1, A2, A3, A4 = C.A1, C.A2, C.A3, C.A4


def fn(key, gen, native, entry, sp, never=None, mutants=None):
    FUNCS[key] = dict(gen=gen, native=native, entry=entry, frame=0x100, data=[], spec=sp, never=never or {}, mutants=mutants or {})


# ------------------------------------------------------------------------------------------------------ texClutScrollOne
# a1 the texture (A1: +0x1c its format), a2 the scroll (A2), a3 the state (A3: +0x40 the source in A4, +0x44.. the destinations in
# A4 + 0x800 or the source itself), the count table 0x1192280 and the swizzle 0x1192370 (random bytes). The count table and the
# scroll are not callee-scribbled regions (a random count or step there makes both bodies loop ~2^31 times); the ends stay < 0x10000
CLUT_SETUP = r'''
    static const uint32_t kFmts[] = {0x13u, 0x1Bu, 0x14u, 0x00u, 0x02u, 0x13u, 0x1Bu};
    const uint32_t fmt = small(6) == 0 ? (uint32_t)nx() : (kFmts[small(7)] | (small(3) == 0 ? ((uint32_t)nx() & ~0x3Fu) : 0u));
    w32(0x%xu + 0x1Cu, fmt);
    for (uint32_t i = 0; i < 64u; ++i)
        w32(0x1192280u + 4u * i, small(12) == 0 ? 0u : (small(20) == 0 ? 0xFFFFFFF0u + small(16u) : 1u + small(48u)));
    // (the count table's last 4 words are the swizzle's first 16 bytes: kept counts < 64 there)
    for (uint32_t i = 0; i < 0x100u; ++i) w8(0x1192370u + i, i < 16u && (i & 3u) ? 0u : (uint8_t)small(small(4) == 0 ? (i < 16u ? 64u : 256u) : 64u));
    // the scroll
    for (uint32_t i = 0; i < 0x60u; i += 4) w32(0x%xu + i, (uint32_t)nx());
    w32(0x%xu + 0x40u, small(5) == 0 ? small(0x10000u) : small(64u));
    w32(0x%xu + 0x44u, small(5) == 0 ? small(0x10000u) : small(64u));
    {
        const uint32_t k = small(8);
        w32(0x%xu + 0x48u, k == 0 ? 0u : k == 1 ? (uint32_t)nx() : k == 2 ? (uint32_t)-(int32_t)small(100u) : small(200u));
    }
    w32(0x%xu + 0x4Cu, small(6) == 0 ? 0u : (uint32_t)((int32_t)small(300u) - 150));
    w32(0x%xu + 0x50u, small(2) ? 0u : (uint32_t)nx());
    // the state
    w16(0x%xu + 8u, (uint16_t)(small(6) == 0 ? (int32_t)small(0x10000u) - 0x8000 : (int32_t)small(400u) - 200));
    w16(0x%xu + 0xAu, (uint16_t)(small(4) == 0 ? nx() : small(256u)));
    const uint32_t src = 0x%xu + 4u * small(16u);
    w32(0x%xu + 0x40u, src);
    for (uint32_t b = 0; b < 8u; ++b) w32(0x%xu + 0x44u + 4u * b, small(6) == 0 ? src + 4u * small(4u) : 0x%xu + 0x800u + 4u * small(64u));
''' % ((A1,) + (A2,) * 6 + (A3, A3, A4, A3, A3, A4))
fn('texClutScrollOne', 'texClutScrollOne_0x10a90d8', 'gb3t::texClutScrollOne', 0x10a90d8,
   C.spec({0x1C0138: 'small(5) == 0 ? nx() & 0x7u : small(4u)'},
          {5: 'arg32(0x%x)' % A1, 6: 'arg32(0x%x)' % A2, 7: 'arg32(0x%x)' % A3,
           8: 'small(6) == 0 ? 0u : (small(6) == 0 ? nx() : arg32(small(64u)))', 9: 'small(2) ? 0u : (small(4) == 0 ? nx() << 32 : nx())'},
          [(A1, 0x40), (A3, 0x80), (A4, 0x1000), (0x1192380, 0xF0)], CLUT_SETUP),
   never={},
   mutants={1: ('if (period != 0 && !(period < static_cast<int32_t>(time & 0xFFFFu)))', 'if (period != 0 && period > static_cast<int32_t>(time & 0xFFFFu))'),
            2: ('            hiEnd = n - 1u;', '            hiEnd = n;'),
            3: ('const int32_t at = static_cast<int32_t>(i + static_cast<uint32_t>(s16(u16(g, st + 8u))));', 'const int32_t at = static_cast<int32_t>(i + u16(g, st + 8u));'),
            4: ('put8(g, out + k, x + static_cast<uint32_t>(cvtw(FPU_MUL_S(FPU_CVT_S_W(static_cast<int32_t>(d)), blend))));',
                'put8(g, out + k, x + static_cast<uint32_t>(static_cast<int32_t>(FPU_MUL_S(FPU_CVT_S_W(static_cast<int32_t>(d)), blend) + 0.5f)));'),
            5: ('                if (p < 0 || !(p < span))', '                if (!(p < span))'),
            6: ('                        from = src + (static_cast<uint32_t>(e) << 2);', '                        from = src + (i << 2);'),
            7: ('        g.put32(st + 0xCu, dst);', '        g.put32(st + 0xCu, src);'),
            8: ('            while (!(s16(pos) < span));\n            put16(g, st + 8u, pos);', '            while (!(s16(pos) < span));'),
            9: ('                    if (fmt == 0x13u || fmt == 0x1Bu)\n                    {\n                        pa', '                    if (fmt == 0x13u)\n                    {\n                        pa')})

# ------------------------------------------------------------------------------------------------------------- PutFont
FONT_SETUP = r'''
    setArg(c, 28, sx64(0x540000u + 0x7C2Cu));
    w32(0x540000u, small(2) ? small(2u) : (uint32_t)nx());
'''
fn('putFont', 'PutFont_0x105408', 'gb3t::putFont', 0x105408,
   C.spec({0x114918: 'sx64(0x%x + 16u * small(8u))' % A1},
          {4: 'arg32(small(6) == 0 ? (uint32_t)nx() : small(256u))', 5: 'arg32(small(4) == 0 ? (uint32_t)nx() : small(64u))', 6: 'arg32(small(4) == 0 ? (uint32_t)nx() : small(32u))'},
          [(0x540000, 0x20), (0x137440, 0x800), (0x137C40, 0x10), (0x132240, 0x10), (A1, 0x100)], FONT_SETUP, frame=[(0xA0, 0x48)]),
   mutants={1: ('const uint64_t yTop = sxa(y - 0x10u) << 16, yBot = sxa(y) << 16;', 'const uint64_t yTop = static_cast<uint64_t>(y - 0x10u) << 16, yBot = static_cast<uint64_t>(y) << 16;'),
            2: ('if (((static_cast<int32_t>(g.u8(font)) >> b) & 1) != 0)', 'if (((static_cast<int32_t>(g.u8(font)) >> (7 - b)) & 1) != 0)'),
            3: ('const uint32_t f = (g.u32(flag) + 1u) & 1u;', 'const uint32_t f = g.u32(flag) + 1u;'),
            4: ('        g.set64(a1, 0x40u);', '        g.set64(a1, 0x41u);'),
            5: ('g.set64(a1, r20 | (static_cast<uint64_t>(g.u32(gpv - 0x7C28u)) << 32) | r18 | 0x80000000u);', 'g.set64(a1, r20 | (static_cast<uint64_t>(g.u32(gpv - 0x7C28u)) << 32) | r18);'),
            6: ('            uint32_t x = 0x8000u + g.u32(frame + 0x40u);', '            uint32_t x = 0x8000u + (col << 4);')})

# ---------------------------------------------------------------------------------------------------- windowSpriteNoTex
WIN_SETUP = r'''
    for (uint32_t off : {0x198u, 0x19Cu, 0x26Cu, 0x270u}) w32(0x%xu + off, small(8) == 0 ? 0u : fnum());
    const uint32_t r = 0x%xu + small(32u);
    setArg(c, 5, arg32(r));
    for (uint32_t k = 0; k < 4u; ++k) w32(r + 4u * k, small(4) == 0 ? (small(2) ? 0u : 0x80000000u) : fnum());
''' % (A1, A2)
fn('windowSpriteNoTex', 'windowSpriteNoTex_0x1155b98', 'gb3t::windowSpriteNoTex', 0x1155b98,
   C.spec({}, {4: 'arg32(0x%x)' % A1, 6: 'arg32(0x%x + 4u * small(8u))' % A3},
          [(A1, 0x300), (A2, 0x40), (A3, 0x40)], WIN_SETUP, frame=[(0x50, 0x20)], fregs={12: 'fnum()'}),
   mutants={1: ('const float x = FPU_SUB_SF(xs, hw);', 'const float x = FPU_SUB_S(xs, hh);'),
            2: ('            iw = static_cast<uint32_t>(cvtw(FPU_ADD_S(sw, one)));', '            iw = static_cast<uint32_t>(cvtw(FPU_ADD_S(sh, one)));'),
            3: ('        g.put32(frame, g.u32(col + 0xCu));', '        g.put32(frame + 4u, g.u32(col + 0xCu));'),
            4: ('        g.set64(a1, 0x5140Bu);', '        g.set64(a1, 0x5140Au);'),
            5: ('        const uint64_t z = sxa(static_cast<uint32_t>(cvtw(depth)));', '        const uint64_t z = static_cast<uint32_t>(cvtw(depth));'),
            6: ('        const float h = fl(g.u32(rect + 0xCu));', '        const float h = fl(g.u32(src + 0xCu));')})

G.FUNCS = FUNCS

if __name__ == '__main__':
    G.main()
