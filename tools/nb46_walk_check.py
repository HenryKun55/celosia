#!/usr/bin/env python3
"""nb46_walk_check.py (round NB46, fork A): game/overrides/decomp_walk.cpp's sort-list and group helpers on their records
(SortList, GroupEntry, ObjectTag; Ram::at) against the same helpers at 771848a3 (field by field).

The four functions are host code on main RAM (no context, no guest call): clearSortList, firstSortObj, nextSortObj and
groupNext (isysGroupForNext's inline copy). Both versions are cut out of their files (the Ram view, the records, round
140's sort140 helpers, the functions) and compiled side by side in one driver, each on its own 32 MB copy of the same
world: a sort list header anywhere (aligned, unaligned, at the end of main RAM, past it), its bucket array (counts from
negative to past 0x10000, unaligned, outside main RAM, overlapping the header), node chains, the scan index anywhere
around [-1, count]; the group entries' chains (deleting entries, hidden objects, objects outside main RAM, the current
object also the next one, entries past the chain's end, self cycles), and round 140's switch off one time in ten.
Compared: the return value, groupNext's result, and the memory each may write (the header's index word, the bucket
array, the objects' +9 counts), all 32 MB every 256th case. Nothing is loosened.

usage: nb46_walk_check.py [--cases N] [--seed S] [--mutant K] [--cov] [--bench]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT))) if '/.claude/worktrees/' in WT else WT
OLD_REV = '771848a3'
F = 'game/overrides/decomp_walk.cpp'
SSE2NEON = os.path.join(MAIN, 'build/cmake/_deps/sse2neon-src')

# The mutants: (text in the new file, replacement).
MUTANTS = {
    1: ('            index = g.next;\n            if (g.deleting != 0u)', '            if (g.deleting != 0u)'),
    2: ('if ((m.at<ObjectTag>(g.object + 8u).flags & 1u) != 0u)', 'if ((m.at<ObjectTag>(g.object + 8u).flags & 2u) != 0u)'),
    3: ('        uint32_t index = cur.next;', '        uint32_t index = cur.next & 0xFFu;'),
    4: ('        int32_t index = h.index;\n', '        int32_t index = h.index + (h.count > 3 ? 1 : 0);\n'),
    5: ('                m.put32(list + 0x10u, static_cast<uint32_t>(i < h.count ? i : h.count - 1));',
        '                m.put32(list + 0x10u, static_cast<uint32_t>(i < h.count ? i : h.count));'),
    6: ('            for (uint32_t i = 0; i < sizeof(T); i += 4u)\n                std::memcpy(b + i, p(a + i), 4);',
        '            for (uint32_t i = 0; i < sizeof(T); i += 4u)\n                std::memcpy(b + i, p(a), 4);'),
    7: ('            for (int32_t i = 0; i < m.s32(list + 4u); ++i)', '            for (int32_t i = 0; i < h.count; ++i)'),
    8: ('            m.WRITEu8(cur.object + 9u, static_cast<uint8_t>(m.u8(cur.object + 9u) - 1u));\n            m.WRITEu8(g.object + 9u, static_cast<uint8_t>(m.u8(g.object + 9u) + 1u));',
        '            const uint8_t c9 = m.u8(cur.object + 9u), o9 = m.u8(g.object + 9u);\n            m.WRITEu8(cur.object + 9u, static_cast<uint8_t>(c9 - 1u));\n            m.WRITEu8(g.object + 9u, static_cast<uint8_t>(o9 + 1u));'),
}


def block(text, start):
    """The text from `start` to the end of its brace block (and a trailing ';')."""
    a = text.index(start)
    i = text.index('{', a)
    depth = 0
    while True:
        c = text[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                break
        i += 1
    i += 1
    if text[i:i + 1] == ';':
        i += 1
    return text[a:i] + '\n'


def cut(text, new):
    parts = [block(text, '    struct Ram\n')]
    if new:
        for s in ('    struct SortList\n', '    struct GroupEntry\n', '    struct ObjectTag\n'):
            parts.append(block(text, s))
    parts.append(block(text, '    namespace sort140\n'))
    for s in ('    void clearSortList(', '    uint32_t firstSortObj(', '    uint32_t nextSortObj('):
        parts.append(block(text, s))
    parts.append('    constexpr uint32_t kEntries = 0x0021B900u;\n')
    parts.append(block(text, '    bool groupNext('))
    return ''.join(parts)


DRIVER = r'''
#include <cstdint>
#include <cstring>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include <chrono>
#include "sse2neon.h"
#define PS2_RAM_SIZE 0x2000000u
#define PS2_RAM_MASK 0x1FFFFFFu
namespace lines67 { inline void touch(uint32_t) {} inline void pref(uint32_t) {} }
namespace sotc_decomp { bool g_s140 = true; inline bool sort140On() { return g_s140; } }
namespace oldv {
@OLD@
}
namespace newv {
@NEW@
}
static const uint32_t SZ = PS2_RAM_SIZE + 256u;
static uint8_t *A, *B;
struct Rng { uint64_t s; uint32_t u() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return (uint32_t)(s >> 16); } uint32_t n(uint32_t k) { return k ? u() % k : 0; } bool p(uint32_t k) { return n(k) == 0; } };
static Rng R;
static void w32(uint32_t a, uint32_t v) { if (a + 4u <= SZ) { memcpy(A + a, &v, 4); memcpy(B + a, &v, 4); } }
static void w8(uint32_t a, uint8_t v) { if (a < SZ) { A[a] = v; B[a] = v; } }
struct Win { uint32_t a, n; };
static std::vector<Win> g_win;
static void win(uint32_t a, uint32_t n) { if (a >= SZ) return; if (a + n > SZ) n = SZ - a; g_win.push_back({a, n}); }
static uint32_t addr() { return 0x100000u + (R.n(0x1E00000u / 16u) * 16u); }
static uint32_t cov[16];
// A sort list world; returns the list. nodes: the nodes made (for nextSortObj's current).
static uint32_t sortWorld(std::vector<uint32_t> &nodes)
{
    uint32_t list;
    switch (R.n(24)) {
    case 0: list = PS2_RAM_SIZE - 4u * (1u + R.n(8)); cov[0]++; break;     // the header runs past the end
    case 1: list = addr() + 4u * (1u + R.n(3)); break;                      // word aligned only
    case 2: list = PS2_RAM_SIZE + R.n(64); cov[1]++; break;                 // past main RAM
    default: list = addr();
    }
    int32_t count;
    switch (R.n(20)) {
    case 0: count = -(int32_t)R.n(5); break;
    case 1: count = 0x10000 + 1 + (int32_t)R.n(0x200); cov[2]++; break;
    case 2: count = 1; break;
    default: count = 1 + (int32_t)R.n(400);
    }
    uint32_t buckets;
    switch (R.n(16)) {
    case 0: buckets = list - 4u * R.n(6); cov[3]++; break;                  // over the header
    case 1: buckets = addr() + 1u + R.n(3); break;                          // unaligned
    case 2: buckets = PS2_RAM_SIZE - 4u * R.n(64); cov[4]++; break;         // runs past the end
    case 3: buckets = 0x2000000u + R.n(0x100000u); break;                   // outside main RAM
    default: buckets = addr();
    }
    int32_t index = (int32_t)R.n((uint32_t)(count > 0 ? count : 0) + 4u) - 2;
    if (R.p(16)) index = (int32_t)R.u();
    // the bucket array first (it may hold the header's words), then the header
    uint32_t span = count > 0 ? (uint32_t)count : 0u;
    if (span > 0x10400u) span = 0x10400u;
    win(buckets & PS2_RAM_MASK, span * 4u + 8u);
    win(buckets, span * 4u + 8u);
    const bool sparse = !R.p(4);
    for (uint32_t i = 0; i < span && i < 2048u; ++i)
    {
        uint32_t v = 0;
        if (sparse ? R.p(12) : R.p(2))
        {
            // a chain of 1..3 nodes
            uint32_t n0 = addr(), x = n0;
            int len = 1 + (int)R.n(3);
            for (int k = 0; k < len; ++k)
            {
                uint32_t nx = k + 1 < len ? addr() : 0u;
                w32(x, R.u()); w32(x + 4u, R.u()); w32(x + 8u, nx);
                nodes.push_back(x);
                x = nx;
            }
            v = n0;
        }
        w32(buckets + 4u * i, v);
    }
    for (uint32_t i = 2048u; i < span; ++i)
        w32(buckets + 4u * i, R.p(64) ? addr() : 0u);
    win(list - 32u, 96u);
    win((list - 32u) & PS2_RAM_MASK, 96u);
    uint32_t hd[5] = {buckets, (uint32_t)count, R.u(), (uint32_t)(R.p(4) ? 1 : 0), (uint32_t)index};
    for (int k = 0; k < 5; ++k) w32((list + 4u * k) & PS2_RAM_MASK, hd[k]);
    if (list + 20u <= SZ) for (int k = 0; k < 5; ++k) w32(list + 4u * k, hd[k]);
    if (R.p(5)) { uint32_t n = addr(); w32(n, R.u()); w32(n + 4u, R.u()); w32(n + 8u, R.p(2) ? addr() : 0u); nodes.push_back(n); }
    return list;
}
static uint32_t groupWorld()
{
    const uint32_t kE = 0x0021B900u;
    auto entryAt = [](uint32_t i) { return kE + i * 24u; };
    uint32_t entry;
    if (R.p(24)) { entry = R.p(2) ? PS2_RAM_SIZE - R.n(16) : addr(); cov[5]++; }
    else entry = entryAt(1u + R.n(3000));
    // objects
    uint32_t objs[8];
    for (int k = 0; k < 8; ++k)
    {
        objs[k] = R.p(16) ? (R.p(2) ? PS2_RAM_SIZE - R.n(12) : 0x2000000u + R.n(64)) : addr();
        win(objs[k], 16u);
        w32(objs[k] + 8u, R.u());
        w8(objs[k] + 0xAu, (uint8_t)(R.p(3) ? 1u : (R.u() & 0xFEu)));
    }
    if (R.p(8)) objs[1] = objs[0];
    if (R.p(6)) { objs[2] = objs[0]; cov[9]++; }  // the first entry's object is the current one
    // the current entry and the chain
    uint32_t idx[8];
    for (int k = 0; k < 8; ++k) idx[k] = R.p(40) ? 0xFFFFu - R.n(4) : 1u + R.n(3000);
    int len = (int)R.n(7);
    uint32_t cur = entry;
    win(entry, 24u);
    w32(entry, objs[0]);
    for (int k = 0; k <= len; ++k)
    {
        const uint32_t next = k < len ? idx[k] : 0u;
        const uint32_t at = cur;
        // +0xc: the deleting byte, its neighbour, +0xe the next index
        const uint32_t w = (next << 16) | ((R.u() & 0xFFu) << 8) | (k > 0 && R.p(4) ? 1u + R.n(255) : 0u);
        w32(at + 0xCu, w);
        if (k > 0) w32(at, objs[1 + (k % 7)]);
        if (k > 0 && R.p(32)) { w32(at + 0xCu, ((uint32_t)((at - kE) / 24u) << 16) | 1u); cov[6]++; } // a deleting self cycle
        if (k == len) break;
        cur = entryAt(next);
        win(cur, 24u);
    }
    if (R.p(16)) w32(entry + 0xCu, R.u());
    return entry;
}
static bool same(uint32_t &where)
{
    for (const Win &w : g_win)
        if (memcmp(A + w.a, B + w.a, w.n) != 0) { for (uint32_t i = 0; i < w.n; ++i) if (A[w.a + i] != B[w.a + i]) { where = w.a + i; break; } return false; }
    return true;
}
int main(int argc, char **argv)
{
    int cases = atoi(argv[1]), fnOnly = atoi(argv[3]), bench = atoi(argv[4]);
    R.s = 0x9E3779B97F4A7C15ull ^ (uint64_t)atoll(argv[2]) * 0x2545F4914F6CDD1Dull;
    A = (uint8_t *)calloc(SZ, 1); B = (uint8_t *)calloc(SZ, 1);
    if (bench)
    {
        // a list of 1 024 buckets with 60 nodes, walked first..next; a group chain of 200 entries
        const uint32_t list = 0x400000u, buckets = 0x410000u;
        uint32_t hd[5] = {buckets, 1024u, 0u, 0u, 0u};
        for (int k = 0; k < 5; ++k) w32(list + 4u * k, hd[k]);
        for (int i = 0; i < 60; ++i) { uint32_t n = 0x500000u + 32u * i; w32(buckets + 4u * (uint32_t)(i * 17), n); w32(n + 8u, 0u); }
        const uint32_t kE = 0x0021B900u;
        for (uint32_t i = 1; i <= 200; ++i) { uint32_t e = kE + i * 24u, o = 0x600000u + 32u * i; w32(e, o); w32(e + 0xCu, (i < 200 ? (i + 1) << 16 : 0u)); w32(o + 8u, 0u); }
        const int N = 20000;
        double t[2][3];
        for (int side = 0; side < 2; ++side)
        {
            uint8_t *M = side ? B : A;
            volatile uint32_t sink = 0;
            auto t0 = std::chrono::steady_clock::now();
            for (int r = 0; r < N; ++r)
            {
                if (side) { newv::Ram m{M}; for (uint32_t x = newv::firstSortObj(m, list); x; x = newv::nextSortObj(m, list, x)) sink += x; }
                else { oldv::Ram m{M}; for (uint32_t x = oldv::firstSortObj(m, list); x; x = oldv::nextSortObj(m, list, x)) sink += x; }
            }
            auto t1 = std::chrono::steady_clock::now();
            for (int r = 0; r < N; ++r)
            {
                if (side) newv::clearSortList(newv::Ram{M}, list); else oldv::clearSortList(oldv::Ram{M}, list);
            }
            auto t2 = std::chrono::steady_clock::now();
            for (int r = 0; r < N; ++r)
            {
                uint32_t e = kE + 24u, res = 0;
                if (side) { newv::Ram m{M}; while (e && newv::groupNext(m, e, res)) { e = res; sink += res; } }
                else { oldv::Ram m{M}; while (e && oldv::groupNext(m, e, res)) { e = res; sink += res; } }
            }
            auto t3 = std::chrono::steady_clock::now();
            t[side][0] = std::chrono::duration<double, std::nano>(t1 - t0).count() / N / 61.0;
            t[side][1] = std::chrono::duration<double, std::nano>(t2 - t1).count() / N;
            t[side][2] = std::chrono::duration<double, std::nano>(t3 - t2).count() / N / 200.0;
            // the list's buckets were cleared: put them back
            for (int i = 0; i < 60; ++i) w32(buckets + 4u * (uint32_t)(i * 17), 0x500000u + 32u * i);
        }
        printf("BENCH ns old -> new: first/next a node %.2f -> %.2f, clear (1 024 buckets) %.1f -> %.1f, groupNext a step %.2f -> %.2f\n",
               t[0][0], t[1][0], t[0][1], t[1][1], t[0][2], t[1][2]);
        return 0;
    }
    int bad[4] = {}, done[4] = {};
    for (int cs = 0; cs < cases; ++cs)
    {
        const int fn = fnOnly >= 0 ? fnOnly : cs % 4;
        g_win.clear();
        sotc_decomp::g_s140 = !R.p(10);
        uint32_t ro = 0, rn = 0, xo = 0xDEADu, xn = 0xDEADu;
        if (fn < 3)
        {
            std::vector<uint32_t> nodes;
            const uint32_t list = sortWorld(nodes);
            for (uint32_t n : nodes) win(n, 16u);
            if (fn == 0) { oldv::clearSortList(oldv::Ram{A}, list); newv::clearSortList(newv::Ram{B}, list); }
            else if (fn == 1) { ro = oldv::firstSortObj(oldv::Ram{A}, list); rn = newv::firstSortObj(newv::Ram{B}, list); }
            else
            {
                uint32_t cur = R.p(8) || nodes.empty() ? 0u : nodes[R.n((uint32_t)nodes.size())];
                if (cur && R.p(6)) w32(cur + 8u, 0u);
                ro = oldv::nextSortObj(oldv::Ram{A}, list, cur); rn = newv::nextSortObj(newv::Ram{B}, list, cur);
            }
        }
        else
        {
            const uint32_t entry = groupWorld();
            bool bo = oldv::groupNext(oldv::Ram{A}, entry, xo), bn = newv::groupNext(newv::Ram{B}, entry, xn);
            ro = bo; rn = bn; cov[7] += bo; cov[8] += bo && xo == 0u;
        }
        ++done[fn];
        uint32_t where = 0;
        bool ok = ro == rn && xo == xn && same(where);
        if (ok && (cs % 256) == 255 && memcmp(A, B, SZ) != 0) { ok = false; where = 0xFFFFFFFFu; }
        if (!ok)
        {
            if (bad[0] + bad[1] + bad[2] + bad[3] < 10) printf("DIFF fn %d case %d: ret %08x / %08x result %08x / %08x mem at %08x\n", fn, cs, ro, rn, xo, xn, where);
            ++bad[fn];
            memcpy(B, A, SZ);
        }
    }
    printf("world: header past the end %u, past RAM %u, count > 0x10000 %u, array over the header %u, array past the end %u, entry odd %u, self cycles %u, groupNext true %u (end of chain %u), next object = current %u\n",
           cov[0], cov[1], cov[2], cov[3], cov[4], cov[5], cov[6], cov[7], cov[8], cov[9]);
    printf("RESULT clear %d/%d first %d/%d next %d/%d groupNext %d/%d (cases/differ)\n", done[0], bad[0], done[1], bad[1], done[2], bad[2], done[3], bad[3]);
    return 0;
}
'''


def build(tmp, mutant, cov):
    old = subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (OLD_REV, F)], capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, F)).read()
    if mutant:
        x, y = MUTANTS[mutant]
        assert new.count(x) == 1, 'mutant %d: text found %d times' % (mutant, new.count(x))
        new = new.replace(x, y, 1)
    src = DRIVER.replace('@OLD@', cut(old, False)).replace('@NEW@', cut(new, True))
    d = os.path.join(tmp, 'drv.cpp')
    open(d, 'w').write(src)
    exe = os.path.join(tmp, 'drv')
    flags = ['-fprofile-instr-generate', '-fcoverage-mapping', '-O1'] if cov else ['-O2']
    subprocess.run(['clang++', '-std=gnu++20', '-w', '-I', SSE2NEON] + flags + [d, '-o', exe], check=True)
    return d, exe


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=46)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    a = ap.parse_args()
    with tempfile.TemporaryDirectory(prefix='nb46walk') as tmp:
        d, exe = build(tmp, a.mutant, a.cov)
        env = dict(os.environ, LLVM_PROFILE_FILE=os.path.join(tmp, 'p.profraw'))
        r = subprocess.run([exe, str(a.cases), str(a.seed), str(a.fn), '1' if a.bench else '0'], capture_output=True, text=True, env=env)
        sys.stdout.write(r.stdout + r.stderr)
        if a.cov:
            prof = os.path.join(tmp, 'p.profdata')
            subprocess.run(['xcrun', 'llvm-profdata', 'merge', '-o', prof, os.path.join(tmp, 'p.profraw')], check=True)
            show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile', prof, d], capture_output=True, text=True).stdout
            lines = show.split('\n')
            ns = None
            never = []
            for ln in lines:
                m = re.match(r'\s*(\d+)\|\s*([0-9.kMG]*)\|(.*)$', ln)
                if not m:
                    continue
                txt = m.group(3)
                if txt.startswith('namespace newv'):
                    ns = 'new'
                elif txt.startswith('namespace oldv'):
                    ns = 'old'
                elif txt.startswith('static const uint32_t SZ'):
                    ns = None
                if ns == 'new' and m.group(2) == '0':
                    never.append(txt.strip())
            print('COVERAGE new helpers: %d lines never run%s' % (len(never), ''.join('\n  never: ' + x for x in never)))
        print('nb46_walk_check seed %d mutant %d rc %d' % (a.seed, a.mutant, r.returncode))


if __name__ == '__main__':
    main()
