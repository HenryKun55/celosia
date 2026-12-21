#!/usr/bin/env python3
"""perf4_prefetch_check.py (round PERF4, docs/perf4.md): decomp_prefetch.cpp's record builders (layoutClass, objectLines,
objectLines67 with both dedupes) of this tree against the same functions at mg8 (1e7d27bd). Every output compared: the record's
object, count and every line, and objectLines67's record for round 69's open-hash dedupe and round 67's pairwise one.

The world: a 32 MB guest RAM, random bytes; the object's type byte (+8) 9..0x16 or other; the layout-class table at 0x01194070
holding 0x010F1A58 / 0x010F1A98 / other; the class's geometry / instance / matrix pointers, the instance's model, the header,
its LOD record and part tables drawn from a small pool of addresses (so lines repeat and the dedupe drops some), zero now and
then, sometimes past RAM (masked); LOD bits random.

usage: perf4_prefetch_check.py [--cases N] [--seed S] [--mutant K]
"""
import argparse
import os
import subprocess
import sys
import tempfile

WT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
F = 'game/overrides/decomp_prefetch.cpp'
OLD_REV = '1e7d27bd'

MUTANTS = {
    1: ('while ((used[slot >> 5] >> (slot & 31u)) & 1u)', 'while ((used[slot >> 5] >> (slot & 15u)) & 1u)'),
    2: ('used[slot >> 5] |= 1u << (slot & 31u);', 'used[slot & 1u] |= 1u << (slot & 31u);'),
    3: ('            return lc;\n        r.add(matrix);', '            return 0u;\n        r.add(matrix);'),
    4: ('        if (!header)\n            return lc;', '        if (!header)\n            return 0u;'),
    5: ('        r.add(table + 0x20u);\n        return lc;', '        r.add(table + 0x20u);\n        return object;'),
    6: ('                used[slot >> 5] |= 1u << (slot & 31u);\n                keys[slot] = line;', '                used[slot >> 5] |= 1u << (slot & 31u);\n                keys[slot] = ~line;'),
    # (was: used[] starting {0, 1}, and then the probe's wrap at 31: both equivalent or nearly, slots rarely collide)
}

CORE_BEGIN = '    struct Ram\n'
CORE_END = '    // This frame\'s calls and the last frame\'s'
DEDUPE_BEGIN = '    bool dedupe69() { return sotc_decomp::pref69On(); }\n'
DEDUPE_END = '    // The window of the last frame\'s next calls'


def core(text):
    a, b = text.index(CORE_BEGIN), text.index(CORE_END)
    c, d = text.index(DEDUPE_BEGIN) + len(DEDUPE_BEGIN), text.index(DEDUPE_END)
    return text[a:b] + '    bool dedupe69() { return g_pref69; }\n' + text[c:d]


DRIVER = r'''
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#define PS2_RAM_MASK 0x01FFFFFFu
namespace lines67 { inline void touch(uint32_t) {} inline void pref(uint32_t) {} }
static bool g_pref69 = true;
namespace oldp {
#include "old_core.inc"
}
namespace newp {
#include "new_core.inc"
}
struct Rng { uint64_t s; uint32_t u32() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return (uint32_t)(s >> 11); } uint32_t small(uint32_t n) { return u32() % n; } bool chance(uint32_t n) { return small(n) == 0; } };
static uint8_t *g_ram;
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK & ~3u), &v, 4); }
static void put64(uint32_t a, uint64_t v) { std::memcpy(g_ram + (a & PS2_RAM_MASK & ~7u), &v, 8); }
int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    Rng r{0x9E3779B97F4A7C15ull ^ (uint64_t)std::atoll(argv[2])};
    g_ram = (uint8_t *)std::calloc(1, 0x2000000u);
    int differ = 0, deduped = 0, full = 0;
    for (int k = 0; k < cases; ++k)
    {
        g_pref69 = k & 1;
        uint32_t pool[12];
        for (auto &p : pool)
            p = r.chance(10) ? 0u : r.chance(30) ? r.u32() : 0x00100000u + (r.small(0x4000u) << 5) + (r.chance(2) ? r.small(32) : 0u);
        auto pick = [&] { return pool[r.small(12)]; };
        const uint32_t object = r.chance(40) ? 0u : 0x00800000u + (r.small(0x8000u) << 4);
        g_ram[(object + 8u) & PS2_RAM_MASK] = r.chance(5) ? (uint8_t)r.u32() : (uint8_t)(9u + r.small(14u));
        for (uint32_t i = 0; i < 14u; ++i)
            put32(0x01194070u + 4u * i, r.chance(4) ? 0x010F1A58u : r.chance(3) ? 0x010F1A98u : r.u32());
        const uint32_t lc = object + (r.chance(2) ? 0x20u : 0x90u);
        for (uint32_t base : {object + 0x20u, object + 0x90u})
        {
            put32(base + 0x140u, pick());
            put32(base + 0x144u, pick());
            put32(base + 0x15Cu, pick());
        }
        (void)lc;
        for (int j = 0; j < 12; ++j)
        {
            const uint32_t p = pool[j];
            put32(p, pick());
            put32(p + 0x20u, pick());
            put32(p + 8u, pick());
            for (uint32_t q = 0; q < 4u; ++q)
                put32(p + 0x30u + 4u * q, pick());
            put64(p + 0x250u, ((uint64_t)r.u32() << 32) | r.u32());
        }
        const oldp::Ram mo{g_ram};
        const newp::Ram mn{g_ram};
        oldp::Record a, c, a2;
        newp::Record b, d, b2;
        oldp::objectLines67(mo, object, a);
        newp::objectLines67(mn, object, b);
        oldp::objectLines(mo, object, c);
        newp::objectLines(mn, object, d);
        const uint32_t lo = oldp::layoutClass(mo, object), ln = newp::layoutClass(mn, object);
        auto same = [](const auto &x, const auto &y) { return x.object == y.object && x.count == y.count && std::memcmp(x.lines, y.lines, 4u * x.count) == 0; };
        if (!same(a, b) || !same(c, d) || lo != ln)
        {
            if (++differ <= 10)
                std::printf("DIFF case %d pref69 %d: count %u vs %u, plain %u vs %u, lc %x vs %x\n", k, (int)g_pref69, a.count, b.count, c.count, d.count, lo, ln);
        }
        deduped += a.count < c.count + 4u;
        full += c.count >= 20u;
        // the touched words back to random for the next case
        for (int j = 0; j < 12; ++j)
            put32(pool[j], r.u32());
    }
    std::printf("RESULT %d cases, %d differ (%d with lines dropped by the dedupe, %d with >= 20 plain lines)\n", cases, differ, deduped, full);
    return differ != 0;
}
'''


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
        open(os.path.join(tmp, 'old_core.inc'), 'w').write(core(old))
        open(os.path.join(tmp, 'new_core.inc'), 'w').write(core(new))
        open(os.path.join(tmp, 'drv.cpp'), 'w').write(DRIVER)
        exe = os.path.join(tmp, 'drv')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-I', tmp, os.path.join(tmp, 'drv.cpp'), '-o', exe])
        p = subprocess.run([exe, str(a.cases), str(a.seed)], capture_output=True, text=True)
        out = p.stdout.strip()
        print(out)
        print('perf4_prefetch_check%s: %s' % (' (mutant %d)' % a.mutant if a.mutant else '', 'differ' if p.returncode else '0 differ'))
        sys.exit(p.returncode)


if __name__ == '__main__':
    main()
