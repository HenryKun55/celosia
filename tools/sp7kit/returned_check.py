#!/usr/bin/env python3
# returned_check.py [runner]: round MG11 (= ZL15's tools/zl15/returned_check.py); round ZL15 (docs/zl15_verdicts.txt too); round ZL14 (docs/zl14_verdicts.txt too); round ZL13c (MG8's tools/mg8kit/returned_check.py, docs/zl13_verdicts.txt's natives too); round MG8 (MG7's) (docs/decomp_mg8.md). Every function ZL11 returned (docs/zl11_returned.txt) that ZL12 did not make
# native again (docs/zl12_verdicts.txt verdict "native") must run its generated body in this tree:
#   - its generated body <name>_0x<addr> is compiled: not in game/runner_native.txt (an NB native defines it) nor game/runner_dead.txt;
#   - every registration of its address in game/overrides (SOTC_*(0x<addr>, ...)) is a lifted entry lift_d1::X that
#     game/overrides/zl11_return.cpp forwards to that generated body, or names the generated body itself.
# Prints one line per function that fails, then the counts. Exit 1 when any fails.
import glob, os, re, sys
WT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
R = sys.argv[1] if len(sys.argv) > 1 else '/Users/flaviohenrique/Documents/workspace/games/sotc/build/runner'


def rd(p):
    return open(os.path.join(WT, p), errors='replace').read()


def names(p):
    return set(l.strip() for l in rd(p).splitlines() if l.strip() and not l.startswith('#'))


ret = {}
for l in rd('docs/zl11_returned.txt').splitlines():
    f = l.split()
    if len(f) >= 2 and re.fullmatch(r'[0-9a-f]{8}', f[0]):
        ret[int(f[0], 16)] = f[1]
nat = set()
for l in rd('docs/zl12_verdicts.txt').splitlines() + rd('docs/zl13_verdicts.txt').splitlines() + rd('docs/zl14_verdicts.txt').splitlines() + rd('docs/zl15_verdicts.txt').splitlines():  # (rounds ZL14 / ZL15: their natives too)
    f = l.split()
    if len(f) >= 4 and re.fullmatch(r'[0-9a-f]{8}', f[0]) and f[3] == 'native':
        nat.add(int(f[0], 16))
want = {a: n for a, n in ret.items() if a not in nat}
native, dead = names('game/runner_native.txt'), names('game/runner_dead.txt')
gen = {}
for p in glob.glob(os.path.join(R, '*_0x*.cpp')):
    b = os.path.basename(p)[:-4]
    gen[int(b.rsplit('_0x', 1)[1], 16)] = b
fw = {}
for m in re.finditer(r'^void (\w+)\(uint8_t \*m, R5900Context \*c, PS2Runtime \*r\) \{ ::(\w+)\(m, c, r\); \}',
                     rd('game/overrides/zl11_return.cpp'), re.M):
    fw[m.group(1)] = m.group(2)
regs = {}
for p in sorted(glob.glob(os.path.join(WT, 'game/overrides/*'))):
    if not os.path.isfile(p) or os.path.basename(p) == 'zl11_return.cpp':
        continue
    for m in re.finditer(r'^\s*(SOTC_\w+)\(\s*0x([0-9A-Fa-f]+)u?\s*,([^;]*)\)\s*;', open(p, errors='replace').read(), re.M):
        a = int(m.group(2), 16)
        if a in want:
            regs.setdefault(a, []).append((os.path.basename(p), m.group(1), [x.strip() for x in m.group(3).split(',')]))
bad = nfw = nbare = 0
for a, n in sorted(want.items()):
    g = gen.get(a)
    why = []
    if g is None:
        why.append('no generated body in the runner')
    elif g in native:
        why.append('runner_native.txt lists it (an NB native defines it)')
    elif g in dead:
        why.append('runner_dead.txt lists it (stubbed)')
    rs = regs.get(a, [])
    for f, mac, args in rs:
        tgt = [x for x in args if x.startswith('lift_d1::')]
        if tgt and fw.get(tgt[0][9:]) == g:
            continue
        if g in args and not tgt:
            continue
        why.append('%s %s(%s) does not run it' % (f, mac, ', '.join(args)))
    if why:
        bad += 1
        print('BAD %08x %s: %s' % (a, n, '; '.join(why)))
    elif rs:
        nfw += 1
    else:
        nbare += 1
print('returned %d, native again %d, must be on their generated body %d: %d OK (%d through a zl11_return.cpp forward, %d with no registration), %d BAD'
      % (len(ret), len(nat & set(ret)), len(want), len(want) - bad, nfw, nbare, bad))
sys.exit(1 if bad else 0)
