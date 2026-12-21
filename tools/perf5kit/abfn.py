#!/usr/bin/env python3
"""abfn.py <run>... (PERF5, PERF4): the A/B's sampler weight a game frame (k, Vita3K estimate) of the functions the round changed and of the
whole game thread, one column a run (current directory: perf5-kit/prof/keep; profcmp.sh's <run>.rank.txt and the 75 s / 115 s err
copies). The changed functions: chara_links::scan, decomp_prefetch (note, objectLines67, aheadClip / aheadDisp), wind::at."""
import re
import sys

GROUPS = [
    ('chara_links::scan', lambda k: k.startswith('chara_links::scan')),
    ('decomp_prefetch (note, objectLines*, ahead*)', lambda k: k.startswith('decomp_prefetch::')),
    ('wind::at', lambda k: k.startswith('wind::at(')),
]


def frames(path):
    return int(re.findall(r'\[frame\] (?:each |slow )?(\d+)', open(path, errors='ignore').read())[-1])


runs = sys.argv[1:]
rows = {g[0]: [] for g in GROUPS}
whole = []
for n in runs:
    text = open(n + '.rank.txt').read()
    t = float(re.search(r'total weight (\d+)', text).group(1))
    nf = frames(n + '.prof.115.err') - frames(n + '.prof.75.err')
    whole.append(t / nf / 1e3)
    acc = {g[0]: 0.0 for g in GROUPS}
    for line in text.split('\n'):
        m = re.match(r'\s+([\d.]+)%\s+(.*?)\s\s', line)
        if m:
            for name, f in GROUPS:
                if f(m.group(2)):
                    acc[name] += float(m.group(1)) / 100 * t / nf / 1e3
    for name, _ in GROUPS:
        rows[name].append(acc[name])
print('%-46s' % 'k weight a game frame' + ''.join('%22s' % r[3:] for r in runs))
for name, _ in GROUPS:
    print('%-46s' % name + ''.join('%22.1f' % v for v in rows[name]))
print('%-46s' % 'whole game thread' + ''.join('%22.1f' % v for v in whole))
