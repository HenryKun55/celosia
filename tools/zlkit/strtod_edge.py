#!/usr/bin/env python3
"""strtod_edge.py <out> [seed]: (round ZL7) texts aimed at _strtod_r's rarest correction-loop steps (nb_native_04.cpp, Gay's dtoa):
(a) a first approximation in [2^1024, 2^1025) (the 'largest double' step: 1.8e308 .. 3.5e308 in many spellings);
(b) 15-or-fewer-digit decimals beside every power of two (the approximation lands on 2^k with the truth below it: dsign 0 with
    the mantissa 0, the 'power of two rounded down' step and drop_down);
(c) the smallest subnormal's neighbourhood with every digit (2^-1075 exactly, plus / minus a little; k * 1e-325);
(d) exact half-way points beside powers of two and the smallest subnormals, all digits."""
import random
import struct
import sys
from fractions import Fraction

sys.path.insert(0, __file__.rsplit('/', 1)[0])
from strtod_hard import exact_dec, bits  # noqa: E402


def main():
    out = sys.argv[1]
    rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 3)
    t = []
    # (a)
    for _ in range(600):
        v = rnd.uniform(1.7976931348623158, 3.59)
        nd = rnd.randrange(1, 19)
        m = ('%.*f' % (nd - 1, v)).rstrip('0').rstrip('.') if rnd.random() < 0.5 else '%.*f' % (nd - 1, v)
        k = rnd.randrange(0, 4)
        if k == 0:
            t.append(m + 'e308')
        elif k == 1:
            dg = m.replace('.', '')
            t.append(dg + 'e%d' % (308 - (len(dg) - 1)))
        elif k == 2:
            t.append('0.' + m.replace('.', '') + 'e309')
        else:
            t.append(m + 'E+308')
    # (b)
    for k in range(-1074, 1024):
        p = Fraction(2) ** k
        ub = Fraction(2) ** (max(k - 53, -1074))  # the ulp below 2^k
        for _ in range(3):
            x = p + ub * Fraction(rnd.randrange(-24, 9), 8)
            if x <= 0:
                continue
            nd = rnd.randrange(12, 18)
            f = float(x) if x < Fraction(2) ** 1024 else None
            if f is None or f == 0.0:
                continue
            t.append('%.*e' % (nd - 1, f))
    # (c)
    tiny = Fraction(2) ** -1074
    t.append(exact_dec(tiny / 2, 2000))
    for j in range(1, 40):
        for s in (-1, 1):
            t.append(exact_dec(tiny / 2 + s * tiny / 2 ** j, 2000)[:rnd.randrange(30, 1000)])
    for k in range(1, 60):
        t.append('%de-325' % k)
        t.append('%d.%de-325' % (k // 10, k % 10))
    # (d)
    for k in list(range(-1074, -1000)) + [rnd.randrange(-1000, 1024) for _ in range(300)]:
        p = Fraction(2) ** k
        ub = Fraction(2) ** (max(k - 53, -1074))
        for x in (p - ub / 2, p + ub, p - ub * Fraction(3, 2)):
            if 0 < x < Fraction(2) ** 1024:
                s = exact_dec(x, 2000)
                if len(s) < 1000:
                    t.append(s)
    for i in range(1, 64):  # the smallest subnormals' half-way points
        s = exact_dec(tiny * i + tiny / 2, 2000)
        if len(s) < 1000:
            t.append(s)
    rnd.shuffle(t)
    open(out, 'w').write('\n'.join(t) + '\n')
    print('%d texts' % len(t))


if __name__ == '__main__':
    main()
