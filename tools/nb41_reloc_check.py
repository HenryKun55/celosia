#!/usr/bin/env python3
"""nb41_reloc_check.py (round NB41, docs/decomp_nb41.md): game/overrides/module_reloc.cpp (ResolveRelocation 0x1000d0, RelocateCode
0x1016e8, LoaderSysRelocateOnlineElfInfo 0x101518), host C++, against the file it replaces: decomp_reloc.cpp at git 4a6223c1 (nb40)
with its Sw dispatchers (d1native on as the release, off 1 in 4: both old paths), and behind its fall-backs the generated
functions (build/agent-scratch/x1/runner: what recompiled() / callRecompiled() run, entered at the labels the old bodies resume
at). Old and new compiled for the host into one driver; each job alternates the host's default float mode and the game
thread's. --cases N: N cases.

A case: one world, then a sequence of 1..3 calls (ResolveRelocation of one entry, RelocateCode, LoaderSysRelocateOnlineElfInfo),
each with fresh entry registers (random; sp a stack slot, ra a code address), run on both sides from the same bytes.

The world: 1..3 modules (1 in 6 chained by +8 to a later one, the last's +8 0); each with 0..12 symbols (+0xe the section: 0,
0xfff1, 1..7, 0xfeff and above, or any; +0xc the type nibble 0..15; values random), the saved values, 8 section headers (+0 an
arena area), 0..5 relocation sections (type 4 / 9, 1 in 4 another; 0..16 entries, 1 in 20 a negative count; the target section
0..7; the entries' types 0, 2, 4, 5, 6 mostly, runs of 5s closed by a 6 or (1 in 4) by another type, 1, 3, 7.. 1 in 12; offsets
word-aligned in the section's 0x400 bytes, 1 in 50 not; symbols in the table or 1 in 20 past it; the saved words random); four
entries past each table's count whose types end the 5-runs). The GAMECORE-entered flag (1 in 8 not: both sides then run the
recompiled LoaderSysRelocateOnlineElfInfo).

Callees: a stand-in both sides share. A call to ResolveRelocation (0x1000d0) from the generated loops runs the side's own
(the old native; the new function) and is not recorded (it is under test). Every other call is recorded: target, ra, sp,
the arguments it reads (RelocateElfInfoHeader a0..a3 and t0, DecodeSection a0..a3; the messages a0 and their format's
arguments: "next header: %p" and "Can't find low16 for hi16(relid:%d)" a1, "unknown relocation type(%d) appeared. (ofs:%x)" a1 /
a2: the strings at 0x136100 / 0x136120 / 0x136160 in SCUS_974.72), a hash of the arena; then from a generator seeded by that record:
RelocateElfInfoHeader / DecodeSection write into the symbols (values, types, sections), the saved values and the saved words
(what the loader decodes before the passes; no table pointer); (half the cases "quiet") the caller-saved registers scrambled.
LoaderSysPrintf (0x102cf8) / printf (0x1285c0): recorded only.

Compared: the call records in order; after each call pc, ra, sp, s0-s7, gp, fp, f0-f31 (nb_abi, tools/nb32kit/abi_q.py: no
caller reads a register these functions write); after the sequence the arena, the stack window above the deepest frame (entry
sp - 0x400 .. entry sp - 0x80 and entry sp .. + 0x400: the functions' own dead frames, entry sp - 0x70 .. sp, are not compared:
the old bodies saved registers there, the new code has no frame), and every 16th case all 32 MB except those frames.

Not generated (written out as not proven): addresses outside main RAM (a table, a target or the frame: the old bodies then took
the recompiled code, whose READ / WRITE do not mask as the host code does; the game's modules are heap blocks); section /
symbol counts above 2^16 (the old D3 guards; a count of 2^32 - 1 loops for hours in every version).

Coverage: module_reloc.cpp's every branch side taken; the one line not run is the closing brace after case 5's return (no
code). The fall-back before GAMECORE's entry (the recompiled LoaderSysRelocateOnlineElfInfo) computes what the host code
computes (with it forced off the 24 000 cases do not differ): it is kept for the boot's layout (commit bf018049: a native
relocation before GAMECORE runs moved GAMECORE's placement and hung a fresh setup); mutant 42 swaps its target.
Mutant 9 (the 5-run scan from the entry itself, j = i) is equivalent (that entry is the 5 being resolved) and is replaced
by j = i + 2.

usage: nb41_reloc_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb34_rootdyn_check as RD  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402

OLD_REV = '4a6223c1'  # nb40
GENS = ('ResolveRelocation_0x1000d0', 'RelocateCode_0x1016e8', 'LoaderSysRelocateOnlineElfInfo_0x101518')
F = 'module_reloc.cpp'
NEWS = (F,)
TAG = 'reloc'
NRES = 10

MUTANTS = {  # (file, text, replacement)
    1: (F, 'const uint32_t entries = g.word(sec + RelSection::kEntries), e = entries + i * 8u;', 'const uint32_t entries = g.word(sec + RelSection::kEntries), e = entries + i * 4u;'),
    2: (F, 'const uint32_t offset = g.word(e), info = g.word(e + 4u), type = info & 0xFFu;', 'const uint32_t offset = g.word(e), info = g.word(e + 4u), type = info & 0x7Fu;'),
    3: (F, 'g.word(g.word(sec + RelSection::kTarget) * 0x20u + g.word(m + Module::kShdrs)) + offset;', 'g.word(g.word(sec + RelSection::kTarget) * 0x10u + g.word(m + Module::kShdrs)) + offset;'),
    4: (F, 'const uint32_t s = g.word((info >> 8) * 0x10u + g.word(m + Module::kSyms) + Symbol::kValue);', 'const uint32_t s = g.word((info >> 8) * 0x10u + g.word(m + Module::kSyms));'),
    5: (F, 'const uint32_t orig = g.word(sec + RelSection::kOrig), a = g.word(i * 8u + orig);', 'const uint32_t orig = g.word(sec + RelSection::kOrig), a = g.word(i * 4u + orig);'),
    6: (F, '            g.word(target, a + s);', '            g.word(target, a - s);'),
    7: (F, '            g.word(target, a + ((s >> 2) & 0x03FFFFFFu));', '            g.word(target, a + ((s >> 2) & 0x01FFFFFFu));'),
    8: (F, '            g.word(target, (a & 0xFFFF0000u) | ((s + a) & 0xFFFFu));', '            g.word(target, (a & 0xFFFF0000u) | (s & 0xFFFFu));'),
    9: (F, '            uint32_t j = i + 1u;', '            uint32_t j = i + 2u;'),
    10: (F, '            while (g.byte(entries + j * 8u + 4u) == 5u)', '            if (g.byte(entries + j * 8u + 4u) == 5u)'),
    11: (F, '            if (g.byte(entries + j * 8u + 4u) == 6u)', '            if (g.byte(entries + j * 8u + 4u) != 5u)'),
    12: (F, '                lo = static_cast<int16_t>(g.word(j * 8u + orig) & 0xFFFFu);', '                lo = static_cast<int32_t>(g.word(j * 8u + orig) & 0xFFFFu);'),
    13: (F, '                t.set64(5, idx64);', '                t.set64(5, i);'),
    14: (F, '                t.call(kLoaderPrintf, 0x00100194u, sp - 0x20u);', '                t.call(kLoaderPrintf, 0x00100194u, sp);'),
    15: (F, 'const int32_t sum = static_cast<int32_t>(s + (a << 16) + static_cast<uint32_t>(lo));', 'const int32_t sum = static_cast<int32_t>(s + (a << 16) - static_cast<uint32_t>(lo));'),
    16: (F, '(static_cast<uint32_t>(((sum >> 15) + 1) >> 1) & 0xFFFFu));', '(static_cast<uint32_t>(sum >> 16) & 0xFFFFu));'),
    17: (F, '            t.set(5, type);', '            t.set(5, info);'),
    18: (F, '            t.set(6, offset);', '            t.set(6, target);'),
    19: (F, '            t.call(kLoaderPrintf, 0x00100250u, sp - 0x20u);', '            t.call(kLoaderPrintf, 0x00100194u, sp - 0x20u);'),
    20: (F, '        case 0:\n            return;', '        case 0:\n            g.word(target, a);\n            return;'),
    21: (F, '            uint32_t sec = g.word(m + Module::kSecs);', '            uint32_t sec = g.word(m + Module::kSecs) + 0x1Cu;'),
    22: (F, 'for (uint32_t k = g.word(m + Module::kSecCount); k != 0u; --k, sec += 0x1Cu)', 'for (uint32_t k = g.word(m + Module::kSecCount); k != 0u; --k, sec += 0x18u)'),
    23: (F, '                if (type != 4u && type != 9u)', '                if (type != 4u)'),
    24: (F, '                for (int32_t i = 0; i < n; ++i)', '                for (int32_t i = 0; i <= n; ++i)'),
    25: (F, '                    resolve(t, g, m, sec, static_cast<uint32_t>(i), sx(static_cast<uint32_t>(i)), sp1);', '                    resolve(t, g, m, sec, static_cast<uint32_t>(i), sx(static_cast<uint32_t>(i)), sp1 - 0x20u);'),
    26: (F, '            if (next == 0u)\n                return;', '            if (next == 0u || next != 0u)\n                return;'),
    27: (F, '            t.set(5, m + next);', '            t.set(5, next);'),
    28: (F, '            t.call(kPrintf, chainedRa, sp1);', '            t.call(kPrintf, chainedRa + 8u, sp1);'),
    29: (F, '            m += g.word(m + Module::kNext);', '            m = next;'),
    30: (F, '        relocateModules(t, Block{block}, t.get32(4), static_cast<uint32_t>(sp) - 0x50u, 0x001017B8u);', '        relocateModules(t, Block{block}, t.get32(4), static_cast<uint32_t>(sp) - 0x40u, 0x001017B8u);'),
    31: (F, '        t.call(kInfoHeader, 0x0010155Cu, sp1);', '        t.set64(8, a3);\n        t.call(kInfoHeader, 0x0010155Cu, sp1);'),
    32: (F, '        t.set64(5, a1);\n        t.set64(6, a2);', '        t.set64(5, a2);\n        t.set64(6, a2);'),
    33: (F, '        t.set64(7, t0);', '        t.set64(7, a3);'),
    34: (F, '        t.call(kDecodeSection, 0x00101570u, sp1);', '        t.call(kDecodeSection, 0x00101568u, sp1);'),
    35: (F, '                g.word(sym + Symbol::kValue, static_cast<uint32_t>(a3));', '                g.word(sym + Symbol::kValue, static_cast<uint32_t>(t0));'),
    36: (F, '            else if (sec == 0xFFF1u)', '            else if (sec == 0xFFF0u)'),
    37: (F, '            else if (sec <= 0xFEFFu && (g.byte(sym + Symbol::kInfo) & 0xFu) < 4u)', '            else if (sec <= 0xFEFFu && (g.byte(sym + Symbol::kInfo) & 0xFu) < 3u)'),
    38: (F, '            else if (sec <= 0xFEFFu && (g.byte(sym + Symbol::kInfo) & 0xFu) < 4u)', '            else if (sec < 0xFEFFu && (g.byte(sym + Symbol::kInfo) & 0xFu) < 4u)'),
    39: (F, '                g.word(sym + Symbol::kValue, g.word(val) + g.word(shdrs + sec * 0x20u));', '                g.word(sym + Symbol::kValue, g.word(shdrs + sec * 0x20u));'),
    40: (F, 'k != 0u; --k, sym += 0x10u, val += 4u)', 'k != 0u; --k, sym += 0x10u, val += 8u)'),
    41: (F, '        relocateModules(t, g, m, sp1, 0x001016A0u);', '        relocateModules(t, g, m, sp1, 0x001017B8u);'),
    42: (F, 'return sotc_decomp::recompiled(0x00101518u)(block, c, rt);', 'return sotc_decomp::recompiled(0x001016E8u)(block, c, rt);'),
    43: (F, '                g.word(sym + Symbol::kValue, g.word(val));', '                g.word(sym + Symbol::kValue + 4u, g.word(val));'),
    44: (F, '            const uint32_t sec = g.half(sym + Symbol::kSection);', '            const uint32_t sec = g.byte(sym + Symbol::kSection);'),
    45: (F, '                t.set(4, kNoLow16);', '                t.set(4, kUnknownType);'),
    46: (F, '            t.set(4, kChained);', '            t.set(4, kNoLow16);'),
}

DECOMP_EXTRA = r'''
#include "ps2_recompiled_functions.h"
namespace sotc_decomp
{
    enum { kD1Native = 1 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    PS2Runtime::RecompiledFunction recompiled(uint32_t a);
    void callRecompiled(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t address, uint32_t ra, uint32_t sp);
    bool gamecoreEntered();
}
'''


def old_body():
    """decomp_reloc.cpp at nb40: round 9's bodies, round D3's cores, the Sw dispatchers"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_reloc.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def gen_body():
    """the three generated functions (the old bodies' fall-backs run them), their callees declared"""
    out, refs = [], set()
    for g in GENS:
        src = open(os.path.join(MAIN, 'build/agent-scratch/x1/runner', g + '.cpp')).read()
        src = '\n'.join(l for l in src.split('\n') if not l.startswith('#include'))
        refs |= set(r for r in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src) if not r[0].isdigit())
        out.append(src)
    refs -= set(GENS)
    return ('\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs)) + '\n' +
            '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % g for g in GENS) + '\n' + '\n'.join(out))


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x60000u;
static uint8_t *g_ram[2];
static int g_side;
static uint32_t g_top, g_entrySp;
static bool g_quiet, g_bench, g_gc, g_dbg;
namespace sotc_decomp { bool g_sw[4]; }
static int g_nMods;
static uint32_t g_mods[3];
struct ModInfo { uint32_t syms, nSyms, vals, nSecs, secs; uint32_t sec[6]; int32_t n[6]; };
static ModInfo g_mi[3];
static std::vector<uint64_t> *g_log;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567;
    for (uint32_t a = lo; a + 8 <= hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = mix(h, v); }
    return h;
}
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x400u) std::abort();
    return a;
}
static uint32_t relType(Rng &r)
{
    static const uint32_t common[] = {0, 2, 2, 4, 4, 5, 6, 6};
    if (r.chance(12)) { const uint32_t odd[] = {1, 3, 7, 8, 0x7F, 0xFF}; return odd[r.small(6)]; }
    return common[r.small(8)];
}
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(256);
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 4) put32(ram, a, r.u32());
    g_nMods = 1 + (int)r.small(3);
    for (int k = 0; k < g_nMods; ++k) g_mods[k] = alloc(r, 0x40u);
    for (int k = 0; k < g_nMods; ++k)
    {
        const uint32_t m = g_mods[k];
        ModInfo &mi = g_mi[k];
        put32(ram, m + 8u, (k + 1 < g_nMods && r.chance(6)) ? g_mods[k + 1] - m : 0u);
        // the section headers: 8 areas
        const uint32_t shdrs = alloc(r, 0x100u);
        for (int s = 0; s < 8; ++s) put32(ram, shdrs + 0x20u * s, alloc(r, 0x400u));
        put32(ram, m + 0x30u, shdrs);
        // the symbols
        mi.nSyms = r.chance(30) ? 0u : r.small(13);
        mi.syms = alloc(r, 0x10u * (mi.nSyms + 2u));
        mi.vals = alloc(r, 4u * (mi.nSyms + 2u));
        for (uint32_t s = 0; s < mi.nSyms + 2u; ++s)
        {
            const uint32_t sym = mi.syms + 0x10u * s;
            ram[sym + 0xCu] = (uint8_t)r.u32();
            const uint32_t q = r.small(8);
            put16(ram, sym + 0xEu, q == 0 ? 0u : q == 1 ? 0xFFF1u : q == 2 ? (uint16_t)(0xFEFFu + r.small(0x101)) : q == 3 ? (uint16_t)r.u32() : (uint16_t)(1u + r.small(7)));
        }
        put32(ram, m + 0x24u, mi.nSyms); put32(ram, m + 0x28u, mi.syms); put32(ram, m + 0x34u, mi.vals);
        // the relocation sections
        mi.nSecs = r.small(6);
        mi.secs = alloc(r, 0x1Cu * (mi.nSecs + 1u));
        for (uint32_t s = 0; s < mi.nSecs; ++s)
        {
            const uint32_t sec = mi.secs + 0x1Cu * s;
            mi.sec[s] = sec;
            put32(ram, sec, r.chance(4) ? r.small(12) : (r.chance(2) ? 4u : 9u));
            int32_t n = r.chance(20) ? -1 - (int32_t)r.small(5) : (int32_t)r.small(17);
            mi.n[s] = n;
            put32(ram, sec + 4u, (uint32_t)n);
            put32(ram, sec + 8u, r.small(8));
            const uint32_t rows = (uint32_t)(n > 0 ? n : 0) + 4u;
            const uint32_t entries = alloc(r, 8u * rows), orig = alloc(r, 8u * rows);
            put32(ram, sec + 0xCu, entries); put32(ram, sec + 0x10u, orig);
            for (uint32_t i = 0; i < rows; ++i)
            {
                uint32_t type = relType(r);
                if (i >= rows - 4u) type = (i == rows - 1u) ? 0u : (r.chance(2) ? 6u : r.small(5));
                const uint32_t symi = r.chance(20) ? mi.nSyms + r.small(2) : (mi.nSyms ? r.small(mi.nSyms) : 0u);
                put32(ram, entries + 8u * i, r.chance(50) ? r.small(0x3FC) : 4u * r.small(0xFF));
                put32(ram, entries + 8u * i + 4u, (symi << 8) | type);
            }
            // runs of 5s: closed by a 6 mostly
            for (uint32_t i = 0; i + 1 < rows - 4u; ++i)
                if ((get32(ram, entries + 8u * i + 4u) & 0xFF) == 5u && !r.chance(4))
                {
                    uint32_t j = i + 1;
                    while (j < rows - 1u && r.chance(3)) { put32(ram, entries + 8u * j + 4u, (get32(ram, entries + 8u * j + 4u) & ~0xFFu) | 5u); ++j; }
                    put32(ram, entries + 8u * j + 4u, (get32(ram, entries + 8u * j + 4u) & ~0xFFu) | 6u);
                }
        }
        put32(ram, m + 0x38u, mi.nSecs); put32(ram, m + 0x3Cu, mi.secs);
    }
    g_gc = !r.chance(8);
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}

// ---- the callees ------------------------------------------------------------------------------------------------------
static void scramble(R5900Context *c, Rng &r)
{
    if (g_quiet) return;
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.u32());
    c->hi = r.next(); c->lo = r.next();
}
struct Runaway {};
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp, int nArgs, bool t0)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int k = 0; k < nArgs; ++k) { uint64_t w[2]; std::memcpy(w, &c->r[4 + k], 16); L.push_back(w[0]); }
    if (t0) { uint64_t w[2]; std::memcpy(w, &c->r[8], 16); L.push_back(w[0]); }
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void sideResolve(uint8_t *ram, R5900Context *c, PS2Runtime *rt);
void ResolveRelocation_0x1000d0(uint8_t *, R5900Context *, PS2Runtime *);
void RelocateCode_0x1016e8(uint8_t *, R5900Context *, PS2Runtime *);
void LoaderSysRelocateOnlineElfInfo_0x101518(uint8_t *, R5900Context *, PS2Runtime *);
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (target == 0x001000D0u) { sideResolve(ram, c, nullptr); return; } // the function under test, called by a generated loop
    if (g_dbg) std::printf("DIFF dbg side %d target %08x ra %08x sp %08x a0 %016llx a1 %016llx a2 %016llx\n", g_side, target, ra, sp, (unsigned long long)GPR_U64(c, 4), (unsigned long long)GPR_U64(c, 5), (unsigned long long)GPR_U64(c, 6));
    if (g_bench) return;
    if (g_log->size() > 200000) throw Runaway{};
    const bool loader = target == 0x001004B8u || target == 0x00100278u;
    // the arguments the callee reads: the loader calls a0..a3 (+ t0), the messages a0 and their format's arguments
    // ("next header: %p", "Can't find low16 for hi16(relid:%d)": a1; "unknown relocation type(%d) appeared. (ofs:%x)": a1, a2)
    const int nArgs = loader ? 4 : (target == 0x00102CF8u && GPR_U32(c, 4) == 0x00136160u) ? 3 : 2;
    Rng r{record(ram, c, target, ra, sp, nArgs, target == 0x001004B8u) | 1};
    if (loader)
        for (int k = (int)r.small(8); k > 0; --k)
        {
            const ModInfo &mi = g_mi[r.small(g_nMods)];
            switch (r.small(4))
            {
            case 0: if (mi.nSyms) put32(ram, mi.syms + 0x10u * r.small(mi.nSyms) + 4u, r.u32()); break;
            case 1: if (mi.nSyms) { const uint32_t s = mi.syms + 0x10u * r.small(mi.nSyms); if (r.chance(2)) ram[s + 0xCu] = (uint8_t)r.u32(); else put16(ram, s + 0xEu, r.chance(2) ? 0xFFF1u : (uint16_t)r.small(8)); } break;
            case 2: if (mi.nSyms) put32(ram, mi.vals + 4u * r.small(mi.nSyms), r.u32()); break;
            default: if (mi.nSecs) { const uint32_t s = r.small(mi.nSecs); if (mi.n[s] > 0) put32(ram, get32(ram, mi.sec[s] + 0x10u) + 8u * r.small((uint32_t)mi.n[s]), r.u32()); } break;
            }
        }
    scramble(c, r);
    SET_GPR_U64(c, 2, r.next());
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { calleeStub(rdram, ctx, target, ra, sp); }
static PS2Runtime g_rt;
namespace sotc_decomp
{
    bool gamecoreEntered() { return g_gc; }
    PS2Runtime::RecompiledFunction recompiled(uint32_t a)
    {
        if (a == 0x001000D0u) return &ResolveRelocation_0x1000d0;
        if (a == 0x001016E8u) return &RelocateCode_0x1016e8;
        if (a == 0x00101518u) return &LoaderSysRelocateOnlineElfInfo_0x101518;
        std::abort();
    }
    void callRecompiled(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t address, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = address;
        recompiled(address)(rdram, ctx, runtime);
        if (ctx->pc != ra) std::abort();
    }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const Body kOld[3] = {decomp_reloc::resolveRelocation, decomp_reloc::relocateCodeSw, decomp_reloc::relocateOnlineSw};
static const Body kNew[3] = {module_reloc::resolveRelocation, module_reloc::relocateCode, module_reloc::relocateOnlineElfInfo};
static const uint32_t kEntry[3] = {0x001000D0u, 0x001016E8u, 0x00101518u};
static void sideResolve(uint8_t *ram, R5900Context *c, PS2Runtime *) { (g_side ? kNew : kOld)[0](ram, c, &g_rt); }
struct Op { int fn; uint64_t r[32][2]; float f[32]; uint32_t fcr31; uint64_t hi, lo; };
static void setup(R5900Context &c, const Op &op)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], op.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = op.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = _mm_set_ps((float)i, 2.0f, 1.0f, 0.5f);
    c.fcr31 = op.fcr31; c.hi = op.hi; c.lo = op.lo;
    c.pc = kEntry[op.fn];
}
static void makeOp(Rng &r, Op &op, int fn)
{
    op.fn = fn;
    for (int i = 0; i < 32; ++i) { op.r[i][0] = r.next(); op.r[i][1] = r.next(); }
    op.r[0][0] = op.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) op.f[i] = bitsf(r.u32());
    op.fcr31 = r.u32(); op.hi = r.next(); op.lo = r.next();
    op.r[29][0] = sxd(g_entrySp);
    op.r[31][0] = sxd(r.chance(8) ? r.u32() & ~3u : 0x00100000u + 4u * r.small(0x100000u));
    const int k = (int)r.small(g_nMods);
    const uint64_t hi = r.chance(4) ? (r.next() & ~0xFFFFFFFFull) : 0u;
    op.r[4][0] = hi | g_mods[fn == 1 && r.chance(10) ? 0 : k];
    if (fn == 1 && r.chance(10)) op.r[4][0] = 0u; // (RelocateCode of no module)
    if (fn == 0)
    {
        const ModInfo &mi = g_mi[k];
        if (mi.nSecs)
        {
            const uint32_t s = r.small(mi.nSecs);
            op.r[5][0] = mi.sec[s];
            op.r[6][0] = (r.chance(4) ? r.next() & ~0xFFFFFFFFull : 0u) | (mi.n[s] > 0 ? r.small((uint32_t)mi.n[s]) : 0u); // (1 in 4 an upper half: the message's a1)
        }
        else { op.r[5][0] = mi.secs; std::memset(g_ram[0] + mi.secs, 0, 0x1C); std::memcpy(g_ram[1] + mi.secs, g_ram[0] + mi.secs, 0x1C); op.r[6][0] = 0u; }
    }
}
static unsigned g_runaway;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static void after(const R5900Context &c, int fn)
{
    std::vector<uint64_t> &L = *g_log;
    L.push_back(0xAF7E000000000000ULL | (uint64_t)fn);
    L.push_back(c.pc);
    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) { uint64_t w[2]; std::memcpy(w, &c.r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    for (int f = 0; f < 32; ++f) L.push_back(fbits(c.f[f]));
    for (int v = 0; v < 32; ++v) { uint64_t w[2]; std::memcpy(w, &c.vu0_vf[v], 16); L.push_back(w[0] ^ (w[1] << 1)); }
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    if (std::getenv("NB41_CASE")) setvbuf(stdout, nullptr, _IONBF, 0);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    // ResolveRelocation's jump table (boot ELF data at 0x1361b0: the generated code reads it)
    static const uint32_t kTable[7] = {0x00100258u, 0x00100240u, 0x00100158u, 0x00100240u, 0x00100168u, 0x001001A0u, 0x00100220u};
    for (int s = 0; s < 2; ++s) std::memcpy(g_ram[s] + 0x001361B0u, kTable, sizeof kTable);
    if (iters > 0)
    {
        g_bench = true;
        sotc_decomp::g_sw[sotc_decomp::kD1Native] = true; // the release
        // a module of 2 relocation sections x 48 entries (types 2 / 4 / 5+6 / 6), 12 symbols; built outside the timed loop
        Rng r{0x5EEDULL};
        uint8_t *ram = g_ram[0];
        g_top = kArena;
        const uint32_t m = alloc(r, 0x40u), shdrs = alloc(r, 0x100u), syms = alloc(r, 0xC0u), vals = alloc(r, 0x30u), secs = alloc(r, 0x38u);
        for (int s = 0; s < 8; ++s) put32(ram, shdrs + 0x20u * s, alloc(r, 0x400u));
        for (int s = 0; s < 12; ++s) { put32(ram, syms + 0x10u * s + 4u, r.u32()); ram[syms + 0x10u * s + 0xCu] = 1u; put16(ram, syms + 0x10u * s + 0xEu, (uint16_t)(1 + s % 7)); put32(ram, vals + 4u * s, r.u32()); }
        put32(ram, m + 8u, 0u); put32(ram, m + 0x24u, 12u); put32(ram, m + 0x28u, syms); put32(ram, m + 0x30u, shdrs); put32(ram, m + 0x34u, vals);
        put32(ram, m + 0x38u, 2u); put32(ram, m + 0x3Cu, secs);
        static const uint32_t types[8] = {2, 4, 5, 6, 6, 2, 4, 6};
        for (int s = 0; s < 2; ++s)
        {
            const uint32_t sec = secs + 0x1Cu * s, entries = alloc(r, 8u * 52u), orig = alloc(r, 8u * 52u);
            put32(ram, sec, s ? 9u : 4u); put32(ram, sec + 4u, 48u); put32(ram, sec + 8u, (uint32_t)s); put32(ram, sec + 0xCu, entries); put32(ram, sec + 0x10u, orig);
            for (int i = 0; i < 52; ++i) { put32(ram, entries + 8u * i, 4u * (uint32_t)i); put32(ram, entries + 8u * i + 4u, ((uint32_t)(i % 12) << 8) | (i < 48 ? types[i % 8] : 0u)); put32(ram, orig + 8u * i, r.u32()); }
        }
        g_mods[0] = m; g_nMods = 1; g_gc = true;
        std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
        g_entrySp = 0x01F00000u;
        const char *names[3] = {"ResolveRelocation (one HI16 / LO16 pair)", "RelocateCode (96 relocations)", "LoaderSysRelocateOnlineElfInfo (12 symbols, 96 relocations)"};
        for (int fn = 0; fn < 3; ++fn)
        {
            Op op;
            makeOp(r, op, fn);
            op.r[4][0] = m; op.r[5][0] = secs; op.r[6][0] = 2;
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    g_side = side;
                    R5900Context c;
                    setup(c, op);
                    const R5900Context c0 = c;
                    Body f = side ? kNew[fn] : kOld[fn];
                    uint8_t *rm = g_ram[side];
                    const int n = fn ? iters / 50 : iters;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < n; ++i)
                    {
                        for (int q : {4, 5, 6, 7, 8, 29, 31}) c.r[q] = c0.r[q];
                        f(rm, &c, &g_rt);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / n);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", names[fn], ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, prints = 0, chained = 0, boot = 0;
    unsigned perFn[3] = {0};
    for (int cs = 0; cs < cases; ++cs)
    {
        g_quiet = g_rng.chance(2);
        sotc_decomp::g_sw[sotc_decomp::kD1Native] = !g_rng.chance(4);
        makeWorld(g_rng);
        g_entrySp = 0x01F00000u - 0x40u * g_rng.small(64);
        for (uint32_t a = g_entrySp - 0x400u; a < g_entrySp + 0x400u; a += 4) { const uint32_t v = g_rng.u32(); put32(g_ram[0], a, v); put32(g_ram[1], a, v); }
        const int nOps = 1 + (int)g_rng.small(3);
        Op ops[3];
        static const int kWeights[] = {0, 0, 1, 1, 1, 2, 2, 2};
        for (int k = 0; k < nOps; ++k) makeOp(g_rng, ops[k], kWeights[g_rng.small(8)]);
        g_dbg = std::getenv("NB41_CASE") && std::atoi(std::getenv("NB41_CASE")) == cs;
        for (int k = 0; k < g_nMods; ++k) chained += get32(g_ram[0], g_mods[k] + 8u) != 0u;
        boot += !g_gc;
        std::vector<uint64_t> log[2];
        for (int side = 0; side < 2; ++side)
        {
            g_side = side;
            g_log = &log[side];
            for (int k = 0; k < nOps; ++k)
            {
                R5900Context c;
                setup(c, ops[k]);
                try { (side ? kNew : kOld)[ops[k].fn](g_ram[side], &c, &g_rt); } catch (const Runaway &) { log[side].push_back(0xDEADDEADDEADDEADULL); ++g_runaway; break; }
                after(c, ops[k].fn);
                if (side == 0) ++perFn[ops[k].fn];
            }
        }
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i)
            if ((log[0][i] >> 48) == 0xCA11) { ++calls; const uint32_t t = (uint32_t)log[0][i]; prints += t == 0x00102CF8u || t == 0x001285C0u; }
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        ok &= cmpRegion(g_entrySp - 0x400u, g_entrySp - 0x80u, "stack below", cs);
        ok &= cmpRegion(g_entrySp, g_entrySp + 0x400u, "stack above", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, g_entrySp - 0x80u, "all", cs); ok &= cmpRegion(g_entrySp, PS2_RAM_SIZE, "all", cs); }
        if (!ok) { ++bad; std::printf("DIFF   case %d ops:", cs); for (int k = 0; k < nOps; ++k) std::printf(" %d", ops[k].fn); std::printf(" (gc %d d1 %d mods %d)\n", (int)g_gc, (int)sotc_decomp::g_sw[1], g_nMods); if (bad > 40) break; }
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u %u %u %u %u %u\n", done, bad, calls, prints, chained, boot, perFn[0], perFn[1], perFn[2], 0u);
    return 0;
}
'''

EXTRA = ('%d guest calls (prints %d); chained modules %d; worlds before GAMECORE %d; calls by function: ResolveRelocation %d, '
         'RelocateCode %d, LoaderSysRelocateOnlineElfInfo %d (%d)')



def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H.d1_native())
    for h in ('host_kit.h',):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    open(os.path.join(inc, 'gen_body.inc'), 'w').write(gen_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '').replace('static std::vector<uint64_t> *g_log;\n', '')
    head = head.replace('void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { std::abort(); }\n', '')
    open(dsrc, 'w').write(head + WORLD + '#include "gen_body.inc"\n#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=41)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], TAG + '-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:160]:
                    print('  ' + l.rstrip())
    tot = [0] * NRES
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print(EXTRA % tuple(tot[2:NRES]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
