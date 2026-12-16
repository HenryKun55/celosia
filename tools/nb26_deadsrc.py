#!/usr/bin/env python3
# nb26_deadsrc.py <map> <elf> <src root>: NB24/NB25's dead-source method. The release link's discarded input sections (.text.* of the
# game/overrides objects; decomp_liftd*, typed_a*, gb2_* / gb3_* left out), minus every symbol of the ELF's nm, demangled; then each
# remaining function's base name counted as a word in game/ and PS2Recomp/ sources (comments stripped). Prints
# "<count> <name> <object>" sorted by count (count 1 = its definition only; 2 = declaration + definition, or two uses).
import os
import re
import subprocess
import sys

mp, elf, root = sys.argv[1:4]
NM = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm')
FILT = os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-c++filt')
skip = re.compile(r'decomp_liftd|typed_a|gb2_|gb3_')
lines = open(mp, errors='replace').read().split('\n')
i = lines.index('Discarded input sections')
end = next(k for k in range(i + 1, len(lines)) if lines[k].startswith('Memory Configuration'))
secs = []
pend = None
for l in lines[i + 1:end]:
    m = re.match(r'^ (\.text\.\S+)(?:\s+0x[0-9a-f]+\s+0x([0-9a-f]+)\s+(\S+))?', l)
    if m:
        if m.group(2):
            secs.append((m.group(1), int(m.group(2), 16), m.group(3)))
            pend = None
        else:
            pend = m.group(1)
        continue
    m = re.match(r'^\s+0x[0-9a-f]+\s+0x([0-9a-f]+)\s+(\S+)', l)
    if m and pend:
        secs.append((pend, int(m.group(1), 16), m.group(2)))
        pend = None
secs = [s for s in secs if '/game/overrides/' in s[2] or 'overrides' in s[2]]
secs = [s for s in secs if not skip.search(s[2])]
live = set(subprocess.run([NM, elf], capture_output=True, text=True).stdout.split())
def strip(n):
    n = n[len('.text.'):]
    for p in ('hot.', 'unlikely.', 'startup.', 'exit.'):
        if n.startswith(p):
            n = n[len(p):]
    return n
cand = [(strip(s[0]), s[1], os.path.basename(s[2])) for s in secs if strip(s[0]) not in live and s[1] > 0]
dem = subprocess.run([FILT], input='\n'.join(c[0] for c in cand), capture_output=True, text=True).stdout.split('\n')
src = []
for d in ('game', 'PS2Recomp'):
    for dp, dn, fn in os.walk(os.path.join(root, d)):
        if '/.git' in dp or '_deps' in dp:
            continue
        for f in fn:
            if f.endswith(('.cpp', '.h', '.inc', '.hpp', '.c')):
                try:
                    t = open(os.path.join(dp, f), errors='replace').read()
                except OSError:
                    continue
                t = re.sub(r'//[^\n]*', '', t)
                t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
                src.append(t)
words = {}
for t in src:
    for w in re.findall(r'[A-Za-z_]\w*', t):
        words[w] = words.get(w, 0) + 1
out = []
for (mang, size, obj), d in zip(cand, dem):
    base = re.sub(r'\(.*', '', d).split('::')[-1].split('<')[0].strip()
    if not base or base.startswith('{lambda') or 'lambda' in d or 'clone' in d:
        continue
    out.append((words.get(base, 0), base, d[:100], size, obj))
for c, b, d, s, o in sorted(out):
    print('%4d %6d %-40s %-100s %s' % (c, s, b, d, o))
