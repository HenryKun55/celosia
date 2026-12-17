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
static uint32_t pickSize() { const uint32_t k = small(6); return k < 2 ? 0x37C00u : (k < 3 ? 0x100u : (k < 4 ? 0x200u : (k < 5 ? (uint32_t)nx() : 0u))); }
// a card call's result: mostly 0 (on), now and then 6 or anything
static uint64_t mcRes() { const uint32_t k = small(10); return k == 0 ? 6u : (k == 1 ? nx() : (k == 2 ? (uint64_t)small(8) : 0u)); }
// iosMcGetDir: the count at t2 (fp + 0), the entries' sizes at t1 (0x38 apart, +0x10)
static uint64_t dirOut(R5900Context *ctx)
{
    const uint32_t cnt = GPR_U32(ctx, 10), ent = GPR_U32(ctx, 9);
    if (small(4)) w32(cnt, small(5) == 0 ? (uint32_t)nx() : small(8));
    if (small(4)) for (uint32_t k = 0; k < 8u; ++k) w32(ent + 0x38u * k + 0x10u, pickSize());
    const uint32_t k = small(8);
    return k < 2 ? 6u : (k == 2 ? nx() : (k == 3 ? (uint64_t)small(8) : 0u));
}
// 0x114a320: its two answers (a0, a1)
static uint64_t twoFlags(R5900Context *ctx) { if (small(4)) w32(GPR_U32(ctx, 4), small(2) ? 0u : (uint32_t)nx()); if (small(4)) w32(GPR_U32(ctx, 5), small(2) ? 0u : (uint32_t)nx()); return nx(); }
// the end word of a file's read (t0 of 0x115f6a0, fp + 0x14 for the wait): 0xdeaf / 0xdeb0, the one that ends the first wait, anything
static void endWord(uint32_t a)
{
    const uint32_t fp = g_sp0 - 0xA0u, k = small(4);
    if (k == 0) w32(a, (uint32_t)nx());
    else if (k == 1) w32(a, 0u - r32(fp + 0x28u) + small(2));
    else if (k == 2) w32(a, 0xDEAFu + small(2));
}
static uint64_t readFile(R5900Context *ctx) { endWord(GPR_U32(ctx, 8)); return nx(); }
static uint64_t waitOnce() { endWord(g_sp0 - 0xA0u + 0x14u); return nx(); }
static uint64_t bufPtr() { return small(8) == 0 ? nx() : sx64(0x%(BUF)xu + 0x100u * small(4u)); }
''' % dict(BUF=BUF)

CARD_EXTRA = r'''
    const uint32_t fp = g_sp0 - 0xA0u, low = fp - 0x3F0u;
    wrand(low, 0x3F0u + 0x50u);
    w32(fp, small(4) == 0 ? (uint32_t)nx() : small(8));
    for (uint32_t k = 0; k < 8u; ++k) w32(low + 0x38u * k + 0x10u, pickSize());
    w32(fp + 0x14u, (g_benchMode || small(2)) ? 0xDEAFu + small(2) : (uint32_t)nx());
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
                0x114A300: 'small(2) ? 0u : nx()', 0x114A320: 'twoFlags(ctx)', 0x115C1E0: 'small(6) == 0 ? nx() : (uint64_t)pickSize()',
                0x1AFFD8: 'bufPtr()', 0x115F6A0: 'readFile(ctx)', 0x1B0BB8: 'mcRes()', 0x1C7E98: 'waitOnce()',
                0x128188: 'small(2) ? 0u : nx()', 0x1B0328: 'nx()', CB: 'small(5) == 0 ? nx() : 0u', CB + 8: 'small(5) == 0 ? nx() : 0u'}
cspec = C.spec(CARD_RESULTS, {},
               [(RQ, 0x100), (ST, 0x200), (HD, 0x400), (CBL, 0x80), (FL, 0x100), (BUF, 0x400), (0x1195A00, 0x40), (0x1219F00, 0x40),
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
    22: ('set(5, x(w28));', ''),
    23: ('set(6, 1u);', ''),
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
