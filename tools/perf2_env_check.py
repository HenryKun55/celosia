#!/usr/bin/env python3
"""perf2_env_check.py (round PERF2, docs/perf2.md): SoundMixer::envelopeAt with its projection kept per voice
(PS2Recomp/ps2xIOP/src/native/sound_mixer.cpp, EnvProjection) against the same file before the change (git rev BASE, default
fba9ad8d: the projection worked out from the voice's `rendered` at every call). Both compiled for the host (clang++ -O2), the
old one in namespace ps2x::iop::detail_old, driven side by side with the same random stream, and compared:
- every status reply: all 48 voices' envelopeAt (the ENVX value and `lagging`) and envelope();
- every render (renderForCheck): the output frames, bit for bit (envelopeAt must leave the mixer as it was).
The stream (a case = a fresh reset(), the projections of the case before left in place, ~60-400 events): sound RAM of a small
region (1-64 KB, so the voices' blocks and the writes meet) with random headers (end / loop / loop-start flags), the ticks
going on by 0-3, key ons / key offs (held ones too) on random masks, pitch / ADSR / start / loop / next changes, writes of a
few words over the played blocks (a header's flags changed under a kept projection), renders of 1-3000 frames, replies one
to four in a row (bunched ticks), now and then a reset() mid-case.

usage: perf2_env_check.py [--cases N] [--seed S] [--mutant K] [--bench] [--base REV]   (exit 1 on any difference)
  --bench: ns per status reply (48 envelopeAt calls), old and new: 'lag' (voices keyed on, 2048 frames rendered every
  3 ticks, as the Vita's audio thread does), 'muted' (nothing rendered: every voice lags), 'nolag' (800 frames rendered
  before every reply).
Round PERF2: 20 000 cases 0 differ; mutants 1, 2, 4, 5, 6, 7 caught.
"""
import argparse
import os
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
CPP = 'PS2Recomp/ps2xIOP/src/native/sound_mixer.cpp'
HDR = 'PS2Recomp/ps2xIOP/src/native/sound_mixer.h'

MUTANTS = {
    1: ('        if (keep)\n            for (const uint32_t r : p.reads)', '        if (false)\n            for (const uint32_t r : p.reads)'),  # no header check
    2: ('bool keep = p.valid && p.at <= end && ', 'bool keep = p.valid && '),                     # an end before `at` kept
    # (3, not kept: `rendered` left out of the compare. Equivalent in practice: the mix's own frames move counter / envelope
    #  / blocks exactly as the projection does, so a voice whose other fields are unchanged after a mix sits at a fixed point,
    #  where playing on from either frame gives the same levels; 0 differ in 2 000 cases.)
    4: ('a.counter == b.counter && a.pitch == b.pitch && ', 'a.counter == b.counter && '),          # a pitch change not seen
    5: ('        p.at = at;\n        return', '        return'),                                    # the frame reached not kept
    6: ('a.offPending == b.offPending &&\n               a.offAt == b.offAt;', 'a.offPending == b.offPending;'),  # a held key off's frame
    7: ('                reads->push_back((address << 8u) | voice.blockFlags);', '                reads->push_back((address << 8u));'),  # the flags not kept
}

DRIVER = r'''
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include "new/sound_mixer.h"
#include "old/sound_mixer.h"
using New = ps2x::iop::detail::SoundMixer;
using Old = ps2x::iop::detail_old::SoundMixer;
static uint64_t g_x;
static uint64_t nx() { g_x ^= g_x >> 12; g_x ^= g_x << 25; g_x ^= g_x >> 27; return g_x * 0x2545F4914F6CDD1DULL; }
static uint32_t rn(uint32_t n) { return (uint32_t)(nx() % n); }
template <class F> static void both(New &a, Old &b, F f) { f(a); f(b); }
static unsigned g_bad, g_replies, g_lag, g_renders;
static int g_case;
static bool reply(New &a, Old &b)
{
    ++g_replies;
    for (int v = 0; v < 48; ++v)
    {
        bool la = false, lb = false;
        const uint16_t ea = a.envelopeAt(v, la), eb = b.envelopeAt(v, lb);
        g_lag += la;
        if (ea != eb || la != lb || a.envelope(v) != b.envelope(v))
        {
            if (++g_bad <= 6) std::printf("DIFF case %d voice %d: envelopeAt %u/%u lagging %d/%d\n", g_case, v, ea, eb, la, lb);
            return false;
        }
    }
    return true;
}
static bool render(New &a, Old &b, uint32_t frames)
{
    ++g_renders;
    static std::vector<int16_t> oa, ob;
    oa.assign(frames * 2u, 0); ob.assign(frames * 2u, 0);
    a.renderForCheck(oa.data(), frames); b.renderForCheck(ob.data(), frames);
    if (oa != ob) { if (++g_bad <= 6) std::printf("DIFF case %d: render of %u frames\n", g_case, frames); return false; }
    return true;
}
static uint32_t g_region; // bytes
static void ram(New &a, Old &b, uint32_t at, uint32_t bytes)
{
    std::vector<uint8_t> d(bytes);
    for (uint32_t i = 0; i < bytes; ++i) d[i] = (uint8_t)nx();
    for (uint32_t i = 0; i + 1 < bytes; i += 2)
        if (((at + i) & 15u) == 0u) // a block header: shift / filter, then the flags
        {
            static const uint8_t fl[] = {0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 6, 7, 5};
            d[i + 1] = fl[rn(sizeof fl)];
            d[i] = (uint8_t)(rn(5) << 4 | rn(13));
        }
    a.writeRam(at, d.data(), bytes); b.writeRam(at, d.data(), bytes);
}
static void setup(New &a, Old &b)
{
    a.reset(); b.reset();
    g_region = 1024u << rn(7);
    ram(a, b, 0, g_region);
    for (int v = 0; v < 48; ++v)
    {
        const uint32_t s = rn(g_region / 16u) * 16u;
        const uint16_t p = rn(3) ? (uint16_t)(0x800 + rn(0x1800)) : (uint16_t)rn(0x4000);
        const uint16_t d1 = (uint16_t)nx(), d2 = (uint16_t)nx();
        both(a, b, [&](auto &m) { m.setStart(v, s); m.setPitch(v, p); m.setAdsr1(v, d1); m.setAdsr2(v, d2); m.setVolume(v, 0x3FFF, 0x3FFF); });
    }
    both(a, b, [](auto &m) { m.setTick(0); m.setDry(0, 0xFFFFFF, 0xFFFFFF); m.setDry(1, 0xFFFFFF, 0xFFFFFF); m.setMasterVolume(1, 0x3FFF, 0x3FFF); m.setRouting(0, 0xFFF); m.setRouting(1, 0xFFF); });
}
static void oneCase(New &a, Old &b)
{
    setup(a, b);
    uint32_t tick = 0;
    const unsigned events = 60 + rn(340);
    for (unsigned e = 0; e < events; ++e)
    {
        const uint32_t k = rn(100);
        if (k < 14) { tick += rn(4); both(a, b, [&](auto &m) { m.setTick(tick); }); }
        else if (k < 24) { const int c = rn(2); const uint32_t mk = rn(3) ? (1u << rn(24)) : (uint32_t)nx() & 0xFFFFFF; both(a, b, [&](auto &m) { m.keyOn(c, mk); }); }
        else if (k < 30) { const int c = rn(2); const uint32_t mk = rn(3) ? (1u << rn(24)) : (uint32_t)nx() & 0xFFFFFF; both(a, b, [&](auto &m) { m.keyOff(c, mk); }); }
        else if (k < 36)
        {
            const int v = rn(48); const uint32_t w = rn(6), x = (uint32_t)nx();
            both(a, b, [&](auto &m) {
                switch (w) { case 0: m.setPitch(v, (uint16_t)x); break; case 1: m.setAdsr1(v, (uint16_t)x); break; case 2: m.setAdsr2(v, (uint16_t)x); break;
                case 3: m.setStart(v, x % g_region); break; case 4: m.setLoop(v, x % g_region); break; default: m.setNext(v, x % g_region); break; }
            });
        }
        else if (k < 44) { const uint32_t at = rn(g_region / 2u) * 2u, n = 2u + rn(8) * 2u; ram(a, b, at, n); }
        else if (k < 46) { const uint32_t at = rn(g_region / 16u) * 16u; ram(a, b, at, 16u * (1u + rn(8))); }
        else if (k < 60) { if (!render(a, b, rn(4) ? 1u + rn(900) : 1u + rn(3000))) return; }
        else if (k < 61) { setup(a, b); tick = 0; }
        else { const unsigned n = 1 + (rn(3) ? 0 : rn(4)); for (unsigned i = 0; i < n; ++i) if (!reply(a, b)) return; }
    }
    render(a, b, 2048);
}
static int bench(unsigned iters)
{
    static New a; static Old b;
    const char *names[3] = {"lag", "muted", "nolag"};
    for (int w = 0; w < 3; ++w)
    {
        double ns[2];
        for (int side = 1; side >= 0; --side)
        {
            g_x = 777;
            setup(a, b);
            for (int v = 0; v < 48; ++v) both(a, b, [&](auto &m) { m.setPitch(v, 0x1000); m.setAdsr1(v, 0x00FF); m.setAdsr2(v, 0x1FC0); });
            ram(a, b, 0, g_region); // (fresh headers; mostly plain blocks)
            std::vector<int16_t> out(2048 * 2);
            double total = 0; unsigned n = 0;
            uint32_t tick = 0;
            for (unsigned i = 0; i < iters; ++i)
            {
                if (i % 6 == 0) { const uint32_t mk = (uint32_t)nx() & 0xFFFFFF; a.keyOn(i / 6 % 2, mk); b.keyOn(i / 6 % 2, mk); }
                ++tick; a.setTick(tick); b.setTick(tick);
                if (w == 0 && tick % 3 == 0) { a.renderForCheck(out.data(), 2048); b.renderForCheck(out.data(), 2048); }
                if (w == 2) { a.renderForCheck(out.data(), 800); b.renderForCheck(out.data(), 800); }
                const auto t0 = std::chrono::steady_clock::now();
                uint32_t sum = 0;
                for (int v = 0; v < 48; ++v) { bool l; sum += side ? b.envelopeAt(v, l) : a.envelopeAt(v, l); }
                total += std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count(); ++n;
                if (sum == 0xFFFFFFFFu) std::printf("-");
            }
            ns[side] = total / n;
        }
        std::printf("bench %-6s old %9.0f ns/reply, new %9.0f ns/reply: %.2fx\n", names[w], ns[1], ns[0], ns[1] / ns[0]);
    }
    return 0;
}
int main(int argc, char **argv)
{
    const unsigned cases = (unsigned)std::atoi(argv[1]);
    g_x = (uint64_t)std::atoll(argv[2]) * 2654435761u + 1;
    if (argc > 3) return bench(cases);
    static New a; static Old b;
    for (unsigned c = 0; c < cases; ++c) { g_case = (int)c; oneCase(a, b); }
    std::printf("envelopeAt: %u cases, %u replies (%u lagging voice answers), %u renders, %u differ\n", cases, g_replies, g_lag, g_renders, g_bad);
    std::printf("perf2_env_check: %u differ\n", g_bad);
    return g_bad ? 1 : 0;
}
'''


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=2)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=3000)
    ap.add_argument('--base', default='fba9ad8d')
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        for side in ('new', 'old'):
            os.makedirs(os.path.join(tmp, side))
        for rel, name in ((CPP, 'sound_mixer.cpp'), (HDR, 'sound_mixer.h')):
            new = open(os.path.join(WT, rel)).read()
            old = subprocess.check_output(['git', '-C', WT, 'show', '%s:%s' % (a.base, rel)], text=True)
            old = old.replace('namespace ps2x::iop::detail\n', 'namespace ps2x::iop::detail_old\n')
            assert 'detail_old' in old
            if a.mutant:
                for x, y in [MUTANTS[a.mutant]]:
                    if x in new:
                        assert new.count(x) == 1, 'mutant %d: text found %d times' % (a.mutant, new.count(x))
                        new = new.replace(x, y, 1)
            open(os.path.join(tmp, 'new', name), 'w').write(new)
            open(os.path.join(tmp, 'old', name), 'w').write(old)
        if a.mutant:
            assert any(MUTANTS[a.mutant][0] in open(os.path.join(WT, r)).read() for r in (CPP, HDR)), 'mutant text not found'
        drv = os.path.join(tmp, 'drv.cpp')
        open(drv, 'w').write(DRIVER)
        exe = os.path.join(tmp, 'drv')
        cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-w', '-I', tmp, '-I', os.path.join(WT, 'PS2Recomp/ps2xIOP/include'),
               drv, os.path.join(tmp, 'new/sound_mixer.cpp'), os.path.join(tmp, 'old/sound_mixer.cpp'), '-o', exe]
        subprocess.check_call(cmd)
        args = [exe, str(a.iters if a.bench else a.cases), str(a.seed)] + (['bench'] if a.bench else [])
        r = subprocess.run(['nice', '-n', '20'] + args)
    if a.mutant:
        print('(mutant %d)' % a.mutant)
    sys.exit(r.returncode)


if __name__ == '__main__':
    main()
