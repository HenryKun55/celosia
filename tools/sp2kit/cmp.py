#!/usr/bin/env python3
"""cmp.py <rep/A> <rep/B> (round SP2): two replays of one recording, line by line.

[rstate] lines (tick, Wander, Agro, camera, step) by tick; [dhash] lines (game frame, draws, draw hash, upload hash) by game
frame, a frame counted only when both runs drew it once (a frame number seen twice in a run, a load's repeat, is left out and
counted). Prints how many ticks / frames both have, how many differ, and the first differences."""
import sys


def load_state(p):
    d = {}
    for l in open(p, errors='replace'):
        f = l.split()
        if len(f) < 3:
            continue
        try:
            t = int(f[1])
        except ValueError:
            continue
        d[t] = ' '.join(f[2:])
    return d


def load_dh(p):
    d, dup = {}, set()
    for l in open(p, errors='replace'):
        f = l.split()
        if len(f) != 5:
            continue
        try:
            fr = int(f[1])
        except ValueError:
            continue
        if fr in d:
            dup.add(fr)
        d[fr] = (int(f[2]), f[3], f[4])
    for fr in dup:
        del d[fr]
    return d, len(dup)


def main():
    a, b = sys.argv[1], sys.argv[2]
    sa, sb = load_state(a + '.state'), load_state(b + '.state')
    common = sorted(set(sa) & set(sb))
    bad = [t for t in common if sa[t] != sb[t]]
    print('state: %d ticks in both (A %d, B %d), %d differ' % (len(common), len(sa), len(sb), len(bad)))
    for t in bad[:5]:
        print('  tick %d\n    A %s\n    B %s' % (t, sa[t], sb[t]))
    da, ua = load_dh(a + '.dhash')
    db, ub = load_dh(b + '.dhash')
    common = sorted(set(da) & set(db))
    nd = [f for f in common if da[f][:2] != db[f][:2]]
    nu = [f for f in common if da[f][2] != db[f][2]]
    draws = sum(da[f][0] for f in common)
    print('draws: %d frames in both (A %d, B %d; repeated frames left out A %d B %d), %d draws; draw hash differs in %d, upload hash in %d'
          % (len(common), len(da), len(db), ua, ub, draws, len(nd), len(nu)))
    for f in nd[:8]:
        print('  frame %d draws A %s B %s' % (f, da[f], db[f]))
    for f in nu[:5]:
        print('  frame %d uploads A %s B %s' % (f, da[f][2], db[f][2]))
    if common:
        print('  frames %d..%d' % (common[0], common[-1]))


main()
