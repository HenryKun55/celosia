#!/usr/bin/env python3
"""glowchain.py (round VX1): bossDeathEffectEnd's chain on one step edge / one dot, as its sprites sample (spriteTexFast: position x - w/2, UV x + 0.5,
bilinear), against the renderers' (each 64 x 64 pass shifted by half a texel, there and back). 1-D. usage: glowchain.py <memory image>"""
import struct, sys
m = open(sys.argv[1], 'rb').read()
w = lambda a: struct.unpack_from('<i', m, a)[0]
print('offsets x0 y0 x1 y1 (1/16):', [w(0x118B750 + 4 * i) for i in range(4)], 'level', w(0x11862A0), 'flags', w(0x1186290), 'show1', w(0x11862C4), 'show2', w(0x11862C0),
      'tint', [w(0x11862B0 + 4 * i) for i in range(3)], 'sprite', [w(0x1186260 + 4 * i) for i in range(4)])
def bil(s, u):
    u -= 0.5; i = int(u // 1); f = u - i; g = lambda k: s[min(max(k, 0), len(s) - 1)]
    return g(i) * (1 - f) + g(i + 1) * f
def game(s, n, p):  # pixel i of n: u = (i - p) * len(s) / n + p + 0.5
    r = len(s) / n
    return [bil(s, (i - p) * r + p + 0.5) if i >= p else 0.0 for i in range(n)]
def ours(s, n, sh=0.0):
    r = len(s) / n
    return [bil(s, (i + 0.5) * r + sh) for i in range(n)]
def chain(s, level, p0, p1, orig):
    d = (lambda s, n, p, sh=0: game(s, n, p)) if orig else (lambda s, n, p, sh=0: ours(s, n, sh))
    a = d(s, 256, p0)
    if level > 0:
        b = d(a, 128, p0)
        if level > 1:
            c = d(b, 64, p0)
            if level > 2:
                for _ in range(level + 1):
                    c = d(d(c, 64, p0, 0.5), 64, p1, -0.5)
            b = d(c, 128, p1)
        a = d(b, 256, p1)
    return a
p0, p1, lv = w(0x118B750) / 16, w(0x118B758) / 16, w(0x11862A0)
for lv in sorted({lv, 2, 3, 4}):
    for width in (24, 60, 512 // 4):
        s = [1.0 if 256 - width / 2 <= i < 256 + width / 2 else 0.0 for i in range(512)]
        o, q = chain(s, lv, p0, p1, True), chain(s, lv, p0, p1, False)
        half = lambda v: sum(1 for t in v if t > 0.02)
        print('level %d: a bar %3d px wide: peak original %.2f ours %.2f; spread (of 256) original %d ours %d' % (lv, width, max(o), max(q), half(o), half(q)))
