#!/usr/bin/env python3
"""gxpcheck.py <seed dir> [other dir] (round X1): what a vitaGL shader cache holds, file by file.

A file is vitaGL's own record (custom_shaders.c serialize_shader): the count of matrix uniforms, their indices, then the compiled
program (GXP) of ONE of the renderer's shaders. Checked: that layout, the GXP mark and its size field, the place (v/ or f/, the
hash's first byte as folder) and program type; every text of 4+ characters in it that is not a parameter's name from the program's
own table is listed (compiler text, paths, firmware strings would show there). With a second directory: the files both hold,
compared byte by byte. Exit 1 when a file is not such a record, holds other text, or differs."""
import os
import re
import struct
import sys


def files(root):
    out = {}
    for k in 'vf':
        for d, _, fs in os.walk(os.path.join(root, k)):
            for f in fs:
                p = os.path.join(d, f)
                out[os.path.relpath(p, root)] = open(p, 'rb').read()
    return out


def check(name, b):
    bad = []
    n = struct.unpack_from('<I', b)[0]
    at = 4 + 4 * n
    if n > 16 or b[at:at + 4] != b'GXP\0':
        return ['no GXP mark'], set(), 0
    g = b[at:]
    size, = struct.unpack_from('<I', g, 8)
    if not 0 <= len(g) - size < 4:  # (vitaGL's record is padded to 4)
        bad.append('size field %d, program %d' % (size, len(g)))
    kind = g[0x14] & 1  # SceGxmProgram.type, bit 0: fragment
    if (name[0] == 'f') != bool(kind):
        bad.append('program type %d in %s/' % (kind, name[0]))
    m = re.fullmatch(r'[vf]/([0-9A-F]{2})/([0-9A-F]{1,16})\.gxp', name)
    if not m or m.group(2).rjust(16, '0')[:2] != m.group(1):
        bad.append('name / folder')
    # the parameters' table: count at 0x24, offset at 0x28 (from there), 16 bytes each, the name's offset (from the entry) first
    count, off = struct.unpack_from('<Ii', g, 0x24)
    names, start = set(), 0x28 + off
    for i in range(count if count < 256 else 0):
        e = start + 16 * i
        s = e + struct.unpack_from('<i', g, e)[0]
        if not 0 <= s < len(g):
            bad.append('parameter %d outside the program' % i)
            continue
        names.add(g[s:g.index(b'\0', s)].decode('latin-1'))
    other = [t.decode() for t in re.findall(rb'[\x20-\x7e]{6,}', g) if t.decode() not in names and re.search(rb'[A-Za-z_./\\:]{5,}', t)]
    if other:
        bad.append('text that is no parameter name: %s' % other[:4])
    return bad, names, len(g)


def main():
    a = files(sys.argv[1])
    allnames, wrong, total = set(), 0, 0
    for f in sorted(a):
        bad, names, size = check(f, a[f])
        allnames |= names
        total += size
        if bad:
            wrong += 1
            print('BAD', f, '; '.join(bad))
    print('%d files (%d vertex, %d fragment), %d bytes of programs, %d not as expected' %
          (len(a), sum(f[0] == 'v' for f in a), sum(f[0] == 'f' for f in a), total, wrong))
    print('parameter names:', ' '.join(sorted(allnames)))
    if len(sys.argv) > 2:
        b = files(sys.argv[2])
        both = sorted(set(a) & set(b))
        diff = [f for f in both if a[f] != b[f]]
        print('against %s: %d in both, %d differ, only first %d, only second %d' % (sys.argv[2], len(both), len(diff), len(set(a) - set(b)), len(set(b) - set(a))))
        for f in diff[:10]:
            print('DIFFERS', f, len(a[f]), len(b[f]))
        wrong += len(diff)
    return 1 if wrong else 0


sys.exit(main())
