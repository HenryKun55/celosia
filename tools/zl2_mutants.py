#!/usr/bin/env python3
"""zl2_mutants.py (round ZL2, docs/decomp_zl2.md): does tools/nb_unittest.py tell a wrong native from the right one? One mutant per
function of a list, made in a scratch copy of game/overrides, run through nb_unittest.py on the same calls as the proof (recorded and /
or synthetic); a mutant is caught when its function has a BAD call.

  zl2_mutants.py --scratch <dir under .claude/worktrees> --nb <apply pickle> --cache <abi cache> --list <addresses file>[,<file>...]
                 --out <dir> [--iters N] [--rec DIR] [--exact] [--jobs J] [--secs S] [--max-batches B]

Mutants, the first that applies to the function's body (as round ZL1b's): (1) the first `if (` condition negated; (2) the first
integer literal added to an address or offset (`+ N`) moved by 4 bytes; (3) the first float literal scaled by 2.
Batches: at most one mutant per source file, and no mutated function calls another mutated function of its batch (so each test sees one
mutant); nb_inline.h may hold several mutants of a batch (a header: every unit is rebuilt when it changes, so its mutants share batches).
Memory: the caller runs this under
build/agent-scratch/shared/memcap.sh; nb_unittest.py runs as a child (its children counted by memcap).
"""
import argparse
import os
import pickle
import re
import shutil
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)


def body_span(text, name):
    """(start, end) of a non-inline function definition `... name(...)\\n{ ... \\n}` at column 0, or None"""
    m = re.search(r'(?m)^(?:inline )?[A-Za-z][^\n;]*?[ *&]%s\([^\n;]*\)\n\{\n' % re.escape(name), text)
    if not m:
        return None
    e = text.find('\n}\n', m.end())
    return (m.end(), e + 1) if e > 0 else None


def mutate(body):
    """(kind, new body) or None"""
    # round ZL6: ZL6_MUTSITE=k: the k-th `if (` (0 = the first, the old rule); with k > 0 a body with fewer is left without a mutant
    k = int(os.environ.get('ZL6_MUTSITE', '0'))
    # round ZL7: ZL7_MUTVX=k: the k-th nb::vx lane operation (nb_vx.h) swapped for another (add <-> sub, mul -> add, max <-> min, abs -> the
    # operand, div -> mul, sqrt -> abs, rsqrt -> div, itof / ftoi: the scale doubled); a body with fewer is left without a mutant
    if os.environ.get('ZL7_MUTVX'):
        j = int(os.environ['ZL7_MUTVX'])
        vs = list(re.finditer(r'\bvx::(add|sub|mul|max|min|abs|div|sqrt|rsqrt|itof|ftoi)\(', body))
        if j >= len(vs):
            return None
        m = vs[j]
        op = m.group(1)
        if op in ('itof', 'ftoi'):
            i, depth = m.end(), 1
            while depth:
                depth += {'(': 1, ')': -1}.get(body[i], 0)
                i += 1
            return 'vx %s scale x2' % op, body[:i - 1] + ' * 2.0f' + body[i - 1:]
        if op == 'abs':
            return 'vx abs -> operand', body[:m.start()] + '(' + body[m.end():]
        alt = {'add': 'sub', 'sub': 'add', 'mul': 'add', 'max': 'min', 'min': 'max', 'div': 'mul', 'sqrt': 'abs', 'rsqrt': 'div'}[op]
        return 'vx %s -> %s' % (op, alt), body[:m.start(1)] + alt + body[m.end(1):]
    ms = list(re.finditer(r'\bif \(', body))
    m = ms[k] if k < len(ms) else None
    if k and not m:
        return None
    if m:
        i, depth = m.end(), 1
        while depth and i < len(body):
            depth += {'(': 1, ')': -1}.get(body[i], 0)
            i += 1
        return 'if negated', body[:m.end()] + '!(' + body[m.end():i - 1] + '))' + body[i:]
    m = re.search(r'\+ (\d+)\b(?!\.)', body)
    if m:
        return '+%s -> +%d' % (m.group(1), int(m.group(1)) + 4), body[:m.start(1)] + str(int(m.group(1)) + 4) + body[m.end(1):]
    m = re.search(r'\b(\d+\.\d*(?:e[-+]?\d+)?)f\b', body)
    if m:
        return 'float x2', body[:m.start()] + '(2.0f * %sf)' % m.group(1) + body[m.end():]
    # round ZL5 (only where (1)-(3) find no site): (4) the first MMI lane op swapped for another; (5) the first member read of a
    # struct (u64_0008 ...) plus one; (6) the first hex / decimal literal of a store plus one
    m = re.search(r'\bmmi_(paddw|psubw|paddsw|psubsw|padduw|pceqw|paddub|psllw|psrlw|ilvh|ilvb|pach|pacb)\(', body)
    if m:
        alt = {'paddw': 'psubw', 'psubw': 'paddw', 'paddsw': 'paddw', 'psubsw': 'psubw', 'padduw': 'paddw', 'pceqw': 'psubw',
               'paddub': 'pxor_', 'psllw': 'psrlw', 'psrlw': 'psllw', 'ilvh': 'ilvb', 'ilvb': 'ilvh', 'pach': 'pacb', 'pacb': 'pach'}[m.group(1)]
        if alt == 'pxor_':
            return 'mmi paddub -> paddw', body[:m.start(1)] + 'paddw' + body[m.end(1):]
        return 'mmi %s -> %s' % (m.group(1), alt), body[:m.start(1)] + alt + body[m.end(1):]
    m = re.search(r'->(?:u|i)(8|16|32|64)_([0-9a-f]{4})\b', body)
    if m:
        return 'member %s read + 1' % m.group(2), body[:m.end()] + (' + 1' if 'q_' not in m.group(0) else '') + body[m.end():]
    m = re.search(r'= (0x[0-9a-f]+|\d+)(ull|u)?;', body)
    if m:
        return 'literal %s + 1' % m.group(1), body[:m.end(2) if m.group(2) else m.end(1)] + ' + 1' + body[m.end(2) if m.group(2) else m.end(1):]
    # round ZL6: (7) the function's first parameter passed on to a call plus one (the string routines atof / strtod / strtodf)
    m = re.search(r'\bn1\b(?= *[,)])', body)
    if m:
        return 'argument n1 + 1', body[:m.end()] + ' + 1' + body[m.end():]
    return None


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--scratch', required=True)
    ap.add_argument('--nb', required=True)
    ap.add_argument('--cache', required=True)
    ap.add_argument('--list', required=True)
    ap.add_argument('--out', required=True)
    ap.add_argument('--iters', type=int, default=300)
    ap.add_argument('--rec', action='append', default=[])
    ap.add_argument('--exact', action='store_true')
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--secs', type=int, default=40)
    ap.add_argument('--max-batches', type=int, default=12)
    a = ap.parse_args()
    S = os.path.abspath(a.scratch)
    if '/.claude/worktrees/' not in S:
        sys.exit('zl2_mutants: the scratch tree must be under .claude/worktrees (nb_unittest.py finds the main checkout from its path)')
    # the scratch tree: tools, docs, game, the runtime's headers (copies; mtimes kept so the objects in --out stay valid)
    for d in ('tools', 'docs', 'game', 'PS2Recomp/ps2xRuntime/include', 'PS2Recomp/ps2xIOP/include'):
        os.makedirs(os.path.join(S, d), exist_ok=True)
        subprocess.run(['rsync', '-a', '--delete', '--exclude', '__pycache__', os.path.join(REPO, d) + '/', os.path.join(S, d) + '/'], check=True)
    OV = os.path.join(S, 'game/overrides')
    nb = pickle.load(open(a.nb, 'rb'))
    want = [int(l.split()[0], 16) for p in a.list.split(',') for l in open(p) if l.strip() and l[0] != '#']
    files = sorted(f for f in os.listdir(OV) if re.fullmatch(r'nb_native_\d+\.cpp', f)) + ['nb_inline.h']
    texts = {f: open(os.path.join(OV, f)).read() for f in files}
    names = {x: nb[x][0] for x in want if x in nb}
    muts = {}  # address -> (file, kind, start, end, new body, callees named)
    skipped = []
    for x in want:
        if x not in nb:
            skipped.append((x, 'not a native'))
            continue
        for f in files:
            sp = body_span(texts[f], names[x])
            if sp:
                body = texts[f][sp[0]:sp[1]]
                m = mutate(body)
                if m is None:
                    skipped.append((x, 'no site'))
                else:
                    calls = {y for y in names if y != x and re.search(r'\b%s\(' % re.escape(names[y]), body)}
                    muts[x] = (f, m[0], sp[0], sp[1], m[1], calls)
                break
        else:
            skipped.append((x, 'inline (nb_inline.h)'))
    left, batches = sorted(muts), []
    while left:
        b, used = [], set()
        for x in left:
            f, calls = muts[x][0], muts[x][5]
            if (f in used and f != 'nb_inline.h') or calls & set(b) or any(x in muts[y][5] for y in b):
                continue
            b.append(x)
            used.add(f)
        batches.append(b)
        left = [x for x in left if x not in b]
    os.makedirs(a.out, exist_ok=True)
    caught, missed, stopped = {}, {}, {}
    env = dict(os.environ, PYTHONHASHSEED='0')
    if a.exact:
        env['NBUT_EXACT'] = '1'
    for k, b in enumerate(batches[:a.max_batches]):
        touched = {}
        for x in sorted(b, key=lambda y: -muts[y][2]):  # (last first: the earlier spans of a file stay where they are)
            f, kind, s, e, new, _ = muts[x]
            t = touched.get(f, texts[f])
            touched[f] = t[:s] + new + t[e:]
        for f, t in touched.items():
            open(os.path.join(OV, f), 'w').write(t)
        cmd = [sys.executable, '-u', os.path.join(S, 'tools/nb_unittest.py'), '--nb', a.nb, '--cache', a.cache, '--out', a.out, '--only',
               ','.join('%x' % x for x in b), '--iters', str(a.iters), '--jobs', str(a.jobs), '--secs', str(a.secs), '--read']
        # round ZL8 (docs/decomp_zl8.md section 3): NBUT_ALLOUTS=1: every result compared, not only those a generated caller reads (with
        # --read a native whose callers are all natives has its v0 / f0 left out: its result mutants were missed)
        if os.environ.get('NBUT_ALLOUTS') == '1':
            cmd.remove('--read')
        for r in a.rec:
            cmd += ['--rec', r]
        r = subprocess.run(['nice', '-n', '20'] + cmd, capture_output=True, text=True, env=env)
        out = r.stdout + r.stderr
        # round ZL7: nb_unittest.py prints only the last 5 000 characters of the harness's stdout, and NOBODY / SLOW lines pushed
        # the BAD lines out of it (mutants counted missed that were caught): read the run's whole log (<out>/ut.log) instead
        ul = os.path.join(a.out, 'ut.log')
        if 'built:' in out and os.path.exists(ul):
            out = 'built:\n' + open(ul).read()
            os.replace(ul, os.path.join(a.out, 'batch%02d.ut.log' % k))
        open(os.path.join(a.out, 'batch%02d.log' % k), 'w').write(out)
        bad = {int(m, 16) for m in re.findall(r'(?m)^BAD ([0-9a-f]{8}) ', out)}
        stop = {int(m, 16) for m in re.findall(r'(?m)^STOPPED ([0-9a-f]{8}) ', out)}
        if 'built:' not in out:
            print('batch %d did not build:\n%s' % (k, out[-3000:]))
        for x in b:
            (caught if x in bad else stopped if x in stop else missed)[x] = muts[x][1]
        for f in touched:
            open(os.path.join(OV, f), 'w').write(texts[f])
            os.utime(os.path.join(OV, f), None)
        print('batch %d: %d mutants, %d caught, %d stopped, %d missed' % (k, len(b), len(bad & set(b)), len(stop & set(b) - bad), len(set(b) - bad - stop)), flush=True)
    for x in sorted(caught):
        print('CAUGHT  %08x %-44s %s' % (x, names[x], caught[x]))
    for x in sorted(stopped):
        print('STOPPED %08x %-44s %s' % (x, names[x], stopped[x]))
    for x in sorted(missed):
        print('MISSED  %08x %-44s %s' % (x, names[x], missed[x]))
    for x, why in skipped:
        print('NO MUTANT %08x %s: %s' % (x, names.get(x, '?'), why))
    print('[zl2mut] %d mutants: %d caught, %d stopped, %d missed; %d functions without one' % (len(caught) + len(stopped) + len(missed), len(caught), len(stopped), len(missed), len(skipped)))
    return 1 if missed else 0


if __name__ == '__main__':
    sys.exit(main())
