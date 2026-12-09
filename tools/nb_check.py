#!/usr/bin/env python3
"""nb_check.py: round NB1 (docs/decomp_nb1.md section 5): a forward (the short version nb_apply.py puts in the place of an old text) must hand back
every result its callers read. Build p6's camera stood still because one did not (update_clip_screen got 0 for its saved f20). CMake runs it when it
configures the runner, and a failure stops the build. Text only (no ELF, under a second).

Inputs: docs/nb1_outs.txt (nb_decomp.py: per native, its results and the registers its callers read), game/overrides/z2_native.inc, typed_a*.inc.
Per forward:
  1. every xo[k] a caller reads is set
  2. an xo[k] of a saved register (f20.., s0-s7, fp) is the argument of that register, never a constant
  3. an xo[k] of a scratch register set to 0 is one no caller of the function reads
  4. an xo[k] of a register the native returns is that result
  5. a v0 / f0 its callers read is a result of the native, unless docs/nb1_dropped.txt has the address with the reason
Exit 1 and one line per fault.
"""
import glob
import os
import re
import sys

REPO = os.path.abspath(sys.argv[1]) if len(sys.argv) > 1 else os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OV = os.path.join(REPO, 'game/overrides')
Z2 = re.compile(r'(?m)^// (\w+) \(0x([0-9a-f]+)\): nb1: the native .*\ninline (.+?) (\w+)\((.*)\)\n\{\n((?:.*\n)*?)\}\n')
TY = re.compile(r'(?m)^// (\w+) \(0x([0-9a-f]+)\): typed signature of nb::.*\ninline (.+?) (\w+)\((.*)\)\n\{\n((?:.*\n)*?)\}\n')
SAVED = re.compile(r'(f2\d|f3\d|s[0-7]|fp)$')


def main():
    if not os.path.exists(os.path.join(REPO, 'docs/nb1_outs.txt')):
        print('nb_check: no docs/nb1_outs.txt: nothing to check')
        return 0
    outs, reads = {}, {}
    for l in open(os.path.join(REPO, 'docs/nb1_outs.txt')):
        if l[0] != '#':
            q = [x.strip() for x in l.split('|')]
            a, o, r = q[:3]
            x = int(a.split()[0], 16)
            outs[x], reads[x] = set(o.split()) - {'-'}, set(r.split()) - {'-'}
            if len(q) > 3:  # round NB3: what the native leaves in the running thread's register file (its calls through slots) is there for its callers
                reads[x] -= set(q[3].split())
    allowed = {}
    p = os.path.join(REPO, 'docs/nb1_dropped.txt')
    if os.path.exists(p):
        allowed = {int(l.split()[0], 16): l for l in open(p) if l[0] != '#' and l.strip()}
    texts = {f: open(f).read() for f in [OV + '/z2_native.inc'] + sorted(glob.glob(OV + '/typed_a*.inc'))}
    fw = []
    for f, t in texts.items():
        for R in (Z2, TY):
            for m in R.finditer(t):
                fw.append((os.path.basename(f), m.group(4), int(m.group(2), 16), m.group(3), m.group(5), m.group(6)))
    names = {n for f, n, a, r, ps, b in fw if re.search(r'\*xo\b', ps)}
    # which extra results callers read: an array handed over as the last argument, then read by index
    used = {}
    blob = '\n'.join(texts.values())
    for f in sorted(glob.glob(OV + '/decomp_lift*.cpp')) + sorted(glob.glob(OV + '/typed_a*_adapters.cpp')):
        blob += '\n' + open(f, errors='replace').read()
    for m in re.finditer(r'\b(%s)\(((?:[^()]|\([^()]*\))*), (\w+)\);' % '|'.join(sorted(names)), blob):
        rest = blob[m.end():m.end() + 4000]
        arr = re.escape(m.group(3))
        for stop in (r'\buint64_t %s\[' % arr, r', %s\)' % arr, r'\n\}'):  # the next array of that name, its next use as an argument, the function's end
            e = re.search(stop, rest)
            if e:
                rest = rest[:e.start()]
        used.setdefault(m.group(1), set()).update(int(k) for k in re.findall(r'\b%s\[(\d+)\](?! =)' % arr, rest))
    bad, n, sets, zero = [], 0, 0, 0
    for f, name, a, ret, ps, body in fw:
        n += 1
        if a not in outs:
            bad.append('%s %s: not in nb1_outs.txt' % (f, name))
            continue
        regs = dict((int(k), r) for k, r in re.findall(r'(\d+)=(\w+)', (re.search(r'/\* xo: (.*?) \*/', body) or ['', ''])[1]))
        val = {int(k): v for k, v in re.findall(r'xo\[(\d+)\] = (.+?);', body)}
        if re.search(r'\*xo\b', ps):
            for k in sorted(used.get(name, ())):
                if k not in val:
                    bad.append('%s %s (0x%x): a caller reads xo[%d]%s and the forward does not set it' % (f, name, a, k, ' (%s)' % regs[k] if k in regs else ''))
        for k, v in val.items():
            sets += 1
            r = regs.get(k)
            if r is None:
                bad.append('%s %s: xo[%d] has no register in its comment' % (f, name, k))
            elif r in outs[a]:
                if not re.search(r'\br\d\b', v):
                    bad.append('%s %s (0x%x): %s is a result of the native and the caller gets %s' % (f, name, a, r, v))
            elif v == '0u':
                zero += 1
                if SAVED.match(r):
                    bad.append('%s %s (0x%x): the saved register %s comes back as 0' % (f, name, a, r))
                elif r in reads[a] and r not in outs[a]:
                    bad.append('%s %s (0x%x): a caller reads %s and gets 0' % (f, name, a, r))
            elif SAVED.match(r) and not re.search(r'\b%s\b' % r, v):
                bad.append('%s %s (0x%x): the saved register %s comes back as %s' % (f, name, a, r, v))
    for a in sorted(outs):
        d = (reads[a] & {'v0', 'f0'}) - outs[a]
        if d and a not in allowed:
            bad.append('0x%x: callers read %s, the native does not return it' % (a, ' '.join(sorted(d))))
        e = reads[a] - {'v0', 'f0'} - outs[a]
        if e and a not in allowed:
            bad.append('0x%x: callers read %s' % (a, ' '.join(sorted(e))))
    for x in bad:
        print('nb_check: ' + x)
    print('nb_check: %d forwards, %d extra results set (%d of them 0: scratch, read by nobody), %d natives with their results, %d allowed drops: %d faults' %
          (n, sets, zero, len(outs), len(allowed), len(bad)))
    return 1 if bad else 0


sys.exit(main())
