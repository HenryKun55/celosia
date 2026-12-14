#!/usr/bin/env python3
"""nb21_sortcheck.py (round NB21): the check of execPointListSort's slot (0x142da48) as release runs it. Since NB21 the slot is
pointsort_exact::sort itself (decomp_pointsort.cpp registers it: round D1's core is gone), so the check is NB19's
(tools/nb19_sortcheck.py, which runs pointsort_exact::sort against the generated function), run as N runs of 4 000 cases
(one 20 000-case run grows past 4 GB: docs/decomp_nb19.md section 0), after checking the registration line.

usage: nb21_sortcheck.py [--runs N] [--cases-per-run C] [--seed S] [--mutant K]   (exit 1 on any difference)
"""
import argparse
import os
import re
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--runs', type=int, default=5)
    ap.add_argument('--cases-per-run', type=int, default=4000)
    ap.add_argument('--seed', type=int, default=19)
    ap.add_argument('--mutant', type=int, default=0)
    a = ap.parse_args()
    src = open(os.path.join(WT, 'game/overrides/decomp_pointsort.cpp')).read()
    regs = re.findall(r'SOTC_DECOMP_FUNCTION\(0x0142DA48u, execPointListSort, ([\w:]+)\)', src)
    if regs != ['pointsort_exact::sort']:
        sys.exit('decomp_pointsort.cpp: the slot is %s, not pointsort_exact::sort' % regs)
    print('slot: SOTC_DECOMP_FUNCTION(0x0142DA48u, execPointListSort, pointsort_exact::sort)')
    bad = 0
    for i in range(a.runs):
        cmd = [sys.executable, os.path.join(TOOLS, 'nb19_sortcheck.py'), '--cases', str(a.cases_per_run), '--seed', str(a.seed + i)]
        if a.mutant:
            cmd += ['--mutant', str(a.mutant)]
        r = subprocess.run(['nice', '-n', '20'] + cmd)
        bad |= r.returncode != 0
    print('nb21_sortcheck: %s' % ('differences found' if bad else '0 differ in %d x %d cases' % (a.runs, a.cases_per_run)))
    sys.exit(1 if bad else 0)


if __name__ == '__main__':
    main()
