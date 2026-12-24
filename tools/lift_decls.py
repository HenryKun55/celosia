#!/usr/bin/env python3
"""lift_decls.py [--check] <lifted batches ...>: round Z1, the lifted functions' declarations written once
(docs/decomp_z1_zero.md section 2).

Every lifted batch (decomp_liftd<N>_<NN>.cpp) used to open with the declarations of every lifted function it might call
(lift_d1.py's `known`: its own functions and the earlier batches' ones, about 3 000-4 200 lines a file), and tools/
n3_direct.py added a block of declarations of its direct-call targets in other batches: 156 247 lines over 52 files for
5 180 functions. This pass (tools/lift_d1.py runs it after its other passes, over all batches) writes them once:

  - game/overrides/lift_decls.h declares every function defined in a batch (`void name(uint8_t *rdram, R5900Context
    *ctx, PS2Runtime *runtime)` at column 0), sorted by name, through one function type (`LiftFn name;`);
  - each batch includes it before its function namespace and loses its own declaration lines and N3's declaration
    block (n3_direct.py writes no block in a file that includes the header);
  - library names (n3_direct.LIBC: D1's batches define fabsf, isnan, isinf, copysignf without lift_d1.py's suffix) are
    not in the header: declared in every batch they would hide the library functions the generator's macros call
    (FPU_ABS_S is fabsf(x)), so their declaration lines stay in the batches that had them.

Idempotent; the header is rebuilt from the batches' definitions on every run, so a regenerated batch (lift_d1.py writes
the include itself) gives the same files. A name is declared in every batch now, not only in the batches that knew it:
--check lists the batches whose code uses such a name unqualified as a call (it would hide a library function), none
on 2026-12-01. Bookkeeping, not decompilation: no function body changes.

Round Z1b (docs/decomp_z1b.md, group 3): the typed stages' headers typed_a<N>.h next to the header (tools/typed_lift2.py
writes them) declared again the lifted functions their adapters test (a `namespace lift_d1` block, ~1 450 lines) and
repeated one-line declarations an earlier header of their include chain (typed_a<N-1>.h, included first) already has.
This pass replaces the block's lines that lift_decls.h declares with its include and drops the repeated one-line
declarations (typed_headers(); idempotent, run on every run, so a regenerated header comes out the same).
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import n3_direct  # noqa: E402  (LIBC: library names a declaration in namespace lift_d1 would hide)

LIBC_EXTRA = set('''abs labs fabs fabsf sqrt sqrtf copysign copysignf isnan isinf'''.split())
INC = '#include "lift_decls.h" // Z1: every lifted function\'s declaration, once (tools/lift_decls.py)\n'
NS = '\nnamespace lift_d1\n{\n'
DECL = re.compile(r'^    void (\w+)\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\);\n', re.M)
BODY = re.compile(r'^void (\w+)\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\)$', re.M)
N3_BEGIN = '// N3 direct-call declarations (tools/n3_direct.py)\n'
N3_END = '// N3 direct-call declarations end\n'
HEADER = '''// lift_decls.h: the lifted functions' declarations, once (round Z1; tools/lift_decls.py, run by tools/lift_d1.py over
// every batch decomp_liftd<N>_<NN>.cpp). Generated: do not edit. Every function a batch defines at column 0 as
// `void name(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)`, declared through one function type.
#pragma once
#include <cstdint>

struct R5900Context;
class PS2Runtime;

namespace lift_d1
{
    using LiftFn = void(uint8_t *, R5900Context *, PS2Runtime *);
'''


def strip(t, libc):
    """The batch without its declaration lines (but the library-named ones) and N3's declaration block, with the
    include."""
    i = t.find(N3_BEGIN)
    if i >= 0:
        j = t.index(N3_END, i) + len(N3_END)
        t = t[:i] + t[j:]
    if INC not in t:
        k = t.find(NS + '    void ')
        if k < 0:
            k = t.find(NS)
        if k < 0:
            raise SystemExit('lift_decls: no function namespace in a batch')
        t = t[:k + 1] + INC + t[k + 1:]
    k = t.index(INC) + len(INC)
    k = t.index('namespace lift_d1\n{\n', k) + len('namespace lift_d1\n{\n')
    m = k
    kept = []
    while True:
        d = DECL.match(t, m)
        if not d:
            break
        if d.group(1) in libc:
            kept.append(d.group(0))
        m = d.end()
    return t[:k] + ''.join(kept) + t[m:]


TINC = '#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)'
TDECL = re.compile(r'^void (\w+)\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\);$')
TONE = re.compile(r'^namespace \w+ \{ void \w+\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\); \}$')


def typed_headers(d, names):
    """Z1b: typed_a<N>.h's lift_d1 declaration block -> lift_decls.h's include (the names it declares); the one-line
    declarations an earlier header of the include chain already has out. Returns the lines removed."""
    seen = set()
    removed = 0
    n = 1
    while os.path.exists(os.path.join(d, f'typed_a{n}.h')):
        f = os.path.join(d, f'typed_a{n}.h')
        n += 1
        t = open(f).read()
        lines = t.split('\n')
        out = []
        i = 0
        while i < len(lines):
            l = lines[i]
            if l == 'namespace lift_d1' and i + 1 < len(lines) and lines[i + 1] == '{':
                j = i + 2
                keep = []
                drop = 0
                while j < len(lines) and lines[j] != '}':
                    m = TDECL.match(lines[j])
                    if not m:
                        break
                    if m.group(1) in names:
                        drop += 1
                    else:
                        keep.append(lines[j])
                    j += 1
                if j < len(lines) and lines[j] == '}' and drop:
                    out.append(TINC)
                    if keep:
                        out += ['namespace lift_d1', '{'] + keep + ['}']
                    removed += drop
                    i = j + 1
                    continue
            if TONE.match(l):
                if l in seen:
                    removed += 1
                    i += 1
                    continue
                seen.add(l)
            out.append(l)
            i += 1
        t2 = '\n'.join(out)
        if t2 != t:
            open(f, 'w').write(t2)
    return removed


def run(files, header=None, check=False):
    files = sorted(set(files))
    texts = {f: open(f, errors='surrogateescape').read() for f in files}
    names = set()
    for t in texts.values():
        names.update(BODY.findall(t))
    # D1's batches keep library names (fabsf, isnan ...: lift_d1.py adds no suffix there); declared in every batch they
    # would hide the library functions the generator's macros call (FPU_ABS_S -> fabsf), so they stay declared where
    # they were and nowhere else
    libc = n3_direct.LIBC | LIBC_EXTRA
    names -= libc
    if check:
        for f, t in texts.items():
            mine = set(DECL.findall(t)) | set(BODY.findall(t))
            used = set(re.findall(r'(?<![\w:])([A-Za-z_]\w*)\s*\(', t))
            hit = sorted((names - mine) & used)
            if hit:
                print(f'lift_decls: {os.path.basename(f)} uses {len(hit)} newly declared names unqualified: {hit[:8]}', file=sys.stderr)
    header = header or os.path.join(os.path.dirname(os.path.abspath(files[0])), 'lift_decls.h')
    h = HEADER + ''.join(f'    LiftFn {n};\n' for n in sorted(names)) + '}\n'
    if not os.path.exists(header) or open(header).read() != h:
        open(header, 'w').write(h)
    changed, removed = 0, 0
    for f, t in texts.items():
        t2 = strip(t, libc)
        removed += len(DECL.findall(t)) - len(DECL.findall(t2))
        if t2 != t:
            open(f, 'w', errors='surrogateescape').write(t2)
            changed += 1
    print(f'lift_decls: {len(names)} functions declared once in {os.path.basename(header)}; {removed} declaration lines '
          f'out of {changed} of {len(files)} batches', file=sys.stderr)
    tr = typed_headers(os.path.dirname(os.path.abspath(header)), names)
    if tr:
        print(f'lift_decls: {tr} repeated declaration lines out of the typed headers', file=sys.stderr)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('files', nargs='+')
    ap.add_argument('--header', default=None)
    ap.add_argument('--check', action='store_true')
    a = ap.parse_args()
    run(a.files, a.header, a.check)


if __name__ == '__main__':
    main()
