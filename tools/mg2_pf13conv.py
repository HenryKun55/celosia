#!/usr/bin/env python3
"""mg2_pf13conv.py <nb_bound.cpp> [--out <file>] [--check <expected>]: round MG2. Round PF13 (docs/pf13_direct.md) changed the
generated game/overrides/nb_bound.cpp by hand: twelve slot wrappers became two functions each, `<name>_old13` (the call as before,
noinline) and `<name>`, which first tries the direct body pf13::d::<name>. The NB / ZL apply (tools/zl5_apply.sh) writes
nb_bound.cpp again from scratch, so in a merged tree that edit is made by this tool, never by hand: run it on the apply's
nb_bound.cpp. A target with no wrapper in the file (the apply turned its function native, or no native calls it through a slot) is
listed and left out. Proof of the rule: with --all (PF13's twelve) on PF13's base text (git 0997fd32) it gives PF13's text (gx3)
byte for byte (--check). Without --all isysGroupForNextForce is left as the apply wrote it: round MG2 dropped PF13's GROUPFORCE body
(NB22's proven core holds that slot; docs/decomp_mg2.md).
"""
import re
import sys

NAMES = ('GetLayoutClass isysGroupForNext isysGroupForNextForce GetCharacterClass iosGetSinf iosGetCosf isysGetThisSubThread '
         'GetCollisionDBAttributeAdr getDrawScreenHeight getDrawScreenWidth iosFTOI4Vector isysObjDeleteUnLock').split()
INCLUDE_AFTER = '#include "z2_native.h"\n'
INCLUDE = '#include "pf13_bodies.h" // round PF13: the direct calls (docs/pf13_direct.md)\n'
OLD_TAIL = ' // (round PF13: the call as before)'


def convert(text, names):
    out, done = [], set()
    for line in text.splitlines(keepends=True):
        m = re.match(r'^uint32_t (\w+)\(([^)]*)\) \{ (.*) \}\n$', line)
        if m and m.group(1) in names:
            name, params, body = m.groups()
            args = ', '.join(p.split()[-1].lstrip('&') for p in params.split(', ')) if params else ''
            out.append('static __attribute__((noinline)) uint32_t %s_old13(%s) { %s }%s\n' % (name, params, body, OLD_TAIL))
            out.append('uint32_t %s(%s) { uint32_t r13; if (pf13::d::%s(%s, r13)) return r13; return %s_old13(%s); }\n'
                       % (name, params, name, args, name, args))
            done.add(name)
            continue
        out.append(line)
        if line == INCLUDE_AFTER:
            out.append(INCLUDE)
    t = ''.join(out)
    if INCLUDE not in t:
        sys.exit('mg2_pf13conv: no %r line' % INCLUDE_AFTER.strip())
    return t, done


def main():
    a = sys.argv[1:]
    src = a[0]
    names = NAMES if '--all' in a else [n for n in NAMES if n != 'isysGroupForNextForce']
    t, done = convert(open(src).read(), names)
    print('mg2_pf13conv: %d of %d wrappers converted; not in the file: %s'
          % (len(done), len(names), ' '.join(n for n in names if n not in done) or '-'))
    if '--check' in a:
        exp = open(a[a.index('--check') + 1]).read()
        print('mg2_pf13conv: check %s' % ('same' if exp == t else 'DIFFERS'))
        if exp != t:
            sys.exit(1)
    if '--out' in a:
        open(a[a.index('--out') + 1], 'w').write(t)


if __name__ == '__main__':
    main()
