#!/usr/bin/env python3
# fcheck.py <run dir>...: the flight recorder's file of each run against its err.txt: events per kind, the newest event's time and
# frame against err.txt's last [frame] / [stats], the [cr3] start line, crash.txt's headers.
import os, re, sys
from collections import Counter
LINE = re.compile(r'^([MD])(\d{8}) +(\d+)\.(\d{3}) +(\d+) ([0-9a-f]{8}) (.*?)\s*$')
for d in sys.argv[1:]:
    n = os.path.basename(d.rstrip('/'))
    f = os.path.join(d, 'flight.txt')
    e = os.path.join(d, 'err.txt')
    if not os.path.exists(f):
        print(f'{n}: NO flight.txt'); continue
    data = open(f, 'rb').read().decode('latin-1')
    ev = []
    for ln in data.split('\n'):
        m = LINE.match(ln)
        if m:
            tag, num, s, ms, fr, tid, text = m.groups()
            ev.append((int(s) * 1000 + int(ms), tag, int(num), int(fr), re.split(r' [a-zA-Z#|<]+=', text)[0].strip()))
    kinds = Counter(x[4] for x in ev)
    newest = max(ev) if ev else None
    err = open(e, 'rb').read().decode('latin-1') if os.path.exists(e) else ''
    fr = re.findall(r'^\[frame\] (?:slow )?(\d+):', err, re.M)
    st = re.findall(r'^\[stats\] t=(\d+)', err, re.M)
    m9 = re.findall(r'^\[cr3\] flight recorder: .*$', err, re.M)
    head = data.split('\n')[1] if '\n' in data else ''
    nums = {t: sorted(x[2] for x in ev if x[1] == t) for t in 'MD'}
    gaps = {t: (v[-1] - v[0] + 1 - len(v)) if v else 0 for t, v in nums.items()}
    print(f"{n}: flight {len(data)} B, events M {len(nums['M'])} (#{nums['M'][-1] if nums['M'] else '-'}, gaps {gaps['M']}) D {len(nums['D'])} "
          f"(#{nums['D'][-1] if nums['D'] else '-'}, gaps {gaps['D']}) | newest {newest[0] / 1000 if newest else 0:.1f} s frame {newest[3] if newest else 0} "
          f"| err.txt last frame {fr[-1] if fr else 0} stats t={st[-1] if st else 0} | {head.strip()[:80]}")
    print('   ', ', '.join(f'{k} {v}' for k, v in sorted(kinds.items())))
    if m9:
        print('   ', m9[0][:260])
    c = os.path.join(d, 'crash.txt')
    if os.path.exists(c):
        for ln in open(c, encoding='latin-1'):
            if ln.startswith('===') or ' in thread ' in ln or ln.startswith(' pc'):
                print('    crash.txt:', ln.rstrip()[:200])
