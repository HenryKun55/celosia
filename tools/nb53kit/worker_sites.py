#!/usr/bin/env python3
"""worker_sites.py file... (round NB53 fork C): guest accesses of sotc_worker.cpp / decomp_char104.cpp counted at their call
sites, the files' own helpers included. tools/nb44kit/gacount.py sees READ* / WRITE*, rdram[ / rdram +, GPR_*, ctx->,
callGuest and `x.word( / .flt( / .byte( / .at<>(` (the new Mem view's reads), but not the old files' ru32 / u32 / f32 / ram32
/ ram16 helpers nor the new files' record helpers (.core(), IsysView's .link( / .object( / .group(, walkCount(, placeOf(,
layoutPos(, playerObj(, reader(): those are counted here at each call site once (their own definition lines not). Comments
stripped as gacount does. Per file: gacount's three columns, the helper call sites, their sum."""
import re
import sys

GA = {}
exec(open(__file__.replace('nb53kit/worker_sites.py', 'nb44kit/gacount.py')).read().split('for fn in sys.argv')[0], GA)

HELPERS = r'(?<![\w.:>])(?:ru32|u32|f32|ram32|ram16|walkCount|placeOf|layoutPos|playerObj|reader)\s*\(|\.(?:core|link|object|group)\s*\('
DEFN = re.compile(r'^\s*(?:static\s+)?(?:inline\s+)?(?:const\s+)?(?:uint\w*|float|bool|const|Object|const Group|const Link|const CoreGlobals|const GameObject)'
                  r'[\w:<>&*\s]*?\b(?:ru32|u32|f32|ram32|ram16|walkCount|placeOf|layoutPos|playerObj|reader|core|link|object|group)\s*\(')


def count(fn):
    text = GA['strip'](open(fn).read())
    lines = [l for l in text.splitlines() if not GA['DEF'].match(l)]
    t = '\n'.join(lines)
    r, g, c = len(GA['RAM'].findall(t)), len(GA['REG'].findall(t)), len(GA['CALL'].findall(t))
    h = 0
    for l in text.splitlines():
        sites = re.findall(HELPERS, l)
        if sites and DEFN.match(l) and not l.rstrip().endswith(';'):
            sites = sites[1:]  # the helper's own definition
        h += len(sites)
    return r, g, c, h


for fn in sys.argv[1:]:
    r, g, c, h = count(fn)
    print(f'{fn.split("/")[-1]:28s} gacount ram {r:3d} reg {g:3d} call {c:3d} = {r + g + c:3d}; helper call sites {h:3d}; all {r + g + c + h:3d}')
