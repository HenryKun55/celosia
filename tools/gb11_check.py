#!/usr/bin/env python3
"""gb11_check.py (round GB11, docs/decomp_gb11.md): the checks of game/overrides/gb11_*.h against the generated bodies they replace
(build/agent-scratch/x1/runner).

tools/gb8_check.py's way (imported: gb2_check's driver with gb4_check's stricter records, gb7_check's s-reg / f20-f31 records and
the bench's empty function, the whole frame compared at the end). Each function's state generator, results and mutants live in
its own module tools/gb11c_<name>.py (a FUNCS dict of the same shape as gb8_check's), gathered here.

usage: gb11_check.py <name>|all [--cases N] [--seed S] [--jobs J] [--mutant K | --mutants] [--bench]
"""
import glob
import importlib
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import gb8_check  # noqa: E402,F401  (its driver patches through gb7_check / gb4_check)
import gb7_check  # noqa: E402
import gb2_check as G  # noqa: E402

FUNCS = {}
for _p in sorted(glob.glob(os.path.join(HERE, 'gb11c_*.py'))):
    FUNCS.update(importlib.import_module(os.path.basename(_p)[:-3]).FUNCS)
G.FUNCS = FUNCS


def _gb11_build(tmp, name, mutant, opt):
    import shutil
    inc = os.path.join(tmp, 'inc')
    os.makedirs(inc, exist_ok=True)
    G.CORE = FUNCS[name]['core']
    for h in glob.glob(os.path.join(G.WT, 'game/overrides/gb[6789]_*.h')) + glob.glob(os.path.join(G.WT, 'game/overrides/gb1[01]_*.h')):
        shutil.copy(h, inc)
    return gb7_check._build(tmp, name, mutant, opt)


G.build = _gb11_build

if __name__ == '__main__':
    G.main()
