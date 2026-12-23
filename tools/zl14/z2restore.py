#!/usr/bin/env python3
"""z2restore.py <rev> <name>... (round ZL13b, docs/decomp_zl13.md): a Z2 forward (z2_native.inc block + z2_decls.inc line) that
tools/nb_apply.py deleted though z2_stubs.inc still calls it, put back from <rev> (d86936af: MG4's text, the forward to the native).
ZL12's note: re-running nb_apply.py deletes AI_GetTimeFromAccelC3's forward. The block goes back before the next block of <rev>'s order
that the tree has; the declaration after the line before it in <rev>."""
import re
import subprocess
import sys

rev = sys.argv[1]


def show(p):
    return subprocess.run(['git', 'show', '%s:%s' % (rev, p)], capture_output=True, text=True, check=True).stdout.split('\n')


def blocks(L):
    out, i = [], 0
    while i < len(L):
        m = re.match(r'// (\w+) \(0x[0-9a-f]+\)', L[i])
        if m:
            j = i + 1
            while L[j] != '}':
                j += 1
            j += 1
            if j < len(L) and L[j] == '':
                j += 1
            out.append((m.group(1), i, j))
            i = j
        else:
            i += 1
    return out


for name in sys.argv[2:]:
    p = 'game/overrides/z2_native.inc'
    cur = open(p).read().split('\n')
    if any(b[0] == name for b in blocks(cur)):
        print('%s: %s already there' % (p, name))
    else:
        old = show(p)
        ob = blocks(old)
        k = [b[0] for b in ob].index(name)
        text = old[ob[k][1]:ob[k][2]]
        have = {b[0]: b for b in blocks(cur)}
        nxt = next(b[0] for b in ob[k + 1:] if b[0] in have)
        at = have[nxt][1]
        cur[at:at] = text
        open(p, 'w').write('\n'.join(cur))
        print('%s: %s back (%d lines, before %s)' % (p, name, len(text), nxt))
    p = 'game/overrides/z2_decls.inc'
    cur = open(p).read().split('\n')
    pat = re.compile(r'\s+\S.*\b%s\(' % re.escape(name))
    if any(pat.match(l) for l in cur):
        print('%s: %s already declared' % (p, name))
        continue
    old = show(p)
    i = next(i for i, l in enumerate(old) if pat.match(l))
    prev = old[i - 1]
    j = cur.index(prev)
    cur[j + 1:j + 1] = [old[i]]
    open(p, 'w').write('\n'.join(cur))
    print('%s: %s declared again' % (p, name))
