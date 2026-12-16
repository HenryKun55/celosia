#!/usr/bin/env python3
"""zl_fncmp.py (round ZL4, docs/decomp_zl4.md): which natives' text changed between two NB applies, function by function (the files
nb_native_*.cpp / nb_inline.h move functions between them when one is added, so tools/zl_cmpgen.sh's file compare says little then).

  zl_fncmp.py <overrides A> <overrides B>      (or <rev>:game/overrides for a git tree, e.g. c82fecda:game/overrides)

Each native: its `// name (0x...)` section. Prints the functions only in A, only in B, and the ones whose text differs, with the
struct names (S0123) of both sides compared too: a struct used with other members shows as a differing struct line.
"""
import os
import re
import subprocess
import sys


def files(spec):
    if ':' in spec and not os.path.isdir(spec):
        rev, path = spec.split(':', 1)
        names = subprocess.check_output(['git', 'ls-tree', '--name-only', rev, path + '/'], text=True).split()
        return {os.path.basename(n): subprocess.check_output(['git', 'show', '%s:%s' % (rev, n)], text=True, errors='replace')
                for n in names if re.search(r'/nb_(native_\d+\.cpp|inline\.h|structs\.h)$', n)}
    return {n: open(os.path.join(spec, n), errors='replace').read() for n in os.listdir(spec) if re.match(r'nb_(native_\d+\.cpp|inline\.h|structs\.h)$', n)}


SEC = re.compile(r'(?m)^// (\w+) \(0x([0-9a-f]+)\)\n')


def sections(fs):
    out, structs = {}, {}
    for n, t in fs.items():
        if n == 'nb_structs.h':
            for m in re.finditer(r'(?ms)^struct (S\d+)\n\{\n(.*?)^\};', t):
                structs[m.group(1)] = m.group(2)
            continue
        ms = list(SEC.finditer(t))
        for i, m in enumerate(ms):
            e = ms[i + 1].start() if i + 1 < len(ms) else len(t)
            body = t[m.start():e]
            k = body.find('\n}\n')
            body = body[:k + 2] if k >= 0 else body
            out[int(m.group(2), 16)] = (m.group(1), body.rstrip())
    return out, structs


def main():
    A, SA = sections(files(sys.argv[1]))
    B, SB = sections(files(sys.argv[2]))
    only_a = sorted(set(A) - set(B))
    only_b = sorted(set(B) - set(A))
    diff = [a for a in sorted(set(A) & set(B)) if A[a][1] != B[a][1]]
    sd = [s for s in sorted(set(SA) & set(SB)) if SA[s] != SB[s]]
    for a in only_a:
        print('ONLY-A %08x %s' % (a, A[a][0]))
    for a in only_b:
        print('ONLY-B %08x %s' % (a, B[a][0]))
    for a in diff:
        print('DIFF %08x %s' % (a, A[a][0]))
    for s in sd:
        print('STRUCT-DIFF %s' % s)
    print('%d natives in A, %d in B: %d only in A, %d only in B, %d differ; structs %d / %d, %d differ, %d only in A, %d only in B' % (
        len(A), len(B), len(only_a), len(only_b), len(diff), len(SA), len(SB), len(sd), len(set(SA) - set(SB)), len(set(SB) - set(SA))))


if __name__ == '__main__':
    main()
