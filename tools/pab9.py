#!/usr/bin/env python3
"""pab9.py err.txt: round PF9's in-run parity A/B (SOTC_PF9_AB=1: the round's changes on even game frames, the old code on odd;
--block=60 for SOTC_PF9_AB=2: blocks of 60 frames, the odd blocks old).

The boss route's phases from W (the first frame of "[fx1] boss dead state 00000001", as tools/phases6.py): fight (the
1 500 frames before the collapse), collapse, tendrils, the tendrils' peak, white light. Per phase and parity, from the
per-frame lines (SOTC_FRAME_LOG_ALL=1): the period's median / p90 / mean and the frames over 33.3 ms; the game thread's busy
ms a frame (the period less the render-thread wait and the frame's sync); and the walk's halves from the [pf9t] lines
(SOTC_PF6_LOG=1, means over 300 walks whose last frame falls in the phase).
"""
import re, sys

PH = [('fight', None, -575), ('collapse', -574, -399), ('tendrils', -398, -63), ('peak', -62, 37), ('white light', 38, 422)]


def st(v):
    v = sorted(v); n = len(v)
    if not n:
        return None
    return dict(n=n, med=v[n // 2], p90=v[min(n - 1, int(n * .9))], mean=sum(v) / n, over=100.0 * sum(1 for x in v if x > 33.3) / n)


BLOCK = 1


def old(f):
    return (f // BLOCK) % 2 == 1


def main(path):
    per = {}; busy = {}; W = None; t9 = []
    for l in open(path, errors='replace'):
        m = re.match(r'\[frame\] (?:each|slow) (\d+): ([\d.]+) ms: .*? wait ([\d.]+) .*?\| sync ([\d.]+)', l)
        if m:
            f = int(m[1]); per[f] = float(m[2]); busy[f] = float(m[2]) - float(m[3]) - float(m[4])
            continue
        m = re.match(r'\[pf9t\] frame (\d+): even \(new\) (\d+) walks: update ([\d.]+) draw ([\d.]+) journal ([\d.]+) ms \| odd \(old\) (\d+) walks: update ([\d.]+) draw ([\d.]+) journal ([\d.]+)', l)
        if m:
            t9.append((int(m[1]), float(m[4]), float(m[8]), float(m[3]), float(m[7])))
            continue
        if W is None:
            m = re.search(r'\[fx1\] frame (\d+): boss dead state 00000001', l)
            if m:
                W = int(m[1])
    print(f'{path}: W {W}')
    if W is None:
        return
    print('phase | frames | even (new): median / p90 / mean, over 33.3 | odd (old): median / p90 / mean, over 33.3 | mean new - old | game busy new / old (mean) | draw half new / old (ms, [pf9t])')
    for name, a, b in PH:
        lo = max(5800, W - 2075) if a is None else W + a
        hi = W + b
        ev = st([per[f] for f in range(lo, hi + 1) if f in per and not old(f)])
        od = st([per[f] for f in range(lo, hi + 1) if f in per and old(f)])
        bev = [busy[f] for f in range(lo, hi + 1) if f in busy and not old(f)]
        bod = [busy[f] for f in range(lo, hi + 1) if f in busy and old(f)]
        dh = [r for r in t9 if lo <= r[0] <= hi + 300]
        dtxt = '%.2f / %.2f' % (sum(r[1] for r in dh) / len(dh), sum(r[2] for r in dh) / len(dh)) if dh else '-'
        if not ev or not od:
            continue
        print('%s | %d-%d | %.1f / %.1f / %.1f, %.0f%% | %.1f / %.1f / %.1f, %.0f%% | %+.2f | %.1f / %.1f | %s' % (
            name, lo, hi, ev['med'], ev['p90'], ev['mean'], ev['over'], od['med'], od['p90'], od['mean'], od['over'], ev['mean'] - od['mean'],
            sum(bev) / len(bev), sum(bod) / len(bod), dtxt))


if __name__ == '__main__':
    args = sys.argv[1:]
    if args and args[0].startswith('--block='):
        BLOCK = int(args[0].split('=')[1])
        args = args[1:]
    for p in args:
        main(p)
