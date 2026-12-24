#!/usr/bin/env python3
# heap_gate.py <run dir | err.txt>... (round HP1): the game heap's gate. A run FAILS when
#   - the last `[t1] ... alloc fails N` has N > 0: a MAIN game heap (0x1e0c88 or the root partition *0x1e0bf4) refused an allocation
#     (since HP1; before HP1 the number also held the particle pool's refusals, which the game handles: docs/hp1_heap.md), or
#   - the [vita:mem] arena peak is more than SLACK_MB (default 3) above the route's reference (gp1's installed build g8, Vita3K:
#     shrine 90.9, lake6 97.3, ride7 103.5, Load Game boot bl2 90.1, New Game new/newplay 97.5; the route from the run's name), or,
#     for a name with no route, the arena keeps rising: over the last third of the run it ends more than RISE_MB (default 10) above
#     the lowest value of that third AND above every value before it (ride7 legitimately climbs ~8 MB in its last third).
# The pool refusals (`| pool refusals N (last heap ..)`, HP1) are printed, not judged: CreateGeoDispObj's 20-object particle pool is
# full on every route of every build and the game falls back to the main heap.
# Prints one line per run: OK / FAIL with the fails, the arena peak and the reason. Exit 1 when any run fails.
import os
import re
import sys

RISE = float(os.environ.get('RISE_MB', '10'))
SLACK = float(os.environ.get('SLACK_MB', '3'))
REF = (('bl2', 90.1), ('shrine', 90.9), ('lake6', 97.3), ('ride7', 103.5), ('newplay', 97.5), ('new', 97.5))


def gate(path):
    e = os.path.join(path, 'err.txt') if os.path.isdir(path) else path
    if not os.path.exists(e):
        return None, '%s: no err.txt' % path
    t = open(e, 'rb').read().decode('latin-1')
    fails = [int(x) for x in re.findall(r'alloc fails (\d+)', t)]
    pools = re.findall(r'pool refusals (\d+) \(last heap (\w+) size (\d+) owner (\w+)\)', t)
    ar = [(float(a), float(b)) for a, b in re.findall(r'^\[vita:mem\] t=([\d.]+) heap used=[\d.]+ MB arena=([\d.]+) MB', t, re.M)]
    why = []
    if fails and fails[-1] > 0:
        why.append('alloc fails %d' % fails[-1])
    if not fails:
        why.append('no [t1] alloc line')
    peak = max((b for _, b in ar), default=0.0)
    name = os.path.basename(os.path.dirname(os.path.abspath(e)))
    ref = next((v for k, v in REF if k in name), None)
    if ref is not None:
        if peak > ref + SLACK:
            why.append('arena peak %.1f MB > %.1f (gp1 %.1f + %.1f)' % (peak, ref + SLACK, ref, SLACK))
    elif len(ar) >= 9:
        cut = ar[0][0] + (ar[-1][0] - ar[0][0]) * 2 / 3
        head = [b for a, b in ar if a < cut]
        tail = [b for a, b in ar if a >= cut]
        if tail and head and tail[-1] - min(tail) > RISE and tail[-1] > max(head):
            why.append('arena rising %.1f -> %.1f MB in the last third (before: peak %.1f)' % (min(tail), tail[-1], max(head)))
    ok = not why
    pool = (', pool refusals %s (heap %s owner %s)' % (pools[-1][0], pools[-1][1], pools[-1][3])) if pools else ''
    return ok, '%s %s: alloc fails %s%s, arena peak %.1f MB, %d samples%s' % (
        'OK  ' if ok else 'FAIL', os.path.basename(os.path.dirname(e)) if not os.path.isdir(path) else os.path.basename(os.path.normpath(path)),
        fails[-1] if fails else '-', pool, peak, len(ar), '' if ok else ' | ' + '; '.join(why))


if __name__ == '__main__':
    bad = 0
    for p in sys.argv[1:]:
        ok, line = gate(p)
        print(line)
        bad += ok is not True
    sys.exit(1 if bad else 0)
