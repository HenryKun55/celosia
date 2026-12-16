#!/usr/bin/env python3
"""gb3_check.py (round GB3, docs/decomp_gb3.md): the checks of game/overrides/gb3_core.h against the generated bodies they replace
(build/agent-scratch/x1/runner/<name>_0x<addr>.cpp). The driver, the stubs, the comparison and the options are tools/gb2_check.py's
(its docstring: every guest call's record, the end state, all memory outside the frame, the branch ways, the mutants, the bench);
this file holds round GB3's functions (FUNCS: each one's generator of states, the ways that cannot happen, its mutants).

usage: gb3_check.py FN|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import gb2_check as G  # noqa: E402

G.CORE = 'gb3_core.h'
FUNCS = {}

A1 = 0x00500000  # the checks' areas (random words, hashed into every call's record, scribbled by every callee)
A2 = 0x00510000
A3 = 0x00520000
A4 = 0x00530000


def spec(results=None, args=None, regions=(), extra='', frame=(), fregs=None, kframe=0x100, rg=(2,), rf=(-1,)):
    """a state generator: results {callee: C expression of its v0}, args {GPR: C expression}, regions [(base, size)] filled with
    random words, frame [(bytes below the entry sp, size)]: parts of the frame a callee reads (hashed into each call's record),
    fregs {FPR: C expression of its bits}, extra: more setup (C)"""
    results = results or {}
    cases = '\n'.join('    case 0x%xu: v = %s; ++g_paths[%d]; break;' % (k, v, i) for i, (k, v) in enumerate(sorted(results.items())))
    fills = '\n'.join('    wrand(0x%xu, 0x%xu); g_regions.push_back({0x%xu, 0x%xu});' % (b, n, b, n) for b, n in regions)
    fr = '\n'.join('    g_regions.push_back({g_sp0 - 0x%xu, 0x%xu});' % (o, n) for o, n in frame)
    sets = '\n'.join('    setArg(c, %d, %s);' % (r, e) for r, e in sorted((args or {}).items()))
    fs = '\n'.join('    { const uint32_t b = %s; std::memcpy(&c.f[%d], &b, 4); }' % (e, f) for f, e in sorted((fregs or {}).items()))
    return r'''
static const int kResultsG[] = {@RG@};
static const int kResultsF[] = {@RF@};
constexpr uint32_t kFrame = 0x%xu;
// an address in one of the case's areas, 0, -1 or anything
static uint64_t ptrIn(uint32_t base, uint32_t n)
{
    switch (small(10)) { case 0: return 0u; case 1: return ~0ull; case 2: return small(2) ? nx() : nx() << 32; case 3: return (nx() << 32) | (base + 16u * small(n / 16u)); default: return sx64(base + 16u * small(n / 16u)); }
}
static uint32_t zeroOr(uint32_t v) { return small(3) == 0 ? 0u : v; }
static bool callee(uint8_t *, R5900Context *ctx, uint32_t target)
{
    uint64_t v = nx();
    switch (target)
    {
@CASES@
    default: ++g_paths[31]; break;
    }
    SET_GPR_U64(ctx, 2, v);
    return true;
}
static void setup(uint8_t *, R5900Context &c)
{
@FILLS@
@FRAME@
@SETS@
@FREGS@
@EXTRA@
}
''' .replace('0x%xu;', '0x%xu;' % kframe).replace('@CASES@', cases).replace('@FILLS@', fills).replace('@FRAME@', fr) \
        .replace('@SETS@', sets).replace('@RG@', ', '.join(map(str, rg))).replace('@RF@', ', '.join(map(str, rf))).replace('@FREGS@', fs).replace('@EXTRA@', extra)


def fn(key, gen, native, entry, sp, never=None, mutants=None):
    FUNCS[key] = dict(gen=gen, native=native, entry=entry, frame=0x100, data=[], spec=sp, never=never or {}, mutants=mutants or {})


# ------------------------------------------------------------------------------------------------------------- VRAM
fn('vramAlloc', 'vramAlloc_0x10abd38', 'gb3::vramAlloc', 0x10abd38,
   spec({0x10AACB8: 'nx()'}, {4: 'nx()', 5: 'nx()', 6: 'arg32((uint32_t)nx())', 7: 'arg32((uint32_t)nx())',
                              8: 'small(4) == 0 ? (small(2) ? 0u : (nx() | (1ull << 63)) & ~0x7FFFFFF0ull) : (small(6) == 0 ? (nx() << 32) | (1ull << 63) | small(6u) : (uint64_t)(small(2) ? small(12u) : (nx() & 0x7FFFFFFFu) % 40u))'}),
   mutants={1: ('g.set64(a0, sxa(static_cast<uint32_t>(w >> (i & 31))));', 'g.set64(a0, sxa(static_cast<uint32_t>(w) >> (i & 31)));'),
            2: ('if (static_cast<int32_t>(levels) > 0)', 'if (levels > 0)'),
            3: ('g.set64(a1, sxa(sum));', 'g.set64(a1, sum);'),
            4: ('} while (static_cast<int64_t>(i) < levels);', '} while (static_cast<int64_t>(i) < levels - 1);')})

VRAM_SETUP = r'''
    // the group list at *0x118c458: up to 5 groups in A1 (0x100 apart), each with up to 5 requests in A2 (0x20 apart)
    const uint32_t ng = small(6);
    w32(0x118C458u, ng ? 0x%xu : 0u);
    for (uint32_t i = 0; i < ng; ++i)
    {
        const uint32_t gp = 0x%xu + 0x100u * i;
        w32(gp + 0x64u, i + 1 < ng ? gp + 0x100u : 0u);
        const uint32_t nr = small(6);
        w32(gp + 0x5Cu, nr ? 0x%xu + 0x100u * i : 0u);
        for (uint32_t k = 0; k < nr; ++k)
        {
            const uint32_t r = 0x%xu + 0x100u * i + 0x20u * k;
            w32(r + 4u, k + 1 < nr ? r + 0x20u : 0u);
            w32(r + 8u, small(3) ? 2u : (small(2) ? (uint32_t)nx() : small(4u)));
            w32(r + 0xCu, small(3) ? ((uint32_t)nx() & ~1u) : (uint32_t)nx());
        }
    }
''' % (A1, A1, A2, A2)
fn('vramReset', 'vramReset_0x10abf20', 'gb3::vramReset', 0x10abf20,
   spec({}, {}, [(A1, 0x600), (A2, 0x600), (0x118C450, 0x10)], VRAM_SETUP),
   mutants={1: ('                const uint32_t next = g.u32(req + 4u);\n', ''),
            2: ('if ((g.u32(req + 0xCu) & 1u) == 0u && g.u32(req + 8u) == 2u)', 'if ((g.u32(req + 0xCu) & 1u) == 0u)'),
            3: ('        if (grp == 0u)\n            g.set64(v0, 0x01190000u);', '        if (grp == 0u)\n            g.set64(v0, 0u);'),
            4: ('g.set64(a1, sxa(g.u32(grp + 0x4Cu)));', 'g.set64(a1, sxa(g.u32(grp + 0x5Cu)));')})
# (mutant 1 leaves `next` undefined: replaced below by a re-read after the call)
FUNCS['vramReset']['mutants'][1] = ('                req = next;', '                req = g.u32(req + 4u);')

# ------------------------------------------------------------------------------------------------------- mesh / geometry
fn('meshDispInstance', 'meshDispInstance_0x109a4d8', 'gb3::meshDispInstance', 0x109a4d8,
   spec({}, {4: 'arg32(0x%x + 0x100u * small(4u))' % A1}, [(A1, 0x500), (A2, 0x500)],
        '''    for (uint32_t i = 0; i < 4u; ++i)
    {
        const uint32_t m = 0x%x + 0x100u * i;
        w32(0x%x + 0x100u * i + 0xC0u, m);
        w8(m + 8u, small(4) ? 0x23u : (uint8_t)nx());
        w32(m + 0x30u, small(4) ? small(8u) : (uint32_t)nx());
    }''' % (A2, A1)),
   mutants={1: ('const uint32_t data = g.u8(model + 8u) == 0x23u ? model + 0x20u : 0u;', 'const uint32_t data = data0;'),
            2: ('g.set64(a0, sxa(inst + g.u32(data0 + 0x10u) * 96u));', 'g.set64(a0, sxa(inst + g.u32(data0 + 0x10u) * 64u));'),
            3: ('g.set64(a0, sxa(g.u32(data + (g.u32(data + 0x10u) << 2))));', 'g.set64(a0, sxa(g.u32(data + (g.u32(data + 0x10u) << 3))));'),
            4: ('const uint32_t data0 = g.u8(model + 8u) == 0x23u ? model + 0x20u : 0u;', 'const uint32_t data0 = model + 0x20u;')})

ADDSUB_SETUP = r'''
    // a3 -> the geometry pointer (A1 words), its +0x28: back offset (low 18 bits) to the object word, node index (bits 18-29);
    // the objects in A2 (+8 the class in A3 (+0xc the node size), +0x10 the data); *0x1e0ed4 the null object
    const uint32_t gp = 0x%xu + 0x40u * small(8u);
    w32(0x%xu, small(6) == 0 ? 0u : gp);
    const uint32_t back = small(5) == 0 ? 0u : 4u * (1u + small(8u));
    w32(gp + 0x28u, (small(4) ? small(0x400u) : (uint32_t)nx() >> 18) << 18 | back);
    const uint32_t obj = 0x%xu + 0x40u * small(8u);
    if (back) w32(gp + 0x28u - back, small(5) == 0 ? 0u : obj);
    w32(obj + 8u, 0x%xu + 0x10u * small(8u));
    w32(0x1E0ED4u, small(4) == 0 ? obj : 0x%xu);
    for (uint32_t i = 0; i < 0x18u; i += 4) w32(g_sp0 + i, (uint32_t)nx());
''' % (A1, A4, A2, A3, A4 + 0x80)
fn('addSubGeometry', 'AddSubGeometry_0x10c6840', 'gb3::addSubGeometry', 0x10c6840,
   spec({}, {r: 'nx()' for r in (4, 5, 6, 8, 9, 10, 11)} | {7: 'arg32(0x%x)' % A4}, [(A1, 0x400), (A2, 0x400), (A3, 0x100), (A4, 0x100), (0x1E0ED0, 8)],
        ADDSUB_SETUP, frame=[(0x40, 0x28)]),
   mutants={1: ('const uint32_t back = w & 0x3FFFFu;', 'const uint32_t back = (w & 0x3FFFFu) + 4u;'),
            2: ('const uint32_t idx = (w >> 18) & 0xFFFu;', 'const uint32_t idx = (w >> 18) & 0x7FFu;'),
            3: ('g.put32(frame + 8u, t3v);', 'g.put32(frame + 8u, gp);'),
            4: ('if (obj != 0u && obj != g.u32(0x001E0ED4u))', 'if (obj != 0u)'),
            5: ('g.set64(t3, sxa(gp));', 'g.set64(t3, sxa(t3v));')})

MAIN_ANIM = {0x10C0A70: 'sx64(0x%x + 0x80u * small(4u))' % A1, 0x10D1EE0: 'small(3) == 0 ? (small(2) ? 0u : nx() << 32) : nx()',
             0x10D21F0: 'small(3) == 0 ? (small(2) ? 0u : nx() << 32) : nx()', 0x110D868: 'small(2) ? 0u : (small(2) ? nx() << 32 : nx())'}
fn('getMainAnimation', 'GetMainAnimation_0x10d37c8', 'gb3::getMainAnimation', 0x10d37c8,
   spec(MAIN_ANIM, {4: 'nx()'}, [(A1, 0x1400)],
        '''    for (uint32_t i = 0; i < 4u; ++i)
    {
        const uint32_t cl = 0x%x + 0x80u * i;
        w32(cl + 0x1E4u, small(3) ? 0u : (uint32_t)nx());
        w32(cl + 0x1070u, small(4) ? small(3u) : (uint32_t)nx());
        w8(cl + 0x360u, small(2) ? 0u : (uint8_t)nx());
    }''' % A1,
        fregs={12: 'small(4) == 0 ? (small(2) ? 0u : (small(2) ? 0x80000000u : 1u + small(0x7FFFFFu))) : fnum()'}),
   mutants={1: ('if (FPU_C_EQ_S(fl(time), 0.0f))', 'if (fl(time) == 0.0f)'),
            2: ('                g.setf(12, time);\n', ''),
            3: ('            if (s8(g, cls + 0x360u) != 0)', '            if (g.u32(cls + 0x360u) != 0u)'),
            4: ('            if (anim == 0u)', '            if (static_cast<uint32_t>(anim) == 0u)'),
            5: ('if (g.call(0x0110D868u, 0x010D3880u, frame) != 0u)', 'if (g.call(0x0110D868u, 0x010D3880u, frame) == 0u)')})

# ----------------------------------------------------------------------------------------------------------- kprintf
KP_SETUP = r'''
    w32(0x118B900u, small(5) == 0 ? 0u : (uint32_t)nx());
    for (uint32_t i = 0; i < 0x40u; ++i) w8(0x12156E8u + i, small(6) == 0 ? (small(2) ? 0u : 10u) : (uint8_t)(0x20u + small(0x60u)));
'''
KP_RES = {0x1C0198: 'nx()', 0x1C2038: 'nx()', 0x1C2048: 'small(2) ? (uint64_t)small(64u) : nx()', 0x10A54E0: 'sx64(0x%x + 16u * small(4u))' % A1,
          0x10FB20: 'small(2) ? 0u : (small(2) ? nx() << 32 : nx())', 0x1C9678: 'nx()'}
KP_REG = [(0x118B900, 0xB0), (0x12156E8, 0x40), (A1, 0x100)]
KP_ARGS = {r: 'nx()' for r in range(4, 12)}
KP_FL = {12: 'fnum()'}
fn('kPrintf', 'kPrintf_0x1090a88', 'gb3::kPrintf', 0x1090a88, spec(KP_RES, KP_ARGS, KP_REG, KP_SETUP, frame=[(0xB0, 0x40), (0x28, 0x28)], fregs=KP_FL),
   mutants={1: ('g.put32(frame + 0x10u, cvtw(static_cast<int32_t>(0u - v - 16u)));', 'g.put32(frame + 0x10u, cvtw(static_cast<int32_t>(0u - v)));'),
            2: ('        g.put32(frame + 0x38u, layer2);\n', ''),
            3: ('        g.put32(frame + 0x3Cu, scale);\n        g.put32(frame + 0x1Cu, cvtw(static_cast<int32_t>(v)));',
                '        g.put32(frame + 0x3Cu, scale ^ 0x00800000u);\n        g.put32(frame + 0x1Cu, cvtw(static_cast<int32_t>(v)));'),
            4: ('const uint32_t fx = cvtw(static_cast<int32_t>(x)), fy = cvtw(static_cast<int32_t>(y));', 'const uint32_t fx = cvtw(static_cast<int32_t>(y)), fy = cvtw(static_cast<int32_t>(x));'),
            5: ('g.put32(frame + 0x30u, g.u32(kKp + 0xA0u));', 'g.put32(frame + 0x30u, g.u32(kKp + 0x9Cu));'),
            6: ('spillArgs(g, a3, frame + 0x88u);\n        if (g.u32(kKp) == 0u)\n        {\n            g.set64(v0, 0u);\n            return g.ret();\n        }\n        static constexpr uint32_t r[8] = {0x01090B38u',
                'spillArgs(g, a2, frame + 0x88u);\n        if (g.u32(kKp) == 0u)\n        {\n            g.set64(v0, 0u);\n            return g.ret();\n        }\n        static constexpr uint32_t r[8] = {0x01090B38u')})
fn('kPrintfScale', 'kPrintfScale_0x1090bd8', 'gb3::kPrintfScale', 0x1090bd8, spec(KP_RES, KP_ARGS, KP_REG, KP_SETUP, frame=[(0xB0, 0x40), (0x28, 0x28)], fregs=KP_FL),
   mutants={1: ('kpDraw(g, frame, g.reg(a0), g.reg(a1), g.reg64(a2), 0x88u, scale, r, false);', 'kpDraw(g, frame, g.reg(a0), g.reg(a1), g.reg64(a2), 0x88u, 0x3F800000u, r, false);'),
            2: ('0x01090CC4u, 0x01090CD4u', '0x01090CC4u, 0x01090CD0u')})
fn('kPrintfAsSprite', 'kPrintfAsSprite_0x1090d28', 'gb3::kPrintfAsSprite', 0x1090d28,
   spec(KP_RES, KP_ARGS, KP_REG, KP_SETUP + '    for (uint32_t i = 0; i < 0x100u; i += 16) w32(0x%x + i, small(3) == 0 ? 0u : (uint32_t)nx());\n' % A1,
        frame=[(0xC0, 0x40), (0x28, 0x28)], fregs=KP_FL),
   mutants={1: ('        if (g.u32(flag) == 0u)\n            return g.ret();', '        if (g.u32(flag) == 0u)\n        {\n            g.set64(v0, 0u);\n            return g.ret();\n        }'),
            2: ('spillArgs(g, a3, frame + 0x98u);', 'spillArgs(g, a3, frame + 0x90u);')})
fn('kprintf', 'kprintf_0x108f78', 'gb3::kprintf', 0x108f78, spec(KP_RES, KP_ARGS, KP_REG, KP_SETUP, frame=[(0xC0, 0x8), (0x38, 0x38)]),
   mutants={1: ('        if (was != 0u)', '        if (static_cast<uint32_t>(was) != 0u)'),
            2: ('        g.put32(frame, 0u);\n', ''),
            3: ('        g.set64(a2, ~0ull);', '        g.set64(a2, 0xFFFFFFFFu);')})
fn('kprintfContext', 'kprintfContext_0x1090ff8', 'gb3::kprintfContext', 0x1090ff8,
   spec(KP_RES, KP_ARGS | {4: 'ptrIn(0x%x, 0x100)' % A1}, KP_REG, KP_SETUP, frame=[(0x30, 0x30)]),
   mutants={1: ('            g.set64(v0, 0x01190000u);\n            return g.ret();\n        }\n        g.set64(a0, sxa(g.u32(static_cast<uint32_t>(c) + 0x38u)));', '            g.set64(v0, 0u);\n            return g.ret();\n        }\n        g.set64(a0, sxa(g.u32(static_cast<uint32_t>(c) + 0x38u)));'),
            2: ('        g.set64(a0, sxa(g.u32(static_cast<uint32_t>(c) + 0x38u)));', '        g.set64(a0, sxa(g.u32(static_cast<uint32_t>(c) + 0x34u)));'),
            3: ('        g.set64(a0, c);\n        g.set64(a1, kKpText);\n        g.set64(a2, 0x001C9550u);\n        g.call(0x010905A0u, 0x0109108Cu',
                '        g.set64(a0, sxa(static_cast<uint32_t>(c)));\n        g.set64(a1, kKpText);\n        g.set64(a2, 0x001C9550u);\n        g.call(0x010905A0u, 0x0109108Cu')})
fn('kprintfContextCentering', 'kprintfContextCentering_0x10910b0', 'gb3::kprintfContextCentering', 0x10910b0,
   spec(KP_RES, KP_ARGS | {4: 'ptrIn(0x%x, 0x100)' % A1}, KP_REG, KP_SETUP + '    for (uint32_t i = 0; i < 0x100u; i += 4) if (small(3) == 0) w32(0x%x + i, fnum());\n' % A1,
        frame=[(0xB0, 0x20), (0x30, 0x30)]),
   mutants={1: ('for (uint32_t p = kKpText; s8(g, p) != 0 && s8(g, p) != 10; ++p)', 'for (uint32_t p = kKpText; s8(g, p) != 0; ++p)'),
            2: ('const uint32_t w = (g.u32(frame + 0x10u) << 1) - g.u32(frame + 0x18u);', 'const uint32_t w = (g.u32(frame + 0x10u) << 1) - g.u32(frame + 0x14u);'),
            3: ('static_cast<uint32_t>(static_cast<int32_t>(w) >> 1)', '(w >> 1)'),
            4: ('const float x = FPU_SUB_S(fl(g.u32(cw + 8u)), half);', 'const float x = FPU_SUB_S(fl(g.u32(cw + 4u)), half);')})

# ----------------------------------------------------------------------------------------------------- isys objects / groups
fn('isysCreateObj', '_isysCreateObj_0x1c7488', 'gb3::isysCreateObj', 0x1c7488,
   spec({0x1B0450: 'small(4) == 0 ? 0u : (small(8) == 0 ? nx() << 32 : sx64(0x%x + 0x40u * small(8u)))' % A1,
         0x1AFFD8: 'small(4) == 0 ? 0u : (small(8) == 0 ? nx() << 32 : sx64(0x%x + 0x40u * small(8u)))' % A2},
        {r: 'nx()' for r in range(4, 12)}, [(A1, 0x200), (A2, 0x200)]),
   mutants={1: ('put8(g, o + 9u, 0u);', 'put8(g, o + 9u, 1u);'),
            2: ('g.set64(a1, sxa(total + 0x24u));', 'g.set64(a1, sxa(total + 0x20u));'),
            3: ('        if (obj == 0u)\n            return g.ret();\n', ''),
            4: ('        put16(g, o + 0xEu, 0u);\n', '')})

GRP_LOCK = r'''
    w32(0x1E130Cu, small(2) ? 7u : (uint32_t)nx());
    w32(0x1E1310u, small(4) ? 1u + small(3u) : (uint32_t)nx());
'''
GRP_RES = {0x106ED0: 'small(2) ? 7u : (small(4) == 0 ? (7ull | nx() << 32) : nx())'}
GRP_REG = [(0x1E1300, 0x20), (0x26D980, 0x10), (0x21B900, 0x180), (A1, 0x100)]
GRP_ADD = r'''
    w32(0x26D980u, small(4) ? 0x21B900u + 24u * (1u + small(15u)) : 0u);
    for (uint32_t i = 1; i < 16u; ++i) w16(0x21B900u + 24u * i + 0xEu, small(4) ? (uint16_t)small(16u) : (uint16_t)nx());
    for (uint32_t i = 0; i < 8u; ++i) { const uint32_t o = 0x%xu + 0x20u * i; w16(o + 0xCu, small(3) ? 0u : 1u + small(15u)); w16(o + 0xEu, small(8) == 0 ? 0u : 1u + small(15u)); }
''' % A1
fn('isysAddGroupRelativeWithLinkParam', 'isysAddGroupRelativeWithLinkParam_0x1c67b0', 'gb3::isysAddGroupRelativeWithLinkParam', 0x1c67b0,
   spec(GRP_RES, {4: 'small(8) == 0 ? 0u : sx64(0x%x + 0x20u * small(8u))' % A1, 5: 'small(8) == 0 ? 0u : nx()', 6: 'nx()', 7: 'nx()', 8: 'nx()', 9: 'nx()'},
        GRP_REG, GRP_LOCK + GRP_ADD),
   mutants={1: ('            g.put32(kFree, grpNode(u16(g, n + 0xEu)));', '            g.put32(kFree, grpNode(u16(g, n + 0xCu)));'),
            2: ('        if (grp == 0u || obj == 0u)', '        if (grp == 0u)'),
            3: ('            put16(g, n + 0x14u, static_cast<uint16_t>(u16(g, o + 0xEu)));', '            put16(g, n + 0x14u, 0u);'),
            4: ('            g.put32(kGrpOwner, 0xFFFFFFFFu);\n            g.call(0x00107000u, 0x001C69C4u', '            g.call(0x00107000u, 0x001C69C4u'),
            5: ('        if (tid == sxa(g.u32(kGrpOwner)))', '        if (static_cast<uint32_t>(tid) == g.u32(kGrpOwner))')})
GRP_DEL = r'''
    const uint32_t len = small(6);
    uint32_t idx[6];
    for (uint32_t k = 0; k < len; ++k) idx[k] = 1u + 2u * k + small(2u);
    w16(0x%xu + 0xCu, len ? (uint16_t)idx[0] : 0u);
    for (uint32_t k = 0; k < len; ++k)
    {
        const uint32_t n = 0x21B900u + 24u * idx[k];
        w16(n + 0x12u, k + 1 < len ? (uint16_t)idx[k + 1] : 0u);
        w32(n + 4u, small(3) ? 0x12345678u : (uint32_t)nx());
        w32(n + 8u, small(3) ? (uint32_t)nx() : 0u);
        w8(n + 0xCu, small(3) ? 0u : 1u);
    }
    w32(0x26D984u, small(3) ? 0x21B900u + 24u * (1u + small(15u)) : 0u);
''' % A1
fn('isysDeleteGroupWithLinkParam', 'isysDeleteGroupWithLinkParam_0x1c6bd0', 'gb3::isysDeleteGroupWithLinkParam', 0x1c6bd0,
   spec(GRP_RES, {4: 'sx64(0x%x)' % A1, 5: 'arg32(0x12345678u)', 6: 'nx()', 7: 'small(2) ? 0u : (small(2) ? nx() << 32 : nx())'},
        GRP_REG, GRP_LOCK + GRP_DEL),
   mutants={1: ('!(sxa(g.u32(n + 4u)) == grp && g.u32(n + 8u) != 0u)', '!(sxa(g.u32(n + 4u)) == grp)'),
            2: ('        if (n == 0u && quiet != 0u)', '        if (n == 0u && static_cast<uint32_t>(quiet) != 0u)'),
            3: ('        if (mark && g.u8(n + 0xCu) != 1u)', '        if (mark)'),
            4: ('            g.set64(v0, sxa(depth));', '            g.set64(v0, depth);')})
# ------------------------------------------------------------------------------------------------------- debug / anim
fn('updateVuColiDispWork', 'updateVuColiDispWork_0x1348398', 'gb3::updateVuColiDispWork', 0x1348398,
   spec({0x141D370: 'nx()', 0x141CE60: 'small(2) ? 0u : (small(4) == 0 ? nx() << 32 : nx())', 0x10F1A20: 'sx64(0x%x + 0x200u * small(4u))' % A1},
        {r: 'nx()' for r in range(4, 12)}, [(0x11DF410, 0x20), (A1, 0x800), (A2, 0x100)],
        '    w32(0x11DF42Cu, small(4) == 0 ? 0u : (uint32_t)nx());\n'
        '    for (uint32_t i = 0; i < 4u; ++i) w32(0x%xu + 0x200u * i + 0x134u, 0x%xu + 16u * small(16u));\n' % (A1, A2),
        frame=[(0x30, 0x10)]),
   mutants={1: ('g.setf(15, 0x3F800000u);', 'g.setf(15, 0u);'),
            2: ('g.set64(a1, sxa(g.u32(0x011DF410u) + (g.u32(0x011DF414u) << 2)));', 'g.set64(a1, sxa(g.u32(0x011DF410u) + g.u32(0x011DF414u)));'),
            3: ('g.putq(frame, g.q(g.u32(cls + 0x134u)));', 'g.putq(frame, g.q(g.u32(cls + 0x130u)));')})
MORPH = r'''
    for (uint32_t i = 0; i < 8u; ++i)
    {
        const uint32_t t = 0x%xu + 0x50u * i;
        w16(t, small(4) ? (uint16_t)(10u + small(6u)) : (uint16_t)nx());
        w16(t + 2u, small(4) ? (uint16_t)(nx() | 2u) : (uint16_t)nx());
        w16(t + 4u, small(4) ? (uint16_t)(small(3) == 0 ? 1u : small(40u)) : (uint16_t)nx());
        w32(t + 0x44u, 0x%xu + small(0x100u));
    }
''' % (A1, A2)
fn('getMorphAnimation', 'GetMorphAnimation_0x10b7eb8', 'gb3::getMorphAnimation', 0x10b7eb8,
   spec({0x10B2DE8: 'sx64(0x%x + 0x50u * small(8u))' % A1}, {r: 'nx()' for r in range(4, 12)}, [(A1, 0x280), (A2, 0x200)], MORPH,
        fregs={12: 'small(4) ? fbits((float)small(200000u) / 1000.0f) : fnum()'}, rf=(0,)),
   mutants={1: ('if (static_cast<int16_t>(u16(g, trk)) < 12)', 'if (u16(g, trk) < 12u)'),
            2: ('if (keys == 1)', 'if (keys <= 1)'),
            3: ('const float rest = FPU_SUB_S(fl(0x3F800000u), frac);', 'const float rest = FPU_SUB_S(fl(0x3F800000u), tw);'),
            4: ('g.set64(v0, sxa(at));', 'g.set64(v0, at);')})

fn('dispVuColiDispWork', 'dispVuColiDispWork_0x1348468', 'gb3::dispVuColiDispWork', 0x1348468,
   spec({0x109A1A8: 'small(4) == 0 ? 0u : (small(4) == 0 ? nx() << 32 : nx())'}, {r: 'nx()' for r in range(4, 12)},
        [(0x11DF410, 0x20), (A1, 0x200), (0x1467E00, 0x10)],
        '    w32(0x11DF42Cu, small(4) == 0 ? 0u : (uint32_t)nx());\n'
        '    w32(0x11DF424u, 0x%xu);\n'
        '    w32(0x11DF418u, small(5) == 0 ? ((uint32_t)nx() | 0x80000000u) : small(70u) - 4u);\n'
        '    w32(0x11DF41Cu, small(5) == 0 ? ((uint32_t)nx() | 0x80000000u) : small(70u) - 4u);\n'
        '    for (uint32_t i = 0; i < 0x200u; i += 8) w32(0x%xu + i, small(2) ? 0u : (uint32_t)nx());\n' % (A1, A1),
        frame=[(0xA0, 0x30)], fregs={20: 'fnum()'}, rf=(20,)),
   never={('134850c', 'taken'): 's2 <= 0 with s3 > 0: s3 (0 in 0x13484a4\'s delay slot) counts only in the loop that runs when s2 > 0 '
                                 '(0x13484bc), and s2 is callee-saved across 0x109a1a8'},
   mutants={1: ('const int32_t n = na < nb ? na : nb;', 'const int32_t n = na > nb ? na : nb;'),
            2: ('g.put32(frame + 0xCu, 0x3F800000u);', 'g.put32(frame + 0xCu, 0u);'),
            3: ('                g.setf(20, f20);\n', ''),
            4: ('static_cast<uint32_t>(r) + 0x30u', 'static_cast<uint32_t>(r) + 0x20u')})

G.FUNCS = FUNCS

if __name__ == '__main__':
    G.main()
