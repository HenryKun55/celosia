#!/usr/bin/env python3
"""filemarks.py <revA> <revB> [files...] (round NB31): grand_total.py's markers (ram / ctx / acc / mac / call) per game/overrides
file at two revisions, for the files that differ between them (or the files named): where a round's total moved."""
import os
import subprocess
import sys

TOOLS = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, TOOLS)
import grand_total as G  # noqa: E402

WT = os.path.dirname(TOOLS)


def show(rev, path):
    try:
        return subprocess.check_output(['git', '-C', WT, 'show', '%s:%s' % (rev, path)], text=True, stderr=subprocess.DEVNULL)
    except subprocess.CalledProcessError:
        return ''


def main():
    a, b = sys.argv[1], sys.argv[2]
    files = sys.argv[3:] or subprocess.check_output(['git', '-C', WT, 'diff', '--name-only', a, b, '--', 'game/overrides'], text=True).split()
    tot = 0
    for f in files:
        ca, cb = G.total(G.count(show(a, f))), G.total(G.count(show(b, f)))
        tot += cb - ca
        print('%-50s %7d %7d %+6d' % (f, ca, cb, cb - ca))
    print('%-50s %23s %+6d' % ('all', '', tot))


if __name__ == '__main__':
    main()
