#!/usr/bin/env python3
"""perf3_layout_check.py (round PERF3, docs/perf3.md): t2b::layoutT2 and t2b::skin without their copies in and out.

Old (git BASE: the copies into host arrays, t2::layout / t2::skin on them, the copies out) against new (the tree: the inputs read
in guest RAM, the outputs written there, `scaled` kept on the host in the same pass). The bridge text is taken from each side's
game/overrides/t2_bridge.cpp (the guest-memory helpers, the character arenas, layoutT2 and skin), t2_core.cpp / t2_chara.h whole;
each side is built as its own host program (arm64 NEON, -O2) with the same small mocks and run on the same cases; every case
prints one line: the returned value, v0, a hash of the guest RAM window (every byte), the character's host `scaled` and its
flags; the two outputs must be equal line by line.

Cases: a class with 1..96 bones, flags random (0x02 mostly set; 0x04, 0x10, 0x40, 0x80 any mix), the six buffers in a 1 MB
window at random 16-aligned places (sometimes touching, sometimes overlapping or unaligned or past the end: declined), floats
random (sometimes NaN / Inf / huge / tiny); the class's scale / a / b; then sometimes skin() on the class (after expectLayout:
the host scaled path; or not: gathered), with its own out / a / b, the inverse binds sometimes the same buffer as the call before.

usage: perf3_layout_check.py [--cases N] [--seed S] [--mutant K] [--bench]   (exit 1 on any difference)
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
BASE = 'perf2'
OV = 'game/overrides'

MUTANTS = {  # K: (file, text in the new file, wrong text)
    1: ('t2_bridge.cpp', 'in.bones = gf(bones);', 'in.bones = gf(bones + 0x10u);'),
    2: ('t2_bridge.cpp', '        if (s04)\n            out.scaled2 = gf(scaled);', '        if (s04 && count > 3)\n            out.scaled2 = gf(scaled);'),
    3: ('t2_bridge.cpp', 'm40 ? gf(out40) : c.out40', 'c.out40'),
    4: ('t2_bridge.cpp', 'in.invIn = m80 && !i10 ? gf(inv) : c.inv;', 'in.invIn = c.inv;'),
    5: ('t2_bridge.cpp', 't2::skin(c.scaled, c.invBind, reinterpret_cast<float *>(at(ram, out)), count);', 't2::skin(c.scaled, c.invBind, c.skin, count);'),
    6: ('t2_core.cpp', '                    vst1q_f32(e + 4, r1);', '                    vst1q_f32(e + 4, r0);'),
    7: ('t2_bridge.cpp', 'LayoutOut out{i10 ? gf(inv) : c.inv,', 'LayoutOut out{c.inv,'),
}


def between(text, start, end, what):
    i = text.find(start)
    assert i >= 0, '%s: start not found' % what
    j = text.find(end, i)
    assert j >= 0, '%s: end not found' % what
    return text[i:j]


def bridge(text):
    a = between(text, '    // ---- guest memory', '    // ---- counts', 'guest memory')
    b = between(text, '    // ---- characters: one arena each', '    CharEntry *charByMats', 'characters')
    # (round NB48 deleted the motion clips that followed skin: the namespace's end then)
    c = between(text, '    uint32_t g_expect = 0;', '    // ---- motion clips' if '    // ---- motion clips' in text else '} // namespace t2b', 'layout and skin')
    return a, b, c


MOCK = r'''
#include "t2_chara.h"
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <chrono>
#ifndef PS2_RAM_MASK
#define PS2_RAM_MASK 0x01FFFFFFu
#endif
namespace t2 { bool on() { return true; } }
namespace t2b
{
    using namespace t2;
    enum Part { kPose, kLayout, kSkin, kKeys, kPalette, kParts };
    struct Stat { uint64_t calls = 0, declined = 0, items = 0; };
    Stat g_st[kParts];
    uint64_t g_charMade = 0, g_bindMade = 0, g_bindStale = 0, g_scaledFromHost = 0, g_scaledGathered = 0;
    inline uint64_t tick() { return 0; }
    // (zeroed here: a skin of more bones than the layout's reads rows the layout did not write; the game asks for the same count)
    float *floats(size_t n)
    {
        float *p = static_cast<float *>(::operator new[](n * sizeof(float), std::align_val_t(16)));
        std::memset(p, 0, n * sizeof(float));
        return p;
    }
    void freeFloats(void *p) { ::operator delete[](p, std::align_val_t(16)); }
    uint64_t g_useTick = 0;
@A@
@B@
@C@
}
static uint8_t *g_ram;
static const uint32_t kWin = 0x00100000u, kWinBytes = 0x00100000u;
static uint64_t g_rng;
static inline uint32_t rnd() { g_rng ^= g_rng << 13; g_rng ^= g_rng >> 7; g_rng ^= g_rng << 17; return static_cast<uint32_t>(g_rng >> 11); }
static inline uint32_t below(uint32_t n) { return rnd() % n; }
static float rfloat()
{
    switch (below(40))
    {
    case 0: return __builtin_nanf("");
    case 1: return __builtin_inff();
    case 2: return -1e30f;
    case 3: return 1e-40f;
    case 4: return 0.0f;
    default: return (static_cast<float>(rnd() & 0xFFFFFu) / 524288.0f - 1.0f) * (below(4) ? 2.0f : 300.0f);
    }
}
static void fillWin()
{
    float *p = reinterpret_cast<float *>(g_ram + kWin);
    for (uint32_t i = 0; i < kWinBytes / 4u; ++i)
        p[i] = rfloat();
}
static uint64_t hashWin()
{
    uint64_t h = 1469598103934665603ull;
    const uint64_t *p = reinterpret_cast<const uint64_t *>(g_ram + kWin);
    for (uint32_t i = 0; i < kWinBytes / 8u; ++i)
        h = (h ^ p[i]) * 1099511628211ull;
    return h;
}
static uint64_t hashF(const float *p, int n)
{
    uint64_t h = 1469598103934665603ull;
    const uint32_t *q = reinterpret_cast<const uint32_t *>(p);
    for (int i = 0; i < n; ++i)
        h = (h ^ q[i]) * 1099511628211ull;
    return h;
}
static uint32_t place(uint32_t bytes, uint32_t prev)
{
    switch (below(24))
    {
    case 0: return kWin + (below((kWinBytes - bytes) / 16u) * 16u) + 4u;       // unaligned: declined
    case 1: return prev;                                                       // the same buffer: declined
    case 2: return prev + 16u;                                                 // overlapping: declined
    case 3: return 0x01FFFFF0u;                                                // past the end: declined
    case 4: case 5: case 6: return prev + bytes;                               // touching
    default: return kWin + below((kWinBytes - bytes) / 16u) * 16u;
    }
}
static void wr32(uint32_t a, uint32_t v) { std::memcpy(g_ram + a, &v, 4); }
static void wr16(uint32_t a, uint16_t v) { std::memcpy(g_ram + a, &v, 2); }
struct Case { uint32_t o, count; uint8_t f; uint32_t buf[6]; bool doSkin, expect; uint32_t sOut, sA, sB; int sCount; };
static Case makeCase()
{
    Case c{};
    c.o = 0x00080000u + below(64) * 0x400u;
    c.count = below(10) == 0 ? 1u + below(4) : 1u + below(96);
    c.f = static_cast<uint8_t>(rnd());
    if (below(8))
        c.f |= 0x02u;
    if (below(3))
        c.f |= 0x04u;
    const uint32_t bytes = c.count * 0x40u;
    uint32_t prev = kWin;
    for (int i = 0; i < 6; ++i)
    {
        c.buf[i] = below(30) ? kWin + (below(1000) % 16u) * 0x10000u + below(2) * 0x4000u : place(bytes, prev);
        if (below(3) == 0)
            c.buf[i] = place(bytes, prev);
        prev = c.buf[i];
    }
    if (below(4) == 0)
    {
        // the usual layout: six buffers one after another
        uint32_t at = kWin + below(16) * 0x10u;
        for (int i = 0; i < 6; ++i, at += bytes)
            c.buf[i] = at;
    }
    c.doSkin = below(3) != 0;
    c.expect = below(2) != 0;
    c.sCount = below(6) == 0 ? static_cast<int>(1u + below(96)) : static_cast<int>(c.count);
    const uint32_t sb = static_cast<uint32_t>(c.sCount) * 0x40u;
    c.sA = below(3) ? c.buf[2] : place(sb, c.buf[2]);
    c.sB = place(sb, c.buf[4]);
    c.sOut = below(3) ? (c.buf[5] + bytes) : place(sb, c.sA);
    return c;
}
static void setup(const Case &c)
{
    // bones +0x158, scaled +0x15C, inv +0x164, local +0x168, out40 +0x16C, out80 +0x170, count +0x1B4, flags +0x1BC
    wr32(c.o + 0x158u, c.buf[0]);
    wr32(c.o + 0x164u, c.buf[1]);
    wr32(c.o + 0x15Cu, c.buf[2]);
    wr32(c.o + 0x16Cu, c.buf[3]);
    wr32(c.o + 0x168u, c.buf[4]);
    wr32(c.o + 0x170u, c.buf[5]);
    wr16(c.o + 0x1B4u, static_cast<uint16_t>(c.count));
    g_ram[c.o + 0x1BCu] = c.f;
    for (uint32_t k = 0x90u; k < 0xC0u; k += 4u)
    {
        float v = 0.25f + static_cast<float>(below(1000)) / 250.0f;
        if (below(50) == 0)
            v = rfloat();
        std::memcpy(g_ram + c.o + k, &v, 4);
    }
}
int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng = std::strtoull(argv[2], nullptr, 10) * 2654435761ull + 88172645463325252ull;
    const bool bench = argc > 3;
    g_ram = static_cast<uint8_t *>(std::calloc(0x02000000u, 1));
    if (bench)
    {
        // a character of 40 bones, every product (0x02 0x04 0x10 0x40 0x80), the layout then the skin on its host scaled
        fillWin();
        Case c{};
        c.o = 0x00080000u;
        c.count = 40u;
        c.f = 0x02u | 0x04u | 0x10u | 0x40u | 0x80u;
        for (int i = 0; i < 6; ++i)
            c.buf[i] = kWin + static_cast<uint32_t>(i) * 0x10000u;
        setup(c);
        const int reps = 200000;
        uint64_t v0 = 0;
        for (int r = 0; r < 2000; ++r)
            t2b::layoutT2(g_ram, c.o, 0x01F00000u, v0);
        auto t0 = std::chrono::steady_clock::now();
        for (int r = 0; r < reps; ++r)
        {
            t2b::expectLayout(c.o);
            t2b::layoutT2(g_ram, c.o, 0x01F00000u, v0);
            t2b::skin(g_ram, c.o, kWin + 0x60000u, c.buf[2], kWin + 0x70000u, 40);
        }
        auto t1 = std::chrono::steady_clock::now();
        std::printf("bench layout+skin 40 bones: %.1f ns a call\n", std::chrono::duration<double, std::nano>(t1 - t0).count() / reps);
        return 0;
    }
    for (int i = 0; i < cases; ++i)
    {
        if (i % 64 == 0)
            fillWin();
        const Case c = makeCase();
        setup(c);
        uint64_t v0 = 0x1234u;
        const uint32_t sp1 = 0x01F00000u + below(256) * 16u;
        if (c.expect)
            t2b::expectLayout(c.o);
        const bool ok = t2b::layoutT2(g_ram, c.o, sp1, v0);
        bool sk = false;
        if (c.doSkin)
            sk = t2b::skin(g_ram, c.o, c.sOut, c.sA, c.sB, c.sCount);
        t2b::CharEntry *e = nullptr;
        for (int k = 0; k < t2b::kChars; ++k)
            if (t2b::g_char[k].cls == c.o)
                e = &t2b::g_char[k];
        // (the rows both sides wrote for sure: a skin that gathered wrote sCount rows; an arena made larger is uninitialised)
        int rows = static_cast<int>(c.count);
        if (sk && c.sCount < rows)
            rows = c.sCount;
        const bool wrote = (ok && (c.f & 0x06u) == 0x06u) || sk; // (else rows of an earlier case, maybe fewer)
        const uint64_t hs = e && e->c.scaledValid && wrote ? hashF(e->c.scaled, (rows < e->c.cap ? rows : e->c.cap) * 16) : 0u;
        std::printf("%d %d %d %llx %016llx %016llx %d %d %08x %llu %llu\n", i, ok, sk, (unsigned long long)v0, (unsigned long long)hashWin(),
                    (unsigned long long)hs, e ? e->c.scaledValid : -1, e ? e->c.scaledFresh : -1, e ? e->scaledAt : 0u,
                    (unsigned long long)t2b::g_scaledFromHost, (unsigned long long)t2b::g_bindMade);
    }
    return 0;
}
'''


def build(tmp, name, files):
    d = os.path.join(tmp, name)
    os.makedirs(d, exist_ok=True)
    for fn, text in files.items():
        with open(os.path.join(d, fn), 'w') as f:
            f.write(text)
    a, b, c = bridge(files['t2_bridge.cpp'])
    with open(os.path.join(d, 'main.cpp'), 'w') as f:
        f.write(MOCK.replace('@A@', a).replace('@B@', b).replace('@C@', c))
    exe = os.path.join(d, 'run')
    r = subprocess.run(['clang++', '-std=c++17', '-O2', '-w', '-I', d, os.path.join(d, 'main.cpp'), os.path.join(d, 't2_core.cpp'), '-o', exe],
                       capture_output=True, text=True)
    if r.returncode:
        sys.exit('%s: host build failed\n%s' % (name, r.stderr[:3000]))
    return exe


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    a = ap.parse_args()
    names = ['t2_bridge.cpp', 't2_core.cpp', 't2_chara.h', 'pose82_math.h']
    new = {n: open(os.path.join(WT, OV, n)).read() for n in names}
    old = {n: subprocess.run(['git', '-C', WT, 'show', '%s:%s/%s' % (BASE, OV, n)], capture_output=True, text=True, check=True).stdout for n in names}
    if a.mutant:
        fn, good, bad = MUTANTS[a.mutant]
        assert new[fn].count(good) == 1, 'mutant %d: text not found once' % a.mutant
        new[fn] = new[fn].replace(good, bad)
    with tempfile.TemporaryDirectory() as tmp:
        eo, en = build(tmp, 'old', old), build(tmp, 'new', new)
        if a.bench:
            for i in range(3):
                for tag, e in (('old', eo), ('new', en)):
                    print(tag, subprocess.run([e, '1', '1', 'bench'], capture_output=True, text=True).stdout.strip())
            return 0
        ro = subprocess.run([eo, str(a.cases), str(a.seed)], capture_output=True, text=True).stdout.splitlines()
        rn = subprocess.run([en, str(a.cases), str(a.seed)], capture_output=True, text=True).stdout.splitlines()
    differ = sum(1 for x, y in zip(ro, rn) if x != y) + abs(len(ro) - len(rn))
    taken = sum(1 for x in ro if x.split()[1] == '1')
    skinned = sum(1 for x in ro if x.split()[2] == '1')
    print('perf3_layout_check: %d cases (%d laid out, %d skinned), %d differ%s' % (len(ro), taken, skinned, differ,
                                                                                    ' (mutant %d)' % a.mutant if a.mutant else ''))
    if differ:
        for x, y in zip(ro, rn):
            if x != y:
                print('  old: %s\n  new: %s' % (x, y))
                break
    return 1 if differ or len(ro) != a.cases else 0


if __name__ == '__main__':
    sys.exit(main())
