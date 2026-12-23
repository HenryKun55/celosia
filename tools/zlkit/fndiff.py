#!/usr/bin/env python3
"""fndiff.py <overrides A> <overrides B> <name> [...]: (round ZL7) the unified diff of one native's section between two NB applies
(the same specs as tools/zl_fncmp.py: a directory or <rev>:game/overrides)."""
import difflib
import os
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))
import zl_fncmp as Z  # noqa: E402


def sections(spec):
    out = {}
    for n, t in Z.files(spec).items():
        ms = list(Z.SEC.finditer(t))
        for i, m in enumerate(ms):
            e = ms[i + 1].start() if i + 1 < len(ms) else len(t)
            out[m.group(1)] = t[m.start():e]
    return out


A, B = sections(sys.argv[1]), sections(sys.argv[2])
for n in sys.argv[3:]:
    sys.stdout.writelines(difflib.unified_diff(A.get(n, '').splitlines(True), B.get(n, '').splitlines(True), 'A/' + n, 'B/' + n, n=2))
