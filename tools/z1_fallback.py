#!/usr/bin/env python3
"""z1_fallback.py [--undo] [--stages 1-11] [--dead game/runner_dead.txt] <lifted batches ...>: round Z1, one copy per
function behind the typed fast paths (docs/decomp_z1_zero.md section 3; docs/zero_ps2_plan.md section 6).

A lifted function typed by a stage that is on by default (A1-A11: tools/typed_lift.py / typed_lift2.py put its adapter
line at the top of the body) kept the whole lifted body behind the adapter, for the calls the adapter declines (the
stage's switch SOTC_A<n>TYPED=0, the NOCHK floor: a worker shell or the scheduler's slow form, a callee slot that
changed). That body is a second copy of the function: the recompiler's generated body <name>_0x<addr> is the first,
and it is exact for the same call (the lifter's semantics are the generated code's, docs/decomp.md "Decomp D1"). This
pass replaces the lifted body behind the adapter with a whole call of the generated body:

    if (PS2_EXPECT(A7_GO() && ..., 1)) { ... typed call ...; return; } // a7
    z1fb::note(runtime); <name>_0x<addr>(rdram, ctx, runtime); // z1 ...

Left as they were: stages A12-A14 (off by default: the lifted body is still the code that runs), functions whose
generated body game/runner_dead.txt leaves out of the build (round X1: there the lifted copy is the smaller one, and
the left-out body's stub would call back into the lifted function), and bodies with hand edits (round T4b's hooks).

The removed text is kept in tools/z1_fallback_bodies.json.xz (generator input, not compiled): tools/lift_d1.py runs
this tool with --undo first (the bodies back, so typed_lift.py / n4_native.py / typed_lift2.py analyse the same text as
before) and without it after its passes, so a regenerated batch comes out the same. Idempotent.
"""
import argparse
import json
import lzma
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import n4_native as N4  # noqa: E402  (FUNC: a lifted function's header and body; GUARD: the resume guard)

ARCHIVE = os.path.join(TOOLS, 'z1_fallback_bodies.json.xz')
REG = re.compile(r'^SOTC_DECOMP_LIFT_(?:FUNCTION|FALLBACK)(?:_D\d+)?\((0x[0-9A-Fa-f]+)u, (\w+), lift_d1::(\w+), (\w+)\);$', re.M)
ADAPTER = re.compile(r'^    if \(PS2_EXPECT\(A(\d+)_(?:GO_LEAF|GO|ON)\b.* // a(\d+)$')
MARK = ' // z1: the fallback is the whole generated body (tools/z1_fallback.py)'
JUMP = re.compile(r'^    z1fb::note\(runtime\); (\w+_0x[0-9a-f]+)\(rdram, ctx, runtime\);' + re.escape(MARK) + r'$')
HAND = re.compile(r't4b_hooks|\bround [A-Z0-9]')


def stages(spec):
    out = set()
    for part in spec.split(','):
        a, _, b = part.partition('-')
        out.update(range(int(a), int(b or a) + 1))
    return out


def load_archive(path):
    if not os.path.exists(path):
        return {}
    return json.loads(lzma.decompress(open(path, 'rb').read()).decode())


def save_archive(path, arch):
    data = lzma.compress(json.dumps(arch, sort_keys=True, indent=0).encode(), preset=9)
    if not os.path.exists(path) or open(path, 'rb').read() != data:
        open(path, 'wb').write(data)


def split(body):
    """(head lines: the resume guard and the adapter, the rest of the body) or None when no adapter tops the body."""
    lines = body.split('\n')
    k = 1 if lines and N4.GUARD.match(lines[0]) else 0
    if k >= len(lines):
        return None
    m = ADAPTER.match(lines[k])
    if not m or m.group(1) != m.group(2):
        return None
    return lines[:k + 1], '\n'.join(lines[k + 1:]), int(m.group(1))


def rewrite(t, fn):
    """t with each lifted function's body replaced by fn(name, body) (None: unchanged)."""
    out, pos = [], 0
    for m in N4.FUNC.finditer(t):
        if m.group(1) != m.group(4):
            continue
        nb = fn(m.group(1), m.group(5))
        if nb is None:
            continue
        out.append(t[pos:m.start(5)])
        out.append(nb)
        pos = m.end(5)
    out.append(t[pos:])
    return ''.join(out)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('files', nargs='+')
    ap.add_argument('--undo', action='store_true')
    ap.add_argument('--stages', default='1-11', help='the typed stages on by default (their fallbacks go)')
    ap.add_argument('--dead', default=os.path.join(REPO, 'game/runner_dead.txt'))
    ap.add_argument('--archive', default=ARCHIVE)
    a = ap.parse_args()
    files = sorted(set(a.files))
    texts = {f: open(f, errors='surrogateescape').read() for f in files}
    arch = load_archive(a.archive)
    new = {}
    if a.undo:
        restored = [0]

        def back(name, body):
            lines = body.split('\n')
            for k, line in enumerate(lines):
                if JUMP.match(line):
                    if name not in arch:
                        raise SystemExit(f'z1_fallback: {name} has no archived body in {a.archive}')
                    restored[0] += 1
                    return '\n'.join(lines[:k]) + '\n' + arch[name]
            return None
        for f, t in texts.items():
            new[f] = rewrite(t, back)
        msg = f'{restored[0]} bodies restored'
    else:
        on = stages(a.stages)
        dead = set()
        if os.path.exists(a.dead):
            dead = {x.strip() for x in open(a.dead) if re.match(r'^\w+_0x[0-9a-f]+$', x.strip())}
        gen = {}
        for t in texts.values():
            for m in REG.finditer(t):
                gen[m.group(3)] = m.group(4)
        keep = dict()
        why = {'stage off': 0, 'generated left out': 0, 'hand edits': 0, 'no registration': 0}
        stripped = {}

        def cut(name, body):
            lines = body.split('\n')
            if any(JUMP.match(x) for x in lines):
                keep[name] = arch.get(name)
                if keep[name] is None:
                    raise SystemExit(f'z1_fallback: {name} is cut but has no archived body in {a.archive}')
                return None
            s = split(body)
            if s is None:
                return None
            head, rest, st = s
            if st not in on:
                why['stage off'] += 1
                return None
            g = gen.get(name)
            if g is None:
                why['no registration'] += 1
                return None
            if g in dead:
                why['generated left out'] += 1
                return None
            if HAND.search(body):
                why['hand edits'] += 1
                return None
            stripped[name] = rest
            return '\n'.join(head) + '\n' + f'    z1fb::note(runtime); {g}(rdram, ctx, runtime);{MARK}\n'
        for f, t in texts.items():
            new[f] = rewrite(t, cut)
        arch = dict(keep)
        arch.update(stripped)
        save_archive(a.archive, arch)
        msg = f'{len(stripped)} fallback bodies cut now, {len(arch)} cut in all (kept: {why})'
    changed = 0
    for f in files:
        if new[f] != texts[f]:
            open(f, 'w', errors='surrogateescape').write(new[f])
            changed += 1
    print(f'z1_fallback: {msg}; {changed} of {len(files)} batches changed', file=sys.stderr)


if __name__ == '__main__':
    main()
