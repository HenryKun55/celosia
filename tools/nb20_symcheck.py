#!/usr/bin/env python3
"""nb20_symcheck.py (round NB20): the check of game/overrides/sym_exact.h, the module system's symbol lookups exact
(SearchStrHashKey 0x1cbe70, isysSearchSymbol 0x1b5f28, MakeStrHashValue 0x1cbdb8, kernel_sub_001B4760 0x1b4760), against the
recompiled functions they replaced (the generated code the runner compiled, build/agent-scratch/x1/runner). Each generated
function and its header body are compiled for the host into one driver with the tree's own ps2_runtime_macros.h (the generated
code's guest calls through a stub PS2Runtime that runs the same callee stub as the native's callGuest), as
tools/nb19_addcheck.py does, and run from the same state:
  - memory: a hash table (sizes 1..32, sometimes not a power of two or 0; buckets empty or chains of 1..4 entries, keys
    landing in their bucket, some with bit 31 set), symbol entries (+4 a reference head 0 or a link, +8 the symbol, +4 its
    value), strings of signed bytes, a module (+0x1c the import descriptor: +0x1c a count 0..7, +0x20 the index list, +0x28
    the records with the undefined mark *0x1e0ed4 or not, +0xd 0 / 1 / any; +0x28 the links: +4 a record, +8 the previous 0 /
    tagged 0x80000000 | symbol / a link, +0xc the next 0 or a link), random words elsewhere, the frame;
  - registers: every GPR (128 bits; the pointer / key arguments with odd high halves, 0, or a zero low word under a high
    half), hi / lo, f0-f31, fcr31, vf1-vf31, ACC, Q, the VU status, random.
The callee stub (SearchStrHashKey for the two callers, strcmp, strlen), seeded by the case and the call's number, records the
call (target, ra, every register above, the frame's 0x80 bytes), answers v0 (SearchStrHashKey: 0, an entry, an entry or 0 under a
high half; strcmp: 0 or any value; strlen: the case's small length, sometimes one more) and overwrites the caller-saved GPRs (128
bits), hi / lo, f0-f19, vf1-vf31 and ACC. Compared bit for bit: every call's record, the registers at the end and all 32 MB.
The generated functions' branches are counted (both directions of each, movn's too); every one must be reached except
kernel_sub_001B4760's 0x1b47b0 (count - 1 == -1 after a non-zero count: never taken by construction).

usage: nb20_symcheck.py [--cases N] [--seed S] [--mutant K]   (exit 1 on any difference)
  --mutant K: the check's own test, a deliberately wrong copy of the header (its function only); expects differences.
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
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner')

FUNCS = [  # (id, generated name, native, entry)
    (0, 'SearchStrHashKey_0x1cbe70', 'searchKey', 0x1CBE70),
    (1, 'isysSearchSymbol_0x1b5f28', 'searchSymbol', 0x1B5F28),
    (2, 'MakeStrHashValue_0x1cbdb8', 'makeHash', 0x1CBDB8),
    (3, 'kernel_sub_001B4760_0x1b4760', 'resolveImports', 0x1B4760),
]
NEVER = {'kernel_sub_001B4760_0x1b4760:1b47b0:taken'}  # unreachable by construction (see the docstring)

STUB_H = open(os.path.join(TOOLS, 'nb19_addcheck.py')).read().split("STUB_H = r'''", 1)[1].split("'''", 1)[0]

DRIVER = r'''
#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include <vector>
static unsigned g_br[@NBR@][2]; // the generated functions' branches: [not taken, taken]
static inline bool cov(int i, bool t) { ++g_br[i][t ? 1 : 0]; return t; }
#include "sym_exact.h"
@GENS@
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a) { T v; uint8_t b[sizeof(T)]; for (unsigned i = 0; i < sizeof(T); ++i) b[i] = rdram[(a + i) & PS2_RAM_MASK]; std::memcpy(&v, b, sizeof(T)); return v; }
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v) { uint8_t b[sizeof(T)]; std::memcpy(b, &v, sizeof(T)); for (unsigned i = 0; i < sizeof(T); ++i) rdram[(a + i) & PS2_RAM_MASK] = b[i]; }
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}
@DECLS@
static uint64_t g_x;
static uint64_t nx()
{
    g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27;
    return g_x * 0x2545F4914F6CDD1DULL;
}
static uint32_t fnum()
{
    const uint64_t v = nx();
    if ((v & 7u) == 0u) return (uint32_t)nx();
    float f = (float)((int64_t)(nx() % 2000001u) - 1000000) / 1000.0f;
    uint32_t b; std::memcpy(&b, &f, 4); return b;
}
static void w32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static std::vector<uint8_t> g_rec;
static uint64_t g_seed;
static unsigned g_calls;
static unsigned g_hist[12];
static unsigned g_tgt[16][2]; // the callees reached (target, calls on the generated side)
static bool g_gen;            // the generated side runs
static uint32_t g_len;        // the case's string length (strlen's answer)
static void putState(const R5900Context *c)
{
    auto put = [](const void *p, size_t n) { const uint8_t *q = (const uint8_t *)p; g_rec.insert(g_rec.end(), q, q + n); };
    put(c->r, 512); put(&c->hi, 8); put(&c->lo, 8); put(c->f, 128); put(&c->fcr31, 4); put(c->vu0_vf, 512); put(&c->vu0_acc, 16);
    put(&c->vu0_q, 4); uint32_t s = c->vu0_status; put(&s, 4);
}
constexpr uint32_t kTable = 0x00202658u, kUndef = 0x001E0ED4u;
constexpr uint32_t kTable2 = 0x00700800u, kBuckets = 0x00700000u, kEntries = 0x00701000u, kSyms = 0x00702000u, kOut = 0x00703000u;
constexpr uint32_t kStr = 0x00704000u, kModule = 0x00705000u, kDesc = 0x00705100u, kIndex = 0x00705200u, kLinks = 0x00706000u;
constexpr uint32_t kRecords = 0x00707000u, kLinks2 = 0x00708000u;
static uint32_t small(uint32_t n) { return (uint32_t)(nx() % n); }
static uint32_t entryAt(uint32_t i) { return kEntries + 0x10u * i; }
// a pointer / key argument: the value, sometimes 0, a zero low word under a high half, or the value under an odd high half
static uint64_t arg(uint32_t a)
{
    switch (nx() % 10u) { case 0: return 0u; case 1: return nx() << 32; case 2: return (uint64_t)a | (nx() << 32); default: return (uint64_t)(int64_t)(int32_t)a; }
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 31, ra);
    g_rec.insert(g_rec.end(), (const uint8_t *)&target, (const uint8_t *)&target + 4);
    putState(ctx);
    for (uint32_t i = 0; i < 0x80u; ++i) g_rec.push_back(rdram[(sp + i) & PS2_RAM_MASK]);
    g_x = g_seed ^ ((uint64_t)(g_calls + 1) * 0x9E3779B97F4A7C15ULL);
    if (!g_x) g_x = 1;
    ++g_calls;
    if (g_gen)
        for (int i = 0; i < 16; ++i) if (g_tgt[i][0] == target || g_tgt[i][0] == 0u) { g_tgt[i][0] = target; ++g_tgt[i][1]; break; }
    uint64_t v0 = nx();
    if (target == 0x1CBE70u) // SearchStrHashKey: 0, an entry, an entry or 0 under a high half
    {
        const uint32_t e = entryAt(small(16u));
        switch (nx() % 10u) { case 0: case 1: case 2: v0 = 0u; break; case 3: v0 = nx() << 32; break; case 4: v0 = e | (nx() << 32); break; default: v0 = e; }
    }
    else if (target == 0x128E6Cu) // strcmp
        v0 = nx() % 4u == 0u ? 0u : (nx() % 5u == 0u ? nx() << 32 : nx());
    else if (target == 0x1290C4u) // strlen
        v0 = g_len + (nx() % 8u == 0u ? 1u : 0u);
    for (int g : {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        uint64_t lh[2] = {nx(), nx()};
        std::memcpy(&ctx->r[g], lh, 16);
    }
    ctx->hi = nx();
    ctx->lo = nx();
    for (int i = 0; i < 20; ++i) { const uint32_t b = fnum(); std::memcpy(&ctx->f[i], &b, 4); }
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_vf[i], q, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&ctx->vu0_acc, q, 16); }
    SET_GPR_U64(ctx, 2, v0);
}
namespace sym_exact
{
void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
{
    SET_GPR_U32(ctx, 29, sp);
    stubCall(rdram, ctx, target, ra, sp);
    ctx->pc = ra;
}
}
// the hash table at `table`: its size, its buckets (chains of entries whose keys land in them), the keys made
static void hashTable(uint8_t *ram, uint32_t table, std::vector<uint32_t> &keys)
{
    static const uint32_t sizes[] = {1u, 2u, 4u, 8u, 16u, 32u};
    uint32_t size = sizes[small(6u)];
    w32(ram, table, nx() % 16u == 0u ? (nx() % 2u ? 0u : 3u + small(20u)) : size);
    w32(ram, table + 4u, kBuckets);
    uint32_t next = 0u;
    for (uint32_t b = 0; b < 32u; ++b)
    {
        const uint32_t n = small(3u) == 0u ? 0u : 1u + small(4u);
        uint32_t prev = kBuckets + 4u * b;
        w32(ram, prev, 0u);
        for (uint32_t i = 0; i < n && next < 64u; ++i, ++next)
        {
            const uint32_t e = entryAt(next);
            const uint32_t key = ((uint32_t)nx() & ~31u) | b;
            keys.push_back(key);
            w32(ram, e, key);
            w32(ram, e + 0xCu, 0u);
            w32(ram, prev == kBuckets + 4u * b ? prev : prev + 0xCu, e);
            prev = e;
        }
    }
}
static void setup(int fn, uint8_t *ram, R5900Context &c, uint64_t seed)
{
    g_x = seed * 0x9E3779B97F4A7C15ULL + 1u;
    std::memset(&c, 0, sizeof(c));
    for (int i = 1; i < 32; ++i) { uint64_t lh[2] = {nx(), nx()}; std::memcpy(&c.r[i], lh, 16); }
    c.hi = nx(); c.lo = nx();
    for (int i = 0; i < 32; ++i) { const uint32_t b = fnum(); std::memcpy(&c.f[i], &b, 4); }
    c.fcr31 = (uint32_t)nx();
    for (int i = 1; i < 32; ++i) { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_vf[i], q, 16); }
    { float one[4] = {0.0f, 0.0f, 0.0f, 1.0f}; std::memcpy(&c.vu0_vf[0], one, 16); }
    { uint32_t q[4] = {fnum(), fnum(), fnum(), fnum()}; std::memcpy(&c.vu0_acc, q, 16); }
    { const uint32_t b = fnum(); std::memcpy(&c.vu0_q, &b, 4); }
    c.vu0_status = (uint16_t)nx();
    const uint32_t sp = (0x01E00000u + (uint32_t)(nx() % 0x40000u)) & ~15u;
    SET_GPR_U32(&c, 29, sp);
    for (uint32_t i = 0; i < 0x200u; i += 4) w32(ram, sp - 0x100u + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 0x2000u; i += 4) w32(ram, i, (uint32_t)nx()); // low RAM (a zero pointer is read and written)
    // the entries' symbols and reference heads, the strings, the records, the links: random words first
    for (uint32_t i = 0; i < 0x9000u; i += 4) w32(ram, kBuckets + i, (uint32_t)nx());
    for (uint32_t i = 0; i < 16u; ++i)
    {
        w32(ram, entryAt(i) + 4u, nx() % 2u ? 0u : kLinks2 + 0x10u * small(16u));
        w32(ram, entryAt(i) + 8u, kSyms + 0x10u * small(16u));
    }
    for (uint32_t i = 0; i < 0x200u; ++i) ram[kStr + i] = (uint8_t)nx();
    std::vector<uint32_t> keys;
    switch (fn)
    {
    case 0: // SearchStrHashKey(table, key)
    {
        const uint32_t table = nx() % 4u ? kTable : kTable2;
        hashTable(ram, table, keys);
        uint32_t key = keys.empty() || nx() % 4u == 0u ? (uint32_t)nx() : keys[small((uint32_t)keys.size())];
        SET_GPR_U64(&c, 4, nx() % 8u ? (uint64_t)table : (uint64_t)table | (nx() << 32));
        SET_GPR_U64(&c, 5, arg(key));
        break;
    }
    case 1: // isysSearchSymbol(out, key)
        SET_GPR_U64(&c, 4, arg(kOut + 4u * small(16u)));
        SET_GPR_U64(&c, 5, arg((uint32_t)nx()));
        break;
    case 2: // MakeStrHashValue(s)
    {
        g_len = small(8u);
        const uint32_t s = nx() % 10u == 0u ? 0x70000000u + small(0x100u) : kStr + small(0x100u);
        SET_GPR_U64(&c, 4, arg(s));
        break;
    }
    default: // kernel_sub_001B4760(module)
    {
        const uint32_t undef = (uint32_t)nx();
        w32(ram, kUndef, undef);
        w32(ram, kModule + 0x1Cu, kDesc);
        w32(ram, kModule + 0x28u, kLinks);
        const uint32_t count = nx() % 10u == 0u ? 0u : 1u + small(7u);
        w32(ram, kDesc + 0x1Cu, count);
        w32(ram, kDesc + 0x20u, kIndex);
        w32(ram, kDesc + 0x28u, kRecords);
        for (uint32_t i = 0; i < 8u; ++i)
        {
            w32(ram, kIndex + 4u * i, small(8u));
            const uint32_t r = kRecords + 0x10u * i;
            w32(ram, r + 4u, nx() % 3u ? undef : (uint32_t)nx());
            ram[r + 0xDu] = (uint8_t)(nx() % 3u == 0u ? 0u : (nx() % 2u ? 1u : (uint32_t)nx()));
        }
        for (uint32_t i = 0; i < 8u; ++i)
        {
            const uint32_t l = kLinks + 0x10u * i;
            w32(ram, l + 4u, kRecords + 0x10u * small(8u));
            switch (nx() % 3u) { case 0: w32(ram, l + 8u, 0u); break; case 1: w32(ram, l + 8u, 0x80000000u | entryAt(small(16u))); break; default: w32(ram, l + 8u, kLinks2 + 0x10u * small(16u)); }
            w32(ram, l + 0xCu, nx() % 2u ? 0u : kLinks2 + 0x10u * small(16u));
        }
        SET_GPR_U64(&c, 4, nx() % 8u ? (uint64_t)kModule : (uint64_t)kModule | (nx() << 32));
        break;
    }
    }
}
typedef void (*Fn)(uint8_t *, R5900Context *, PS2Runtime *);
int main(int argc, char **argv)
{
    const int fn = std::atoi(argv[1]);
    const unsigned cases = (unsigned)std::atoi(argv[2]);
    const uint64_t seed0 = (uint64_t)std::atoll(argv[3]);
    uint8_t *ramA = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1), *ramB = (uint8_t *)std::calloc(PS2_RAM_SIZE + 64, 1);
    const Fn gens[] = {@GENFNS@};
    const Fn nats[] = {@NATFNS@};
    const char *const names[] = {@NAMES@};
    const uint32_t entries[] = {@ENTRIES@};
    const int brFirst[] = {@BRFIRST@};
    const char *const brNames[@NBR@] = {@BRNAMES@};
    const char *const never[] = {@NEVER@ nullptr};
    unsigned bad = 0, calls = 0;
    PS2Runtime rt;
    for (unsigned n = 0; n < cases; ++n)
    {
        const uint64_t seed = seed0 * 1000003u + n * 4u + (uint64_t)fn;
        std::memset(ramA, 0, PS2_RAM_SIZE);
        alignas(16) R5900Context a;
        setup(fn, ramA, a, seed);
        std::memcpy(ramB, ramA, PS2_RAM_SIZE);
        alignas(16) R5900Context b = a;
        const uint32_t ra = GPR_U32(&a, 31);
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = true;
        a.pc = entries[fn];
        gens[fn](ramA, &a, &rt);
        std::vector<uint8_t> recA = g_rec; const unsigned callsA = g_calls;
        g_rec.clear(); g_seed = seed; g_calls = 0; g_gen = false;
        b.pc = entries[fn];
        nats[fn](ramB, &b, &rt);
        std::vector<uint8_t> recB = g_rec;
        calls += callsA;
        ++g_hist[callsA < 11 ? callsA : 11];
        const char *what = nullptr;
        size_t at = 0;
        if (callsA != g_calls) what = "call count";
        else if (recA != recB) { what = "a call's record"; while (recA[at] == recB[at]) ++at; }
        else
        {
            g_rec.clear(); putState(&a); recA = g_rec; g_rec.clear(); putState(&b); recB = g_rec;
            if (a.pc != b.pc || a.pc != ra) what = "pc";
            else if (recA != recB) { what = "the end state"; while (recA[at] == recB[at]) ++at; }
            else if (std::memcmp(ramA, ramB, PS2_RAM_SIZE)) { what = "memory"; while (ramA[at] == ramB[at]) ++at; }
        }
        if (what && ++bad <= 6) std::printf("DIFF %s seed %llu: %s (byte %zu, calls %u/%u)\n", names[fn], (unsigned long long)seed, what, at, callsA, g_calls);
    }
    std::printf("%-30s %u cases, %u calls, %u differ\n", names[fn], cases, calls, bad);
    std::printf("  cases by call count:"); for (int i = 0; i < 12; ++i) std::printf(" %d%s:%u", i, i == 11 ? "+" : "", g_hist[i]); std::printf("\n");
    std::printf("  callees (generated side):"); for (int i = 0; i < 16 && g_tgt[i][0]; ++i) std::printf(" %x:%u", g_tgt[i][0], g_tgt[i][1]); std::printf("\n");
    unsigned missed = 0;
    std::printf("  branches (not taken / taken):");
    for (int i = brFirst[fn]; i < brFirst[fn + 1]; ++i)
    {
        std::printf(" %s:%u/%u", brNames[i], g_br[i][0], g_br[i][1]);
        for (int d = 0; d < 2; ++d)
        {
            if (g_br[i][d]) continue;
            char k[160]; std::snprintf(k, sizeof k, "%s:%s:%s", names[fn], brNames[i], d ? "taken" : "not taken");
            bool ok = false;
            for (int j = 0; never[j]; ++j) ok |= !std::strcmp(never[j], k);
            if (ok) std::printf(" [%s never: by construction]", d ? "taken" : "not taken");
            else ++missed;
        }
    }
    std::printf("\n  branch directions never taken: %u\n", missed);
    std::printf("nb20_symcheck %s: %u differ\n", names[fn], bad);
    return bad || (missed && !@MUTANT@) ? 1 : 0;
}
'''

MUTANTS = {  # K: (function id, text, wrong text)
    1: (0, 'if (g(a1) == g(v1))', 'if (w(a1) == w(v1))'),                                                    # the key compare on 32 bits
    2: (0, 'set(v0, 0u);\n        if (x(g(a0)) != 0u)', 'if (x(g(a0)) != 0u)'),                               # an empty bucket's v0 left
    3: (0, 'lw(a0, a0, 0xCu);', 'lw(a0, a0, 0x8u);'),                                                         # the chain's next at +8
    4: (0, 'g(a1) & x(size - 1u)', 'g(a1) & x(size)'),                                                        # the bucket mask
    5: (1, 'if (g(a1) == 0u)\n        {', 'if (w(a1) == 0u)\n        {'),                                                          # the key-0 test on 32 bits
    6: (1, 'sx(a0, 0x00202658u);\n            callGuest', 'sx(a0, 0x00202650u);\n            callGuest'),    # the table's address
    7: (1, 'if (g(a0) != 0u)\n            {', 'if (w(a0) != 0u)\n            {'),                             # found on 32 bits
    8: (1, 'sd(ra, 8u);\n        if (g(a1) == 0u)', 'if (g(a1) == 0u)'),                                      # ra not saved
    9: (2, '                ctx->hi = x(static_cast<uint64_t>(p >> 32));\n', ''),                                # mult's hi not kept
    10: (2, '- 0x2Du', '- 0x2Cu'),                                                                            # the character's bias
    11: (2, 'hashed = g(v0) != 0u;', 'hashed = w(v0) != 0u;'),                                                # strcmp's answer on 32 bits
    12: (2, 'set(s0, x(g(s2)));', 'set(s0, x(g(s2)) + 2u);'),                                                 # the odd pass's start
    13: (3, 'ctx->r[s4] = ctx->r[v0];', 'set(s4, g(v0));'),                                                   # movn on 64 bits
    14: (3, '                        ctx->r[a2] = READ128(w(sp) + 0x10u);\n', ''),                            # lq a2 left out
    15: (3, 'if (x(g(v1)) != 0u)\n                                    WRITE32(w(v1) + 8u, w(a0));', ''),      # the next's back link not written
    16: (3, '                                WRITE8(w(v1) + 0xDu, static_cast<uint8_t>(w(s6)));\n', ''),          # the old record's flag not set
    17: (3, 'if (g(a1) == 0u)\n                            set(v1', 'if (w(a1) == 0u)\n                            set(v1'),  # found on 32 bits
}

BRANCH = re.compile(r'(const bool (branch_taken_0x([0-9a-f]+)) = \((?!RC_U64\(0\) == RC_U64\(0\)).*?\);)')
MOVN = re.compile(r'if \((RC_U64X?\(rc_\d+\) != 0)\) RC_SET_VEC')


def sse2neon_dir():
    for root in (WT, MAIN):
        d = os.path.join(root, 'build/vita/_deps/sse2neon-src')
        if os.path.exists(os.path.join(d, 'sse2neon.h')):
            return d
    raise SystemExit('no sse2neon.h (build/vita/_deps/sse2neon-src)')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=20)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        inc = os.path.join(tmp, 'inc')
        os.makedirs(inc)
        open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
        open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(STUB_H)
        open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
        for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
            open(os.path.join(inc, h), 'w').write('#pragma once\n')
        hdr = open(os.path.join(WT, 'game/overrides/sym_exact.h')).read()
        only = None
        if a.mutant:
            only, x, y = MUTANTS[a.mutant]
            assert hdr.count(x) == 1, 'mutant %d: text not found once' % a.mutant
            hdr = hdr.replace(x, y, 1)
        open(os.path.join(inc, 'sym_exact.h'), 'w').write(hdr)
        gens, refs, names, first = [], set(), [], []
        for f in FUNCS:
            src = open(os.path.join(GEN, f[1] + '.cpp')).read()
            refs |= set(re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src))
            first.append(len(names))

            def instrument(m, f=f):
                names.append('%x' % int(m.group(3), 16))
                return '%s cov(%d, %s);' % (m.group(1), len(names) - 1, m.group(2))

            def movn(m):
                names.append('movn')
                return 'if (cov(%d, %s)) RC_SET_VEC' % (len(names) - 1, m.group(1))
            src = MOVN.sub(movn, BRANCH.sub(instrument, src))
            open(os.path.join(inc, 'gen_%d.cpp' % f[0]), 'w').write(src)
            gens.append(f[1])
        first.append(len(names))
        decls = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in sorted(refs - set(gens)))
        fwd = '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *);' % r for r in sorted(refs | set(gens)))
        drv = DRIVER.replace('@GENS@', fwd + '\n' + '\n'.join('#include "gen_%d.cpp"' % f[0] for f in FUNCS)).replace('@DECLS@', decls)
        drv = drv.replace('@GENFNS@', ', '.join(gens)).replace('@NATFNS@', ', '.join('sym_exact::' + f[2] for f in FUNCS))
        drv = drv.replace('@NAMES@', ', '.join('"%s"' % f[1] for f in FUNCS)).replace('@ENTRIES@', ', '.join('0x%xu' % f[3] for f in FUNCS))
        drv = drv.replace('@BRFIRST@', ', '.join(str(i) for i in first)).replace('@NBR@', str(len(names)))
        drv = drv.replace('@BRNAMES@', ', '.join('"%s"' % n for n in names)).replace('@NEVER@', ''.join('"%s", ' % n for n in sorted(NEVER)))
        drv = drv.replace('@MUTANT@', '1' if a.mutant else '0')
        dsrc = os.path.join(tmp, 'drv.cpp')
        open(dsrc, 'w').write(drv)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-DUSE_SSE2NEON', '-DSYM_HOST_TEST', '-I', inc, '-I', sse2neon_dir(), dsrc, '-o', exe]
        subprocess.check_call(cmd)
        print('host build: %s' % ' '.join(cmd))
        sys.stdout.flush()
        rc = 0
        for f in FUNCS:
            if only is not None and f[0] != only:
                continue
            r = subprocess.run(['nice', '-n', '20', exe, str(f[0]), str(a.cases), str(a.seed)])
            sys.stdout.flush()
            rc |= r.returncode
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(1 if rc else 0)


if __name__ == '__main__':
    main()
