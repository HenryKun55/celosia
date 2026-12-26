#!/usr/bin/env python3
"""cut.py (round C1): what the linker would drop if the named functions had empty bodies.

usage: cut.py <elf> <regex of demangled names> [<regex> ...] [--list N]
Roots: every function a data word, the init array or nothing names. A function is kept when a root reaches it through calls and address
uses without going through a cut function."""
import re
import sys

sys.path.insert(0, __file__.rsplit('/', 1)[0])
from elfgraph import Graph, demangle


def main():
    a = sys.argv[1:]
    n = int(a[a.index('--list') + 1]) if '--list' in a else 25
    if '--list' in a:
        del a[a.index('--list'):a.index('--list') + 2]
    g = Graph(a[0])
    dm = demangle(sorted({f[2] for f in g.funcs}))
    name = [dm[f[2]] for f in g.funcs]
    N = len(g.funcs)

    def reach(cut):
        seen = {i for i in range(N) if not any(r != 'veneer' for r in g.refs[i]) or any(isinstance(r, tuple) for r in g.refs[i])}
        todo = list(seen)
        while todo:
            c = todo.pop()
            if c in cut:
                continue
            for x in g.out.get(c, ()):
                if x not in seen:
                    seen.add(x)
                    todo.append(x)
        return seen
    base = reach(set())
    for pat in a[1:] + (['|'.join(a[1:])] if len(a) > 2 else []):
        cut = {i for i in range(N) if re.search(pat, name[i])}
        lost = sorted(base - reach(cut), key=lambda i: -g.funcs[i][1])
        print('%-60s cut %d (%d bytes), drops %d functions, %d bytes' % (pat[:60], len(cut), sum(g.funcs[i][1] for i in cut), len(lost), sum(g.funcs[i][1] for i in lost)))
        for i in lost[:n]:
            print('    %6d %s' % (g.funcs[i][1], name[i][:130]))


if __name__ == '__main__':
    main()
