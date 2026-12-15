#!/usr/bin/env python3
"""zl1a_drop.py: round ZL1a (docs/decomp_zl1a.md): delete lifted copies (decomp_liftd*.cpp) of functions listed in a drop list.

The list (docs/zl1a_dropped.txt): `0x<addr> <name> <kind> ...reason`, kind one of
  copy     the lifted copy is not what the release runs (a hook installed before sotc_decomp::install holds the slot, or a late
           wrapper replaces the call), and the generated body stays compiled (game/runner_dead.txt does not list it): the slot,
           a hook's saved pointer or recompiled() reach the generated body, exact as the copy was
  native   a native of this round holds the slot (its entry defines lift_d1::<name>); the lifted body goes, the entry stays

For each listed function: its `// name (0x..-0x..)` section in the lifted batches, its SOTC_DECOMP_LIFT_* registration (kind copy),
its `LiftFn name;` line in lift_decls.h (kind copy), and for kind copy every `lift_d1::name` that a known call compares with the
slot becomes the generated symbol (the same call: the slot is compared with another pointer, then called through the table).
Refuses (exit 1) when the generated body is listed dead for a kind copy, or when lift_d1::name is used another way.
Idempotent. --check: report only.
"""
import os
import re
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(TOOLS)
OV = os.path.join(REPO, 'game/overrides')
LIST = os.path.join(REPO, 'docs/zl1a_dropped.txt')
LIFTSEC = r'(?ms)^// %s \(0x%x-0x[0-9a-f]+\)\nvoid %s\(uint8_t \*rdram, R5900Context \*ctx, PS2Runtime \*runtime\)\n\{\n.*?^\}\n\n?'
LIFTREG = r'(?m)^SOTC_DECOMP_LIFT_(?:FUNCTION|FALLBACK)(?:_D\d+)?\(0x0*%X[uU]?, \w+, lift_d1::%s, (\w+)\);\n'
KNOWN = r'(PS2_CALL_GUEST_(?:KNOWN|NOCHK)\(0x0*%X[uU]?, )lift_d1::%s\b'


def entries():
    out = []
    for l in open(LIST):
        w = l.split()
        if w and w[0].startswith('0x'):
            out.append((int(w[0], 16), w[1], w[2]))
    return out


def main():
    check = '--check' in sys.argv
    dead = {l.strip() for l in open(os.path.join(REPO, 'game/runner_dead.txt')) if l.strip() and l[0] != '#'}
    lifted = sorted(n for n in os.listdir(OV) if re.match(r'decomp_liftd\d+_\d+\.cpp$', n))
    texts = {n: open(os.path.join(OV, n)).read() for n in lifted}
    decl = open(os.path.join(OV, 'lift_decls.h')).read()
    others = {}
    for n in os.listdir(OV):
        if n.endswith(('.cpp', '.h', '.inc')) and n not in texts and n != 'lift_decls.h':
            others[n] = open(os.path.join(OV, n), errors='replace').read()
    bad = 0
    done = {'sections': 0, 'registrations': 0, 'decls': 0, 'known': 0}
    for a, name, kind in entries():
        gen = None
        for n, t in texts.items():
            m = re.search(LIFTREG % (a, re.escape(name)), t)
            if m:
                gen = m.group(1)
                if kind == 'copy':
                    texts[n], k = re.subn(LIFTREG % (a, re.escape(name)), '', t)
                    done['registrations'] += k
            texts[n], k = re.subn(LIFTSEC % (re.escape(name), a, re.escape(name)), '', texts[n])
            done['sections'] += k
        if kind != 'copy':
            continue
        if gen is None:
            gen = '%s_0x%x' % (name, a)
        if gen in dead:
            print('refused: %s 0x%x: its generated body %s is listed dead' % (name, a, gen))
            bad += 1
            continue
        for n in texts:
            texts[n], k = re.subn(KNOWN % (a, re.escape(name)), r'\g<1>' + gen, texts[n])
            done['known'] += k
        decl, k = re.subn(r'(?m)^[ \t]*LiftFn %s;\n' % re.escape(name), '', decl)
        done['decls'] += k
        use = re.compile(r'lift_d1::%s\b' % re.escape(name))
        for n, t in list(texts.items()) + list(others.items()):
            if use.search(t):
                print('refused: %s still named in %s' % (name, n))
                bad += 1
    print('zl1a_drop:', done, 'refused' if bad else 'ok')
    if bad or check:
        return 1 if bad else 0
    for n, t in texts.items():
        p = os.path.join(OV, n)
        if open(p).read() != t:
            open(p, 'w').write(t)
    open(os.path.join(OV, 'lift_decls.h'), 'w').write(decl)
    return 0


if __name__ == '__main__':
    sys.exit(main())
