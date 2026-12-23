#!/usr/bin/env python3
"""replay_sites.py old.cpp new.cpp (round NB52 fork A): guest accesses of sotc_replay.cpp counted at their call sites, the
files' own helpers included (tools/nb44kit/gacount.py does not see the old file's rd / rf / u32 / f32 / guestCall1 ... nor the
new file's object / core / probeAt ... helpers: both are counted here, each call site once; the helpers' own definitions are
not). Comments stripped as gacount does. Per file: gacount's three columns, the helper call sites, their sum."""
import re
import sys

GA = {}
exec(open(__file__.replace('nb52kit/replay_sites.py', 'nb44kit/gacount.py')).read().split('for fn in sys.argv')[0], GA)

# helpers that read or write guest memory, call guest code or read guest registers (both texts)
HELPERS = r'(?<![\w.:>])(?:u32|f32|u64|put32|rd|rf|hilo|padAddress|guestCall1|teleportCall|rideCall|activeBossCall|ridingHorse|ld1StageLine|probeSee|' \
          r'object|core|kernelClock|handleObject|playerObject|probeAt|probePlaceOffset|partDamage|padWord|forPadWords|stateLine)\s*\(' \
          r'|\.(?:setPos|bossWork)\s*\('
DEFN = re.compile(r'^\s*(?:static\s+)?(?:inline\s+)?(?:const\s+)?[\w:<>&*\s]+?\b(\w+)\s*\([^;]*\)\s*(?:const\s*)?(?:\{.*)?$')


def count(fn):
    text = GA['strip'](open(fn).read())
    lines = [l for l in text.splitlines() if not GA['DEF'].match(l)]
    t = '\n'.join(lines)
    r, g, c = len(GA['RAM'].findall(t)), len(GA['REG'].findall(t)), len(GA['CALL'].findall(t))
    h = 0
    for l in text.splitlines():
        sites = re.findall(HELPERS, l)
        m = DEFN.match(l)
        if m and sites and re.match(r'\s*(?:uint\w*|float|void|bool|int|const|auto|static|std::string|BossDamage|CoreGlobals|KernelClock|GameObject)', l) and \
                not l.rstrip().endswith(';'):
            sites = sites[1:]  # the helper's own definition line
        h += len(sites)
    return r, g, c, h


for fn in sys.argv[1:]:
    r, g, c, h = count(fn)
    print(f'{fn.split("/")[-1]:28s} gacount ram {r:3d} reg {g:3d} call {c:3d} = {r + g + c:3d}; helper call sites {h:3d}; all {r + g + c + h:3d}')
