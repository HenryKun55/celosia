#!/usr/bin/env python3
"""nb50_walk_bb_check.py (round NB50 fork B): the billboard branch of decomp_walk.cpp's dispDispObjGroupModel, old (nb50 base
25b48255: the two axes into the frame at sp + 0x10 / sp, a0-a2 set, GetQuaternionByAxisDirZY through the table, whose native
is decomp_quat::axisDirZY: char122::quat::axisDirZYCore on the frame's quadwords, the result stored at a0) against new (the
working tree: the core called on the two axes, its result stored at the record's +0x13c quaternion, Ram::q / putq).

Both texts are cut out of their files (the Ram view, old's t3q / t3putq, the branch from the camera quaternion's read to the
product's store) and compiled side by side in one driver with the real quat_core.cpp (host clang -O2, arm64 NEON), each on
its own 32 MB copy of the same world: the layout object's class record s0 and the camera's s1 anywhere in a 1 MB window
(aligned or not), their quaternion pointers (+0x13c) anywhere, 16-aligned or not, the record's own +0x80 / +0x13c words
(q aliasing them: the store then changes the pointer read after it), near the end of main RAM, past it (masked); the boot
ELF's constant pages (unit axes 0x1e0fb0 / 0x1e0fc0, the quarter-wave table 0x202ec0) random. t3::billboardAxes /
quatMul are stand-ins (the same on both sides; the branch's own work is what is compared): the axes are the camera
quaternion mixed with the case's random vectors (odd lanes: Inf / NaN / denormal / signed zero), quatMul a Hamilton product.
Compared: the window, the constant pages and the end of RAM every case, all 32 MB every 256th case, except the walk's own
frame [sp, sp + 0x20) that the old side writes (dead: no reader, tools/nb50kit/walk_live.py; the recompiled branch writes it
before reading it). --mutant K: a wrong copy of the new text (expects differences). --bench N: ns per branch, old / new.

usage: nb50_walk_bb_check.py [--cases N] [--seed S] [--mutant K] [--bench N]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
F = 'game/overrides/decomp_walk.cpp'
OLD_REV = '25b48255'

MUTANTS = {
    1: ('axisDirZYCore(rdram, vld1q_f32(&ax[0].x), vld1q_f32(&ax[1].x), turnCos)', 'axisDirZYCore(rdram, vld1q_f32(&ax[1].x), vld1q_f32(&ax[0].x), turnCos)'),
    2: ('m.putq(m.u32(s0 + 0x13Cu), tq);', 'm.putq(m.u32(s0 + 0x13Cu) + 0x10u, tq);'),
    3: ('const t3::Vec4 qin[2] = {m.q(q), m.q(s0 + 0x80u)};', 'const t3::Vec4 qin[2] = {tq, m.q(s0 + 0x80u)};'),
    4: ('t3::Vec4 q(uint32_t a) const { return at<t3::Vec4>(a & ~0xFu); }', 't3::Vec4 q(uint32_t a) const { return at<t3::Vec4>(a & ~0x7u); }'),
    5: ('const t3::Vec4 qin[2] = {m.q(q), m.q(s0 + 0x80u)};\n                    const t3::Vec4 qo = t3::quatMul(qin[0], qin[1]);',
        'const t3::Vec4 qin[2] = {m.q(q), m.q(s0 + 0x80u)};\n                    const t3::Vec4 qo = t3::quatMul(qin[1], qin[0]);'),
    6: ('const t3::Vec4 cq = m.q(m.u32(s1 + 0x13Cu));', 'const t3::Vec4 cq = m.q(m.u32(s1 + 0x13Cu) + 0x10u);'),
}


def git_show(rev, path):
    return subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (rev, path)], capture_output=True, text=True, check=True).stdout


def cut(text, start, end):
    a = text.index(start)
    b = text.index(end, a) + len(end)
    return text[a:b]


def ram_struct(text):
    a = text.index('    struct Ram\n    {')
    b = text.index('\n    };\n', a) + len('\n    };\n')
    return text[a:b]


HEAD = r'''
#include <arm_neon.h>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include "typed_a9_core.h"
constexpr uint32_t PS2_RAM_SIZE = 32u * 1024u * 1024u, PS2_RAM_MASK = PS2_RAM_SIZE - 1u;
namespace lines67 { inline void touch(uint32_t) {} }
namespace t3
{
    struct Vec4 { float x, y, z, w; };
    struct Mat4 { Vec4 r[4]; };
    Vec4 g_az, g_ay; // the case's vectors
    __attribute__((noinline)) void billboardAxes(const Vec4 &q, Vec4 &z, Vec4 &y)
    {
        z = {q.x + g_az.x, q.y * g_az.y, g_az.z - q.z, g_az.w};
        y = {g_ay.x - q.w, g_ay.y, q.x * g_ay.z, g_ay.w + q.y};
    }
    __attribute__((noinline)) Vec4 quatMul(const Vec4 &a, const Vec4 &b)
    {
        return {a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y, a.w * b.y - a.x * b.z + a.y * b.w + a.z * b.x,
                a.w * b.z + a.x * b.y - a.y * b.x + a.z * b.w, a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z};
    }
}
'''

OLDG = r'''
// The old call: a0-a2 into the context, GetQuaternionByAxisDirZY's table native (decomp_quat::axisDirZY: Block::q loads /
// stores at the address & 0x1fffff0, char122::quat::axisDirZYCore, f0 its cosine).
struct GStub
{
    uint8_t *rdram;
    uint32_t r[8];
    float f0;
    void a(int reg, uint32_t v) { r[reg] = v; }
    void callRel(uint32_t site, uint32_t)
    {
        if (site != 0x010F540Cu) std::abort();
        const float32x4_t dir = vld1q_f32(reinterpret_cast<const float *>(rdram + (r[5] & 0x1FFFFF0u)));
        const float32x4_t v = vld1q_f32(reinterpret_cast<const float *>(rdram + (r[6] & 0x1FFFFF0u)));
        const float32x4_t q = char122::quat::axisDirZYCore(rdram, dir, v, f0);
        vst1q_f32(reinterpret_cast<float *>(rdram + (r[4] & 0x1FFFFF0u)), q);
    }
};
'''

MAIN = r'''
static uint64_t g_seed;
static uint64_t rnd() { g_seed ^= g_seed << 13; g_seed ^= g_seed >> 7; g_seed ^= g_seed << 17; return g_seed; }
static uint32_t odd()
{
    switch (rnd() % 12)
    {
    case 0: return 0x7F800000u | (uint32_t)(rnd() & 0x80000000u);
    case 1: return 0x7FC00000u | (uint32_t)(rnd() & 0x803FFFFFu);
    case 2: return (uint32_t)(rnd() & 0x807FFFFFu);
    case 3: return (uint32_t)(rnd() & 0x80000000u);
    default: { float f = (float)((int32_t)(rnd() % 20001) - 10000) / 7000.0f; uint32_t b; memcpy(&b, &f, 4); return b; }
    }
}
static t3::Vec4 vec() { uint32_t b[4] = {odd(), odd(), odd(), odd()}; t3::Vec4 v; memcpy(&v, b, 16); return v; }
constexpr uint32_t kWin = 0x00800000u, kWinSize = 0x00100000u, kEnd = PS2_RAM_SIZE - 0x1000u;
static uint32_t ptr(uint32_t s0)
{
    switch (rnd() % 10)
    {
    case 0: return s0 + 0x80u + (uint32_t)(rnd() % 3) * 4u;          // the record's own +0x80 quadword
    case 1: return (s0 + 0x13Cu) & ~0xFu;                             // the pointer's own quadword
    case 2: return kEnd + (uint32_t)(rnd() % 0x1000u);               // near the end of RAM (at's word-by-word path)
    case 3: return PS2_RAM_SIZE + (uint32_t)(rnd() % 0x100000u);     // past it (masked)
    case 4: return kWin + (uint32_t)(rnd() % kWinSize) & ~0xFu;
    default: return kWin + (uint32_t)(rnd() % (kWinSize - 0x40u));
    }
}
static void put32(uint8_t *r, uint32_t a, uint32_t v) { memcpy(r + (a & PS2_RAM_MASK), &v, 4); }
static int region_diff(const uint8_t *a, const uint8_t *b, uint32_t from, uint32_t n, uint32_t sp)
{
    for (uint32_t i = from; i < from + n; ++i)
        if (a[i] != b[i] && !(i >= sp && i < sp + 0x20u))
            return 1;
    return 0;
}
int main(int argc, char **argv)
{
    const int cases = atoi(argv[1]);
    g_seed = 0x9E3779B97F4A7C15ull ^ (uint64_t)atoll(argv[2]);
    const int bench = argc > 3 ? atoi(argv[3]) : 0;
    std::vector<uint8_t> base(PS2_RAM_SIZE + 64), A(PS2_RAM_SIZE + 64), B(PS2_RAM_SIZE + 64);
    for (uint32_t i = 0; i < PS2_RAM_SIZE; i += 4) { uint32_t w = odd(); memcpy(&base[i], &w, 4); }
    A = base; B = base;
    int differ = 0, frameDiffer = 0;
    double tOld = 0, tNew = 0;
    for (int c = 0; c < cases; ++c)
    {
        // the world: two records, their pointers, the frame
        const uint32_t s0 = kWin + (uint32_t)(rnd() % (kWinSize - 0x200u)) & ~(uint32_t)((rnd() & 1) ? 3u : 15u);
        const uint32_t s1 = kWin + (uint32_t)(rnd() % (kWinSize - 0x200u)) & ~3u;
        const uint32_t sp = 0x01F00000u + (uint32_t)(rnd() % 0x8000u) * 16u; // the stack (never the heap's records)
        t3::g_az = vec(); t3::g_ay = vec();
        for (int k = 0; k < 64; ++k) { uint32_t a = kWin + (uint32_t)(rnd() % kWinSize) & ~3u; uint32_t w = odd(); put32(A.data(), a, w); put32(B.data(), a, w); }
        const uint32_t q0 = ptr(s0), q1 = ptr(s1);
        put32(A.data(), s0 + 0x13Cu, q0); put32(B.data(), s0 + 0x13Cu, q0);
        put32(A.data(), s1 + 0x13Cu, q1); put32(B.data(), s1 + 0x13Cu, q1);
        uint8_t *rdram;
        {
            rdram = A.data();
            const Ram m{rdram};
            GStub g{rdram, {}, 0.0f};
            const auto t0 = std::chrono::steady_clock::now();
            for (int it = 0; it < (bench ? bench : 1); ++it) { oldBranch(m, g, s0, s1, sp); }
            tOld += std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (bench ? bench : 1);
        }
        {
            rdram = B.data();
            const Ram m{rdram};
            const auto t0 = std::chrono::steady_clock::now();
            for (int it = 0; it < (bench ? bench : 1); ++it) { newBranch(m, rdram, s0, s1, sp); }
            tNew += std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (bench ? bench : 1);
        }
        int d = region_diff(A.data(), B.data(), kWin, kWinSize, sp) | region_diff(A.data(), B.data(), 0x001E0000u, 0x30000u, sp) |
                region_diff(A.data(), B.data(), kEnd, 0x1000u, sp) | region_diff(A.data(), B.data(), 0, 0x100000u, sp);
        if ((c & 255) == 0)
            d |= region_diff(A.data(), B.data(), 0, PS2_RAM_SIZE, sp);
        frameDiffer += memcmp(&A[sp], &B[sp], 0x20) != 0;
        if (d && differ++ < 5)
            fprintf(stderr, "case %d differs: s0 %08x s1 %08x q0 %08x q1 %08x sp %08x\n", c, s0, s1, q0, q1, sp);
        // the next case from the same memory (both sides equal again where they differed only in the frame)
        memcpy(&B[sp], &A[sp], 0x20);
        if (d) { A = base; B = base; }
    }
    printf("nb50_walk_bb_check: %d cases, %d differ (the old frame's axes written in %d)\n", cases, differ, frameDiffer);
    if (bench)
        printf("bench old %.1f ns new %.1f ns\n", tOld / cases, tNew / cases);
    return differ ? 1 : 0;
}
'''


def build(tmp, mutant):
    old = git_show(OLD_REV, F)
    new = open(os.path.join(WT, F)).read()
    if mutant:
        a, b = MUTANTS[mutant]
        if new.count(a) != 1:
            sys.exit('mutant %d: text not found once' % mutant)
        new = new.replace(a, b)
    old_ram = ram_struct(old)
    new_ram = ram_struct(new)
    t3qdefs = cut(old, '    inline t3::Vec4 t3q(const Ram m, uint32_t a)', 'std::memcpy(m.p(a & ~0xFu), &v, 16); }')
    old_body = cut(old, 'const t3::Vec4 cq = t3q(m, m.u32(s1 + 0x13Cu));', 't3putq(m, q, qo);')
    new_body = cut(new, 'const t3::Vec4 cq = m.q(m.u32(s1 + 0x13Cu)', 'm.putq(q, qo);')
    src = HEAD + OLDG
    src += 'namespace oldw {\n' + old_ram + t3qdefs + '\n}\n'
    src += 'namespace neww {\n' + new_ram + '\n}\n'
    src += ('__attribute__((noinline)) void oldBranch(const oldw::Ram m, GStub &g, uint32_t s0, uint32_t s1, uint32_t sp)\n{\n'
            '    using namespace oldw;\n    ' + old_body + '\n}\n')
    src += ('__attribute__((noinline)) void newBranch(const neww::Ram m, uint8_t *rdram, uint32_t s0, uint32_t s1, uint32_t sp)\n{\n'
            '    using namespace neww;\n    (void)sp;\n    ' + new_body + '\n}\n')
    src += MAIN.replace('const Ram m{rdram};\n            GStub', 'const oldw::Ram m{rdram};\n            GStub').replace(
        'const Ram m{rdram};\n            const auto t0 = std::chrono::steady_clock::now();\n            for (int it = 0; it < (bench ? bench : 1); ++it) { newBranch',
        'const neww::Ram m{rdram};\n            const auto t0 = std::chrono::steady_clock::now();\n            for (int it = 0; it < (bench ? bench : 1); ++it) { newBranch')
    open(os.path.join(tmp, 'driver.cpp'), 'w').write(src)
    # quat_core.cpp beside a stub host_kit.h (its only uses: host_kit::kMask, sotc_decomp::switchOn)
    qc = open(os.path.join(WT, 'game/overrides/quat_core.cpp')).read()
    open(os.path.join(tmp, 'quat_core.cpp'), 'w').write(qc)
    open(os.path.join(tmp, 'host_kit.h'), 'w').write(
        '#pragma once\n#include <cstdint>\nnamespace host_kit { constexpr uint32_t kMask = 0x1FFFFFFu; }\n'
        'namespace sotc_decomp { enum S { kQuat122 }; inline bool switchOn(S) { return true; } }\n')
    exe = os.path.join(tmp, 'drv')
    inc = ['-I', tmp, '-I', os.path.join(WT, 'game/overrides')]
    flags = ['-std=gnu++20', '-O2', '-w', '-fno-strict-aliasing', '-ffp-contract=off']
    r = subprocess.run(['clang++'] + flags + inc + [os.path.join(tmp, 'driver.cpp'), os.path.join(tmp, 'quat_core.cpp'), '-o', exe],
                       capture_output=True, text=True)
    if r.returncode:
        sys.exit('compile failed:\n' + r.stderr[:4000])
    return exe


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=50)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--bench', type=int, default=0)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        exe = build(tmp, a.mutant)
        r = subprocess.run([exe, str(a.cases), str(a.seed), str(a.bench)], capture_output=True, text=True)
        sys.stdout.write(r.stdout)
        sys.stderr.write(r.stderr[:2000])
        sys.exit(r.returncode)


if __name__ == '__main__':
    main()
