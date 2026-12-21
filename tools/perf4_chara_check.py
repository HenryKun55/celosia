#!/usr/bin/env python3
"""perf4_chara_check.py (round PERF4, docs/perf4.md): chara_links.cpp's scan with its two loops merged (this tree) against
chara_links.cpp at mg8 (1e7d27bd), every output compared (registers, memory, call records), NB42's world and harness
(tools/nb42_chara_check.py, tools/nb42_kit.py). The old side is the same file with its namespace renamed.

usage: perf4_chara_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402
import nb42_chara_check as C  # noqa: E402

OLD_REV = '1e7d27bd'  # mg8
OLD_FILE = 'chara_links.cpp'
F = 'chara_links.cpp'
NEWS = (F,)
TAG = 'perf4chara'
FNS = C.FNS
TABLE = ('static const Body kOld[] = {chara_links_old::entry, chara_links_old::findRecord, chara_links_old::animationClass};\n'
         'static const Body kNew[] = {chara_links::entry, chara_links::findRecord, chara_links::animationClass};')
DECOMP_EXTRA = C.DECOMP_EXTRA
EXTRA_HEADERS = C.EXTRA_HEADERS
WORLD = C.WORLD


def OLD_EDIT(t):
    t = t.replace('namespace chara_links\n{', 'namespace chara_links_old\n{', 1)
    # decomp_characlass (GetCharacterClass's entry) is defined once: by the new file
    a = t.index('namespace decomp_characlass')
    return t[:a]


# the merged loop's own mutants (the scan's lines)
MUTANTS = {
    1: (F, 'if (second == target && slotOf(g, chara, a3) >= 0)', 'if (second == target)'),
    2: (F, 'r = sameA ? a3 : resolve(g, e, e2a, ca);', 'r = a3;'),
    3: (F, 'r = sameB && haveSecond ? second : resolve(g, e + 4u, e2b, cb);', 'r = haveSecond ? second : resolve(g, e + 4u, e2b, cb);'),
    4: (F, '            if (r == target)\n                return false;\n        }\n        v0 = r;', '        }\n        v0 = r;'),
    5: (F, 'const bool sameA = e2a == e1a, sameB = e2b == e1b;', 'const bool sameA = true, sameB = e2b == e1b;'),
    6: (F, '            if (r != l.self)\n                continue;\n            r = sameB', '            if (r == l.self)\n                continue;\n            r = sameB'),
    7: (F, '        v0 = r;\n        setA3 = true;', '        v0 = a3;\n        setA3 = true;'),
}

if __name__ == '__main__':
    K.OLD_REV = OLD_REV
    K.main(sys.modules[__name__])
