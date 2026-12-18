#!/usr/bin/env python3
"""verdicts.py (round ZL11, docs/decomp_zl11.md): the real-call verdicts from tools/zl11_unittest.py NBUT_REC2 logs.

  verdicts.py <targets list> <zl10 sum-all.txt> <zl10 firstbad.txt> <ut log>... > docs/zl11_real_verdicts.txt

Per function (one line): address, name, ZL10 verdict (bad / short), the ZL10 first-difference class (281 sampled bad natives only: word,
ulp<=4, fltmax, sign, float, other; '-' not sampled), the real verdict and the counts:
  real-OK       recorded calls, at least one compared, none differ
  real-BAD      a compared real call differs (or the native alone called an address with no body)
  not-reached   no call recorded on the route
  not-compared  calls recorded (or abandoned by the recorder: run:<run.log>), none compared (hardware / unaligned addresses, slow, crashed in the harness, or the harness's child
                for it STOPPED: hung / exited, its recorded calls counted from rc:<reccount file> arguments): held as real-BAD
A function in several logs: the counts add up (a REAL line printed twice counts once).
"""
import re
import sys
import struct


def fclass(x, y):
    if x == y:
        return 'other'
    if x ^ y == 0x80000000:
        return 'sign'
    if {x & 0x7fffffff, y & 0x7fffffff} & {0x7f7fffff} and (x & 0x7fffffff) != (y & 0x7fffffff):
        return 'fltmax'
    ex, ey = x >> 23 & 255, y >> 23 & 255
    if 0 < ex < 255 and 0 < ey < 255 and (x >> 31) == (y >> 31) and abs(x - y) <= 4:
        return 'ulp<=4'
    fx, fy = struct.unpack('<f', struct.pack('<I', x))[0], struct.unpack('<f', struct.pack('<I', y))[0]
    if 0 < ex < 255 and 0 < ey < 255 and 1e-30 < abs(fx) < 1e30 and 1e-30 < abs(fy) < 1e30:
        return 'float'
    return 'word'


def main():
    tl, suma, fb = sys.argv[1:4]
    targets = [int(l.split()[0], 16) for l in open(tl) if l.strip() and l[0] != '#']
    zl10 = {}
    for l in open(suma):
        p = l.split()
        if len(p) > 2 and l[0] != '#' and p[1] in ('bad', 'short', 'proven'):
            zl10[int(p[0], 16)] = (p[1], p[2])
    cls = {}
    for l in open(fb):
        m = re.match(r'BAD ([0-9a-f]+) \S+ .*: (\S+(?: lane)?) at [0-9a-f]+: generated ([0-9a-f]+) native ([0-9a-f]+)', l)
        if m:
            cls[int(m.group(1), 16)] = fclass(int(m.group(3), 16), int(m.group(4), 16))
        elif re.match(r'BAD ([0-9a-f]+)', l):
            cls[int(l.split()[1], 16)] = 'other'
    agg, first, stopped, rc = {}, {}, set(), {}
    logs = [x for x in sys.argv[4:] if not x.startswith(('rc:', 'run:'))]
    aband = set()  # (run:<run.log>: the recorder's "[zl11] <addr> open since" lines: a call that never returned, its records dropped)
    for x in sys.argv[4:]:
        if x.startswith('run:'):
            for l in open(x[4:], errors='replace'):
                m = re.match(r'\[zl11\] ([0-9a-f]{8}) open since', l)
                if m:
                    aband.add(int(m.group(1), 16))
    for x in sys.argv[4:]:
        if x.startswith('rc:'):
            for l in open(x[3:]):
                p = l.split()
                if len(p) > 2 and re.match(r'[0-9a-f]{8}$', p[0]):
                    rc[int(p[0], 16)] = rc.get(int(p[0], 16), 0) + int(p[2])
    for lg in logs:
        seen = set()
        for l in open(lg, errors='replace'):
            m = re.match(r'STOPPED ([0-9a-f]+) ', l)
            if m:
                stopped.add(int(m.group(1), 16))
                continue
            m = re.match(r'REAL ([0-9a-f]+) (\S+) recorded (\d+) compared (\d+) bad (\d+) hw (\d+) slow (\d+) nobody (\d+) genfault (\d+) natfault (\d+) nodump (\d+)', l)
            if m:
                a = int(m.group(1), 16)
                if a in seen:
                    continue
                seen.add(a)
                v = [int(m.group(i)) for i in range(3, 12)]
                o = agg.setdefault(a, [0] * 9)
                for i in range(9):
                    o[i] += v[i]
                continue
            m = re.match(r'BAD ([0-9a-f]+) \S+ call \d+ \(real\): (.*)', l)
            if m and int(m.group(1), 16) not in first:
                first[int(m.group(1), 16)] = m.group(2).strip()
    print('# round ZL11 (docs/decomp_zl11.md): real-call verdicts of the natives ZL10 found bad or short (mg4\'s natives, tools/zl11/verdicts.py)')
    print('# address name zl10 class verdict recorded compared bad hw slow nobody genfault natfault | first real difference')
    for a in targets:
        z, name = zl10.get(a, ('?', '?'))
        c = cls.get(a, '-') if z == 'bad' else '-'
        o = agg.get(a)
        if a in stopped and rc.get(a, 0) > (o[0] if o else 0):
            o = list(o or [0] * 9)
            o[0] = rc[a]  # (recorded on the route; the stopped child compared none of what it ran)
            o[4] += 1
        if a in aband:
            o = list(o or [0] * 9)
            o[4] += 1
            o[0] = max(o[0], 1)
        if not o or o[0] == 0:
            v = 'not-reached'
        elif o[2]:
            v = 'real-BAD'
        elif o[1] > 0:
            v = 'real-OK'
        else:
            v = 'not-compared'
        cnt = ' '.join(str(x) for x in (o or [0] * 9)[:8])
        print('%08x %-44s %-5s %-6s %-12s %s%s' % (a, name, z, c, v, cnt, (' | ' + first[a]) if a in first else ''))


if __name__ == '__main__':
    main()
