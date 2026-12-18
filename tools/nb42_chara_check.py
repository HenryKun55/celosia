#!/usr/bin/env python3
"""nb42_chara_check.py (round NB42, docs/decomp_nb42.md): game/overrides/chara_links.cpp (charaLinks 0x10ce558, findRecord
0x10cdd10, GetAnimationClass 0x10ba7a8), host C++, against decomp_chara.cpp at git decdc987 (nb41) run as the release runs it
(charaLinksSw with d1native, fastnative and links97 on; findRecord / animationClass as dc2's fall-backs call them). Harness:
tools/nb42_kit.py.

The world: the code words of the relocated lui / lw pairs (random upper halves; the pairs name globals in the arena), the
globals ("this character", the empty-table words: often one of the case's tables, the two loops' words often the same),
2..4 tables (element size, count, base), the handles' table cells, the character (type 9 / 0x16 / other, its list handle, a
list of -2..9 entries of two handles each: off 0 1 in 12, the empty table, a table, self / the target often), its slots (0..4,
+0x44 -2 1 in 4, +4 a link's object often), the target (a link's object often); GetCharacterClass's slot: dc2's entry, its
dispatcher or another function; object pointers outside RAM 1 in 40. findRecord: a handle into a table of 0x4c-byte records
(count 0..7, sometimes huge with key 0), key 0 1 in 3 or a record's object, index 0..4. GetAnimationClass: type 9 / 0x16 / 13 /
other, the jal at +0x58.
Callees: GetCharacterClass gives the type rule's character (or 0); 010CE2E8 v0 0 two times in three; the hazard: a handle,
a table word or an empty-table global rewritten (the walks' caches must be read again).

usage: nb42_chara_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_chara.cpp'
F = 'chara_links.cpp'
NEWS = (F,)
TAG = 'chara'
FNS = ('charaLinks', 'findRecord', 'animationClass')
TABLE = ('static const Body kOld[] = {decomp_chara::charaLinksSw, decomp_chara::findRecord, decomp_classes::animationClass};\n'
         'static const Body kNew[] = {chara_links::entry, chara_links::findRecord, chara_links::animationClass};')

MUTANTS = {
    1: (F, 'if (off == 0u)\n            return 0u;\n        const uint32_t t = g.word(h - off);', 'if (off == 0u)\n            return 1u;\n        const uint32_t t = g.word(h - off);'),
    2: (F, 'if (t == 0u || t == empty)', 'if (t == empty)'),
    3: (F, 'c.size = g.word(g.word(t + 8u) + 0xCu);', 'c.size = g.word(g.word(t + 8u) + 0x8u);'),  # (was: the cache always refreshed; equivalent: the cache only skips re-reads)
    4: (F, 'return c.base + ((v >> 18) & 0xFFFu) * c.size;', 'return c.base + ((v >> 18) & 0x7FFu) * c.size;'),
    5: (F, 'l.self = g.word(t.linked(kSelf + 0x50u, kSelf + 0x58u));', 'l.self = g.word(t.linked(kSelf + 0x50u, kSelf + 0x5Cu));'),
    6: (F, 'static_cast<int32_t>(g.word(tb + 0xCu)) : 0;', 'static_cast<int32_t>(g.word(tb + 0x8u)) : 0;'),
    7: (F, 'if (g.word(slot + 0x44u) != 0xFFFFFFFEu && g.word(slot + 4u) == a)', 'if (g.word(slot + 4u) == a)'),
    8: (F, 'for (int32_t k = 0; k < slots; ++k, slot += 0x80u)', 'for (int32_t k = 0; k <= slots; ++k, slot += 0x80u)'),
    9: (F, 'const uint32_t chara = (type == 9u || type == 0x16u) ? object + 0x90u : 0u;', 'const uint32_t chara = (type == 9u) ? object + 0x90u : 0u;'),
    10: (F, 'if (a3 != l.self && resolve(g, e + 4u, e1b, c1) == target && slotOf(g, chara, a3) >= 0)', 'if (a3 != l.self && resolve(g, e + 4u, e1b, c1) == target)'),
    11: (F, '        v0 = r;\n        setA3 = true;', '        v0 = r;\n        setA3 = false;'),
    12: (F, 'put64(sp1 + 0x58u, t.get(31));', 'put64(sp1 + 0x50u, t.get(31));'),
    13: (F, 'g.word(sp1, target);', 'g.word(sp1 + 8u, target);'),
    14: (F, 't.set64(30, a0);', 't.set64(30, target);'),
    15: (F, 'g.word(sp1 + 4u, 0u);  // no 010CE2E8 call yet', '(void)0;'),
    16: (F, 't.set(19, static_cast<uint32_t>(l.count));    // s3', 't.set(19, l.base);    // s3'),
    17: (F, 't.set(22, (g.word(kSelf + 0xF4u) & 0xFFFFu) << 16);', 't.set(22, g.word(kSelf + 0xF4u) << 16);'),
    18: (F, 'const bool same = g.word(n2a) == e1a && g.word(n2b) == e1b;', 'const bool same = g.word(n2a) == e1a;'),
    19: (F, 'if (second == target && first < 0)', 'if (second == target)'),
    20: (F, '            if (same && i == l.count - 1)\n                last = a3;\n', ''),
    21: (F, '            g.word(sp1 + 4u, 1u);\n', ''),
    22: (F, '            t.set(5, static_cast<uint32_t>(index));', '            t.set(5, a3);'),
    23: (F, 't.call(kSlotCall, kSelf + 0x210u, sp1);', 't.call(kSlotCall, kSelf + 0x214u, sp1);'),
    24: (F, '            tc = Cache{};\n            e1a = g.word(n1a);\n', '            e1a = g.word(n1a);\n'),
    25: (F, '            e1b = g.word(n1b);\n', ''),
    26: (F, '        if (found)\n            return finish(0u);', '        if (found)\n            return finish(1u);'),
    27: (F, '        t.set(7, a3);\n        t.set64(20, 0x3FFFFu);', '        t.set64(20, 0x3FFFFu);'),
    28: (F, 'from = l.count - first;', 'from = l.count - first - 1;'),
    29: (F, 't.set64(5, t.get(18));', 't.set64(5, t.get(16));'),
    30: (F, '            e2a = g.word(n2a);\n', ''),
    31: (F, 'if (object + 8u >= kRam ||', 'if (object + 8u > kRam ||'),
    32: (F, '(cc != &dc2::entryCharacterClassSw && cc != &dc2::entryCharacterClass)', '(cc != &dc2::entryCharacterClassSw)'),
    33: (F, '        if (setA3)\n            t.set(7, a3);\n', ''),
    34: (F, 'const uint32_t last = base + count * 76u - 0x4Cu;', 'const uint32_t last = base + count * 76u - 0x48u;'),
    35: (F, 'v0 = last + index * 8u + 4u;', 'v0 = last + index * 8u;'),
    36: (F, 'if (r == g.word(self) || r == key)', 'if (r == key)'),
    37: (F, 'const uint32_t base = tb != 0u && tb != g.word(t.linked(kF + 0x30u, kF + 0x34u)) ? g.word(tb + 0x10u) : 0u;', 'const uint32_t base = tb != 0u ? g.word(tb + 0x10u) : 0u;'),
    38: (F, 'if (tt == 0u || tt == g.word(emptyAt))', 'if (tt == 0u)'),
    39: (F, 't.set(2, t.get32(2) + 0x2E0u);', 't.set(2, t.get32(2) + 0x2D0u);'),
    40: (F, "t.set(2, (type == 9u || type == 0x16u) ? object + 0x250u : 0u);", "t.set(2, (type == 9u) ? object + 0x250u : 0u);"),
    41: (F, 't.call(t.jal(kA + 0x58u), kA + 0x60u, sp0 - 0x10u);', 't.call(t.jal(kA + 0x58u), kA + 0x60u, sp0 - 0x20u);'),
    42: (F, 't.setF(20, fromBits(g.word(sp1 + 0x60u)));', '(void)0;'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    inline bool fastNativeOn() { return true; }
    inline bool links97On() { return true; }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a);
    struct NativeCount
    {
        uint64_t calls = 0;
        explicit NativeCount(const char *) {}
        void hit() { ++calls; }
    };
    struct SFrame
    {
        uint8_t *rdram;
        R5900Context *ctx;
        uint32_t sp;
        int16_t off[9];
        static constexpr int kFp = 8;
        static int reg(int i) { return i == kFp ? 30 : 16 + i; }
        void save() const
        {
            for (int i = 0; i < 9; ++i)
                if (off[i] >= 0) { const uint64_t v = GPR_U64(ctx, reg(i)); std::memcpy(rdram + ((sp + static_cast<uint32_t>(off[i])) & 0x01FFFFFFu), &v, 8); }
        }
        void restore() const
        {
            for (int i = 0; i < 9; ++i)
                if (off[i] >= 0) { uint64_t v; std::memcpy(&v, rdram + ((sp + static_cast<uint32_t>(off[i])) & 0x01FFFFFFu), 8); SET_GPR_U64(ctx, reg(i), v); }
        }
    };
}
#define SOTC_DECOMP_AB_FUNCTION(address, name, fn)
'''

# GetCharacterClass is the leaf both sides forward to: one stand-in (the proven core is leaves_core.h's, nb22_leafcheck.py)
EXTRA_HEADERS = {
    'leaves_core.h': '#pragma once\nnamespace leaves_core { void characterClass(uint8_t *, R5900Context *, PS2Runtime *); }\n',
    'a9sweep.h': '#pragma once\n',
}


def OLD_EDIT(t):
    # GetCharacterClass's entry lives on in chara_links.cpp (one definition)
    a = t.index('namespace decomp_characlass\n{')
    b = t.index('\n}\n', t.index('leaves_core::characterClass', a)) + 3
    return t[:a] + t[b:]


WORLD = r'''
static const uint32_t kSkipGpr = 0u, kSkipFpr = 0u;
static const uint32_t kCodeLo = 0x010B0000u, kCodeHi = 0x010D0000u;
static int g_slotCc;
static uint32_t g_tables[4], g_nTables, g_cells[8], g_globals[8], g_obj[16], g_nObj;
static uint32_t g_hz[32], g_nHz;
namespace dc2
{
    void entryCharacterClass(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
    void entryCharacterClassSw(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
}
static void otherFn(uint8_t *, R5900Context *, PS2Runtime *) { std::abort(); }
namespace leaves_core
{
    void characterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        const uint32_t object = GPR_U32(ctx, 4);
        const uint32_t type = rdram[(object + 8u) & PS2_RAM_MASK];
        SET_GPR_U64(ctx, 4, type);
        SET_GPR_U64(ctx, 2, (type == 9u || type == 0x16u) ? sxd(object + 0x90u) : 0u);
        ctx->pc = GPR_U32(ctx, 31);
    }
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t a)
    {
        if (a != 0x010C0A70u) std::abort();
        static const PS2Runtime::RecompiledFunction t[] = {&dc2::entryCharacterClassSw, &dc2::entryCharacterClass, &otherFn};
        return t[g_slotCc];
    }
}
// a relocated pair (hi, lo) naming address x (random upper halves); a shared hi keeps its high part
static void pairAt(Rng &r, uint32_t hi, uint32_t lo, uint32_t x)
{
    const uint32_t h = (x + 0x8000u) >> 16;
    put32(g_ram[0], hi, (r.u32() & 0xFFFF0000u) | h);
    put32(g_ram[0], lo, (r.u32() & 0xFFFF0000u) | (x & 0xFFFFu));
}
// a global for the pair with high part h (the arena: h 0x0080..0x0083)
static uint32_t globalFor(Rng &r, uint32_t h) { return (h << 16) - 0x8000u + 4u * (0x2000u + r.small(0x1000u)); }
static uint32_t pickTable(Rng &r) { return r.chance(6) ? 0u : g_tables[r.small(g_nTables)]; }
// a handle word at h: a cell holding table t (an index into it)
static uint32_t g_cellBase;
static void handleAt(Rng &r, uint32_t h, int cell)
{
    uint8_t *ram = g_ram[0];
    if (r.chance(12)) { put32(ram, h, r.u32() & ~0x3FFFFu); return; }
    const uint32_t c = g_cells[cell];
    put32(ram, h, ((r.small(8)) << 18) | ((h - c) & 0x3FFFFu) | (r.chance(30) ? 0xC0000000u : 0u));
}
static uint32_t resolveOf(uint32_t h)
{
    const uint8_t *ram = g_ram[0];
    const uint32_t v = get32(ram, h), off = v & 0x3FFFFu;
    if (!off) return 0u;
    const uint32_t t = get32(ram, h - off);
    if (!t) return 0u;
    return get32(ram, t + 0x10u) + ((v >> 18) & 0xFFFu) * get32(ram, get32(ram, t + 8u) + 0xCu);
}
static void tables(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_nTables = 2u + r.small(3);
    for (uint32_t i = 0; i < g_nTables; ++i)
    {
        const uint32_t t = alloc(r, 0x20u), d = alloc(r, 0x10u), base = alloc(r, 8u * 0x80u);
        put32(ram, t + 8u, d);
        put32(ram, d + 0xCu, r.chance(4) ? 0x80u : 4u * (1u + r.small(0x20u)));
        put32(ram, t + 0xCu, r.small(10));
        put32(ram, t + 0x10u, base);
        g_tables[i] = t;
    }
    // the cells: 8 words before the entries' area, each a table or 0
    g_cellBase = alloc(r, 0x40u);
    for (int i = 0; i < 8; ++i) { g_cells[i] = g_cellBase + 4u * i; put32(ram, g_cells[i], pickTable(r)); }
}
static void hz(uint32_t a) { if (g_nHz < 32) g_hz[g_nHz++] = a; }
static void makeWorld(Rng &r, int fn)
{
    uint8_t *ram = g_ram[0];
    g_nHz = 0;
    for (uint32_t a = kCodeLo; a < kCodeHi; a += 4) put32(ram, a, r.u32());
    g_regions.push_back({kCodeLo, kCodeHi});
    tables(r);
    for (int i = 0; i < 8; ++i) hz(g_cells[i]);
    for (uint32_t i = 0; i < g_nTables; ++i) { hz(g_tables[i] + 0xCu); hz(g_tables[i] + 0x10u); }
    if (fn == 0)
    {
        g_entryPc = 0x010CE558u;
        g_slotCc = r.chance(5) ? 2 : (int)r.small(2);
        // the globals: self, empty words (1a 1b share a hi, 2a 2b share a hi)
        const uint32_t hA = 0x81u + r.small(2), hB = 0x81u + r.small(2);
        const uint32_t gSelf = globalFor(r, 0x81u), gCount = globalFor(r, 0x81u), gBase = globalFor(r, 0x82u);
        const uint32_t g1a = globalFor(r, hA), g1b = globalFor(r, hA);
        uint32_t g2a = globalFor(r, hB), g2b = globalFor(r, hB);
        pairAt(r, 0x010CE5A8u, 0x010CE5B0u, gSelf);
        pairAt(r, 0x010CE5D8u, 0x010CE5DCu, gCount);
        pairAt(r, 0x010CE620u, 0x010CE624u, gBase);
        pairAt(r, 0x010CE64Cu, 0x010CE678u, g1a);
        put32(ram, 0x010CE6D0u, (r.u32() & 0xFFFF0000u) | (g1b & 0xFFFFu));
        pairAt(r, 0x010CE7A0u, 0x010CE7C8u, g2a);
        put32(ram, 0x010CE820u, (r.u32() & 0xFFFF0000u) | (g2b & 0xFFFFu));
        for (uint32_t gl : {gCount, gBase, g1a, g1b, g2a, g2b}) { put32(ram, gl, r.chance(3) ? pickTable(r) : r.u32()); hz(gl); }
        if (r.chance(2)) { put32(ram, g2a, get32(ram, g1a)); put32(ram, g2b, get32(ram, g1b)); }
        // the character
        uint32_t object = alloc(r, 0x90u + 0x1100u);
        const uint32_t k = r.small(8);
        put8(ram, object + 8u, k < 4 ? 9u : k < 7 ? 0x16u : (uint8_t)r.u32());
        const uint32_t chara = object + 0x90u;
        // the list: a handle into a table whose base is the entries
        const int32_t count = r.chance(10) ? -(int32_t)r.small(3) : (int32_t)r.small(10);
        const uint32_t entries = alloc(r, 0x1Cu * 10u + 8u);
        const uint32_t lt = alloc(r, 0x20u), lcell = alloc(r, 0x10u), lh = lcell + 4u * (1u + r.small(3));
        put32(ram, lt + 0xCu, (uint32_t)count);
        put32(ram, lt + 0x10u, entries);
        put32(ram, lcell, r.chance(12) ? 0u : lt);
        put32(ram, lh, r.chance(15) ? 0u : (lh - lcell));
        put32(ram, chara + 0x10ECu, lh);
        if (r.chance(8)) put32(ram, gCount, lt);
        if (r.chance(8)) put32(ram, gBase, lt);
        for (int32_t i = 0; i < 10; ++i)
        {
            handleAt(r, entries + 0x1Cu * i, (int)r.small(8));
            handleAt(r, entries + 0x1Cu * i + 4u, (int)r.small(8));
            hz(entries + 0x1Cu * i + 4u * r.small(2));
        }
        // self and the target: links' objects often
        const auto someLink = [&](uint32_t w) { const int32_t n = count > 0 ? count : 1; return resolveOf(entries + 0x1Cu * r.small(n) + w); };
        put32(ram, gSelf, r.chance(5) ? r.u32() : someLink(0));
        hz(gSelf);
        uint32_t target = r.chance(5) ? r.u32() : someLink(4);
        // make some entries (self, target) pairs and (other, target) pairs
        for (int32_t i = 0; i < 10; ++i)
            if (r.chance(3))
            {
                const uint32_t e = entries + 0x1Cu * i;
                // copy a handle that resolves to self / target from elsewhere: rewrite the index to hit
                for (int w = 0; w < 2; ++w)
                {
                    const uint32_t want = w ? target : get32(ram, gSelf);
                    if (!r.chance(2)) continue;
                    // search a cell and index reaching want
                    for (int c = 0; c < 8; ++c)
                    {
                        const uint32_t t = get32(ram, g_cells[c]);
                        if (!t) continue;
                        const uint32_t base = get32(ram, t + 0x10u), size = get32(ram, get32(ram, t + 8u) + 0xCu);
                        if (size && want >= base && (want - base) % size == 0 && (want - base) / size < 0x1000u)
                        { put32(ram, e + 4u * w, ((want - base) / size) << 18 | ((e + 4u * w - g_cells[c]) & 0x3FFFFu)); break; }
                    }
                }
            }
        // the slots
        const int32_t slots = r.chance(5) ? 0 : (int32_t)r.small(5);
        const uint32_t sl = alloc(r, 0x80u * 5u);
        put32(ram, chara + 0x3FCu, (uint32_t)slots);
        put32(ram, chara + 0x30Cu, sl);
        for (int32_t s = 0; s < 5; ++s)
        {
            put32(ram, sl + 0x80u * s + 0x44u, r.chance(4) ? 0xFFFFFFFEu : r.small(4));
            put32(ram, sl + 0x80u * s + 4u, r.chance(3) ? r.u32() : someLink(0));
        }
        if (r.chance(40)) object = 0x01FFFFF8u + 4u * r.small(4);
        g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | object : sxd(object);
        g_entry.r[5][0] = sxd(target);
    }
    else if (fn == 1)
    {
        g_entryPc = 0x010CDD10u;
        const uint32_t hA = 0x81u + r.small(2);
        const uint32_t gB = globalFor(r, 0x81u), gC = globalFor(r, 0x82u), gL = globalFor(r, 0x81u), gS = globalFor(r, 0x82u);
        const uint32_t gE = globalFor(r, hA), gS2 = globalFor(r, 0x82u);
        pairAt(r, 0x010CDD40u, 0x010CDD44u, gB);
        pairAt(r, 0x010CDD90u, 0x010CDD94u, gC);
        pairAt(r, 0x010CDEB0u, 0x010CDEB4u, gL);
        pairAt(r, 0x010CDEE4u, 0x010CDEE8u, gS);
        pairAt(r, 0x010CDDC8u, 0x010CDDD0u, gE);
        pairAt(r, 0x010CDDCCu, 0x010CDDD4u, gS2);
        for (uint32_t gl : {gB, gC, gL, gE}) put32(ram, gl, r.chance(4) ? pickTable(r) : r.u32());
        // the record table
        const uint32_t rt = alloc(r, 0x20u), cell = alloc(r, 0x10u), h = cell + 4u * (1u + r.small(3));
        const uint32_t key0 = r.chance(3);
        const uint32_t n = r.small(8);
        const uint32_t recs = alloc(r, 0x4Cu * 8u + 0x10u);
        put32(ram, rt + 0xCu, key0 && r.chance(10) ? r.u32() : n);
        put32(ram, rt + 0x10u, r.chance(12) ? 0u : recs);
        put32(ram, cell, r.chance(12) ? 0u : rt);
        put32(ram, h, r.chance(12) ? 0u : (h - cell));
        if (r.chance(10)) put32(ram, gB, rt);
        if (r.chance(10)) put32(ram, gC, rt);
        for (uint32_t i = 0; i < 8; ++i) handleAt(r, recs + 0x4Cu * i, (int)r.small(8));
        const uint32_t someObj = resolveOf(recs + 0x4Cu * r.small(n ? n : 1));
        put32(ram, gS, r.chance(3) ? someObj : r.u32());
        put32(ram, gS2, r.chance(3) ? someObj : r.chance(2) ? resolveOf(recs + 0x4Cu * r.small(8)) : r.u32());
        g_entry.r[4][0] = sxd(h);
        g_entry.r[5][0] = key0 ? (r.chance(4) ? r.next() & ~0xFFFFFFFFull : 0u) : r.chance(2) ? sxd(resolveOf(recs + 0x4Cu * r.small(8))) : r.next();
        g_entry.r[6][0] = r.chance(8) ? r.next() : r.small(5);
    }
    else
    {
        g_entryPc = 0x010BA7A8u;
        const uint32_t object = alloc(r, 0x300u);
        const uint32_t k = r.small(8);
        put8(ram, object + 8u, k < 2 ? 9u : k < 4 ? 0x16u : k < 6 ? 13u : (uint8_t)r.u32());
        put32(ram, 0x010BA800u, 0x0C000000u | ((0x0110A838u >> 2) & 0x03FFFFFFu) | (r.chance(4) ? 0u : 0u));
        g_entry.r[4][0] = r.chance(8) ? (r.next() & ~0xFFFFFFFFull) | object : sxd(object);
    }
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    if (target == 0x010C0A70u)
    {
        const uint32_t object = GPR_U32(c, 4);
        const uint32_t type = ram[(object + 8u) & PS2_RAM_MASK];
        SET_GPR_U64(c, 2, r.chance(20) ? 0u : (type == 9u || type == 0x16u) ? sxd(object + 0x90u) : 0u);
        return;
    }
    if (target == 0x010CE2E8u) { SET_GPR_U64(c, 2, r.small(3) ? 0u : r.next()); return; }
    SET_GPR_U64(c, 2, r.next());
}
static void calleeHazard(uint8_t *ram, uint32_t, Rng &r)
{
    if (!g_nHz) return;
    const uint32_t a = g_hz[r.small(g_nHz)];
    put32(ram, a, r.chance(2) ? get32(ram, g_hz[r.small(g_nHz)]) : r.u32());
}
'''

if __name__ == '__main__':
    K.main(sys.modules[__name__])
