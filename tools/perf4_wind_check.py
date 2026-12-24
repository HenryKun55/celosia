#!/usr/bin/env python3
"""perf4_wind_check.py (round PERF4, docs/perf4.md): wind.cpp (the live-slot mask in at()) of this tree against wind.cpp at mg8
(1e7d27bd). Both run the same random op sequence on their own zones; every output compared: each at()'s vector (bits), each
boot's slot, freeSlot(), the engine calls (place / inside / ended, in order, with their arguments) and, after every op, every
zone's state (alive, active, attached, callback, form, row, age, volume, middle, axis, strength, inner2 / outer2).

A case: up to 200 ops: boot (ball / box / volume, priorities from a small set including kOnly, every blow kind, seconds < 0 /
short / long, follows), update (dt), end (zone(slot)->active = false, as end_wind_emitter), letGo, noCallback, removeRow, init,
at() at random points (many per op, near the zones). The engine answers from a hash of its arguments (both sides the same);
1 case in 4 an inside() boots a new zone or ends one (a guest call reaching the wind: the case the mask's re-read covers).

usage: perf4_wind_check.py [--cases N] [--seed S] [--mutant K]
"""
import argparse
import os
import subprocess
import sys
import tempfile

WT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OLD_REV = '1e7d27bd'

MUTANTS = {
    1: ('        s_live[slot >> 5] |= 1u << (slot & 31);\n        step(', '        s_live[slot >> 5] |= 1u << (slot & 15);\n        step('),
    2: ('        s_live[slot >> 5] &= ~(1u << (slot & 31));', '        s_live[0] = 0u;'),
    3: ('bits = s_live[word] & ((~0u << bit) << 1))', 'bits &= bits - 1u)'),
    4: ('                only = true;\n', ''),
    5: ('        s_live[slot >> 5] &= ~(1u << (slot & 31));', '        s_live[0] &= ~(1u << (slot & 31));'),
    6: ('const Zone &z = s_zones[word * 32 + static_cast<int>(bit)];', 'const Zone &z = s_zones[word * 31 + static_cast<int>(bit)];'),
    # (was: init without the mask's clear, and the alive test dropped: both equivalent, the mask's bits are only on alive slots
    # or tested again)
    7: ('for (int word = 0; word < (kZones + 31) / 32 && !only; ++word)', 'for (int word = 0; word < kZones / 32 && !only; ++word)'),
}

DRIVER = r'''
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include "wind_old.h"
#include "wind_new.h"
struct Rng { uint64_t s; uint32_t u32() { s ^= s << 13; s ^= s >> 7; s ^= s << 17; return (uint32_t)(s >> 11); } uint32_t small(uint32_t n) { return u32() % n; } bool chance(uint32_t n) { return small(n) == 0; }
  float f(float lo, float hi) { return lo + (hi - lo) * (u32() / 4294967296.0f); } };
using particles::Vec4;
static uint32_t hashf(uint32_t h, float v) { uint32_t b; std::memcpy(&b, &v, 4); h ^= b; h *= 0x01000193u; return h ^ (h >> 15); }
static uint32_t g_mode; // the engine's behaviour this case
template <class W> struct Eng final : W::Engine
{
    std::vector<uint32_t> log;
    uint32_t seed = 0;
    int depth = 0;
    bool place(int slot, typename W::Zone &z) override
    {
        uint32_t h = hashf(seed ^ (uint32_t)slot * 77u, z.age);
        log.push_back(1000u + (uint32_t)slot);
        if (z.form == W::Form::Volume) { if ((h & 15u) == 0u) return false; }
        z.place.strength = (float)(h & 7u) * 0.5f;
        z.place.inner = 1.0f + (float)((h >> 3) & 7u);
        z.place.outer = 1.0f + (float)((h >> 6) & 15u);
        z.place.pos = Vec4{(float)((h >> 10) & 31u) - 16.0f, (float)((h >> 15) & 7u), (float)((h >> 18) & 31u) - 16.0f, 1.0f};
        z.place.rot = Vec4{0.1f * (float)((h >> 23) & 7u), 0.2f * (float)((h >> 26) & 3u), 0.0f, 0.0f};
        z.place.extent = Vec4{1.0f + (float)((h >> 28) & 3u), 2.0f, 1.5f, 0.0f};
        return true;
    }
    bool inside(uint32_t volume, const Vec4 &at) override
    {
        uint32_t h = hashf(hashf(hashf(seed ^ volume, at.x), at.y), at.z);
        log.push_back(2000u + (h & 0xFFu));
        if (g_mode == 1u && depth == 0 && (h & 31u) == 3u)
        {   // a guest call reaching the wind: a new zone booted
            ++depth;
            typename W::Row r; r.priority = (int)(h >> 8 & 3u); r.blow = (typename W::Blow)((h >> 10) % 5u); r.seconds = -1.0f; r.strength = 2.0f;
            typename W::Place p; p.inner = 3.0f; p.outer = 6.0f; p.pos = at;
            log.push_back(3000u + (uint32_t)(W::boot(*this, 0x777u, r, W::Form::Ball, false, 0u, 0u, 0u, p) + 1));
            --depth;
        }
        if (g_mode == 1u && depth == 0 && (h & 31u) == 5u)
            if (auto *z = W::zone((int)(h >> 8) % 80)) z->active = false;
        return (h & 3u) != 0u;
    }
    void ended(uint32_t function, uint32_t arg) override { log.push_back(4000u + function * 7u + arg); }
};
template <class W> static void state(std::vector<uint32_t> &v)
{
    for (int i = 0; i < 80; ++i)
    {
        const typename W::Zone *z = W::zone(i);
        if (!z) { v.push_back(0xDEADu); continue; }
        uint32_t b[24]; float fl[] = {z->age, z->middle.x, z->middle.y, z->middle.z, z->middle.w, z->axis.x, z->axis.y, z->axis.z, z->strength, z->inner2, z->outer2,
                                      z->innerBox.x, z->outerBox.y};
        std::memcpy(b, fl, sizeof fl);
        for (unsigned k = 0; k < sizeof fl / 4; ++k) v.push_back(b[k]);
        v.push_back((uint32_t)z->alive | (uint32_t)z->active << 1 | (uint32_t)z->attached << 2 | (uint32_t)z->callback << 3 | (uint32_t)z->form << 4);
        v.push_back(z->row); v.push_back(z->volume);
    }
}
static int g_ats, g_nonzero;
template <class W> static std::vector<uint32_t> runCase(uint64_t seed)
{
    Rng r{seed};
    Eng<W> e; e.seed = (uint32_t)seed;
    std::vector<uint32_t> out;
    W::init();
    const int ops = 20 + (int)r.small(180);
    const int prios[] = {0, 1, 2, -1, 5, wind_old::kOnly};
    if (r.chance(4)) // a full table: slots up to 79 alive
        for (int k = 0, nk = 60 + (int)r.small(21); k < nk; ++k)
        {
            typename W::Row d; d.priority = (int)r.small(3); d.blow = (typename W::Blow)r.small(4); d.seconds = r.chance(4) ? r.f(0.0f, 1.0f) : -1.0f; d.strength = 1.0f;
            typename W::Place p; p.inner = r.f(1.0f, 5.0f); p.outer = r.f(1.0f, 9.0f); p.pos = Vec4{r.f(-16, 16), 0.0f, r.f(-16, 16), 1.0f};
            out.push_back(7000u + (uint32_t)(W::boot(e, 0x100u + r.small(6) * 0x18u, d, W::Form::Ball, false, 0u, 0u, 0u, p) + 1));
        }
    for (int k = 0; k < ops; ++k)
    {
        const uint32_t op = r.small(12);
        if (op <= 3)
        {
            typename W::Row d; d.priority = prios[r.small(r.chance(8) ? 6 : 5)]; d.blow = (typename W::Blow)r.small(5); d.follows = r.chance(2);
            d.seconds = r.chance(3) ? -1.0f : r.f(0.0f, 3.0f); d.strength = r.f(0.0f, 4.0f);
            const typename W::Form form = (typename W::Form)r.small(3);
            typename W::Place p; p.strength = 1.0f; p.inner = r.f(0.5f, 6.0f); p.outer = r.f(0.5f, 9.0f); p.pos = Vec4{r.f(-16, 16), r.f(0, 4), r.f(-16, 16), 1.0f};
            p.extent = Vec4{1.0f, 1.0f, 1.0f, 0.0f};
            const int s = W::boot(e, 0x100u + r.small(6) * 0x18u, d, form, r.chance(2), form == W::Form::Volume ? (r.chance(5) ? 0u : 0x500u + r.small(9)) : 0u, r.chance(2) ? 0x1234u : 0u, r.small(9), p);
            out.push_back(5000u + (uint32_t)(s + 1));
        }
        else if (op == 4) W::update(e, r.chance(4) ? 0.0f : r.f(0.0f, 0.6f));
        else if (op == 5) { if (auto *z = W::zone((int)r.small(80))) z->active = false; }
        else if (op == 6) { if (auto *z = W::zone((int)r.small(80))) z->attached = false, z->volume = 0u; }
        else if (op == 7) { if (auto *z = W::zone((int)r.small(80))) z->callback = false; }
        else if (op == 8) W::removeRow(e, 0x100u + r.small(6) * 0x18u);
        else if (op == 9 && r.chance(10)) W::init();
        else
            for (int q = 0, nq = 1 + (int)r.small(12); q < nq; ++q)
            {
                const Vec4 w = W::at(e, Vec4{r.f(-20, 20), r.f(-2, 6), r.f(-20, 20), 1.0f});
                uint32_t b[4]; std::memcpy(b, &w, 16);
                out.insert(out.end(), b, b + 4);
                ++g_ats; g_nonzero += (b[0] | b[1] | b[2]) != 0u;
            }
        out.push_back(6000u + (uint32_t)(W::freeSlot() + 1));
        state<W>(out);
    }
    out.insert(out.end(), e.log.begin(), e.log.end());
    return out;
}
int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    const uint64_t s0 = (uint64_t)std::atoll(argv[2]);
    int differ = 0;
    for (int c = 0; c < cases; ++c)
    {
        g_mode = (c & 3) == 0 ? 1u : 0u;
        const uint64_t seed = 0x9E3779B97F4A7C15ull * (s0 * 1000003ull + (uint64_t)c + 1u) | 1u;
        if (runCase<wind_old::W>(seed) != runCase<wind_new::W>(seed) && ++differ <= 10)
            std::printf("DIFF case %d\n", c);
    }
    std::printf("RESULT %d cases, %d differ (%d at() calls, %d with wind; counted twice: both sides)\n", cases, differ, g_ats, g_nonzero);
    return differ != 0;
}
'''

ADAPTER = '''
namespace %(ns)s
{
    struct W
    {
        using Engine = %(ns)s::Engine;
        using Zone = %(ns)s::Zone;
        using Row = %(ns)s::Row;
        using Place = %(ns)s::Place;
        using Form = %(ns)s::Form;
        using Blow = %(ns)s::Blow;
        static void init() { %(ns)s::init(); }
        static int boot(Engine &e, uint32_t row, const Row &d, Form f, bool a, uint32_t v, uint32_t o, uint32_t oa, const Place &p) { return %(ns)s::boot(e, row, d, f, a, v, o, oa, p); }
        static Zone *zone(int s) { return %(ns)s::zone(s); }
        static int freeSlot() { return %(ns)s::freeSlot(); }
        static void update(Engine &e, float dt) { %(ns)s::update(e, dt); }
        static void removeRow(Engine &e, uint32_t row) { %(ns)s::removeRow(e, row); }
        static particles::Vec4 at(Engine &e, const particles::Vec4 &p) { return %(ns)s::at(e, p); }
    };
}
'''


def side(tmp, ns, header, source):
    header = header.replace('namespace wind\n{', 'namespace %s\n{' % ns, 1)
    source = source.replace('namespace wind\n{', 'namespace %s\n{' % ns, 1).replace('#include "wind.h"', '#include "%s.h"' % ns)
    open(os.path.join(tmp, ns + '.h'), 'w').write(header + ADAPTER % {'ns': ns})
    open(os.path.join(tmp, ns + '.cpp'), 'w').write(source)
    return os.path.join(tmp, ns + '.cpp')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=42)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    gs = lambda f: subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/%s' % (OLD_REV, f)], capture_output=True, text=True, check=True).stdout
    new = open(os.path.join(WT, 'game/overrides/wind.cpp')).read()
    if a.mutant:
        x, y = MUTANTS[a.mutant]
        assert new.count(x) == 1, 'mutant %d: text not found once' % a.mutant
        new = new.replace(x, y, 1)
    with tempfile.TemporaryDirectory() as tmp:
        srcs = [side(tmp, 'wind_old', gs('wind.h'), gs('wind.cpp')),
                side(tmp, 'wind_new', open(os.path.join(WT, 'game/overrides/wind.h')).read(), new)]
        # particles.cpp's matrix helpers (the wind's only callees there), cut out of the file as they are
        pc = open(os.path.join(WT, 'game/overrides/particles.cpp')).read()
        a0, b0 = pc.index('    // ---- matrices ----'), pc.index('    // ---- sheets ----')
        open(os.path.join(tmp, 'pmath.cpp'), 'w').write('#include "particles_internal.h"\n#include <cmath>\nnamespace particles\n{\n' + pc[a0:b0] + '}\n')
        srcs.append(os.path.join(tmp, 'pmath.cpp'))
        open(os.path.join(tmp, 'drv.cpp'), 'w').write(DRIVER)
        exe = os.path.join(tmp, 'drv')
        subprocess.check_call(['nice', '-n', '20', 'clang++', '-std=c++20', '-O1', '-w', '-ffp-contract=off', '-I', tmp, '-I', os.path.join(WT, 'game/overrides'),
                               os.path.join(tmp, 'drv.cpp')] + srcs + ['-o', exe])
        p = subprocess.run([exe, str(a.cases), str(a.seed)], capture_output=True, text=True)
        print(p.stdout.strip())
        print('perf4_wind_check%s: %s' % (' (mutant %d)' % a.mutant if a.mutant else '', 'differ' if p.returncode else '0 differ'))
        sys.exit(p.returncode)


if __name__ == '__main__':
    main()
