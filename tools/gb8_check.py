#!/usr/bin/env python3
"""gb8_check.py (round GB8, docs/decomp_gb8.md): the checks of game/overrides/gb8_*.h against the generated bodies they replace
(build/agent-scratch/x1/runner): manager_sub_01148548 (0x1148548, gb8c::cardSave) ...

tools/gb7_check.py's way (imported: its driver changes stay): tools/gb2_check.py's driver with tools/gb4_check.py's stricter records,
every call's record also holding s0-s7 / fp and f20-f31, the bench's empty function, the whole frame compared at the end (kFrame 0).

usage: gb8_check.py card|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb3_check as C  # noqa: E402  (its spec() helper)
import gb7_check  # noqa: E402,F401  (gb4's records, gb7's s-register records and bench: they patch gb2_check's DRIVER)
import gb2_check as G  # noqa: E402

FUNCS = {}

# ------------------------------------------------------------------------------------- manager_sub_01148548 (0x1148548, gb8_card.h)
RQ = 0x00600000    # the save requests (a0: +4 port, +8 slot, +0x10 the state block, +0x14 the index, +0x28 the headers, +0x2c result)
ST = 0x00610000    # the state blocks (0x80 apart)
HD = 0x00620000    # the headers' arrays
CBL = 0x00630000   # the two callback lists (8 bytes an entry, 0 ends)
FL = 0x00640000    # the file lists (8 bytes an entry: +0 id, < 0 ends; +4 the name)
BUF = 0x00650000   # the buffers 0x1affd8 answers
CB = 0x01500000    # the callbacks (+0 / +8)

CARD_SETUP = r'''
static uint32_t g_csize; // the case's file size (the directory's sizes and the size call agree more often)
static bool g_happy;     // a third of the cases: the card calls answer 0 (on), down to the file compare
static uint32_t pickSize() { const uint32_t k = small(8); return k < 4 ? g_csize : (k < 5 ? 0x37C00u : (k < 6 ? 0x100u : (k < 7 ? (uint32_t)nx() : 0u))); }
// a card call's result: mostly 0 (on), now and then 6 or anything
static uint64_t mcRes() { if (g_happy && small(16)) return 0u; const uint32_t k = small(10); return k == 0 ? 6u : (k == 1 ? nx() : (k == 2 ? (uint64_t)small(8) : 0u)); }
// iosMcGetDir: the count at t2 (fp + 0), the entries' sizes at t1 (0x38 apart, +0x10)
static uint64_t dirOut(R5900Context *ctx)
{
    const uint32_t cnt = GPR_U32(ctx, 10), ent = GPR_U32(ctx, 9);
    if (small(4)) w32(cnt, small(5) == 0 ? (uint32_t)nx() : small(8));
    if (small(4)) for (uint32_t k = 0; k < 8u; ++k) w32(ent + 0x38u * k + 0x10u, pickSize());
    const uint32_t k = small(8);
    if (g_happy && small(16)) return 0u;
    return k < 2 ? 6u : (k == 2 ? nx() : (k == 3 ? (uint64_t)small(8) : 0u));
}
// 0x114a320: its two answers (a0, a1)
static uint64_t twoFlags(R5900Context *ctx) { if (small(4)) w32(GPR_U32(ctx, 4), small(2) ? 0u : (uint32_t)nx()); if (small(4)) w32(GPR_U32(ctx, 5), small(2) ? 0u : (uint32_t)nx()); return nx(); }
// the end word of a file's read (t0 of 0x115f6a0, fp + 0x14 for the wait): 0xdeaf / 0xdeb0, the one that ends the first wait, anything
static void endWord(uint32_t a)
{
    const uint32_t fp = g_sp0 - 0xA0u, k = small(4);
    if (k == 0) w32(a, (uint32_t)nx());
    else if (k == 1) w32(a, 0u - r32(fp + 0x28u) + small(3));
    else if (k == 2) w32(a, 0xDEAFu + small(2));
}
static uint64_t readFile(R5900Context *ctx) { endWord(GPR_U32(ctx, 8)); return nx(); }
static uint64_t waitOnce() { endWord(g_sp0 - 0xA0u + 0x14u); return nx(); }
static uint64_t bufPtr() { return small(8) == 0 ? nx() : sx64(0x%(BUF)xu + 0x100u * small(4u)); }
''' % dict(BUF=BUF)

CARD_EXTRA = r'''
    const uint32_t fp = g_sp0 - 0xA0u, low = fp - 0x3F0u;
    g_csize = small(2) ? 0x37C00u : (0x100u << small(2u));
    g_happy = small(3) == 0;
    wrand(low, 0x3F0u + 0x50u);
    w32(fp, small(4) == 0 ? (uint32_t)nx() : small(8));
    for (uint32_t k = 0; k < 8u; ++k) w32(low + 0x38u * k + 0x10u, pickSize());
    // the end word: done (0xdeaf / 0xdeb0) at the start; the reads and the waits change it (endWord). The bench's states are set up
    // before g_benchMode is on and its callees write nothing, so a word that never ends would hang the wait loops there.
    w32(fp + 0x14u, 0xDEAFu + small(2));
    for (uint32_t k = 0; k < 4u; ++k)
    {
        const uint32_t r = 0x%(RQ)xu + 0x40u * k;
        w32(r + 0x10u, 0x%(ST)xu + 0x80u * small(4u));
        w32(r + 0x14u, small(8) == 0 ? (uint32_t)nx() : small(3));
        w32(r + 0x28u, 0x%(HD)xu + 0x10u * small(4u));
        if (small(2)) w32(0x%(ST)xu + 0x80u * k + 0x1Cu, small(2) ? 0u : (uint32_t)nx());
    }
    // the callback lists (*0x121af7c, *0x121af78) and the file list (*0x121af80)
    for (uint32_t l = 0; l < 2u; ++l)
    {
        const uint32_t base = 0x%(CBL)xu + 0x40u * l, n = small(4);
        for (uint32_t k = 0; k < n; ++k) w32(base + 8u * k, 0x%(CB)xu + 8u * small(2u));
        w32(base + 8u * n, 0u);
    }
    w32(0x0121AF7Cu, 0x%(CBL)xu);
    w32(0x0121AF78u, 0x%(CBL)xu + 0x40u);
    {
        const uint32_t n = small(5) == 0 ? 0u : 1u + small(3);
        for (uint32_t k = 0; k < n; ++k) { w32(0x%(FL)xu + 8u * k, small(100)); w32(0x%(FL)xu + 8u * k + 4u, 0x%(FL)xu + 0x80u + 0x10u * k); }
        w32(0x%(FL)xu + 8u * n, (uint32_t)-1 - small(5));
        w32(0x0121AF80u, 0x%(FL)xu);
    }
    setArg(c, 4, small(16) == 0 ? (nx() << 32) | (0x%(RQ)xu + 0x40u * small(4u)) : arg32(0x%(RQ)xu + 0x40u * small(4u)));
''' % dict(RQ=RQ, ST=ST, HD=HD, CBL=CBL, CB=CB, FL=FL)

CARD_RESULTS = {0x1B0E38: 'dirOut(ctx)', 0x1B09C0: 'mcRes()', 0x1B0918: 'mcRes()', 0x128E6C: 'small(3) == 0 ? 0u : nx()',
                0x1B0B10: 'mcRes()', 0x1B0A68: 'mcRes()', 0x1B0CB0: 'mcRes()', 0x1283D0: 'nx()', 0x128FB0: 'nx()',
                0x114A300: 'small(2) ? 0u : nx()', 0x114A320: 'twoFlags(ctx)', 0x115C1E0: 'g_happy ? (small(4) == 0 ? (nx() << 32) | g_csize : (uint64_t)g_csize) : (small(6) == 0 ? nx() : (small(6) == 0 ? (nx() << 32) | pickSize() : (uint64_t)pickSize()))',
                0x1AFFD8: 'bufPtr()', 0x115F6A0: 'readFile(ctx)', 0x1B0BB8: 'mcRes()', 0x1C7E98: 'waitOnce()',
                0x128188: 'small(2) ? 0u : (small(2) ? 1u : nx())', 0x1B0328: 'nx()', CB: 'small(5) == 0 ? nx() : 0u', CB + 8: 'small(5) == 0 ? nx() : 0u'}
cspec = C.spec(CARD_RESULTS, {},
               [(RQ, 0x100), (ST, 0x200), (HD, 0x400), (CBL, 0x80), (FL, 0x100), (BUF, 0x400), (0x1195A00, 0x40), (0x1219F00, 0x50),
                (0x118D610, 0x10)],
               CARD_EXTRA, frame=[(0x490, 0x440)], kframe=0)
cspec = cspec.replace('static const int kResultsG[]', CARD_SETUP + 'static const int kResultsG[]', 1)
FUNCS['card'] = dict(gen='manager_sub_01148548_0x1148548', native='gb8c::cardSave', entry=0x1148548, frame=0x490, data=[], spec=cspec,
                     never={}, core='gb8_card.h', mutants={
    1: ('set(8, 0x12u);', 'set(8, 0x13u);'),
    2: ('set(10, x(fp));', ''),
    3: ('m.put32(fp, 0u);', ''),
    4: ('if (v != 6u)\n                return finish(6u);', 'if (v != 6u)\n                return finish(v);'),
    5: ('if (static_cast<int64_t>(left) <= 0)', 'if (static_cast<int64_t>(s1) <= 0)'),
    6: ('return x(m.u32(static_cast<uint32_t>(s0) + 0x10u));', 'return x(m.u32(static_cast<uint32_t>(s0) + 0x14u));'),
    7: ('!= 0x37C00u)', '!= 0x37C01u)'),
    8: ('m.put32(fp + 8u, 0x01148548u);', ''),
    9: ('+ idx * 152u;', '+ idx * 144u;'),
    10: ('s0 = x((idx * 11u) << 11);', 's0 = x((idx * 11u) << 10);'),
    11: ('m.put64(h1 + 0x88u, id);', 'm.put64(h1 + 0x80u, id);'),
    12: ('m.put32(rec + 0x30u, 0u);', ''),
    13: ('set(4, rec);\n                    v = callr', 'v = callr'),
    14: ('m.put64(dst + 0x18u, q3);', 'm.put64(dst + 0x18u, q2);'),
    15: ('m.put64(st, m.u64(st) | 0x200u);', 'm.put64(st, m.u64(st) | 0x100u);'),
    16: ('static_cast<int32_t>(m.u32(st + 0x1Cu)) > 0', 'static_cast<int32_t>(m.u32(st + 0x1Cu)) >= 0'),
    17: ('if (m.u32(fp + 0x10u) != 0u)', 'if (m.u32(fp + 0xCu) != 0u)'),
    18: ('m.put32(h2 + 0x10u, m.u32(rq + 0x14u));', 'm.put32(h2 + 0x10u, m.u32(rq + 0x10u));'),
    19: ('if (static_cast<int64_t>(a0) >= 0)', 'if (static_cast<int64_t>(a0) > 0)'),
    20: ('x(m.u32(fp + 4u)) == s2)', 'm.u32(fp + 4u) == static_cast<uint32_t>(s2))'),
    21: ('if (m.u32(fp + 0x14u) + w28 < 2u)', 'if (m.u32(fp + 0x14u) + w28 <= 2u)'),
    22: ('if (differ)', 'if (!differ)'),
    23: ('differ = call(0x01148C0Cu) != 0u;', 'differ = call(0x01148C0Cu) == 1u;'),
    24: ('set(8, x(again));\n                if', 'if'),
    25: ('} while (m.u32(fp + 0x14u) + 0xFFFF2151u >= 2u);', '} while (m.u32(fp + 0x14u) + 0xFFFF2150u >= 2u);'),
    26: ('set(9, s2);\n                            set(5, s7);', 'set(9, s5);\n                            set(5, s7);'),
    27: ('finish(0x01190000u);', 'finish(0u);'),
    28: ('prog(0x3F199999u);', 'prog(0x3F19999Au);'),
    29: ('set(30, m.u64(fp + 0x90u));', 'set(30, x(fp));'),
    30: ('set(23, s7);', ''),
    31: ('s6 = x(static_cast<uint32_t>(s6) + 8u);', 's6 = x(static_cast<uint32_t>(s6) + 16u);'),
    32: ('m.put32(fp + 0x24u, 0u);', ''),
    33: ('set(7, x(fp + 8u));', 'set(7, x(fp + 0xCu));'),
    34: ('set(9, x(sp));', 'set(9, x(sp + 0x10u));'),
})

# ---------------------------------------------------------------------------------- gamecore_sub_013D79A8 (0x13d79a8, gb8_animal.h)
AW = 0x00700000    # the AI works (a0)
SET = 0x00710000   # the settings (+0x20 of the work)
LAY = 0x00720000   # the layout classes (+0x134 the position, +0x13c the quaternion pointers)
QP = 0x00730000    # the positions / quaternions
CHR = 0x00740000   # the character classes (+0x750 the kind word, +0xff0 a flag)

ANIMAL_SETUP = r"""
// a float the tests split on: small values, halves, signed zeros, now and then anything or a huge one
static uint32_t pf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    case 3: return fbits(bitsf(fnum()) * 1.0e30f);
    default: return fbits(((float)(int32_t)small(9) - 4.0f) * 0.25f);
    }
}
static void quadf(uint32_t a) { for (uint32_t i = 0; i < 16u; i += 4u) w32(a + i, pf()); }
static uint64_t f0Res(R5900Context *ctx) { const uint32_t b = small(3) ? fbits((float)unif()) : pf(); std::memcpy(&ctx->f[0], &b, 4); return nx(); }
static uint64_t layout() { return small(10) == 0 ? nx() : sx64(0x%(LAY)xu + 0x200u * small(4u)); }
static uint64_t charClass() { return small(10) == 0 ? nx() : sx64(0x%(CHR)xu + 0x1000u * small(2u)); }
static uint64_t outQuad(R5900Context *ctx) { if (small(8)) quadf(GPR_U32(ctx, 4)); return nx(); }
""" % dict(LAY=LAY, CHR=CHR)

ANIMAL_EXTRA = r"""
    for (uint32_t a = 0x%(AW)xu; a < 0x%(AW)xu + 0x700u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x%(SET)xu; a < 0x%(SET)xu + 0x40u; a += 4u) w32(a, small(4) ? fbits((float)small(40) * 0.25f) : pf());
    for (uint32_t a = 0x%(QP)xu; a < 0x%(QP)xu + 0x200u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x1E0F80u; a < 0x1E1000u; a += 4u) w32(a, pf());
    for (uint32_t k = 0; k < 4u; ++k)
    {
        w32(0x%(LAY)xu + 0x200u * k + 0x134u, 0x%(QP)xu + 0x10u * small(32u));
        w32(0x%(LAY)xu + 0x200u * k + 0x13Cu, 0x%(QP)xu + 0x10u * small(32u));
    }
    w32(0x1B7B60u, small(3) == 0 ? 0x1234u : (uint32_t)nx());
    // the three lw words of the kind's linked pairs relinked now and then (the generated code reads them at run time)
    for (uint32_t a : {0x13D7A20u, 0x13D7A30u, 0x13D7A44u}) if (small(4) == 0) w32(a, (r32(a) & 0xFFFF0000u) | (0x7B40u + 4u * small(16u)));
    for (uint32_t k = 0; k < 2u; ++k)
    {
        const uint32_t c = 0x%(CHR)xu + 0x1000u * k, s = small(5);
        // the kind words where the code's linked lui / lw pairs point (the pairs may be relinked: kLinkedStar)
        auto linkedWord = [](uint32_t hi, uint32_t lo) { return r32(((r32(hi) & 0xFFFFu) << 16) + (uint32_t)(int32_t)(int16_t)(r32(lo) & 0xFFFFu)); };
        w32(c + 0x750u, s == 0 ? linkedWord(0x13D7A18u, 0x13D7A20u) : (s == 1 ? linkedWord(0x13D7A2Cu, 0x13D7A30u) : (s == 2 ? linkedWord(0x13D7A3Cu, 0x13D7A44u) : (s == 3 ? (uint32_t)nx() : 0x1234u))));
        w32(c + 0xFF0u, small(2) ? 0u : (uint32_t)nx());
    }
    for (uint32_t k = 0; k < 4u; ++k)
    {
        const uint32_t wk = 0x%(AW)xu + 0x10u * k;
        w32(wk + 0x20u, 0x%(SET)xu + 0x10u * small(3u));
        w32(wk + 0x230u, small(2) ? 0u : (uint32_t)nx());
        w32(wk + 0x140u, small(4) == 0 ? 0x3DCCCCCCu + small(2) : (small(3) ? fbits((float)small(8) * 0.05f) : pf()));
    }
    setArg(c, 4, small(16) == 0 ? (nx() << 32) | (0x%(AW)xu + 0x10u * small(4u)) : arg32(0x%(AW)xu + 0x10u * small(4u)));
""" % dict(AW=AW, SET=SET, LAY=LAY, QP=QP, CHR=CHR)

ANIMAL_RESULTS = {0x1CA1B0: 'nx()', 0x10F1A20: 'layout()', 0x10C0A70: 'charClass()', 0x13D71F8: 'nx()', 0x13D7870: 'nx()',
                  0x13D3AB8: 'nx()', 0x1BA4D0: 'outQuad(ctx)', 0x1BE7E8: 'f0Res(ctx)', 0x1BDF00: 'f0Res(ctx)', 0x1BE020: 'f0Res(ctx)'}
aspec = C.spec(ANIMAL_RESULTS, {},
               [(AW, 0x700), (SET, 0x40), (LAY, 0x800), (QP, 0x200), (CHR, 0x2000), (0x1E0F80, 0x80), (0x1B7B40, 0x40)],
               ANIMAL_EXTRA, frame=[(0x90, 0x30)], kframe=0, rg=(2, 3), rf=(0,))
aspec = aspec.replace('static const int kResultsG[]', ANIMAL_SETUP + 'static const int kResultsG[]', 1)
FUNCS['animal'] = dict(gen='gamecore_sub_013D79A8_0x13d79a8', native='gb8a::animalFrame', entry=0x13d79a8, frame=0xA0, data=[],
                       spec=aspec, never={}, core='gb8_animal.h', mutants={
    1: ('? 0xCu : 0xEu;', '? 0xCu : 0xCu;'),
    2: ('a2 = 0xDu;', 'a2 = 0xCu;'),
    3: ('m.put32(w + 0x1D0u, 0u);', ''),
    4: ('lim = m.f(m.u32(w + 0x20u) + 0xCu);', 'lim = m.f(m.u32(w + 0x20u) + 0x8u);'),
    5: ('m.put32(w + 0x190u, static_cast<uint32_t>(a2));', 'm.put32(w + 0x194u, static_cast<uint32_t>(a2));'),
    6: ('m.putq(w + 0x170u, turn(', 'm.putq(w + 0x160u, turn('),
    7: ('PS2_VMUL_K(1, 0, u.vf16, bc<2>(p))', 'PS2_VMUL_K(1, 0, u.vf16, bc<1>(p))'),
    8: ('PS2_VMUL_K(1, 0, vf0, bc<3>(p))', 'PS2_VMUL_K(1, 0, vf0, bc<2>(p))'),
    9: ('m.put32(w + 0x184u, 0u);', ''),
    10: ('PS2_VMUL_K(0, 1, q, bc<0>(u.vf5)), mXyz()', 'PS2_VMUL_K(0, 1, q, bc<0>(u.vf5)), mX()'),
    11: ('set(21, x(s5));', ''),
    12: ('u.flush<kVu>(ctx);\n        set(4, w64);\n        call(0x013D7BB4u);', 'set(4, w64);\n        call(0x013D7BB4u);'),
    13: ('kIn[3] = {0x4F0u, 0x570u, 0x530u}', 'kIn[3] = {0x4F0u, 0x530u, 0x570u}'),
    14: ('b = m.q(w + 0x4D0u);', 'b = m.q(w + 0x4E0u);'),
    15: ('set(30, fp);', ''),
    16: ('set(9, x(s3));\n        call(0x013D7C30u);', 'set(9, x(s5));\n        call(0x013D7C30u);'),
    17: ('fresh = m.u32(static_cast<uint32_t>(s0) + 0xFF0u) != 0u;', 'fresh = m.u32(static_cast<uint32_t>(s0) + 0xFF0u) == 0u;'),
    18: ('m.putqi(w + 0x200u, v0q);', 'm.putqi(w + 0x210u, v0q);'),
    19: ('set(7, x(s4 + m.lo(0x013D7C78u)));', 'set(7, x(s4 + m.lo(0x013D7C70u)));'),
    20: ('m.put32(sp + 0x34u, static_cast<uint32_t>(lay2));', ''),
    21: ('float f21 = FPU_MUL_S(ctx->f[0], f1);', 'float f21 = FPU_MUL_S(f1, f1);'),
    22: ('f20 = FPU_ADD_SF(f20, f20);', ''),
    23: ('ctx->f[12] = f20;\n            float f0', 'ctx->f[12] = f21;\n            float f0'),
    24: ('if (FPU_C_OLT_S(f1, f0))', 'if (FPU_C_OLT_S(f0, f1))'),
    25: ('m.put32(s2 + 0xCu, 0x3F800000u);', 'm.put32(s2 + 0xCu, 0x3F000000u);'),
    26: ('const uint32_t pos = m.u32(m.u32(sp + 0x34u) + 0x134u);', 'const uint32_t pos = m.u32(m.u32(sp + 0x34u) + 0x13Cu);'),
    27: ('m.put32(w + 0x230u, 0u);', 'm.put32(w + 0x230u, 2u);'),
    28: ('if (FPU_C_OLE_S(f1, fl(0x3DCCCCCCu)))', 'if (FPU_C_OLT_S(f1, fl(0x3DCCCCCCu)))'),
    29: ('FPU_C_OLT_S(lim, t) ? 0u : 1u', 'FPU_C_OLT_S(t, lim) ? 0u : 1u'),
    30: ('set(5, x(m.u32(lay0 + 0x134u)));', 'set(5, x(m.u32(lay0 + 0x13Cu)));'),
    31: ('u.vf6 = _mm_castsi128_ps(ctx->r[4]);', 'u.vf6 = _mm_set1_ps(fl(f0b));'),
    32: ('set(3, at(0x120u));', ''),
    33: ('ctx->f[21] = m.f(sp + 0x98u);', 'ctx->f[21] = m.f(sp + 0x90u);'),
    34: ('m.put32(sp + 0x30u, static_cast<uint32_t>(lay));', ''),
    35: ('set(20, x(sp + 0x20u));', ''),
})

# ------------------------------------------------------------------------------------ gamecore_sub_0140B8B0 (0x140b8b0, gb8_yamori.h)
YOUT = 0x00800000  # the points out (a1)
YMD = 0x00810000   # the models' +0x41c4 words (0x13cfae8 answers YMD + 16 k - 0x41c4)
YWK = 0x00820000   # the works' +0x4030 quads and +0x407c layouts (0x1455f80 answers YWK + 0x80 k - 0x4030)
YLAY = 0x00830000  # the layouts (+0x134 a pointer into YQP)
YQP = 0x00840000   # the positions

YAMORI_SETUP = r"""
static uint32_t pf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    case 3: return fbits(bitsf(fnum()) * 1.0e30f);
    default: return fbits(((float)(int32_t)small(81) - 40.0f) * 0.25f);
    }
}
static void quadf(uint32_t a) { for (uint32_t i = 0; i < 16u; i += 4u) w32(a + i, pf()); }
// the angle (0x1be458): radians over the whole turn, the sectors' edges, now and then anything
static bool g_ylast; // the second table: only its last entry can match (sector 7: the angle 0)
static uint32_t edgeAngle()
{
    // radians r with r * 57.29578 (float) = 180 - an edge (0, 23 + 22.5 k, 360) exactly, when such an r exists
    const float e = small(5) == 0 ? (small(2) ? 0.0f : 360.0f) : 23.0f + 22.5f * (float)small(15), t = 180.0f - e, c = bitsf(0x42652EE0u);
    float r = t / c;
    for (int i = 0; i < 64; ++i)
    {
        const float p = r * c;
        if (p == t) break;
        r = std::nextafter(r, p < t ? 1e30f : -1e30f);
    }
    return fbits(r);
}
static uint64_t angle(R5900Context *ctx)
{
    uint32_t b;
    switch (g_ylast ? 8u : small(8))
    {
    case 0: b = pf(); break;
    case 1: case 2: b = edgeAngle(); break;
    case 8: b = 0u; break;
    default: b = fbits((float)(unif() * 6.6 - 3.3)); break;
    }
    std::memcpy(&ctx->f[0], &b, 4);
    return nx();
}
static uint64_t rows(R5900Context *ctx) { if (small(4)) for (uint32_t i = 0; i < 0x40u; i += 16u) quadf(GPR_U32(ctx, 4) + i); return nx(); }
static uint64_t fRes(R5900Context *ctx) { const uint32_t b = pf(); std::memcpy(&ctx->f[0], &b, 4); return nx(); }
"""

YAMORI_EXTRA = r"""
    for (uint32_t a = 0x%(MD)xu; a < 0x%(MD)xu + 0x40u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x%(QP)xu; a < 0x%(QP)xu + 0x100u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x%(WK)xu; a < 0x%(WK)xu + 0x100u; a += 4u) w32(a, pf());
    for (uint32_t k = 0; k < 2u; ++k) w32(0x%(WK)xu + 0x80u * k + 0x4Cu, small(8) == 0 ? (uint32_t)nx() : 0x%(LAY)xu + 0x200u * small(2u));
    for (uint32_t k = 0; k < 2u; ++k) w32(0x%(LAY)xu + 0x200u * k + 0x134u, 0x%(QP)xu + 0x10u * small(16u));
    for (uint32_t a = 0x146C1C0u; a < 0x146C200u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x1E0F40u; a < 0x1E0F50u; a += 4u) w32(a, small(8) ? fbits(((float)(int32_t)small(5) - 2.0f) * 0.5f) : pf());
    for (uint32_t a = 0x1E1020u; a < 0x1E1030u; a += 4u) w32(a, pf());
    {   // the sentinel: a yaw, the low band, -6.1 or anything
        const uint32_t k = small(6);
        w32(0x146C1E0u, k == 0 ? fbits(14.0f + 45.0f * (float)small(9)) : (k == 1 ? 0xC0C33333u : (k == 2 ? 0x3FB33333u : pf())));
    }
    // the tables: four sector ids and two yaws (0x18 apart); band, sector, -, yaw (0x10 apart)
    for (uint32_t k = 0; k < 4u; ++k)
    {
        for (uint32_t i = 0; i < 4u; ++i) w32(0x1466F40u + 0x18u * k + 4u * i, small(10) == 0 ? (uint32_t)nx() : small(17));
        w32(0x1466F40u + 0x18u * k + 0x10u, small(8) == 0 ? (uint32_t)nx() : small(16));
        w32(0x1466F40u + 0x18u * k + 0x14u, small(8) == 0 ? (uint32_t)nx() : (uint32_t)((int32_t)small(16) - 4));
    }
    for (uint32_t k = 0; k < 22u; ++k)
    {
        w32(0x1466FA0u + 0x10u * k, small(10) == 0 ? (uint32_t)nx() : small(6));
        w32(0x1466FA0u + 0x10u * k + 4u, small(10) == 0 ? (uint32_t)nx() : small(17));
        w32(0x1466FA0u + 0x10u * k + 0xCu, small(8) == 0 ? (uint32_t)nx() : (uint32_t)((int32_t)small(16) - 4));
    }
    g_ylast = small(4) == 0;
    if (g_ylast)
    {
        for (uint32_t k = 0; k < 21u; ++k) w32(0x1466FA0u + 0x10u * k, 9u);
        w32(0x1466FA0u + 0x10u * 21u, small(2));
        w32(0x1466FA0u + 0x10u * 21u + 4u, 7u);
    }
    setArg(c, 5, arg32(0x%(OUT)xu + 0x10u * small(8u)));
    setArg(c, 6, small(2) ? 0u : (small(4) ? 1u : nx()));
    setArg(c, 7, small(2) ? 0u : (small(4) ? 1u : nx() << 32));
""" % dict(MD=YMD, QP=YQP, WK=YWK, LAY=YLAY, OUT=YOUT)

YAMORI_RESULTS = {0x13CFAE8: 'sx64(0x%xu + 16u * small(4u) - 0x41C4u)' % YMD, 0x1455F80: 'sx64(0x%xu + 0x80u * small(2u) - 0x4030u)' % YWK,
                  0x1BE458: 'angle(ctx)', 0x1B9A58: 'rows(ctx)', 0x137C310: 'small(3) ? 3u : (small(2) ? nx() : (uint64_t)small(5))',
                  0x108E8B8: 'fRes(ctx)', 0x1B7B60: 'fRes(ctx)'}
yspec = C.spec(YAMORI_RESULTS, {4: 'nx()'},
               [(YOUT, 0x100), (YMD, 0x40), (YWK, 0x100), (YLAY, 0x400), (YQP, 0x100), (0x146C1C0, 0x40), (0x1E0F40, 0x10),
                (0x1E1020, 0x10), (0x1466F40, 0x1C0)],
               YAMORI_EXTRA, frame=[(0x110, 0xC0)], kframe=0, rg=(2, 3), rf=(0,))
yspec = yspec.replace('static const int kResultsG[]', YAMORI_SETUP + 'static const int kResultsG[]', 1)
FUNCS['yamori'] = dict(gen='gamecore_sub_0140B8B0_0x140b8b0', native='gb8y::attackPoint', entry=0x140b8b0, frame=0x110, data=[],
                       spec=yspec, never={}, core='gb8_yamori.h', mutants={
    1: ('const int32_t h = static_cast<int32_t>(v + (v >> 31)) >> 1;', 'const int32_t h = static_cast<int32_t>(v) >> 1;'),
    2: ('return (v & 1u) ? FPU_ADD_S(f, odd) : FPU_ADD_S(f, even);', 'return (v & 1u) ? FPU_ADD_S(f, even) : FPU_ADD_S(f, odd);'),
    3: ('m.put32(sp + 0xF8u, bits(ctx->f[20]));', ''),
    4: ('set(16, 0u);', ''),
    5: ('set(21, s5);', ''),
    6: ('m.put64(sp + 8u, pz);', 'm.put64(sp + 8u, pz ^ 1u);'),
    7: ('u.vf4 = sel(m.q(sp), vf0, mW());', 'u.vf4 = m.q(sp);'),
    8: ('m.putq(sp + 0x50u, u.vf4);', ''),
    9: ('if (choice != 0u)', 'if (static_cast<uint32_t>(choice) != 0u)'),
    10: ('const uint32_t lay = m.u32(static_cast<uint32_t>(work) + 0x407Cu);', 'const uint32_t lay = m.u32(static_cast<uint32_t>(work) + 0x4078u);'),
    11: ('m.put32(sp + 0x74u, 0u);', ''),
    12: ('ctx->f[13] = m.f(sp + 0x78u);', 'ctx->f[13] = m.f(sp + 0x74u);'),
    13: ('ctx->f[22] = f22;', ''),
    14: ('f0 = FPU_MUL_S(f0, fl(0x42652EE0u));', 'f0 = FPU_MUL_S(f0, fl(0x42662EE0u));'),
    15: ('if (key(kEdge[s0]) <= k2 &&', 'if (key(kEdge[s0]) < k2 &&'),
    16: ('k2 <= key(kEdge[s0 + 1]))', 'k2 < key(kEdge[s0 + 1]))'),
    17: ('f0 = fl(0x43B18000u); // 355', 'f0 = fl(0x43B20000u); // 355'),
    18: ('0x43A90000u, 0x43B40000u}', '0x43A90000u, 0x43B30000u}'),
    19: ('if (FPU_C_EQ_S(f20, m.f(kSentinel)))', 'if (FPU_C_EQ_S(f0, m.f(kSentinel)))'),
    20: ('if (FPU_C_OLE_S(f1, fl(0u)))', 'if (FPU_C_OLT_S(f1, fl(0u)))'),
    21: ('float f = FPU_CVT_S_W(s1 + 1);', 'float f = FPU_CVT_S_W(s1);'),
    22: ('v1 = s1 < 5 ? 1u : 0u;', 'v1 = s1 < 4 ? 1u : 0u;'),
    23: ('v0 = ~0ull;', 'v0 = 0xFFFFFFFFull;'),
    24: ('|| m.u32(a2 + 0xCu) == s0u)', ')'),
    25: ('if (a3 >= 4u)', 'if (a3 >= 3u)'),
    26: ('a2 += 0x18u;', 'a2 += 0x14u;'),
    27: ('f20 = FPU_MUL_S(f, fl(0x3F000000u));', 'f20 = f;'),
    28: ('if (static_cast<int32_t>(m.u32(e)) == s1 && m.u32(e + 4u) == s0u)', 'if (m.u32(e + 4u) == s0u)'),
    29: ('if (n >= 22u)', 'if (n >= 21u)'),
    30: ('set(17, static_cast<uint64_t>(static_cast<int64_t>(s1)));', ''),
    31: ('ctx->f[12] = FPU_MUL_S(FPU_NEG_S(f20), fl(0x3C8EFA35u));', 'ctx->f[12] = FPU_MUL_S(f20, fl(0x3C8EFA35u));'),
    32: ('u.vf5 = sel(a, PS2_VMUL(a, bc<0>(u.vf6)), mXyz());', 'u.vf5 = sel(a, PS2_VMUL(a, bc<1>(u.vf6)), mXyz());'),
    33: ('m.put32(sp + 0x6Cu, 0x3F800000u);', ''),
    34: ('h = FPU_ADD_S(h, f22);', ''),
    35: ('m.put32(out + 0xCu, 0x3F800000u);', ''),
    36: ('v1 = 3u;', ''),
    37: ('ctx->f[15] = fl(0x3F800000u);', 'ctx->f[15] = fl(0u);'),
    38: ('if (v0 != 3u)', 'if (v0 != 4u)'),
    39: ('ctx->f[21] = m.f(sp + 0x100u);', 'ctx->f[21] = f21;'),
    40: ('ctx->f[20] = fl(0x3F800000u);', ''),
})

# ------------------------------------------------------------------------------------ updateDamageGeo (0x1107420, gb8_damage.h)
DREC = 0x00900000  # the damage records (a3)
DLAY = 0x00910000  # two layouts (0x200 apart): +0x90 the scale, +0x134 / +0x13c the position / rotation, +0x154 / +0x15c the tables
DPOS = 0x00920000  # the positions and rotations
DROT = 0x00930000  # the parts' rotations (0x10 a part)
DMAT = 0x00940000  # the parts' matrices (0x40 a part)

DAMAGE_SETUP = r"""
static uint32_t pf()
{
    switch (small(12))
    {
    case 0: return fnum();
    case 1: return fbits(((float)(int32_t)small(17) - 8.0f) * 0.5f);
    case 2: return small(2) ? 0x80000000u : 0u;
    case 3: return fbits(bitsf(fnum()) * 1.0e30f);
    default: return fbits(((float)(int32_t)small(81) - 40.0f) * 0.25f);
    }
}
static void quadf(uint32_t a) { for (uint32_t i = 0; i < 16u; i += 4u) w32(a + i, pf()); }
static uint64_t layout() { return small(10) == 0 ? 0u : sx64(0x%(LAY)xu + 0x200u * small(2u)); }
// 0x10b63f8: the part's quaternion at a0, its position at a1
static uint64_t partFrame(R5900Context *ctx) { if (small(4)) { quadf(GPR_U32(ctx, 4)); quadf(GPR_U32(ctx, 5)); } return nx(); }
""" % dict(LAY=DLAY)

DAMAGE_EXTRA = r"""
    for (uint32_t a = 0x%(REC)xu; a < 0x%(REC)xu + 0x100u; a += 4u) w32(a, pf());
    for (uint32_t k = 0; k < 4u; ++k)   // the weights: around 0.001
    {
        w32(0x%(REC)xu + 0x40u * k + 0x34u, small(3) ? fbits(small(2) ? 0.001f : 0.5f) : pf());
        w32(0x%(REC)xu + 0x40u * k + 0x44u, small(3) ? fbits(small(2) ? 0.001f : 0.5f) : pf());
    }
    for (uint32_t a = 0x%(POS)xu; a < 0x%(POS)xu + 0x100u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x%(ROT)xu; a < 0x%(ROT)xu + 0x40u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x%(MAT)xu; a < 0x%(MAT)xu + 0x100u; a += 4u) w32(a, pf());
    for (uint32_t a = 0x1E0FE0u; a < 0x1E0FF0u; a += 4u) w32(a, pf());
    for (uint32_t k = 0; k < 2u; ++k)
    {
        const uint32_t l = 0x%(LAY)xu + 0x200u * k;
        for (uint32_t a = l + 0x90u; a < l + 0xA0u; a += 4u) w32(a, pf());
        w32(l + 0x134u, 0x%(POS)xu + 0x10u * small(8u));
        w32(l + 0x13Cu, 0x%(POS)xu + 0x80u + 0x10u * small(8u));
        w32(l + 0x154u, 0x%(ROT)xu);
        w32(l + 0x15Cu, 0x%(MAT)xu);
    }
    {
        const uint32_t k = small(8);
        setArg(c, 5, k == 0 ? 0u : (k == 1 ? nx() : 0x%(LAY)xu + 0x200u * small(2u)));
    }
    {
        const uint32_t k = small(6);
        setArg(c, 6, k == 0 ? (uint64_t)(-(int64_t)(1 + small(3))) : (k == 1 ? (nx() | (1ull << 63)) : (k == 2 ? 0x10000u + small(4) :
                     (k == 3 ? ((nx() | 0x10000u) & 0x7FFFFFFFFFFFFFFFull) : (uint64_t)small(4)))));
    }
    setArg(c, 7, small(16) == 0 ? (nx() << 32) | (0x%(REC)xu + 0x40u * small(4u)) : arg32(0x%(REC)xu + 0x40u * small(4u)));
    {
        const uint32_t k = small(8);
        setArg(c, 9, k < 3 ? 3u : (k < 5 ? 10u : (k < 7 ? 13u : (small(2) ? nx() : (uint64_t)small(16)))));
    }
""" % dict(REC=DREC, POS=DPOS, ROT=DROT, MAT=DMAT, LAY=DLAY)

DAMAGE_RESULTS = {0x10F1A20: 'layout()', 0x10B63F8: 'partFrame(ctx)', 0x1166418: 'nx()', 0x1166710: 'nx()', 0x1166570: 'nx()'}
dspec = C.spec(DAMAGE_RESULTS, {4: 'nx()', 8: 'nx()'},
               [(DREC, 0x100), (DLAY, 0x400), (DPOS, 0x100), (DROT, 0x40), (DMAT, 0x100), (0x1E0FE0, 0x10), (0x118CCC8, 4)],
               DAMAGE_EXTRA, frame=[(0xE0, 0x90)], kframe=0, rg=(2, 3), rf=(0,))
dspec = dspec.replace('static const int kResultsG[]', DAMAGE_SETUP + 'static const int kResultsG[]', 1)
FUNCS['damage'] = dict(gen='updateDamageGeo_0x1107420', native='gb8d::damageGeo', entry=0x1107420, frame=0xE0, data=[],
                       spec=dspec, never={}, core='gb8_damage.h', mutants={
    1: ('v = sel(v, PS2_VADD_K(1, 1, v, bc<1>(v)), mX());', 'v = sel(v, PS2_VADD_K(1, 1, v, bc<2>(v)), mX());'),
    2: ('u.q = ps2VuRsqrt(status, gb6p::lane3(vf0), _mm_cvtss_f32(v));', 'u.q = ps2VuRsqrt(status, 1.0f, _mm_cvtss_f32(v)) * 1.0000001f;'),
    3: ('m.put32(sp + 0x80u, GPR_U32(ctx, 8));', ''),
    4: ('set(18, part);', ''),
    5: ('set(22, 0u);', ''),
    6: ('            if (lay != 0u)\n', ''),
    7: ('const uint64_t v1 = x(static_cast<uint32_t>(lay) + 0x90u);', 'const uint64_t v1 = x(static_cast<uint32_t>(lay) + 0x80u);'),
    8: ('u.vf5 = sel(a, PS2_VMUL(a, b), mXyz());', 'u.vf5 = PS2_VMUL(a, b);'),
    9: ('u.vf6 = b;', ''),
    10: ('const float f0 = m.f(s4 + 0x14u);', 'const float f0 = m.f(s4 + 0x10u);'),
    11: ('if (static_cast<int32_t>(part) > 0 && (part & 0x10000u) == 0u)', 'if (static_cast<int32_t>(part) >= 0 && (part & 0x10000u) == 0u)'),
    12: ('if (static_cast<int32_t>(part) > 0 &&', 'if (static_cast<int64_t>(part) > 0 &&'),
    13: ('frame = tab + (static_cast<uint32_t>(part) << 6);', 'frame = tab + (static_cast<uint32_t>(part) << 5);'),
    14: ('                set(4, x(sp + 0x60u));\n                set(7, part);', '                set(4, x(sp + 0x50u));\n                set(7, part);'),
    15: ('                set(8, 1u);\n                frame = sp + 0x10u;', '                frame = sp + 0x10u;'),
    16: ('gb6p::quatRows(m, u, vf0, m.q(sp + 0x60u), frame);', 'gb6p::quatRows(m, u, vf0, m.q(sp + 0x50u), frame);'),
    17: ('u.vf4 = sel(m.q(sp + 0x50u), vf0, mW());', 'u.vf4 = m.q(sp + 0x50u);'),
    18: ('const float f0b = FPU_MUL_S(m.f(sp + 4u), fl(0x3F000000u));', 'const float f0b = FPU_MUL_S(m.f(sp), fl(0x3F000000u));'),
    19: ('const __m128i v1q = m.qi(static_cast<uint32_t>(s1));', 'const __m128i v1q = m.qi(static_cast<uint32_t>(s1) + 16u);'),
    20: ('            set(7, x(sp + 0x70u));\n            m.putqi(sp + 0x70u, v1q);', '            set(7, x(sp + 0x70u));'),
    21: ('m.put32(sp + 0x7Cu, bits(f0b));', ''),
    22: ('            set(6, x(m.u32(sp + 0x80u)));\n            set(7, x(sp + 0x70u));', '            set(6, x(m.u32(sp + 0x84u)));\n            set(7, x(sp + 0x70u));'),
    23: ('            set(22, 1u);\n            ctx->f[0] = f0b;', '            ctx->f[0] = f0b;'),
    24: ('return finish(1u);', 'return finish(0u);'),
    25: ('const float f0 = m.f(s5 + 0x24u);', 'const float f0 = m.f(s5 + 0x14u);'),
    26: ('set(30, x(sp));', ''),
    27: ('const uint64_t s1 = x(m.u32(static_cast<uint32_t>(slay) + 0x13Cu));', 'const uint64_t s1 = x(m.u32(static_cast<uint32_t>(slay) + 0x138u));'),
    28: ('mat = a1 + v1;', 'mat = a1 + v1 + 0x10u;'),
    29: ('rot = a0 + (static_cast<uint32_t>(part) << 4);', 'rot = a0 + (static_cast<uint32_t>(part) << 5);'),
    30: ('set(5, x(sp + 0x60u));', 'set(5, x(sp + 0x50u));'),
    31: ('            rot = sp + 0x50u;\n            set(16, x(rot));', '            rot = sp + 0x50u;'),
    32: ('            set(6, tgt);\n            set(8, 1u);\n            call(0x011076ACu);', '            set(6, src);\n            set(8, 1u);\n            call(0x011076ACu);'),
    33: ('m.putq(static_cast<uint32_t>(s1), gb7m::quatMul(u, a, b));', 'm.putq(static_cast<uint32_t>(s1), gb7m::quatMul(u, b, a));'),
    34: ('m.putq(static_cast<uint32_t>(s1), unit4(u, ctx->vu0_status, vf0, m.q(static_cast<uint32_t>(s1))));', ''),
    35: ('if (kind == 10u || kind == 13u)', 'if (kind == 10u)'),
    36: ('call(kind == 13u ? 0x011077E4u : 0x01107810u);', 'call(kind == 10u ? 0x011077E4u : 0x01107810u);'),
    37: ('set(8, s1);', 'set(8, s4);'),
    38: ('set(9, x(sp));', ''),
    39: ('set(7, s4);', 'set(7, s1);'),
    40: ('set(kSaved[i], m.u64(sp + 0x90u + 8u * static_cast<uint32_t>(i)));', 'if (i) set(kSaved[i], m.u64(sp + 0x90u + 8u * static_cast<uint32_t>(i)));'),
})

G.FUNCS = FUNCS
_build = gb7_check._build


def _gb8_build(tmp, name, mutant, opt):
    import glob
    import shutil
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc, exist_ok=True)
    G.CORE = FUNCS[name]['core']
    for h in glob.glob(os.path.join(G.WT, 'game/overrides/gb[678]_*.h')):
        shutil.copy(h, inc)
    return _build(tmp, name, mutant, opt)


G.build = _gb8_build

if __name__ == '__main__':
    G.main()
