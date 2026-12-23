#!/usr/bin/env python3
"""vuconv.py (round NB32): a draft of decomp_hot46a.cpp's VU0 helpers as host vector code: every statement on the context's
vf / ACC registers becomes the same operation on a local (vN, acc), a masked write `vN = sel<M>(vN, op)` (M: bit 0 x .. bit 3 w),
broadcasts / the cross-product swizzles named. Op for op the same, so the bits are. Printed for hand finishing.
usage: vuconv.py FILE FIRSTLINE LASTLINE"""
import re
import sys

SH = {'(0,0,0,0)': 'bc<0>', '(1,1,1,1)': 'bc<1>', '(2,2,2,2)': 'bc<2>', '(3,3,3,3)': 'bc<3>', '(3,0,2,1)': 'yzx', '(3,1,0,2)': 'zxy',
      '(0,3,2,1)': 'yzwx'}


def mask(a):
    w, z, y, x = [int(v.strip()) != 0 for v in a.split(',')]
    return (1 if x else 0) | (2 if y else 0) | (4 if z else 0) | (8 if w else 0)


def expr(e):
    e = re.sub(r'ctx->vu0_vf\[(\d+)\]', r'v\1', e)
    e = e.replace('ctx->vu0_acc', 'acc').replace('ctx->vu0_q', 'q').replace('ctx->vu0_status', 'st')
    e = e.replace('PS2_VMUL(', 'vmul(').replace('PS2_VADD(', 'vadd(').replace('PS2_VSUB(', 'vsub(')
    e = re.sub(r'_mm_shuffle_ps\((\w+), \1, _MM_SHUFFLE(\([0-9,]+\))\)', lambda m: '%s(%s)' % (SH.get(m.group(2), 'SH' + m.group(2)), m.group(1)), e)
    e = re.sub(r'_mm_castsi128_ps\(READ128\(([^;]*?)\)\);', r'mem.q(\1);', e)
    return e


src = open(sys.argv[1]).read().split('\n')[int(sys.argv[2]) - 1:int(sys.argv[3])]
for l in src:
    s = l.strip()
    ind = l[:len(l) - len(l.lstrip())]
    m = re.match(r'\{ (.*) \}$', s)
    if m:
        body = m.group(1)
        parts = [p.strip() for p in body.split(';') if p.strip()]
        loc = {}
        out = None
        for p in parts:
            mm = re.match(r'(?:__m128i?|float) (\w+) = (.*)$', p)
            if mm:
                v = expr(mm.group(2))
                for k, w in loc.items():
                    if k != 'mask':
                        v = re.sub(r'\b%s\b' % k, '(%s)' % w, v)
                loc[mm.group(1)] = v
                continue
            mm = re.match(r'ctx->vu0_(vf\[(\d+)\]|acc) = (?:PS2_VBLEND|_mm_blendv_ps)\(ctx->vu0_(?:vf\[\d+\]|acc), (\w+|ctx->vu0_vf\[\d+\]), _mm_castsi128_ps\((mask|_mm_set_epi32\(([^)]*)\))\)\)$', p)
            if mm:
                dst = 'v' + mm.group(2) if mm.group(2) else 'acc'
                val = mm.group(3)
                val = loc.get(val, expr(val))
                for k, v in loc.items():
                    val = re.sub(r'\b%s\b' % k, '(%s)' % v, val) if k != 'mask' else val
                mk = mask(mm.group(5)) if mm.group(5) else mask(loc['mask'].split('(', 1)[1].rstrip(')'))
                out = '%s = sel<%d>(%s, %s);' % (dst, mk, dst, val) if mk != 15 else '%s = %s;' % (dst, val)
                continue
            mm = re.match(r'ctx->vu0_q = (.*)$', p)
            if mm:
                val = expr(mm.group(1))
                for k, v in loc.items():
                    val = re.sub(r'\b%s\b' % k, '(%s)' % v, val)
                out = 'q = %s;' % val
                continue
            out = '/* ?? */ ' + p
        print(ind + (out or ('/* ?? */ ' + s)))
    else:
        print(ind + expr(s) if s else '')
