#!/usr/bin/env python3
"""l2_lang.py (round L2, docs/l2.md): the language packs' files.

  l2_lang.py stat <file.bin> ...                 what each file holds (per kind of piece: count, packed bytes, pixels)
  l2_lang.py check <old.bin> <new.bin>           every piece of <new> (formats 4 / 5, references) decodes to the same pixels
                                                 as the same id of <old> (made with L2_PACK=0), and the strings are the same
  l2_lang.py decode <file.bin> <id>              one piece's final pixels to stdout (raw)
  l2_lang.py md5list <dir> <out.txt>             "<md5>  <file>" of every lang-*.bin in <dir> (the release's list)

The format (tools/l1_render.swift writes it, game_text.cpp reads it): "CLT1", u32 version, str code, str name, str english,
u32 count, per piece: str id, u8 format, u8 flags, i16 x, i16 y, u16 w, u16 h, u32 n, n bytes; then u32 count of string
pairs. Formats: 1 4-bit grey + 4-bit alpha, 2 RGBA8, 3 8-bit alpha (all raw deflate); round L2: 4 / 5 = 3 / 2 stored as the
picture before its blur plus a residual (u8 radius, u16 Q16 weights, the sharp plane, the residual plane; deflated); flags 1:
a reference, the body a u32 index of an earlier piece with the same pixels.
"""
import hashlib
import os
import struct
import sys
import zlib


def blur(src, w, h, ch, weights):
    """The integer blur of l1_render.swift l2Blur / game_text.cpp l2Blur (separable, edges clamped)."""
    r = len(weights) // 2
    tmp = [0] * (w * h * ch)
    for y in range(h):
        row = y * w
        for x in range(w):
            for c in range(ch):
                a = 0
                for i, k in enumerate(weights):
                    xx = min(w - 1, max(0, x + i - r))
                    a += k * src[(row + xx) * ch + c]
                tmp[(row + x) * ch + c] = (a + 128) >> 8
    out = bytearray(w * h * ch)
    for y in range(h):
        for x in range(w):
            for c in range(ch):
                a = 0
                for i, k in enumerate(weights):
                    yy = min(h - 1, max(0, y + i - r))
                    a += k * tmp[(yy * w + x) * ch + c]
                assert a + (1 << 23) < (1 << 32)
                out[(y * w + x) * ch + c] = min(255, (a + (1 << 23)) >> 24)
    return out


def decode_body(fmt, w, h, body):
    """A piece's pixels in its plain format: (plain format, bytes)."""
    if fmt in (1, 2, 3):
        return fmt, body
    ch = 4 if fmt == 5 else 1
    r = body[0]
    weights = [struct.unpack_from('<H', body, 1 + 2 * i)[0] for i in range(2 * r + 1)]
    o = 1 + 2 * (2 * r + 1)
    n = w * h * ch
    sharp, res = body[o:o + n], body[o + n:o + 2 * n]
    assert len(res) == n, 'short body'
    d = blur(sharp, w, h, ch, weights)
    if ch == 4:
        for i in range(w * h):
            a = d[i * 4 + 3]
            for c in range(3):
                d[i * 4 + c] = min(255, d[i * 4 + c] * 255 // a) if a else 0
    out = bytes((d[i] + res[i]) & 255 for i in range(n))
    return (2 if fmt == 5 else 3), out


def read(path, pixels=True):
    d = open(path, 'rb').read()
    assert d[:4] == b'CLT1', path
    version, = struct.unpack_from('<I', d, 4)
    if version >= 3:  # the trailer "CLTZ" + crc32 of everything before it
        assert d[-8:-4] == b'CLTZ' and zlib.crc32(d[:-8]) == struct.unpack_from('<I', d, len(d) - 4)[0], '%s: cut or damaged' % path
        d = d[:-8]
    o = 8

    def s():
        nonlocal o
        n, = struct.unpack_from('<H', d, o); o += 2
        v = d[o:o + n].decode('utf-8'); o += n
        return v
    code, name, english = s(), s(), s()
    n, = struct.unpack_from('<I', d, o); o += 4
    pieces, order = {}, []
    for _ in range(n):
        rid = s()
        fmt, flags, x, y, w, h, zn = struct.unpack_from('<BBhhHHI', d, o); o += 14
        blob = d[o:o + zn]; o += zn
        if flags & 1:
            idx, = struct.unpack_from('<I', blob, 0)
            src = order[idx]
            p = dict(pieces[src]); p.update(x=x, y=y, ref=src, packed=4)
        else:
            body = zlib.decompress(blob, -15) if zn else b''
            p = dict(fmt=fmt, x=x, y=y, w=w, h=h, packed=zn, body=body, ref=None)
        pieces[rid] = p
        order.append(rid)
    strings = []
    if version >= 2:
        m, = struct.unpack_from('<I', d, o); o += 4
        for _ in range(m):
            strings.append((s(), s()))
    assert o == len(d), '%s: %d bytes left over' % (path, len(d) - o)
    if pixels:
        cache = {}
        for rid in order:
            p = pieces[rid]
            key = p['ref'] or rid
            if key not in cache:
                cache[key] = decode_body(p['fmt'], p['w'], p['h'], p['body'])
            p['plain'] = cache[key]
    return dict(version=version, code=code, name=name, english=english, pieces=pieces, order=order, strings=strings, size=len(d))


def kind(rid):
    if rid.startswith('pg:@lang:'):
        return 'pg:@lang'
    if ':' in rid:
        return rid.split(':')[0]
    return rid.split('.')[0]


def cmd_stat(paths):
    for path in paths:
        f = read(path, pixels=False)
        print('%s: version %d, %s (%s), %d bytes, %d pieces, %d strings' % (path, f['version'], f['code'], f['english'], f['size'],
                                                                           len(f['pieces']), len(f['strings'])))
        by = {}
        for rid in f['order']:
            p = f['pieces'][rid]
            k = '%s/f%d%s' % (kind(rid), p['fmt'], '/ref' if p['ref'] else '')
            e = by.setdefault(k, [0, 0])
            e[0] += 1
            e[1] += p['packed']
        for k, (c, b) in sorted(by.items(), key=lambda kv: -kv[1][1]):
            print('   %-22s %4d pieces %9d bytes' % (k, c, b))


def cmd_check(old, new):
    a, b = read(old), read(new)
    bad = 0
    for k in ('code', 'name', 'english'):
        if a[k] != b[k]:
            print('header %s differs: %r / %r' % (k, a[k], b[k])); bad += 1
    sa = [x for x in a['strings'] if not x[0].startswith('@version')]
    sb = [x for x in b['strings'] if not x[0].startswith('@version')]
    if sa != sb:
        print('strings differ'); bad += 1
    if set(a['pieces']) != set(b['pieces']):
        print('ids differ: only old %s, only new %s' % (sorted(set(a['pieces']) - set(b['pieces']))[:5],
                                                        sorted(set(b['pieces']) - set(a['pieces']))[:5])); bad += 1
    same = 0
    for rid, p in a['pieces'].items():
        q = b['pieces'].get(rid)
        if not q:
            continue
        if (p['x'], p['y'], p['w'], p['h']) != (q['x'], q['y'], q['w'], q['h']) or p['plain'] != q['plain']:
            print('piece %s differs' % rid); bad += 1
        else:
            same += 1
    print('%s -> %s: %d pieces the same pixels, %d differences; %d -> %d bytes (%.1f%%)' % (
        old, new, same, bad, a['size'], b['size'], 100.0 * b['size'] / a['size']))
    return bad


def main():
    if len(sys.argv) < 3:
        print(__doc__); return 2
    c = sys.argv[1]
    if c == 'stat':
        cmd_stat(sys.argv[2:]); return 0
    if c == 'check':
        return 1 if cmd_check(sys.argv[2], sys.argv[3]) else 0
    if c == 'decode':
        f = read(sys.argv[2])
        sys.stdout.buffer.write(f['pieces'][sys.argv[3]]['plain'][1]); return 0
    if c == 'md5list':
        lines = []
        for fn in sorted(os.listdir(sys.argv[2])):
            if fn.startswith('lang-') and fn.endswith('.bin'):
                lines.append('%s  %s\n' % (hashlib.md5(open(os.path.join(sys.argv[2], fn), 'rb').read()).hexdigest(), fn))
        open(sys.argv[3], 'w').write(''.join(lines)); print(''.join(lines), end=''); return 0
    print(__doc__); return 2


if __name__ == '__main__':
    sys.exit(main())
