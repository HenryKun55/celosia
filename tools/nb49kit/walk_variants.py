#!/usr/bin/env python3
"""walk_variants.py <out dir> (round NB49, fork C): the texts for the object comparison of decomp_walk.cpp's body.

  old/walk.cpp  eec9c0c3's decomp_walk.cpp with the deleted switches at their release / no-env values: walk67On, walk83On,
                join95On, draw95On, the R1SORT read, sort140On, pf6s::on, pf6s::noDraw95 -> true; the split's m4Old() -> false
                (SOTC_M4_AB through ps2_diag::env: 0 in a release build); and the draw loop's replan at draw95's join deleted
                (dead: usePlan is only set when split, pending95 only starts true when not split and is never set true again).
  new/walk.cpp  the working tree's decomp_walk.cpp with eec9c0c3's helpers put back (the Ram view, round 140's sort140 helpers,
                clearSortList / firstSortObj / nextSortObj, layoutClass / layoutClassHint, sortOrder, c2::lightBegin; NB49's
                new helpers are proven by tools/nb49_walk_check.py), so the two differ only by the body's edits.
Compiled by walk_objc.sh (host clang -O2, the debug and release configs); each function's disassembly compared
(walk_objdiff.sh).
"""
import os
import subprocess
import sys

WT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
F = 'game/overrides/decomp_walk.cpp'


def block(text, start):
    a = text.index(start)
    i = text.index('{', a)
    depth = 0
    while True:
        c = text[i]
        if c == '{':
            depth += 1
        elif c == '}':
            depth -= 1
            if depth == 0:
                break
        i += 1
    i += 1
    if text[i:i + 1] == ';':
        i += 1
    return text[a:i]


def sub(t, x, y, n=1):
    assert t.count(x) == n, (t.count(x), x)
    return t.replace(x, y)


out = sys.argv[1]
old = subprocess.run(['git', '-C', WT, 'show', 'eec9c0c3:' + F], capture_output=True, text=True, check=True).stdout
new = open(os.path.join(WT, F)).read()
o = old
for x, y in (('sotc_decomp::walk67On()', 'true'), ('sotc_decomp::walk83On()', 'true'), ('sotc_decomp::join95On()', 'true'),
             ('sotc_decomp::draw95On()', 'true'), ('sotc_decomp::switchOn(sotc_decomp::kR1Sort)', 'true'),
             ('!sotc_decomp::sort140On()', 'false'), ('pf6s::noDraw95()', 'true')):
    o = sub(o, x, y)
o = sub(o, 'if (pf6s::on())', 'if (true)')
o = sub(o, 'const bool split = pf6s::on() && !sotc_decomp::m4Old() && ', 'const bool split = ')
o = sub(o, '''                    insert95(s2);
                    if (usePlan)
                    {
                        // Round PF6: draw95's join came (the particle geodisps put in the list): the plan's rest made again
                        // from this node (those whose turn passed were drawn by insert95, their locks journalled).
                        plan.resize(planAt);
                        if (!planFrom(s2))
                        {
                            usePlan = false; // (the rest the old way; the journal stays on)
                            ++pf6s::g_declined;
                        }
                        ++pf6s::g_replans;
                    }
''', '''                    insert95(s2);
''')
n = new
# eec9c0c3's helpers back into the new text
n = sub(n, block(new, '    struct Ram\n'), block(old, '    struct Ram\n'))
a, b = new.index('    // The sort lists (decomp_sortlist.cpp'), new.index('    // isysGroupForNext (decomp_group.cpp)')
a0, b0 = old.index('    // The sort lists (decomp_sortlist.cpp'), old.index('    // isysGroupForNext (decomp_group.cpp)')
n = n.replace(new[a:b], old[a0:b0])
a, b = n.index('    // The plain cases: the type (+8) outside'), n.index('    // Round R1 (r1sort')
a0, b0 = old.index('    inline __attribute__((always_inline)) uint32_t layoutClass('), old.index('    // Round R1 (r1sort')
n = n[:a] + old[a0:b0] + n[b:]
n = sub(n, block(n, '    inline uint32_t layoutClassHint('), block(old, '    inline uint32_t layoutClassHint('))
n = sub(n, block(n, '    void sortOrder('), block(old, '    void sortOrder('))
n = sub(n, block(n, '        void lightBegin('), block(old, '        void lightBegin('))
# sort140On is gone from the header: the old helpers' read at its no-env value
n = sub(n, '!sotc_decomp::sort140On()', 'false')
for d, t in (('old', o), ('new', n)):
    os.makedirs(os.path.join(out, d), exist_ok=True)
    open(os.path.join(out, d, 'walk.cpp'), 'w').write(t)
print('variants in', out)
