#!/usr/bin/env python3
"""sp3_passthru.py [--undo] [--check] [--dir game/overrides] (round SP3, docs/sp3.md): the natives' pass-through arguments of calls through
a slot, cut.

tools/nb_decomp.py writes an argument register a native's caller did not set after an earlier call through a slot as `slot::reg(k)` /
`slot::freg(k)` (nb_decomp.py calltext: "what that call left in it"; it reads the running thread's register file, nb_rt.cpp). When such an
argument goes to a slot wrapper (nb_bound.cpp `slot::<name>`) in the same register k, the native reads the register out of the register
file (an out-of-line call) and the wrapper writes it back into the same register (`c.i(k, ..)` / `c.l(k, ..)` / `c.f(k, ..)`): a round
trip that changes nothing but, for c.i / c.l, the register's bits 32-63 (c.i: sign-extended again; c.l: zero-extended, reg() gives 32
bits). The recompiled code the native stands for passes the register untouched. This tool rewrites each such call to a variant wrapper
`slot::<name>__p<mask>` that leaves those registers as they are (mask: bit k for GPR k, bit 32 + k for f k), with the skipped parameters
gone, and writes the variants (declarations at the end of nb_bound.h's namespace slot, definitions in nb_passthru.cpp).

Exactness (read): skipping the write leaves the register as the earlier call left it, which is what the recompiled caller hands the callee:
the low 32 bits are the same as before; bits 32-63 are the PS2's instead of a sign / zero extension of the low word.

Refused (left as they are): a call whose other arguments call anything (an argument evaluated in an unspecified order around reg()),
an argument in a register the wrapper does not set at that position.

The rewrite is a pure function of the text: --undo puts the `slot::reg(k)` arguments back (the mask says where), so after any regeneration
of the natives the tool runs again from the generator's own text. --check: exit 1 if applying would change any file.
"""
import argparse
import bisect
import glob
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
BEGIN = '// ---- round SP3 (tools/sp3_passthru.py): pass-through variants; generated, do not edit ----'
END = '// ---- end of round SP3 pass-through variants ----'
# The brief's keep-out: climbing / grab / collision natives keep their text (edge, rootdyn, hang, link, grip, xzfit and every collision
# name; ZL15's tools/zl15/climbout.py names plus the collision and camera-collision families)
KEEP = r'(?i)edge|rootdyn|RootDynamics|link|grip|hang|climb|xzfit|pendulum|collision|ColCont|ClipColl|Clip.*Surface|CheckUnder|Ray|Fit'
PURE = {'at', 'sx64', 'asfloat', 'asint', 'uint32_t', 'int32_t', 'uint64_t', 'int64_t', 'float', 'gptr', 'nearest', 'fclamp'}


def split_args(s):
    out, d, cur = [], 0, ''
    for ch in s:
        if ch in '([{':
            d += 1
        elif ch in ')]}':
            d -= 1
        if ch == ',' and d == 0:
            out.append(cur.strip())
            cur = ''
            continue
        cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def close(t, i):
    """index after the ')' that closes the '(' just before i"""
    d = 1
    while d:
        c = t[i]
        if c == '(':
            d += 1
        elif c == ')':
            d -= 1
        i += 1
    return i


class Wrap:
    def __init__(s, line):
        m = re.match(r'^(\S+) (\w+)\((.*?)\) \{ Slot c;(.*?)( c\.run\(.*)\}\s*$', line)
        s.ok = bool(m)
        if not m:
            return
        s.ret, s.name, params, sets, s.tail = m.group(1), m.group(2), m.group(3), m.group(4), m.group(5)
        s.params = [p.strip() for p in params.split(',')]  # ("uint32_t a1", ..., "float &r_f0", "uint32_t ra")
        s.sets = re.findall(r'c\.([ilf])\((\d+), (\w+)\);', sets)
        s.setof = {n: (k, int(r)) for k, r, n in s.sets}  # parameter name -> (kind, register)

    def pos(s):
        """per parameter position: (kind, register) the wrapper writes it to, or None"""
        return [s.setof.get(p.rsplit(' ', 1)[-1].lstrip('&')) for p in s.params]


def wraps(d):
    W = {}
    for line in open(os.path.join(d, 'nb_bound.cpp'), errors='replace'):
        w = Wrap(line)
        if w.ok:
            W[w.name] = w
    return W


def maskbits(kind, r):
    return 1 << (32 + r if kind == 'f' else r)


def variant_text(w, mask):
    keep = [(p, ks) for p, ks in zip(w.params, w.pos()) if not (ks and mask & maskbits(*ks))]
    sets = ' '.join('c.%s(%s, %s);' % (k, r, n) for k, r, n in w.sets if not mask & maskbits(k, int(r)))
    ps = ', '.join(p for p, _ in keep)
    decl = '%s %s__p%x(%s);' % (w.ret, w.name, mask, ps)
    body = '%s %s__p%x(%s) { Slot c; %s%s}' % (w.ret, w.name, mask, ps, sets, w.tail)
    return decl, body


def undo_text(t, W):
    """slot::<name>__p<mask>(args) -> slot::<name>(args with slot::reg(k) / freg(k) put back)"""
    out, i = [], 0
    for m in re.finditer(r'slot::(\w+?)__p([0-9a-f]+)\(', t):
        if m.start() < i:
            continue
        w = W.get(m.group(1))
        if w is None:
            continue
        mask = int(m.group(2), 16)
        j = close(t, m.end())
        args = split_args(t[m.end():j - 1])
        full, ai = [], 0
        for p, ks in zip(w.params, w.pos()):
            if ks and mask & maskbits(*ks):
                full.append('slot::%s(%d)' % ('freg' if ks[0] == 'f' else 'reg', ks[1]))
            else:
                full.append(args[ai])
                ai += 1
        out.append(t[i:m.start()])
        out.append('slot::%s(%s)' % (w.name, ', '.join(full)))
        i = j
    out.append(t[i:])
    return ''.join(out)


def apply_text(t, W, used, stat, keep):
    out, i = [], 0
    hs = [(h.start(), h.group(1)) for h in re.finditer(r'(?m)^// (\w+) \(0x[0-9a-f]+\)', t)]
    starts = [h[0] for h in hs]
    for m in re.finditer(r'slot::(\w+)\(', t):
        if m.start() < i:
            continue
        w = W.get(m.group(1))
        if w is None:
            continue
        k = bisect.bisect_right(starts, m.start()) - 1
        if k >= 0 and keep.search(hs[k][1]):
            stat['kept'] += 1
            continue
        j = close(t, m.end())
        args = split_args(t[m.end():j - 1])
        if len(args) != len(w.params):
            stat['arity'] += 1
            continue
        pos = w.pos()
        mask = 0
        for x, ks in zip(args, pos):
            mm = re.fullmatch(r'slot::(f?)reg\((\d+)\)', x)
            if not mm:
                continue
            if ks and (ks[0] == 'f') == bool(mm.group(1)) and ks[1] == int(mm.group(2)):
                mask |= maskbits(*ks)
            else:
                stat['other'] += 1
        if not mask:
            continue
        rest = [x for x, ks in zip(args, pos) if not (ks and mask & maskbits(*ks))]
        calls = [c for x in rest for c in re.findall(r'\b([A-Za-z_][\w:]*)\s*[(<]', x) if c.split('::')[-1] not in PURE]
        if calls:
            stat['refused'] += 1
            continue
        stat['sites'] += 1
        stat['args'] += bin(mask).count('1')
        used.add((w.name, mask))
        out.append(t[i:m.start()])
        out.append('slot::%s__p%x(%s)' % (w.name, mask, ', '.join(rest)))
        i = j
    out.append(t[i:])
    return ''.join(out)


def strip_block(t):
    a = t.find(BEGIN)
    if a < 0:
        return t
    b = t.find(END, a)
    return t[:a].rstrip('\n') + '\n' + t[b + len(END):].lstrip('\n')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--dir', default=os.path.join(REPO, 'game/overrides'))
    ap.add_argument('--undo', action='store_true')
    ap.add_argument('--check', action='store_true')
    ap.add_argument('--keep', default=KEEP, help='natives (by name) whose calls stay as they are')
    a = ap.parse_args()
    d = a.dir
    W = wraps(d)
    files = sorted(glob.glob(os.path.join(d, 'nb_native_*.cpp'))) + [os.path.join(d, 'nb_inline.h')]
    new = {}
    used = set()
    stat = {'sites': 0, 'args': 0, 'refused': 0, 'other': 0, 'arity': 0, 'kept': 0}
    for f in files:
        t0 = open(f, errors='replace').read()
        t = undo_text(t0, W)
        if not a.undo:
            t = apply_text(t, W, used, stat, re.compile(a.keep))
        new[f] = (t0, t)
    hp = os.path.join(d, 'nb_bound.h')
    h0 = open(hp).read()
    h = strip_block(h0)
    cp = os.path.join(d, 'nb_passthru.cpp')
    c0 = open(cp).read() if os.path.exists(cp) else None
    c = None
    if used:
        decls, bodies = [], []
        for name, mask in sorted(used):
            dl, bd = variant_text(W[name], mask)
            decls.append(dl)
            bodies.append(bd)
        # (the declarations inside nb_bound.h's namespace slot, before its closing brace)
        k = h.index('namespace slot\n{')
        e = h.index('\n}', k)
        h = h[:e] + '\n' + BEGIN + '\n' + '\n'.join(decls) + '\n' + END + h[e:]
        c = ('// nb_passthru.cpp: round SP3 (tools/sp3_passthru.py, docs/sp3.md). Generated: do not edit.\n'
             '// The slot wrappers of nb_bound.cpp without the writes of the registers a native hands on untouched (pass-through arguments).\n'
             '#include "nb_bound.h"\n#include "nb_host.h"\n\nnamespace nb\n{\nnamespace slot\n{\n' + '\n'.join(bodies) + '\n}\n}\n')
    changed = [f for f, (t0, t) in new.items() if t0 != t] + ([hp] if h != h0 else []) + ([cp] if c != c0 else [])
    print('sp3_passthru: %d sites, %d arguments cut, %d variants, %d refused (an argument with a call), %d reg() to another register, '
          '%d arity mismatches, %d in kept-out natives; %d files to change' % (stat['sites'], stat['args'], len(used), stat['refused'], stat['other'],
                                                                              stat['arity'], stat['kept'], len(changed)))
    if a.check:
        sys.exit(1 if changed else 0)
    for f, (t0, t) in new.items():
        if t != t0:
            open(f, 'w').write(t)
    if h != h0:
        open(hp, 'w').write(h)
    if c != c0:
        if c is None:
            os.remove(cp)
        else:
            open(cp, 'w').write(c)


if __name__ == '__main__':
    main()
