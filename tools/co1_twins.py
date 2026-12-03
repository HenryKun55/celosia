#!/usr/bin/env python3
"""Round CO1 (docs/decomp_co1.md): one body for each function the generator's copy was kept for.

The recompiler's body of a function that a lifted or typed one stands for was kept for two reasons: a call that blocked (or a
checkpoint, or a script sub-thread's sleep) left the lifted function and the dispatcher entered the generated body at a
label; and a typed adapter that declined (A<n>_GO: the NOCHK floor, boot; A<n>_HOLDS / A<n>_JAL: a callee's slot or code
word changed) ran the whole call there. With the coroutines nothing is entered at a label. The slot and code tests are the
ones round T1 freezes (docs/decomp_t1.md: verified in every run, all but the addresses of t1_nofold.inc hold), and
A<n>_GO's floor was the checkpoints' business. So this pass, over the lifted batches and the typed adapters:

  - takes out each lifted function's "entered at a label" line (the call of the generated body);
  - makes each on-by-default typed adapter (stages A1-A11) whose tests all hold unconditional: the typed call, no lifted
    body behind it, no generated fallback;
  - an adapter with an address of t1_nofold.inc never ran its typed call: it stays, with the body it runs.

  - round Z3b's whole-call kill switch and check (SOTC_Z3B, SOTC_Z3B_CHECK: z3_check.cpp, z3_kill.inc) ran those generated
    bodies: its test in the typed forwarders goes with them (they call the native).

Kept: the functions a guest jump enters in the middle (KEEP, from the generated code's own jumps: --cross lists them).
Idempotent. usage: co1_twins.py [--dry] [--runner DIR]
"""
import collections
import glob
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OVR = os.path.join(ROOT, 'game', 'overrides')
NOFOLD = {int(x, 16) for x in re.findall(r'0x([0-9A-Fa-f]{8})', open(os.path.join(OVR, 't1_nofold.inc')).read())}
GUARD = re.compile(r'^(\s*)if \(PS2_EXPECT\((A\d+_(?:GO\w*\(\)|ON)[^;{}]*?), 1\)\) (\{.*\}) // a(\d+)\s*$')
TERM = re.compile(r'A\d+_(?:GO\w*\(\)|ON|SPN\(\))$|A\d+_(?:HOLDSX?|SLOT)\(0x[0-9A-Fa-f]+u?, [\w:&]+\)$|A\d+_JAL\(0x[0-9A-Fa-f]+u, 0x[0-9A-Fa-f]+u\)$')
LABEL = re.compile(r'^\s*if \(__builtin_expect\(ctx->pc != (0x[0-9A-Fa-f]+)u, 0\)\) \{ (\w+_0x[0-9a-f]+)\(rdram, ctx, runtime\); return; \}\s*$')


def runner_dir(argv):
    if '--runner' in argv:
        return argv[argv.index('--runner') + 1]
    m = re.match(r'(.*)/\.claude/worktrees/[^/]+$', ROOT)
    return os.path.join(m.group(1) if m else ROOT, 'build/agent-scratch/x1/runner')


def cross_labels(run):
    """The functions that a jump, tail call or branch through the table enters in the middle: {function: [labels]}."""
    reg = open(os.path.join(run, 'register_functions.cpp')).read()
    slot = {int(a, 16): s for s, a in re.findall(r'\] = (\w+); // 0x([0-9a-f]+)', reg)}
    entry = {s: int(s.rsplit('_0x', 1)[1], 16) for s in set(slot.values())}
    pats = [re.compile(r'PS2_(?:JUMP_GUEST|TAIL_GUEST_KNOWN|CALL_GUEST(?:_\w+)?)\((0x[0-9A-Fa-f]+)u'),
            re.compile(r'ctx->pc = (0x[0-9A-Fa-f]+)u;\s*\n\s*(?:runtime->jumpGuest|return;|PS2_JUMP)')]
    out = collections.defaultdict(set)
    nslots = collections.Counter(slot.values())
    for f in sorted(os.listdir(run)):
        if '_0x' not in f or not f.endswith('.cpp'):
            continue
        t = open(os.path.join(run, f), errors='replace').read()
        # A function with a jump table the recompiler could not resolve (jr through a table it did not find): every
        # instruction is a label and the function's own jump goes there through the function table.
        n = len(re.findall(r'^    // 0x[0-9a-f]+: 0x', t, re.M))
        if n > 8 and nslots[f[:-4]] >= 0.8 * n:
            out[f[:-4]].update(a for a, x in slot.items() if x == f[:-4] and a != entry[x])
        for p in pats:
            for m in p.finditer(t):
                a = int(m.group(1), 16)
                if a in slot and slot[a] != f[:-4] and a != entry[slot[a]]:
                    out[slot[a]].add(a)
    return out


def one_group(s):
    d = 0
    for i, c in enumerate(s):
        if c == '{':
            d += 1
        elif c == '}':
            d -= 1
            if d == 0:
                return i == len(s) - 1
    return False


def function_end(L, i):
    """The index of the '}' at column 0 that ends the function line i is in."""
    while not L[i].startswith('}'):
        i += 1
    return i


def main():
    dry = '--dry' in sys.argv
    keep = cross_labels(runner_dir(sys.argv))
    if '--cross' in sys.argv:
        for s in sorted(keep):
            print(s, ' '.join('%x' % a for a in sorted(keep[s])))
        return
    # A lifted copy behind a hand native (SOTC_DECOMP_LIFT_FALLBACK: what recompiled() gives): natives set pc on a label and go
    # on there, which is the generated body's.
    fb = re.compile(r'SOTC_DECOMP_LIFT_FALLBACK(?:_D\d+)?\(\s*0x[0-9A-Fa-f]+u?\s*,\s*\w+\s*,\s*[\w:]+\s*,\s*(\w+)\s*\)')
    for p in glob.glob(OVR + '/decomp_lift*.cpp'):
        for orig in fb.findall(open(p).read()):
            keep.setdefault(orig, set())
    c = collections.Counter()
    for p in sorted(glob.glob(OVR + '/decomp_lift*.cpp') + glob.glob(OVR + '/typed_a*_adapters.cpp')):
        L = open(p).read().split('\n')
        adapters = 'adapters' in os.path.basename(p)
        out = []
        i = 0
        while i < len(L):
            l = L[i]
            m = LABEL.match(l)
            if m:
                if m.group(2) in keep:
                    c['label line kept (a jump into the middle)'] += 1
                else:
                    c['label lines'] += 1
                    i += 1
                    continue
            m = GUARD.match(l)
            if m:
                terms = m.group(2).split(' && ')
                bad = [t for t in terms if not TERM.match(t)]
                addrs = [int(x, 16) for x in re.findall(r'A\d+_(?:HOLDSX?|SLOT)\(0x([0-9A-Fa-f]+)u', m.group(2))]
                stage = int(m.group(4))
                body = m.group(3)
                if bad or not one_group(body) or not body.endswith('return; }'):
                    c['adapter with a test on its arguments kept (%s)' % (bad[0] if bad else 'form')] += 1
                elif stage >= 12:
                    c['adapter off by default kept'] += 1
                elif any(a in NOFOLD for a in addrs):
                    c['adapter that never holds kept'] += 1
                elif adapters:
                    # if (pc == entry) { guard } ::rec(...);
                    assert L[i - 2].lstrip().startswith('if (PS2_EXPECT(ctx->pc == 0x') and L[i - 1].strip() == '{' and L[i + 1].strip() == '}', (p, i + 1)
                    rec = re.match(r'\s*::(\w+_0x[0-9a-f]+)\(rdram, ctx, runtime\);\s*$', L[i + 2])
                    assert rec and L[i + 3] == '}', (p, i + 3)
                    if rec.group(1) in keep:
                        c['adapter kept (a jump into the middle)'] += 1
                    else:
                        del out[-2:]
                        out.append('    ' + body[2:-len(' return; }')].strip() if body.count('{') == 1 else '    ' + body)
                        c['adapters unconditional'] += 1
                        i += 3
                        continue
                else:
                    e = function_end(L, i)
                    out.append('    ' + body)
                    c['lifted: typed call only (%s)' % ('was the generated body' if 'z1fb::note' in L[i + 1] else 'had a lifted body')] += 1
                    c['lifted lines dropped'] += e - i - 1
                    i = e
                    continue
            out.append(l)
            i += 1
        if out != L and not dry:
            open(p, 'w').write('\n'.join(out))
    z3 = re.compile(r'    if \(PS2_EXPECT\(g_z3Mode != 0, 0\)\)\n        return z3x::[^\n]*\n')
    for p in sorted(glob.glob(OVR + '/typed_a*.inc')):
        s = open(p).read()
        t, n = z3.subn('', s)
        t = t.replace('; z3x:: with SOTC_Z3B=0 / SOTC_Z3B_CHECK=1)', ')')
        c['z3b kill switch tests'] += n
        if t != s and not dry:
            open(p, 'w').write(t)
    for k, v in sorted(c.items()):
        print('%7d %s' % (v, k))


if __name__ == '__main__':
    main()
