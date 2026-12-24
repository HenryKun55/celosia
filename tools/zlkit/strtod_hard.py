#!/usr/bin/env python3
"""strtod_hard.py <out> [n] [seed]: (round ZL7) decimal texts for _strtod_r's correction loop (Gay's dtoa): exact half-way points
between neighbouring doubles (normal, at powers of two where the ulp below halves, subnormal, the top of the range), the same plus /
minus one in a last digit appended or cut, the overflow edge (DBL_MAX .. DBL_MAX + ulp / 2), the underflow edge, and short / long
spellings of each (exponent form, leading zeros, a sign). One text a line, for nb_unittest.py NBUT_STRFILE."""
import random
import struct
import sys
from fractions import Fraction


def d2f(x):
    return Fraction(x)  # exact


def bits(u):
    return struct.unpack('<d', struct.pack('<Q', u))[0]


def exact_dec(fr, maxdig=800):
    """the exact decimal expansion of a dyadic fraction (finite), as d.ddddde<exp>"""
    if fr == 0:
        return '0'
    s = '-' if fr < 0 else ''
    fr = abs(fr)
    n, d = fr.numerator, fr.denominator
    k = 0
    while d % 2 == 0 or d % 5 == 0:
        if d % 2 == 0:
            n *= 5
            d //= 2
        else:
            n *= 2
            d //= 5
        k += 1
    assert d == 1
    ds = str(n)
    e = len(ds) - 1 - k
    ds = ds.rstrip('0') or '0'
    ds = ds[:maxdig]
    return '%s%s%s%se%d' % (s, ds[0], '.' if len(ds) > 1 else '', ds[1:], e)


def bump(t, up):
    """the same text with its last mantissa digit moved by one (or a digit 1 appended / a 9 cut)"""
    m, e = t.split('e')
    if up:
        return m + ('1' if '.' in m else '.1') + 'e' + e
    if len(m.replace('.', '').lstrip('-')) > 1:
        return m[:-1] + 'e' + e if m[-1] != '.' else m[:-2] + 'e' + e
    return t


def main():
    out = sys.argv[1]
    n = int(sys.argv[2]) if len(sys.argv) > 2 else 4000
    rnd = random.Random(int(sys.argv[3]) if len(sys.argv) > 3 else 1)
    texts = []
    us = []
    for _ in range(n):
        r = rnd.random()
        if r < 0.45:
            u = rnd.getrandbits(63)
            if (u >> 52) == 0x7ff:
                continue
        elif r < 0.6:  # just below a power of two (the half-way point under it has the halved ulp)
            u = (rnd.randrange(1, 0x7ff) << 52) - rnd.randrange(0, 2)
        elif r < 0.7:  # subnormal and the normal / subnormal edge
            u = rnd.choice([rnd.randrange(1, 1 << 52), (1 << 52) - rnd.randrange(1, 3), 1 << 52, (1 << 52) + 1, rnd.randrange(1, 8)])
        elif r < 0.8:  # the top of the range
            u = 0x7fefffffffffffff - rnd.randrange(0, 4)
        else:  # small integers' neighbourhood (2^53 ..), and 1.0's
            u = struct.unpack('<Q', struct.pack('<d', float(rnd.choice([1, 2, 10, 2 ** 53, 2 ** 54, 1e15, 1e22, 1e23]))))[0] + rnd.randrange(-2, 3)
        us.append(u)
    for u in us:
        x = bits(u)
        lo = d2f(x)
        hi = d2f(bits(u + 1)) if u + 1 < 0x7ff0000000000000 else Fraction(2) ** 1024
        mid = (lo + hi) / 2
        t = exact_dec(mid)
        sgn = '-' if rnd.random() < 0.2 else ''
        for v in (t, bump(t, True), bump(t, False)):
            texts.append(sgn + v)
        if rnd.random() < 0.3:
            m, e = t.split('e')  # the same number with its exponent moved into the digits / leading zeros
            texts.append('0000' + m + 'e' + e)
        if rnd.random() < 0.2:
            texts.append(exact_dec(lo, rnd.randrange(16, 40)))
    # the overflow edge: DBL_MAX + k * ulp / 2^j
    dm = d2f(bits(0x7fefffffffffffff))
    ulp = Fraction(2) ** 971
    for j in range(1, 12):
        for k in (-1, 0, 1):
            texts.append(exact_dec(dm + ulp / 2 + k * ulp / 2 ** (j + 1), 60))
    # the underflow edge: the smallest subnormal's half, quarter, ...
    tiny = d2f(bits(1))
    for j in range(0, 6):
        for k in (-1, 0, 1):
            texts.append(exact_dec(tiny / 2 + k * tiny / 2 ** (j + 2), 60))
    # first approximations from above: 15 digits, zeros, then a small tail (the digits past the 15th are cut first, so the start
    # is barely below; the powers of ten's rounding then lands above), over the whole exponent range; and %.17g of random doubles
    for _ in range(n):
        m = str(rnd.randrange(10 ** 14, 10 ** 15))
        tail = '0' * rnd.randrange(1, 12) + str(rnd.randrange(1, 1000))
        texts.append('%s.%se%d' % (m, tail, rnd.randrange(-330, 310)))
        u = rnd.getrandbits(63)
        if (u >> 52) != 0x7ff:
            texts.append('%.17g' % bits(u))
            texts.append('%.16e' % bits(u))
    rnd.shuffle(texts)
    open(out, 'w').write('\n'.join(texts) + '\n')
    print('%d texts' % len(texts))


if __name__ == '__main__':
    main()
