#!/usr/bin/env python3
"""nb_census.py: round NB6 (docs/decomp_nb6.md section 1): why every function that is not a native is not one, weighed in grand_total's
markers (tools/grand_total.py: ram / ctx / acc / mac / call) of what is left of it in this tree.

  nb_census.py <census.txt> [--runner DIR] [--out FILE] [--list FILE]

<census.txt>: the lines tools/nb_decomp.py writes with NB6_CENSUS=<file> (address name blocking reason), made by the apply whose result is
this tree. A function's weight: its generated body when the build compiles it (not in runner_native.txt / runner_dead.txt; the entry_
bodies of its labels with it), its sections in the lifted batches (`// name (0x..-0x..)` to the next), its typed text (`// name (0x..):`).
The rest of the overrides (hand code, the natives' own text, the lifted files' heads) is not any function's and is printed apart.
"""
import argparse
import bisect
import collections
import glob
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import grand_total as G  # noqa: E402


def markers(text):
    return G.total(G.count(text))


def reason_class(r):
    """a reason as tools/nb_decomp.py writes it -> (class, detail)"""
    if r == 'native':
        return 'native', ''
    if r.startswith('refused '):
        w = r[8:]
        m = re.match(r'unknown op ([0-9a-f]+) at word ([0-9a-f]{8})', w)
        if m:
            op, word = int(m.group(1), 16), int(m.group(2), 16)
            major = word >> 26
            k = {0x1C: 'MMI (128-bit integer ops)', 0x12: 'COP2 (VU0 macro)', 0x10: 'COP0', 0x11: 'COP1', 0x1E: 'lq (128-bit load)', 0x1F: 'sq (128-bit store)',
                 0x36: 'lqc2', 0x3E: 'sqc2'}.get(major, 'op %02x' % major)
            return 'unknown instruction: ' + k, '%08x' % word
        if w.startswith('unknown '):
            return 'unknown: ' + re.sub(r'[0-9a-f]{5,8}', 'X', w[8:])[:60], w
        if w.startswith('CRASH'):
            return 'tool crash', w
        if w.startswith('output ') or w.startswith('input '):
            return 'interface: ' + w.split()[0] + ' ' + re.sub(r'\d+', 'N', w.split(' ', 1)[1].split()[0]), w
        if w.startswith('reads a register a call leaves'):
            return 'reads a register a call leaves', w
        if w.startswith('expression '):
            return 'expression ' + w.split()[1], w
        return re.sub(r'[0-9a-f]{5,8}', 'X', w), w
    if r.startswith('host '):
        h = r[5:]
        if h.startswith('UpdateAliasLayoutObjClothGeometry_0x10f34d0'):
            return 'slot holder in NB1\'s ELF: a left-out body alias (n5_hosts)', h
        if re.search(r'_0x[0-9a-f]+$', h):
            return 'slot holder: a runtime stub (n5_hosts)', h
        return 'slot holder: hand host code (n5_hosts)', h
    k = r.split()[0]
    return {'keepout': 'keep-out list (docs/nb4_keepout.txt)', 'handslot': 'hand code in this tree holds / wraps the slot (nb1_hostslots)',
            'roundholder': 'a lifted holder another round edited', 'midentry': 'entered in the middle (co1_reach cross)',
            'runtimestub': 'runtime stub in the slot', 'notanalysed': 'not in n5_blocking', 'openarea': 'open round\'s area (' + r[9:] + ')',
            'vu0': 'VU0 macro ops (COP2 / lqc2 / sqc2)', 'dropped': 'dropped', 'knob': 'a knob'}.get(k, k), r


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('census')
    ap.add_argument('--runner', default=G.main_repo() + '/build/agent-scratch/x1/runner')
    ap.add_argument('--out', default='')
    ap.add_argument('--list', default='', help='one line per function: address name class weight')
    a = ap.parse_args()
    rows = {}
    for l in open(a.census):
        if l[0] == '#' or not l.strip():
            continue
        p = l.rstrip('\n').split(' ', 3)
        rows[int(p[0], 16)] = (p[1], p[2], p[3])
    starts = sorted(rows)
    ends = {}
    for l in open(G.main_repo() + '/build/recomp/game/functions.csv'):
        q = l.strip().split(',')
        if len(q) == 4 and q[1].startswith('0x'):
            ends[int(q[1], 16)] = int(q[2], 16)

    def owner(x):
        i = bisect.bisect_right(starts, x) - 1
        return starts[i] if i >= 0 and x < ends.get(starts[i], 0) else None
    native = set(G.native_list(None))
    dead = set(G.dead_list(None, None))
    w = collections.defaultdict(lambda: collections.Counter())
    unowned = collections.Counter()
    # generated bodies
    for f in sorted(os.listdir(a.runner)):
        if not G.GEN.search(f):
            continue
        n = f[:-4]
        if n in native or n in dead:
            continue
        x = int(n.rsplit('_0x', 1)[1], 16)
        o = x if x in rows else owner(x)
        c = markers(open(os.path.join(a.runner, f), errors='replace').read())
        (w[o].__setitem__('gen', w[o]['gen'] + c)) if o is not None else unowned.update(gen=c)
    # lifted sections, typed sections
    ov = os.path.join(WT, 'game/overrides')
    for kind, pat, rx in (('lift', 'decomp_liftd*.cpp', r'^// \w+ \(0x([0-9a-f]+)-0x[0-9a-f]+\)'), ('typed', 'typed_a*', r'^// \w+ \(0x([0-9a-f]+)\):')):
        for p in sorted(glob.glob(os.path.join(ov, pat))):
            t = open(p, errors='replace').read()
            heads = list(re.finditer(rx, t, re.M))
            unowned[kind] += markers(t[:heads[0].start()] if heads else t)
            for i, h in enumerate(heads):
                c = markers(t[h.start():heads[i + 1].start() if i + 1 < len(heads) else len(t)])
                x = int(h.group(1), 16)
                o = x if x in rows else owner(x)
                if o is None:
                    unowned[kind] += c
                else:
                    w[o][kind] += c
    cls = {x: reason_class(rows[x][2]) for x in rows}
    agg = collections.OrderedDict()
    for x in rows:
        k = cls[x][0]
        e = agg.setdefault(k, collections.Counter())
        e['n'] += 1
        e['weighed'] += 1 if sum(w[x].values()) else 0
        for y in ('gen', 'lift', 'typed'):
            e[y] += w[x][y]
        e['block'] += rows[x][1] == 'BLOCK'
    out = ['| reason | functions | with weight | BLOCK | generated | lifted | typed | weight |', '|---|---:|---:|---:|---:|---:|---:|---:|']
    tot = collections.Counter()
    for k, e in sorted(agg.items(), key=lambda kv: -(kv[1]['gen'] + kv[1]['lift'] + kv[1]['typed'])):
        s = e['gen'] + e['lift'] + e['typed']
        tot.update(e)
        out.append('| %s | %d | %d | %d | %d | %d | %d | %d |' % (k, e['n'], e['weighed'], e['block'], e['gen'], e['lift'], e['typed'], s))
    out.append('| all | %d | %d | %d | %d | %d | %d | %d |' % (tot['n'], tot['weighed'], tot['block'], tot['gen'], tot['lift'], tot['typed'], tot['gen'] + tot['lift'] + tot['typed']))
    out.append('')
    out.append('not any function\'s: generated %d (labels of no table function), lifted files\' heads %d, typed heads %d' % (unowned['gen'], unowned['lift'], unowned['typed']))
    text = '\n'.join(out) + '\n'
    print(text)
    if a.out:
        open(a.out, 'w').write(text)
    if a.list:
        L = ['# address name blocking class | generated lifted typed | the reason as written']
        for x in sorted(rows, key=lambda y: -sum(w[y].values())):
            L.append('%08x %s %s %s | %d %d %d | %s' % (x, rows[x][0], rows[x][1], cls[x][0], w[x]['gen'], w[x]['lift'], w[x]['typed'], rows[x][2]))
        open(a.list, 'w').write('\n'.join(L) + '\n')


if __name__ == '__main__':
    main()
