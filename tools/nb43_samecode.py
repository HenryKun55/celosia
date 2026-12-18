#!/usr/bin/env python3
"""nb43_samecode.py (round NB43, docs/decomp_nb43.md): the proof of a re-spelling (the guest view's accessors, the register
names, the FPU / VU0 macros written as the functions they expand to, code addresses as a base plus offsets) by identical
machine code: a driver that calls every entry of the files is compiled twice for the host (clang++ -O2 -S, the tree's
ps2_runtime_macros.h, tools/nb42_kit.py's stand-in headers, the game thread's float flags), once with the files as they are at
OLD_REV and once with the tree's, and the two assembly listings are compared after the mangled names are numbered in the order
they first appear (a renamed accessor or struct changes its symbol, not its code). Equal listings: the same function, for
every input. A mutant (one text change in a new file) must make them differ.

A target module sets: OLD_REV, PAIRS ((old name, new name): the old file at OLD_REV is written under the new name, so the
driver includes the new names), DRIVER (C++), MUTANTS ({k: (file, text, replacement)}), optionally EXTRA_HEADERS ({name: text})
and DECOMP_EXTRA (appended to the sotc_decomp.h stand-in), then calls main(module).

usage: <target> [--mutant K | --mutants] [--keep DIR]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402

SYM = re.compile(r'\b_{1,2}Z[A-Za-z0-9_$]+')


def setup(M, inc, files):
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    RecompiledFunction guestFunctionAt(uint32_t a);'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    base = ('\nnamespace sotc_decomp\n{\n    enum { kHotList = 0, kD1Native = 1, kFastNative = 2, kLinks97 = 3 };\n'
            '    inline bool switchOn(int) { return true; }\n}\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + base + getattr(M, 'DECOMP_EXTRA', ''))
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H.d1_native())
    for h in ('host_kit.h', 'struct_copy.h', 'block_access.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    for h, text in getattr(M, 'EXTRA_HEADERS', {}).items():
        open(os.path.join(inc, h), 'w').write(text)
    for n, text in files.items():
        open(os.path.join(inc, n), 'w').write(text)


GUEST_MEM = r'''
#include <initializer_list>
#include <cstdlib>
#include <cmath>
#include <cstdint>
#include <cstring>
#include "ps2_runtime.h"
namespace ps2_guest_mem
{
#define SLOWR(T, name) T name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a);
#define SLOWW(T, name) void name(uint8_t *rdram, R5900Context *, PS2Runtime *, uint32_t a, T v);
SLOWR(uint8_t, read8) SLOWR(uint16_t, read16) SLOWR(uint32_t, read32) SLOWR(uint64_t, read64) SLOWR(__m128i, read128)
SLOWW(uint8_t, write8) SLOWW(uint16_t, write16) SLOWW(uint32_t, write32) SLOWW(uint64_t, write64) SLOWW(__m128i, write128)
}
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
'''


REAL_ROOT = os.path.abspath(os.path.join(WT, '..', '..', '..'))  # the main checkout (its build/ holds sse2neon / the runner header)


def real_listing(M, tmp, tag, files):
    # REAL = True: the file itself on the tree's real headers (each version written to the same path in turn, so its
    # strings / line numbers compare), with the desktop build's defines
    d = os.path.join(tmp, 'real')
    os.makedirs(d, exist_ok=True)
    srcs = []
    for n, text in files.items():
        open(os.path.join(d, n), 'w').write(text)
        srcs.append(n)
    out = os.path.join(tmp, 'real-%s.s' % tag)
    inc = []
    for x in ('%s/build/cmake/_deps/sse2neon-src' % REAL_ROOT, 'PS2Recomp/ps2xRuntime/include', 'PS2Recomp/ps2xRuntime/src/lib/Kernel',
              'PS2Recomp/ps2xIOP/include', 'game/overrides', '%s/build/runner' % REAL_ROOT):
        inc += ['-I', x if x.startswith('/') else os.path.join(WT, x)]
    cmd = ['nice', '-n', '20', 'clang++', '-std=gnu++20', '-O2', '-S', '-w', '-fno-asynchronous-unwind-tables', '-DUSE_SSE2NEON', '-DNDEBUG',
           '-DPS2X_HAVE_METAL=1', '-DPS2_RUNTIME_LOGS=1'] + inc + [os.path.join(d, M.REAL_MAIN), '-o', out]
    subprocess.check_call(cmd)
    return out


def listing(M, tmp, tag, files):
    if getattr(M, 'REAL', False):
        return parse(real_listing(M, tmp, tag, files))
    inc = os.path.join(tmp, 'inc-' + tag)
    setup(M, inc, files)
    src = os.path.join(tmp, 'drv-%s.cpp' % tag)
    open(src, 'w').write(GUEST_MEM + M.DRIVER)
    out = os.path.join(tmp, 'drv-%s.s' % tag)
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', '-O2', '-S', '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-fno-asynchronous-unwind-tables', '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), src, '-o', out]
    subprocess.check_call(cmd)
    return parse(out)


def parse(out):
    names = {}

    def num(m):
        return names.setdefault(m.group(0), 'SYM%d' % len(names))
    lines = []
    for l in open(out):
        s = l.strip()
        if not s or s.startswith(('.file', '.ident', ';', '#', '.build_version', '.section\t__DWARF')) or s.startswith('.loc'):
            continue
        lines.append(SYM.sub(num, s.split(' ;')[0].split('\t;')[0]))
    return lines, len(names)


def main(M):
    ap = argparse.ArgumentParser()
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--mutants', action='store_true')
    ap.add_argument('--keep', default=None)
    a = ap.parse_args()
    old = {new: subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/%s' % (M.OLD_REV, o)], capture_output=True, text=True, check=True).stdout
           for o, new in M.PAIRS}
    new = {n: open(os.path.join(WT, 'game/overrides', n)).read() for _, n in M.PAIRS}
    tmp = a.keep or tempfile.mkdtemp()
    try:
        lo, so = listing(M, tmp, 'old', old)
        runs = list(M.MUTANTS) if a.mutants else [a.mutant]
        bad = 0
        for k in runs:
            files = dict(new)
            if k:
                f, x, y = M.MUTANTS[k]
                assert files[f].count(x) == 1, 'mutant %d: text found %d times' % (k, files[f].count(x))
                files[f] = files[f].replace(x, y, 1)
            ln, sn = listing(M, tmp, 'new%d' % k, files)
            same = lo == ln
            first = next((i for i, (x, y) in enumerate(zip(lo, ln)) if x != y), min(len(lo), len(ln)))
            what = 'same code' if same else 'differs at line %d (old %r, new %r)' % (first, lo[first] if first < len(lo) else None, ln[first] if first < len(ln) else None)
            print('%s%s: old %d lines / %d symbols, new %d lines / %d symbols: %s' % (M.TAG, ' mutant %d' % k if k else '', len(lo), so, len(ln), sn, what))
            if k and same:
                print('  mutant %d SURVIVES' % k)
                bad += 1
            if not k and not same:
                bad += 1
        print('%s samecode: %s' % (M.TAG, 'ok' if not bad else '%d failed' % bad))
        return 1 if bad else 0
    finally:
        if not a.keep:
            subprocess.run(['rm', '-rf', tmp])
