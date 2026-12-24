#!/usr/bin/env python3
"""nb48_gb9_check.py (round NB48, fork A; tools/nb47_gb9_check.py's run for the other two gb9 files): the proof run of
game/overrides/gb9_line.h (lineObjectDispImmediate 0x1092f50) and gb9_fbb.h (gamecore_sub_013FBBB0 0x13fbbb0), on their records with
every guest call through gb9::Caller, on tools/gb9_check.py (gb2_check's driver with gb4 / gb7's records: every guest call's
registers (tools/nb_abi.py's IN), VU0, the s-regs / f20+ and the frame hashed; the end state, all VU0 and all 32 MB compared)
against the generated functions of build/agent-scratch/x1/runner:
  - `line` and `fbb`, CASES cases each (seed SEED);
  - every mutant of tools/gb9c_line.py / gb9c_fbb.py (2 000 cases each; each must differ);
  - the bench of the tree as it is and of OLD_REV's two headers (a copy of the tree's tools and headers in a temporary directory with
    OLD_REV's gb9_line.h / gb9_fbb.h and their gb9c_*.py; build/ linked to the main checkout's, read only), new / old / new again.

usage: nb48_gb9_check.py OUTDIR [--cases N] [--seed S] [--jobs J] [--old REV] [--only FN] [--skip-mutants] [--bench-only]
  (OUTDIR/<step>.txt, OUTDIR/proof.done)
"""
import argparse
import os
import shutil
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT))) if '/.claude/worktrees/' in WT else WT


def run(out, cmd, cwd=WT, limit=7200):
    with open(out, 'w') as f:
        r = subprocess.run(['nice', '-n', '20', 'perl', '-e', 'alarm shift; exec @ARGV', str(limit)] + cmd, cwd=cwd, stdout=f,
                           stderr=subprocess.STDOUT)
        f.write('rc %d\n' % r.returncode)
    return r.returncode


OLD_FILES = ('game/overrides/gb9_line.h', 'game/overrides/gb9_fbb.h', 'tools/gb9c_line.py', 'tools/gb9c_fbb.py')


def old_tree(tmp, rev):
    o = os.path.join(tmp, 'old')
    shutil.copytree(os.path.join(WT, 'tools'), os.path.join(o, 'tools'))
    os.makedirs(os.path.join(o, 'game/overrides'))
    os.makedirs(os.path.join(o, 'PS2Recomp/ps2xRuntime/include'))
    os.makedirs(os.path.join(o, 'docs'))
    os.makedirs(os.path.join(o, 'build/agent-scratch'))
    show = lambda p: subprocess.run(['git', '-C', WT, 'show', '%s:%s' % (rev, p)], capture_output=True, check=True).stdout
    for p in OLD_FILES:
        open(os.path.join(o, p), 'wb').write(show(p))
    for h in os.listdir(os.path.join(WT, 'game/overrides')):
        if h.startswith('gb') and h.endswith('.h') and 'game/overrides/' + h not in OLD_FILES:
            shutil.copy(os.path.join(WT, 'game/overrides', h), os.path.join(o, 'game/overrides'))
    shutil.copy(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h'), os.path.join(o, 'PS2Recomp/ps2xRuntime/include'))
    shutil.copy(os.path.join(WT, 'docs/nb1_linked.txt'), os.path.join(o, 'docs'))
    for d in ('build/agent-scratch/x1', 'build/recomp', 'build/vita'):
        os.symlink(os.path.join(MAIN, d), os.path.join(o, d))
    # the same callee ABI table as the tree's run (tools/nb_abi.py's cache; it would otherwise scan only the copied headers)
    pkl = os.path.join(WT, 'build/agent-scratch/gb9/nbabi.pkl')
    if os.path.exists(pkl):
        os.makedirs(os.path.join(o, 'build/agent-scratch/gb9'))
        shutil.copy(pkl, os.path.join(o, 'build/agent-scratch/gb9'))
    return o


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('out')
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=48)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--old', default='4e2daa00')
    ap.add_argument('--only', default=None)
    ap.add_argument('--skip-mutants', action='store_true')
    ap.add_argument('--bench-only', action='store_true')
    ap.add_argument('--iters', type=int, default=1000000)
    a = ap.parse_args()
    os.makedirs(a.out, exist_ok=True)
    done = os.path.join(a.out, 'proof.done')
    if os.path.exists(done):
        os.remove(done)
    head = subprocess.run(['git', '-C', WT, 'rev-parse', '--short', 'HEAD'], capture_output=True, text=True).stdout.strip()
    dirty = subprocess.run(['git', '-C', WT, 'status', '--porcelain'], capture_output=True, text=True).stdout.count('\n')
    open(os.path.join(a.out, 'proof.head'), 'w').write('HEAD %s %d dirty\n' % (head, dirty))
    py = sys.executable
    fns = (a.only,) if a.only else ('line', 'fbb')
    for fn in fns if not a.bench_only else ():
        run(os.path.join(a.out, '%s-%d.txt' % (fn, a.cases)), [py, 'tools/gb9_check.py', fn, '--cases', str(a.cases), '--seed', str(a.seed),
                                                            '--jobs', str(a.jobs)])
        if not a.skip_mutants:
            run(os.path.join(a.out, '%s-mutants.txt' % fn), [py, 'tools/gb9_check.py', fn, '--mutants', '--jobs', str(a.jobs)], limit=14400)
    it = ['--iters', str(a.iters)]
    for fn in fns:
        run(os.path.join(a.out, '%s-bench-new.txt' % fn), [py, 'tools/gb9_check.py', fn, '--bench'] + it)
    with tempfile.TemporaryDirectory() as tmp:
        o = old_tree(tmp, a.old)
        for rep in ('', '2', '3'):  # new / old alternating (a loaded machine drifts)
            for fn in fns:
                run(os.path.join(a.out, '%s-bench-old%s.txt' % (fn, rep)), [py, 'tools/gb9_check.py', fn, '--bench'] + it, cwd=o)
            for fn in fns:
                run(os.path.join(a.out, '%s-bench-new%s.txt' % (fn, rep or '1')), [py, 'tools/gb9_check.py', fn, '--bench'] + it)
    open(done, 'w').write('done\n')


if __name__ == '__main__':
    main()
