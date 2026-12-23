#!/usr/bin/env python3
"""gb3s_check.py (round GB3, docs/decomp_gb3.md): the checks of game/overrides/gb3_sprite.h (the 2D sprite draws) against the
generated bodies they replace (build/agent-scratch/x1/runner). The driver, the stubs, the comparison and the options are
tools/gb2_check.py's (see its docstring); gb3_check.spec() writes the state generators.

usage: gb3s_check.py FN|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb3_check as C  # noqa: E402
import gb2_check as G  # noqa: E402

G.CORE = 'gb3_sprite.h'
FUNCS = {}

SPR = 0x00500000  # the sprite (0x60 bytes: hashed into every call's record, scribbled by every callee)

TEXNOSET_SETUP = r'''
    // the jump table of the ALPHA_1 choice (.rodata.MANAGER, from the ELF), the GS offset / scale vectors
    static const uint8_t kTab[28] = {@DATA0@};
    std::memcpy(g_ram + 0x1192200u, kTab, 28);
    if (small(3)) { w32(0x11921E0u, 0x45000000u); w32(0x11921E4u, 0x45000000u); w32(0x11921E8u, 0u); w32(0x11921F0u, 0u); w32(0x11921F4u, 0u); w32(0x11921F8u, 0x3F800000u); }
    else for (uint32_t i = 0; i < 0x20u; i += 4) w32(0x11921E0u + i, fnum());
    // the sprite: rgba bytes, alpha scale, uv / st words, translation, the angle (0 a quarter of the time) and +0x4c's mode bits
    for (uint32_t i = 4; i < 8u; ++i) w8(0x%xu + i, (uint8_t)nx());
    w32(0x%xu + 8u, fnum());
    for (uint32_t i = 0x10u; i < 0x30u; i += 4) w32(0x%xu + i, small(3) ? small(0x400u) : (uint32_t)nx());
    w32(0x%xu + 0x30u, fnum()); w32(0x%xu + 0x34u, fnum());
    w32(0x%xu + 0x48u, small(4) == 0 ? (small(2) ? 0u : 0x80000000u) : fnum());
    w32(0x%xu + 0x4Cu, (uint32_t)nx());
    // the four vertices the function reads from its frame (+0xa0, as the stack holds them)
    for (uint32_t i = 0; i < 12u; ++i) w32(g_sp0 - 0xF0u + 4u * i, small(8) == 0 ? (uint32_t)nx() : fnum());
''' % ((SPR,) * 7)

FUNCS['texNoSet'] = dict(
    gen='spriteDrawSpriteTexNoSet_0x10a24c0', native='gb3s::spriteDrawSpriteTexNoSet', entry=0x10a24c0, frame=0x190,
    data=[(0x1192200, 28)], never={},
    spec=C.spec({0x10A21F8: 'small(3) == 0 ? (small(2) ? nx() : nx() << 32) : 0u'},
                {4: 'arg32(0x%x)' % SPR, 5: 'nx()'}, [(SPR, 0x60), (0x11921E0, 0x20)], TEXNOSET_SETUP,
                frame=[(0xF0, 0x30), (0xB0, 8), (0xA0, 8)], kframe=0x190,
                fregs={12: 'fnum()', 13: 'fnum()', 14: 'fnum()', 15: 'fnum()', 17: 'fnum()',
                       16: 'small(4) == 0 ? (small(2) ? 0u : 0x80000000u) : fnum()'}),
    mutants={
        1: ('static constexpr uint32_t add[4] = {8u, 8u, 0u, 8u};', 'static constexpr uint32_t add[4] = {8u, 8u, 8u, 8u};'),
        2: ('r[i] = FPU_ADD_SF(FPU_ADD_SF(p0, p1), p2);', 'r[i] = FPU_ADD_SF(FPU_ADD_SF(p0, p2), p1);'),
        3: ('0x8000000042ull, 0x8000000054ull,', '0x8000000044ull, 0x8000000054ull,'),
        4: ('        if (blend >= 1u && blend < 7u)\n', '        if (blend >= 1u && blend <= 7u)\n'),
        5: ('        m1.m[5] = 0.0f;', '        m1.m[5] = one;'),
        6: ('const uint64_t dw2 = blend >= 1u && blend < 7u ? g.u64(spr + 0x48u) : dw;', 'const uint64_t dw2 = dw;'),
        7: ('return sxa(x) | (z | (sxa(y) << 16)) | 0xFF00000000000000ull;', 'return sxa(x) | (z | (static_cast<uint64_t>(y) << 16)) | 0xFF00000000000000ull;'),
        8: ('const float tx = lf(g, spr + 0x30u), ty = lf(g, spr + 0x34u);', 'const float ty = lf(g, spr + 0x30u), tx = lf(g, spr + 0x34u);'),
    })

SPRITE2D_SETUP = r"""
    for (uint32_t i = 4; i < 8u; ++i) w8(0x%xu + i, (uint8_t)nx());
    w32(0x%xu + 8u, small(3) == 0 ? 0x3F800000u - small(4u) * 0x400000u : fnum());
    for (uint32_t i = 0x10u; i < 0x30u; i += 4) w32(0x%xu + i, small(3) ? small(0x400u) : (uint32_t)nx());
    // the corners the clip writes at the frame's +0 (and the ST copy at +0x10 it may change)
    for (uint32_t i = 0; i < 4u; ++i) w32(g_sp0 - @F@u + 4u * i, small(6) == 0 ? (uint32_t)nx() : (small(2) ? 0x44000000u + small(0x1000000u) : fnum()));
""" % ((SPR,) * 3)

def sprite2d(st):
    F = 0x50 if st else 0x40
    return C.spec({0x10A43C8: 'small(3) == 0 ? (small(2) ? nx() : nx() << 32) : 0u', 0x10A4120: 'small(2) ? (uint64_t)small(2u) : nx()'},
                  {4: 'arg32(0x%x)' % SPR, 5: 'nx()'}, [(SPR, 0x40)], SPRITE2D_SETUP.replace('@F@', '0x%x' % F),
                  frame=[(F, 0x30 if st else 0x10)], kframe=F,
                  fregs={14: 'small(4) == 0 ? 0x46000000u + small(0x3000000u) : (small(3) == 0 ? 0x3F800000u : fnum())'})

FUNCS['spriteUV'] = dict(
    gen='spriteDrawSpriteUV_0x10a45f0', native='gb3s::spriteDrawSpriteUV', entry=0x10a45f0, frame=0x40, data=[], never={},
    spec=sprite2d(False),
    mutants={
        # (y's sign extension and alpha's bit 31 are equivalent mutants: the top word's ones and Q's bit 55 cover them)
        1: ('g.u32(spr + 0x14u + 8u * i), 8u)', 'g.u32(spr + 0x14u + 8u * i), 0u)'),
        2: ('if (!FPU_C_OLT_S(0.0f, alpha))', 'if (!FPU_C_OLE_S(0.0f, alpha))'),
        3: ('g.u8(spr + 4u) | 0x3F80000000000000ull | (static_cast', 'g.u8(spr + 5u) | 0x3F80000000000000ull | (static_cast'),
        4: ('const float alpha = FPU_MUL_S(f14, FPU_MUL_S(FPU_MUL_S(lf(g, spr + 8u), FPU_CVT_S_W(static_cast<int32_t>(g.u8(spr + 7u)))), f14));',
            'const float alpha = FPU_MUL_S(FPU_MUL_S(f14, f14), FPU_MUL_S(lf(g, spr + 8u), FPU_CVT_S_W(static_cast<int32_t>(g.u8(spr + 7u)))));'),
        5: ('g.set64(6, clip);', 'g.set64(6, sxa(static_cast<uint32_t>(clip)));'),
        6: ('const uint32_t y = (static_cast<uint32_t>(iy) << 4) + static_cast<uint32_t>(FPU_CVT_W_S(ry)) + 0x8000u;',
            'const uint32_t y = (static_cast<uint32_t>(iy) << 4) + static_cast<uint32_t>(FPU_CVT_W_S(ry)) + 0x8008u;'),
    })

FUNCS['spriteST'] = dict(
    gen='spriteDrawSpriteST_0x10a4890', native='gb3s::spriteDrawSpriteST', entry=0x10a4890, frame=0x50, data=[], never={},
    spec=sprite2d(True),
    mutants={
        1: ('gsReg(g, frame, 2u, sxa(g.u32(frame + 0x10u + 8u * i)) | (static_cast<uint64_t>(g.u32(frame + 0x14u + 8u * i)) << 32),',
            'gsReg(g, frame, 2u, static_cast<uint64_t>(g.u32(frame + 0x10u + 8u * i)) | (static_cast<uint64_t>(g.u32(frame + 0x14u + 8u * i)) << 32),'),
        2: ('g.put32(frame + 0x10u + 4u * i, w[i]);', 'g.put32(frame + 0x10u + 4u * i, w[i ^ 1u]);'),
        3: ('gsReg(g, frame, 0u, (bit << 6) | (ST ? 0x16u : 0x116u)', 'gsReg(g, frame, 0u, ((bit & 1u) << 6) | (ST ? 0x16u : 0x116u)'),
        4: ('const float k = fl(0x4F000000u);', 'const float k = fl(0x4F000001u);'),
        5: ('g.set64(a0, s);\n        g.set64(a1, sxa(frame));', 'g.set64(a0, sxa(spr));\n        g.set64(a1, sxa(frame));'),
    })

G.FUNCS = FUNCS

if __name__ == '__main__':
    G.main()
