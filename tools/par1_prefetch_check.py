#!/usr/bin/env python3
"""par1_prefetch_check.py (round PAR1, docs/par1.md): decomp_prefetch.cpp of this tree (the records' lines made on a worker
thread beside the display walk, joined at the lists' turnover and at the walk's end) against the same file at perf5 (f85eda9a:
every record made on the game thread at its note), both driven by the same simulated display walks.

Compared, for every case: every line asked for (lines67::pref, in order, with the call it was asked in: the only thing a record
ever reaches is a PLD), and after every walk the records of both lists (now / last of the clip and draw sequences: object, count,
every line). The new side runs its real worker thread (std::thread), slowed in its RAM reads (a short spin in lines67::touch on
the worker) so that the game thread both helps at the joins and waits for records the worker holds.

A case: a world of 24-64 layout objects in a 32 MB guest RAM (random bytes; the type byte 9..0x16 or other; the class table at
0x01194070; class / instance / matrix / model / header / LOD record / part table pointers from a small pool so lines repeat; LOD
bits random), then 2-5 walks: the clip pass (aheadWalkClip, aheadClip, then the clip's own write of the object's LOD bits, the
word the walk changes after the note), the draw pass over a random subset (aheadWalkDisp, aheadDisp), objects skipped or reordered
now and then (locate's resync), the frame counter moved inside a walk now and then (a turnover beside the worker), walk67 and the
round-69 dedupe on or off per case; between walks the next frame's logic rewrites pointers and LOD bits.

usage: par1_prefetch_check.py [--cases N] [--seed S] [--mutant K]
"""
import argparse
import os
import subprocess
import sys
import tempfile

WT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
F = 'game/overrides/decomp_prefetch.cpp'
OLD_REV = 'f85eda9a'

MUTANTS = {
    1: ('                    r.lod = static_cast<uint8_t>(lodOf(m, instance));', '                    (void)instance;'),
    2: ('                par1Join(); // (round PAR1: the records about to become last[] are whole)\n', ''),
    3: ('        par1Join();\n        g_open = false;', '        g_open = false;'),
    # (the dedupe flag forced on is not a mutant: round 69's open hash keeps the same first occurrences as round 67's pairwise
    # dedupe, so it was equivalent, 0 differ; the LOD read through the wrong class place instead)
    4: ('                if (const uint32_t instance = instanceOf(m, lc))', '                if (const uint32_t instance = instanceOf(m, object + 0x20u))'),
    5: ('            g_queue[p % kQueue] = &r;', '            g_queue[(p + 1u) % kQueue] = &r;'),
    6: ('            r.pending = w67 ? kPending67 : kPendingPlain;', '            r.pending = kPending67;'),
}

PRELUDE = r'''
#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <thread>
#include <vector>
#define PS2_RAM_MASK 0x01FFFFFFu
#define PAR1_CHECK 0
std::atomic<std::thread::id> g_gameThread;
namespace lines67
{
    extern std::vector<uint32_t> *g_log;
    inline void touch(uint32_t)
    {
        if (std::this_thread::get_id() != g_gameThread.load(std::memory_order_relaxed))
            for (volatile int i = 0; i < 40; ++i) // (the worker slowed: the game thread helps and waits)
                ;
    }
    inline void pref(uint32_t a) { g_log->push_back(a); }
}
namespace ps2_stats { inline std::atomic<uint64_t> vif1Chains{0}; }
namespace sotc_decomp
{
    inline bool g_w67 = true, g_p69 = true;
    inline bool walk67On() { return g_w67; }
    inline bool pref69On() { return g_p69; }
}
namespace a9sweep { inline bool on() { return true; } }
#define A9S_HOIST(T, gv, ...) T gv = static_cast<T>(__VA_ARGS__)
#define A9S_VAL(sw, gv, T, ...) (gv)
namespace native_renderer { namespace threads { enum Kind { kOffload }; inline void place(Kind) {} } }
'''

DRIVER = r'''
#include "prelude.inc"
#include "old_ns.inc"
#include "new_ns.inc"
std::vector<uint32_t> *lines67::g_log = nullptr;
struct Rng { uint64_t s; uint32_t u32() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return (uint32_t)(s >> 11); } uint32_t small(uint32_t n) { return u32() % n; } bool chance(uint32_t n) { return small(n) == 0; } };
static uint8_t *g_ram;
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK & ~3u), &v, 4); }
static uint32_t get32(uint32_t a) { uint32_t v; std::memcpy(&v, g_ram + (a & PS2_RAM_MASK & ~3u), 4); return v; }
static void put64(uint32_t a, uint64_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK & ~7u), &v, 8); }
static void spin(int n) { for (volatile int i = 0; i < n; ++i) ; }
static int g_shown = 0;
template <class A, class B> static bool sameList(const A &a, const B &b)
{
    if (a.size() != b.size()) { if (g_shown++ < 5) std::printf("  sizes %zu / %zu\n", a.size(), b.size()); return false; }
    for (size_t i = 0; i < a.size(); ++i)
        if (a[i].object != b[i].object || a[i].count != b[i].count || std::memcmp(a[i].lines, b[i].lines, 4u * a[i].count) != 0)
        {
            if (g_shown++ < 5)
            {
                std::printf("  record %zu object %08x / %08x count %u / %u (new lod %u pending %u):", i, a[i].object, b[i].object, a[i].count, b[i].count, (unsigned)b[i].lod, (unsigned)b[i].pending);
                for (uint32_t j = 0; j < 28u && (j < a[i].count || j < b[i].count); ++j) std::printf(" %08x/%08x", j < a[i].count ? a[i].lines[j] : 0u, j < b[i].count ? b[i].lines[j] : 0u);
                std::printf("\n");
            }
            return false;
        }
    return true;
}
int main(int argc, char **argv)
{
    g_gameThread.store(std::this_thread::get_id());
    const int cases = std::atoi(argv[1]);
    Rng r{0x9E3779B97F4A7C15ull ^ (uint64_t)std::atoll(argv[2])};
    g_ram = (uint8_t *)std::calloc(1, 0x2000000u);
    for (uint32_t a = 0; a < 0x2000000u; a += 4) put32(a, r.u32());
    std::vector<uint32_t> logOld, logNew;
    int differ = 0;
    uint64_t asked = 0, notes = 0, walks = 0, turnInWalk = 0;
    uint64_t frame = 1;
    for (int k = 0; k < cases; ++k)
    {
        sotc_decomp::g_w67 = r.small(4) != 0;
        sotc_decomp::g_p69 = r.small(3) != 0;
        uint32_t pool[16];
        for (auto &p : pool)
            p = r.chance(12) ? 0u : 0x00100000u + (r.small(0x4000u) << 5) + (r.chance(2) ? r.small(32) : 0u);
        auto pick = [&] { return pool[r.small(16)]; };
        for (uint32_t i = 0; i < 14u; ++i)
            put32(0x01194070u + 4u * i, r.chance(3) ? 0x010F1A58u : r.chance(2) ? 0x010F1A98u : r.u32());
        const int n = 24 + (int)r.small(41);
        std::vector<uint32_t> objs(n);
        for (auto &o : objs)
        {
            o = r.chance(30) ? 0u : 0x00800000u + (r.small(0x8000u) << 5);
            g_ram[(o + 8u) & PS2_RAM_MASK] = r.chance(6) ? (uint8_t)r.u32() : (uint8_t)(9u + r.small(14u));
            for (uint32_t base : {o + 0x20u, o + 0x90u})
            {
                put32(base + 0x140u, pick());
                put32(base + 0x144u, r.chance(8) ? 0u : pick());
                put32(base + 0x15Cu, pick());
            }
        }
        auto logic = [&]
        {
            for (int j = 0; j < 16; ++j)
            {
                const uint32_t p = pool[j];
                if (!p) continue;
                if (r.chance(3)) put32(p, pick());
                if (r.chance(3)) put32(p + 0x20u, pick());
                if (r.chance(3)) put32(p + 8u, pick());
                for (uint32_t q = 0; q < 4u; ++q)
                    if (r.chance(2)) put32(p + 0x30u + 4u * q, pick());
                put64(p + 0x250u, ((uint64_t)r.u32() << 32) | r.u32());
            }
            for (auto o : objs)
                if (r.chance(20))
                    put32(o + (r.chance(2) ? 0x20u : 0x90u) + 0x144u, pick());
        };
        logic();
        const int nw = 2 + (int)r.small(4);
        for (int w = 0; w < nw; ++w)
        {
            ps2_stats::vif1Chains.store(++frame);
            std::vector<uint32_t> order = objs;
            for (int s = 0; s < 3; ++s)
                if (r.chance(3)) std::swap(order[r.small(n)], order[r.small(n)]);
            std::vector<uint32_t> drawn;
            const int midTurn = r.chance(5) ? (int)r.small(n) : -1;
            auto pass = [&](bool isNew)
            {
                lines67::g_log = isNew ? &logNew : &logOld;
                if (isNew) newp_decomp_prefetch::walkBegin();
                for (int i = 0; i < n; ++i)
                {
                    const uint32_t o = order[i];
                    if (i == midTurn) { ps2_stats::vif1Chains.store(frame + 1000000u); }
                    if (isNew) { newp_decomp_prefetch::aheadWalkClip(g_ram, o); newp_decomp_prefetch::aheadClip(g_ram, o); }
                    else { oldp_decomp_prefetch::aheadWalkClip(g_ram, o); oldp_decomp_prefetch::aheadClip(g_ram, o); }
                    lines67::g_log->push_back(0xC1000000u + i);
                }
                if (isNew) newp_decomp_prefetch::walkEnd();
            };
            // The clip's own LOD writes come after each note: the same writes for both sides (the old side's walk first,
            // RAM put back, then the new side's), as in the game: the note, then the clip.
            // The precondition the game keeps (and the in-game PAR1_CHECK verifies): the walk writes no word a record reads
            // other than the LOD bits. So an LOD write whose 8 bytes would land on a pointer word the records read (the pool's
            // model / header / LOD record / part table words, the classes' pointers: an alias of this random world) is left out.
            // (the words read, followed as objectLines follows them from every object and both class places: the chains may
            // reach words an earlier case's pool left in RAM)
            std::vector<uint32_t> reads;
            auto rd = [&](uint32_t a) { reads.push_back(a & PS2_RAM_MASK & ~7u); return get32(a); };
            for (uint32_t o : objs)
            {
                rd(o + 8u);
                for (uint32_t base : {o + 0x20u, o + 0x90u})
                {
                    rd(base + 0x140u);
                    rd(base + 0x15Cu);
                    const uint32_t in = rd(base + 0x144u);
                    if (!in) continue;
                    const uint32_t mo = rd(in);
                    const uint32_t hd = rd(mo + 0x20u);
                    rd(hd + 8u);
                    for (uint32_t q = 0; q < 4u; ++q) rd(hd + 0x30u + 4u * q);
                }
            }
            for (uint32_t i = 0; i < 14u; ++i) rd(0x01194070u + 4u * i);
            auto readWord = [&](uint32_t a8)
            {
                const uint32_t b = a8 & PS2_RAM_MASK & ~7u;
                return std::find(reads.begin(), reads.end(), b) != reads.end();
            };
            std::vector<std::pair<uint32_t, uint64_t>> lodW;
            for (int i = 0; i < n; ++i)
            {
                const uint32_t o = order[i];
                const uint32_t lc = o + (r.chance(2) ? 0x20u : 0x90u);
                const uint32_t inst = get32(lc + 0x144u);
                if (inst && r.chance(3) && !readWord(inst + 0x250u)) lodW.push_back({inst + 0x250u, ((uint64_t)r.u32() << 32) | r.u32()});
                else lodW.push_back({0u, 0u});
                if (r.chance(2)) drawn.push_back(o);
            }
            uint64_t savedLod[256];
            auto runSide = [&](bool isNew)
            {
                lines67::g_log = isNew ? &logNew : &logOld;
                const uint64_t f0 = frame;
                ps2_stats::vif1Chains.store(f0);
                if (isNew) newp_decomp_prefetch::walkBegin();
                for (int i = 0; i < n; ++i)
                {
                    const uint32_t o = order[i];
                    if (i == midTurn) { ps2_stats::vif1Chains.store(f0 + 1000000u); }
                    if (isNew) { newp_decomp_prefetch::aheadWalkClip(g_ram, o); newp_decomp_prefetch::aheadClip(g_ram, o); }
                    else { oldp_decomp_prefetch::aheadWalkClip(g_ram, o); oldp_decomp_prefetch::aheadClip(g_ram, o); }
                    ++notes;
                    lines67::g_log->push_back(0xC1000000u + i);
                    spin(1500); // (the clip's own work)
                    if (lodW[i].first) put64(lodW[i].first, lodW[i].second);
                }
                for (size_t i = 0; i < drawn.size(); ++i)
                {
                    const uint32_t o = drawn[i];
                    if (isNew) { newp_decomp_prefetch::aheadWalkDisp(g_ram, o); newp_decomp_prefetch::aheadDisp(g_ram, o); }
                    else { oldp_decomp_prefetch::aheadWalkDisp(g_ram, o); oldp_decomp_prefetch::aheadDisp(g_ram, o); }
                    ++notes;
                    lines67::g_log->push_back(0xD1000000u + i);
                    spin(1500); // (the draw's own work)
                }
                if (isNew) newp_decomp_prefetch::walkEnd();
            };
            (void)pass;
            for (int i = 0; i < n && i < 256; ++i)
            {
                uint64_t v = 0;
                if (lodW[i].first) std::memcpy(&v, g_ram + (lodW[i].first & PS2_RAM_MASK & ~7u), 8);
                savedLod[i] = v;
            }
            runSide(false);
            for (int i = n - 1; i >= 0; --i)
                if (i < 256 && lodW[i].first) put64(lodW[i].first, savedLod[i]);
            runSide(true);
            ++walks;
            turnInWalk += midTurn >= 0;
            frame += 2000000u;
            const bool sameLog = logOld == logNew;
            const bool sameRec = sameList(oldp_decomp_prefetch::g_clip.now, newp_decomp_prefetch::g_clip.now) &&
                                 sameList(oldp_decomp_prefetch::g_clip.last, newp_decomp_prefetch::g_clip.last) &&
                                 sameList(oldp_decomp_prefetch::g_disp.now, newp_decomp_prefetch::g_disp.now) &&
                                 sameList(oldp_decomp_prefetch::g_disp.last, newp_decomp_prefetch::g_disp.last);
            for (uint32_t a : logOld) asked += a < 0xC1000000u;
            if (!sameLog || !sameRec)
            {
                if (++differ <= 10)
                    std::printf("DIFF case %d walk %d (w67 %d pref69 %d, %d objects, turnover in the walk %d): asks %s (%zu / %zu), records %s\n", k, w,
                                (int)sotc_decomp::g_w67, (int)sotc_decomp::g_p69, n, midTurn, sameLog ? "same" : "differ", logOld.size(), logNew.size(),
                                sameRec ? "same" : "differ");
                logOld.clear(); logNew.clear();
                goto next;
            }
            logOld.clear(); logNew.clear();
            logic();
        }
    next:;
    }
    std::printf("RESULT %d cases, %llu walks (%llu with a turnover inside), %llu notes a side, %llu lines asked a side, %d differ\n", cases,
                (unsigned long long)walks, (unsigned long long)turnInWalk, (unsigned long long)notes / 2, (unsigned long long)asked, differ);
    std::printf("new side: %llu records beside the walk, %llu made by the game thread at a join, %llu joins waited\n",
                (unsigned long long)newp_decomp_prefetch::par1::g_nPushed, (unsigned long long)newp_decomp_prefetch::par1::g_nHelped,
                (unsigned long long)newp_decomp_prefetch::par1::g_nWaits);
    std::fflush(stdout);
    std::_Exit(differ != 0);
}
'''


def ns(text, name):
    a = text.index('namespace decomp_prefetch\n{')
    return text[a:].replace('namespace decomp_prefetch\n{', 'namespace %s\n{' % name, 1)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=42)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    new = open(os.path.join(WT, F)).read()
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        assert new.count(x) == 1, 'mutant %d: text not found once' % a.mutant
        new = new.replace(x, y, 1)
    old = subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (OLD_REV, F)], capture_output=True, text=True, check=True).stdout
    with tempfile.TemporaryDirectory() as tmp:
        open(os.path.join(tmp, 'prelude.inc'), 'w').write(PRELUDE)
        open(os.path.join(tmp, 'old_ns.inc'), 'w').write(ns(old, 'oldp_decomp_prefetch'))
        open(os.path.join(tmp, 'new_ns.inc'), 'w').write(ns(new, 'newp_decomp_prefetch'))
        open(os.path.join(tmp, 'drv.cpp'), 'w').write(DRIVER)
        exe = os.path.join(tmp, 'drv')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-I', tmp, os.path.join(tmp, 'drv.cpp'), '-o', exe])
        p = subprocess.run(['nice', '-n', '20', exe, str(a.cases), str(a.seed)], capture_output=True, text=True)
        print(p.stdout.strip())
        print('par1_prefetch_check%s: %s' % (' (mutant %d)' % a.mutant if a.mutant else '', 'differ' if p.returncode else '0 differ'))
        sys.exit(p.returncode)


if __name__ == '__main__':
    main()
