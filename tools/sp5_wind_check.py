#!/usr/bin/env python3
"""sp5_wind_check.py (round SP5, docs/sp5.md): wind::at() without the zeroed 80-entry array and its memmoves
(game/overrides/wind.cpp, SOTC_SP5_WIND) against the file before it (--old, git). tools/sp5kit/wind_test.cpp is compiled twice
(clang++ -O2 -ffp-contract=off), once per side, with particles.cpp's matrix functions (extracted from the file) and a stub of
runtime/ps2_diag.h, and the two programs run the same cases (see wind_test.cpp): every at() answer's bits and the zones' state
hashed per case. The outputs must be equal. The new side also runs with SOTC_SP5_WIND=0 (its old body) and with
SOTC_SP5_WIND_CHECK=1 (the in-game check: its "check differ" count must be 0). --mutant K applies one change to the new text
(it must make the outputs differ).

usage: sp5_wind_check.py [--cases N] [--seed S] [--old REV] [--mutant K] [--keep]
"""
import argparse
import os
import re
import shutil
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
FILE = 'game/overrides/wind.cpp'

MUTANTS = {
    1: ('st.f[order[k - 1]].z->data.priority < z.data.priority; --k)',
        'st.f[order[k - 1]].z->data.priority <= z.data.priority; --k)'),  # a new zone before the equal ones
    2: ('                    if (n != 0)\n                        st.f[0] = f;\n', ''),  # the alone zone not moved to the front
    3: ('                order[k] = static_cast<uint8_t>(n);', '                order[k] = 0u;'),  # the wrong index
    4: ('            const Found &f = found[order ? order[i] : i];', '            const Found &f = found[i];'),  # the order ignored
    5: ('                for (; k > 0 && st.f[order[k - 1]]', '                for (; k > 1 && st.f[order[k - 1]]'),  # not to the front
    6: ('                    n = 1;\n                    only = true;\n                    break;\n                }\n                int k = n;',
        '                    n = 1;\n                    break;\n                }\n                int k = n;'),  # the walk goes on past the alone zone
}

PS2_DIAG = '#include <cstdlib>\nnamespace ps2_diag { inline const char *env(const char *n) { return std::getenv(n); } }\n'


def run(cmd, env=None):
    r = subprocess.run(cmd, capture_output=True, text=True, env=env)
    if r.returncode != 0:
        sys.stderr.write(r.stdout + r.stderr)
        raise SystemExit('failed: ' + ' '.join(cmd))
    return r


def mathSection():
    s = open(os.path.join(WT, 'game/overrides/particles.cpp')).read()
    a = s.index('    // ---- matrices')
    b = s.index('    // ---- sheets')
    return s[a:b]


def build(tmp, name, text):
    d = os.path.join(tmp, name)
    os.makedirs(os.path.join(d, 'runtime'))
    open(os.path.join(d, 'wind.cpp'), 'w').write(text)
    open(os.path.join(d, 'runtime', 'ps2_diag.h'), 'w').write(PS2_DIAG)
    open(os.path.join(d, 'wind_math.inc'), 'w').write(mathSection())
    exe = os.path.join(d, 'wind_test')
    run(['clang++', '-std=c++17', '-O2', '-ffp-contract=off', '-I', d, '-I', os.path.join(WT, 'game/overrides'),
         os.path.join(TOOLS, 'sp5kit', 'wind_test.cpp'), os.path.join(d, 'wind.cpp'), '-o', exe])
    return exe


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=20000)
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--old', default='sp4')
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--keep', action='store_true')
    a = ap.parse_args()
    old = run(['git', '-C', WT, 'show', a.old + ':' + FILE]).stdout
    new = open(os.path.join(WT, FILE)).read()
    if a.mutant:
        f, t = MUTANTS[a.mutant]
        if new.count(f) != 1:
            raise SystemExit('mutant %d: the text is not found once' % a.mutant)
        new = new.replace(f, t)
    tmp = tempfile.mkdtemp(prefix='sp5wind')
    try:
        eo = build(tmp, 'old', old)
        en = build(tmp, 'new', new)
        args = [str(a.cases), str(a.seed)]
        env = dict(os.environ)
        for k in ('SOTC_SP5_WIND', 'SOTC_SP5_WIND_CHECK', 'SOTC_SP5_WIND_AB'):
            env.pop(k, None)
        ro = run([eo] + args, env=env)
        rn = run([en] + args, env=env)
        print('old:', ro.stderr.strip().splitlines()[-1])
        print('new:', rn.stderr.strip().splitlines()[-1])
        bad = sum(1 for x, y in zip(ro.stdout.splitlines(), rn.stdout.splitlines()) if x != y)
        print('cases %d, differ %d' % (a.cases, bad))
        if a.mutant:
            print('mutant %d %s' % (a.mutant, 'KILLED' if bad else 'SURVIVED'))
            return 0 if bad else 1
        e0 = dict(env, SOTC_SP5_WIND='0')
        r0 = run([en] + args, env=e0)
        bad0 = sum(1 for x, y in zip(ro.stdout.splitlines(), r0.stdout.splitlines()) if x != y)
        print('SOTC_SP5_WIND=0 against the old file: differ %d' % bad0)
        ec = dict(env, SOTC_SP5_WIND_CHECK='1')
        rc = run([en] + args, env=ec)
        badc = sum(1 for x, y in zip(ro.stdout.splitlines(), rc.stdout.splitlines()) if x != y)
        differ = len(re.findall(r'check differ:', rc.stderr))
        print('SOTC_SP5_WIND_CHECK=1: outputs differ %d, check differ lines %d' % (badc, differ))
        return 0 if bad == 0 and bad0 == 0 and badc == 0 and differ == 0 else 1
    finally:
        if a.keep:
            print('kept', tmp)
        else:
            shutil.rmtree(tmp)


if __name__ == '__main__':
    sys.exit(main())
