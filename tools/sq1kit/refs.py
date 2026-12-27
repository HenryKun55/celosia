#!/usr/bin/env python3
"""refs.py <SOTC.elf> <symbols.txt> <addr hex | name part>... (round SQ1): every data word of the image that is one of the addresses (with the words around
it, named when they are functions or point at text: a script's tables name their functions by address), and every function whose code makes the address
(lui / addiu pairs) or calls it (jal). An argument that is no address: every symbol with it in its name."""
import bisect
import struct
import sys

d = open(sys.argv[1], 'rb').read()
ph, = struct.unpack_from('<I', d, 28)
n, = struct.unpack_from('<H', d, 44)
seg = [struct.unpack_from('<8I', d, ph + 32 * i) for i in range(n)]
sym = []
for l in open(sys.argv[2], errors='replace'):
    f = l.split()
    try:
        sym.append((int(f[0], 16), f[1]))
    except (ValueError, IndexError):
        pass
sym.sort()
names, addrs = dict(sym), [s[0] for s in sym]


def off(a):
    for s in seg:
        if s[2] <= a < s[2] + s[4]:
            return s[1] + a - s[2]
    return None


def text(v):
    if v in names:
        return names[v]
    o = off(v)
    if o is not None and v > 0x100000:
        t = d[o:o + 40].split(b'\0')[0]
        if len(t) > 3 and all(32 <= c < 127 for c in t):
            return repr(t.decode())
    return f'{v:x}'


want = []
for a in sys.argv[3:]:
    try:
        want.append(int(a, 16))
    except ValueError:
        want += [s[0] for s in sym if a.lower() in s[1].lower()]
for a in want:
    print(f'{a:x} {names.get(a, "?")}')
    jal = 0x0C000000 | (a >> 2) & 0x3FFFFFF
    for s in seg:
        w = struct.unpack_from(f'<{s[4] // 4}I', d, s[1])
        hi = {}
        for i, v in enumerate(w):
            at = s[2] + 4 * i
            if v == a:
                print(f'  data {at:08x}: ' + ' '.join(('>' if o == 0 else '') + text(w[i + o]) for o in range(-6, 7) if 0 <= i + o < len(w)))
            elif s[6] & 1 and v == jal:
                print(f'  call {at:08x} in {sym[bisect.bisect_right(addrs, at) - 1][1]}')
            elif s[6] & 1 and v >> 26 == 0x0F:
                hi[v >> 16 & 31] = (v & 0xFFFF, i)
            elif s[6] & 1 and v >> 26 == 9 and (v >> 21 & 31) in hi:
                h, j = hi[v >> 21 & 31]
                if i - j < 12 and (h << 16) + ((v & 0xFFFF) ^ 0x8000) - 0x8000 == a:
                    print(f'  made {at:08x} in {sym[bisect.bisect_right(addrs, at) - 1][1]}')
