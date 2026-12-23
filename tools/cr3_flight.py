#!/usr/bin/env python3
"""Round CR3 (docs/cr3_flight.md): read the flight recorder's files from the Vita.

  tools/cr3_flight.py <flight.txt> [--last N] [--ring M|D|all]
      the head, then the events in order (the file keeps each event at its ring slot: sorted here by number;
      main and disc rings merged by time with --ring all, the default).
  tools/cr3_flight.py --crash <crash.txt> --elf <the build's .elf>
      crash.txt with every "ELF 0x..." address and the stack's code addresses ("+off:xxxxxxxx") named
      (arm-vita-eabi-addr2line -f -C).
"""
import argparse
import os
import re
import subprocess
import sys

LINE = re.compile(r'^([MD])(\d{8}) +(\d+)\.(\d{3}) +(\d+) ([0-9a-f]{8}) (.*?)\s*$')


def read_flight(path, last, ring):
    with open(path, 'rb') as f:
        data = f.read().decode('latin-1')
    lines = data.split('\n')
    head_lines = []
    events = []
    for ln in lines:
        m = LINE.match(ln)
        if m:
            tag, num, s, ms, frame, tid, text = m.groups()
            events.append((int(s) * 1000 + int(ms), tag, int(num), int(frame), tid, text))
        elif not events and ln.strip() and not ln.startswith(('M -', 'D -')):
            head_lines.append(ln.rstrip())
    print('\n'.join(head_lines))
    if ring != 'all':
        events = [e for e in events if e[1] == ring]
        events.sort(key=lambda e: e[2])
    else:
        events.sort(key=lambda e: (e[0], e[1], e[2]))
    if last:
        events = events[-last:]
    for t, tag, num, frame, tid, text in events:
        print(f'{tag} {num:8d} {t / 1000:10.3f}s f{frame:7d} {tid} {text}')
    # gaps: numbers missing inside a ring (overwritten before a flush, or cut by the end)
    for r in 'MD':
        nums = sorted(e[2] for e in events if e[1] == r)
        if nums and nums[-1] - nums[0] + 1 != len(nums):
            print(f'(ring {r}: {nums[-1] - nums[0] + 1 - len(nums)} numbers missing between {nums[0]} and {nums[-1]})')


def addr2line(elf, addrs):
    tool = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-addr2line')
    if not addrs:
        return {}
    out = subprocess.run([tool, '-f', '-C', '-e', elf] + [hex(a) for a in addrs], capture_output=True, text=True).stdout.split('\n')
    names = {}
    for i, a in enumerate(addrs):
        fn = out[2 * i] if 2 * i < len(out) else '?'
        loc = out[2 * i + 1] if 2 * i + 1 < len(out) else '?'
        names[a] = f'{fn} ({os.path.basename(loc)})'
    return names


def read_crash(path, elf):
    text = open(path, encoding='latin-1').read()
    addrs = set(int(a, 16) for a in re.findall(r'ELF 0x([0-9a-f]{8})', text))
    addrs |= set(int(a, 16) for a in re.findall(r'\+[0-9a-f]+:([0-9a-f]{8})', text))
    names = addr2line(elf, sorted(addrs)) if elf else {}
    for ln in text.split('\n'):
        print(ln)
        for a in re.findall(r'ELF 0x([0-9a-f]{8})', ln) + re.findall(r'\+[0-9a-f]+:([0-9a-f]{8})', ln):
            v = int(a, 16)
            if v in names:
                print(f'      0x{v:08x} = {names[v]}')


def main():
    p = argparse.ArgumentParser()
    p.add_argument('flight', nargs='?')
    p.add_argument('--last', type=int, default=0)
    p.add_argument('--ring', default='all', choices=['M', 'D', 'all'])
    p.add_argument('--crash')
    p.add_argument('--elf')
    a = p.parse_args()
    if a.crash:
        read_crash(a.crash, a.elf)
    if a.flight:
        read_flight(a.flight, a.last, a.ring)
    if not a.crash and not a.flight:
        p.print_help()
        return 1
    return 0


if __name__ == '__main__':
    sys.exit(main())
