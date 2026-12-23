#!/usr/bin/env python3
# reccount.py <nb1rec.bin> <list>...: recorded calls per function and phase (tools/nb_recorder.cpp's records: 1216 bytes each)
import struct, sys, collections
c = collections.Counter(); ph = collections.defaultdict(set)
d = open(sys.argv[1], 'rb').read()
i = 0
while i + 1216 <= len(d):
    m, a, p, l = struct.unpack_from('<4I', d, i)
    if m != 0x4e423131:
        break
    c[a] += 1; ph[a].add(p); i += 1216
names = {}
for f in sys.argv[2:]:
    for l in open(f):
        if l.strip() and l[0] != '#':
            names[int(l.split()[0], 16)] = l.split('#')[1].split()[0] if '#' in l else '?'
print('%d records, %d functions with records of %d listed' % (sum(c.values()), len([x for x in names if c[x]]), len(names)))
for x in sorted(names, key=lambda y: c[y]):
    print('%08x %-44s %4d records, phases %s' % (x, names[x], c[x], ','.join(str(p) for p in sorted(ph[x])) or '-'))
