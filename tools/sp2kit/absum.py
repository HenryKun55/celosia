#!/usr/bin/env python3
"""absum.py <runs dir> <name>... (round SP2): per run, the frame log's 60-frame window lines from frame FROM (2400) on:
median frame ms, game ms, join ms (the game thread's waits for the hook worker), jobs ms; and the [sp2move] line's last
counts. Then per group (names ending in on<i> / off<i>) the median of the runs' medians."""
import re, statistics as st, sys, os

FROM = int(os.environ.get('FROM', '2400'))


def one(path):
    fr, game, join, jobs = [], [], [], []
    sp2 = ''
    for l in open(path, errors='replace'):
        m = re.match(r'\[frame\] (\d+): ([\d.]+) ms .*?\| game ([\d.]+).*?\| jobs ([\d.]+) join ([\d.]+)', l)
        if m and int(m.group(1)) >= FROM:
            fr.append(float(m.group(2))); game.append(float(m.group(3))); jobs.append(float(m.group(4))); join.append(float(m.group(5)))
        if l.startswith('[sp2move] frame'):
            sp2 = l.strip()
    if not fr:
        return None
    return st.median(fr), st.median(game), st.mean(join), st.median(jobs), len(fr), sp2


def main():
    d = sys.argv[1]
    groups = {}
    for n in sys.argv[2:]:
        r = one(os.path.join(d, n, 'err.txt'))
        if not r:
            print(n, 'no windows'); continue
        print('%-8s frame %.2f game %.2f join(mean) %.3f jobs %.2f windows %d' % ((n,) + r[:5]))
        if r[5]:
            m = re.search(r'moves (\d+) \(jobs queued (\d+)\): went on at once (\d+), after a partial wait (\d+) \(([\d.]+) ms\), whole join (\d+)', r[5])
            if m:
                print('         sp2move: moves %s, jobs queued %s, at once %s, partial %s (%s ms), whole %s' % m.groups())
            m = re.search(r'move joins on ([\d.]+) ms / (\d+) frames, off ([\d.]+) ms / (\d+) frames', r[5])
            if m:
                print('         move joins: on %s ms / %s frames, off %s ms / %s frames' % m.groups())
        g = re.sub(r'\d+$', '', n)
        groups.setdefault(g, []).append(r)
    for g, rs in groups.items():
        print('%-8s n=%d frame %.2f game %.2f join %.3f' % (g, len(rs), st.median(r[0] for r in rs), st.median(r[1] for r in rs), st.median(r[2] for r in rs)))


main()
