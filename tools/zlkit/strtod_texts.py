#!/usr/bin/env python3
"""strtod_texts.py <out> [count] [seed]: (round ZL7) number texts for _strtod_r's correction loop (NBUT_STRFILE): exact decimal midpoints
between neighbouring doubles and texts a hair either side of them (so the first approximation is off by an ulp either way: dsign 0 and 1,
the half-way test i == 0), around powers of two (the boundary case: the ulp below is half the ulp above), the largest double and the
overflow past it, the smallest normal and the subnormals (the underflow and the denormal steps), long and short mantissas."""
import decimal
import math
import random
import struct
import sys

decimal.getcontext().prec = 1200
D = decimal.Decimal


def bits(x):
    return struct.unpack('<Q', struct.pack('<d', x))[0]


def dbl(b):
    return struct.unpack('<d', struct.pack('<Q', b))[0]


def exact(x):
    return D(x)  # Decimal of a float is exact


def text(v, digits):
    """v as a decimal text with `digits` significant digits (truncated, then rounded either way by the caller's choice)"""
    s = format(v, '.%de' % (digits - 1))
    return s


def main():
    out = sys.argv[1]
    n = int(sys.argv[2]) if len(sys.argv) > 2 else 4000
    random.seed(int(sys.argv[3]) if len(sys.argv) > 3 else 7)
    L = set()

    def midpoint_texts(b):
        if b <= 0 or b >= 0x7FEFFFFFFFFFFFFF:
            return
        lo, hi = exact(dbl(b)), exact(dbl(b + 1))
        mid = (lo + hi) / 2
        L.add(format(mid, 'f') if abs(mid.adjusted()) < 30 else format(mid, 'e'))  # the exact midpoint (all its digits)
        ulp = hi - lo
        for k in (40, 25, 19, 17):
            for f in (D(1) / 1000, D(-1) / 1000, D(1) / 10 ** 9, D(-1) / 10 ** 9):
                L.add(format((mid + ulp * f).normalize(), '.%de' % (k - 1)))
        for k in (17, 18, 20):  # the neighbours themselves, a little long
            L.add(format(lo, '.%de' % (k - 1)))
    # random doubles over the whole range (normal), their midpoints
    for _ in range(n // 8):
        e = random.randint(1, 2046)
        m = random.getrandbits(52)
        midpoint_texts(e << 52 | m)
    # powers of two (the boundary: the ulp below is half): the midpoint below and above
    for e in list(range(1, 60)) + list(range(960, 1100)) + list(range(1990, 2047)) + random.sample(range(1, 2047), 80):
        b = e << 52
        midpoint_texts(b - 1)
        midpoint_texts(b)
        x = dbl(b)
        for k in (17, 20, 30):
            L.add(format(exact(x), '.%de' % (k - 1)))
    # subnormals and the smallest normal
    for _ in range(n // 16):
        midpoint_texts(random.randint(1, (1 << 52) - 2))
    for b in (1, 2, 3, 0xFFFFFFFFFFFFF, 0x10000000000000, 0x10000000000001, 0x8000000000000, 0x7FFFFFFFFFFFF):
        midpoint_texts(b)
        L.add(format(exact(dbl(b)), '.30e'))
    # the largest double, its midpoint to "2^1024", and past it
    big = exact(dbl(0x7FEFFFFFFFFFFFFF))
    top = D(2) ** 1024
    for f in (D(0), D(1) / 10 ** 6, D(-1) / 10 ** 6, D(1) / 2, D(999) / 1000):
        v = big + (top - big) * f
        for k in (17, 20, 40):
            L.add(format(v, '.%de' % (k - 1)))
    L.update(['1.7976931348623157e308', '1.7976931348623158e308', '1.79769313486231580793728971405301e308', '1.797693134862315807937289714053e+308',
              '1.7976931348623159e308', '1e309', '2e308', '4.9406564584124654e-324', '2.4703282292062327208828439643411e-324',
              '2.4703282292062327e-324', '2.4703282292062328e-324', '7.4109846876186982e-324', '2.2250738585072011e-308',
              '2.2250738585072012e-308', '2.2250738585072013e-308', '2.2250738585072014e-308', '1e-320', '3e-324', '1e-324', '0e999',
              '9007199254740993', '9007199254740992.9999999999', '9007199254740993.0000000001', '4503599627370497.5', '1e23', '8.5e-322'])
    # short texts with big exponents (the scaling by 1e256 / tiny tens)
    for _ in range(n // 8):
        L.add('%d.%de%d' % (random.randint(1, 9), random.randint(0, 99999), random.randint(-345, 330)))
    L = sorted(L)
    random.shuffle(L)
    with open(out, 'w') as f:
        f.write('\n'.join(t for t in L if len(t) < 250) + '\n')
    print('%d texts -> %s' % (len(L), out))


main()
