#!/usr/bin/env python3
"""verd.py (round ZL13 (from ZL12), docs/decomp_zl12.md): per-function verdicts of the ZL11 returned natives from tools/zl11_unittest.py logs.

  verd.py <list> syn:<synthetic log>... real:<real-call log>... [zl11:<docs/zl11_real_verdicts.txt>] > verdicts

A log line kind: CALLS (compared, hw, slow, bad), STOPPED (the harness child hung / exited), NOBODY, BAD / REALBAD.
Per function: synthetic compared / bad / stopped, real compared / bad / stopped (boss + walk added up), and the verdict:
  native     real calls compared on the routes with 0 differ (or none recorded: see 'unreached'), synthetic 0 differ, no stop
  real-BAD   a real call differs
  syn-BAD    a synthetic call differs (real calls agree)
  not-compared  recorded real calls, none compared (slow, hardware, crashed, stopped)
  unreached  no real call recorded on the routes (synthetic only): left returned (the proof asks for the real calls)
  syn-short  real calls agree, but the synthetic run made fewer than SYNMIN (env, default 20 000) calls (compared plus slow; its child stopped, or no
             synthetic run), or fewer than SYNCMP (default 10 000) of them compared: not proven. (Calls on hardware / unaligned addresses are made but not compared: the synthetic compared column)
Also prints the first difference of each BAD function (the first BAD line).
"""
import os
import re
import sys
from collections import defaultdict

SYNMIN = int(os.environ.get('SYNMIN', '20000'))
SYNCMP = int(os.environ.get('SYNCMP', '10000'))  # (at least this many of them compared: not on hardware / unaligned addresses, not slow)


def main():
    lst = [l.split()[:2] for l in open(sys.argv[1]) if l.strip() and l[0] != '#']
    S = defaultdict(lambda: {'sc': 0, 'sb': 0, 'ss': 0, 'sl': 0, 'rc': 0, 'rb': 0, 'rs': 0, 'rl': 0, 'rh': 0, 'rn': 0, 'first': '', 'sfirst': '', 'st': 0})
    zl11 = {}
    for arg in sys.argv[2:]:
        kind, p = arg.split(':', 1)
        if kind == 'zl11':
            for l in open(p):
                if l[0] != '#':
                    q = l.split()
                    zl11[q[0]] = q[4]
            continue
        real = kind == 'real'
        seen = set()
        for l in open(p, errors='replace'):
            q = l.split()
            if not q:
                continue
            if q[0] == 'REAL' and real and len(q) >= 19:
                if q[1] in seen:  # (a REAL line printed twice counts once)
                    continue
                seen.add(q[1])
                s = S[q[1]]
                d = dict(zip(q[3::2], (int(x) for x in q[4::2])))
                s['rn'] += d['recorded']; s['rc'] += d['compared']; s['rb'] += d['bad']; s['rh'] += d['hw']
                s['rl'] += d['slow'] + d['nobody'] + d['genfault'] + d['natfault'] + d['nodump']
                continue
            if q[0] == 'CALLS' and real:
                continue
            if q[0] == 'CALLS':
                m = re.match(r'CALLS (\S+) \S+ (\d+) compared, (\d+) of them .*?, (\d+) slow .*?, (\d+) bad', l)
                if not m:
                    continue
                s = S[m.group(1)]
                c, h, sl, b = (int(m.group(i)) for i in (2, 3, 4, 5))
                s['sc'] += c - h; s['st'] += c + sl; s['sl'] += sl; s['sb'] += b
            elif q[0] == 'STOPPED':
                S[q[1]]['rs' if real else 'ss'] += 1
            elif q[0] == 'BAD':
                s = S[q[1]]
                k = 'first' if real else 'sfirst'
                if not s[k]:
                    s[k] = l.split(': ', 1)[-1].strip()
    print('# round ZL13 (from ZL12) (docs/decomp_zl12.md): the ZL11 returned natives, regenerated with nb_decomp.py ZL12_EXACT, against their recompiled body')
    print('# address name zl11-verdict verdict | real: compared bad hw slow stopped | synthetic: compared bad slow stopped | first difference')
    tally = defaultdict(int)
    for a, n in lst:
        s = S[a]
        if s['rb']:
            v = 'real-BAD'
        elif s['sb']:
            v = 'syn-BAD'
        elif s['rs'] or s['ss']:
            v = 'stopped'
        elif s['rc'] == 0 and (s['rl'] or s['rh'] or s['rn']):
            v = 'not-compared'
        elif s['rc'] == 0:
            v = 'unreached'
        elif s['st'] < SYNMIN or s['sc'] < SYNCMP:
            v = 'syn-short'
        else:
            v = 'native'
        tally[(zl11.get(a, '?'), v)] += 1
        print('%s %-46s %-12s %-12s | %d %d %d %d %d | %d %d %d %d | %s' % (a, n, zl11.get(a, '?'), v, s['rc'], s['rb'], s['rh'], s['rl'], s['rs'],
                                                                     s['sc'], s['sb'], s['sl'], s['ss'], s['first'] or s['sfirst']))
    print('# tally (zl11 verdict, zl12 verdict): ' + ', '.join('%s/%s %d' % (k[0], k[1], v) for k, v in sorted(tally.items())))


if __name__ == '__main__':
    main()
