#!/usr/bin/env python3
"""z2back.py <apply tree> <file> <name>...: (round ZL11) the Z2 / A8 typed texts (z2_native.inc, typed_a8.inc) whose body was a forward to
a native the release returns (tools/nb_check.py: "not in nb1_outs.txt"): the forward is replaced by the text the new apply
(tools/zl11/ret_apply.sh's throwaway) writes for that function, the typed body as it was before its native. A block is the
"// <name> (0x...)" comment line and the definition after it, to the first "}" at column 0."""
import re
import sys


def block(lines, name):
    for i, l in enumerate(lines):
        if re.match(r'// %s \(0x[0-9a-f]+' % re.escape(name), l):
            j = i + 1
            while lines[j] != '}':
                j += 1
            return i, j + 1
    return None


T, f = sys.argv[1], sys.argv[2]
cur = open(f).read().split('\n')
new = open('%s/%s' % (T, f)).read().split('\n')
for n in sys.argv[3:]:
    a, b = block(cur, n), block(new, n)
    if not a or not b:
        print('%s: %s not found (tree %s, apply %s)' % (f, n, bool(a), bool(b)))
        continue
    cur[a[0]:a[1]] = new[b[0]:b[1]]
    print('%s: %s: %d lines -> %d' % (f, n, a[1] - a[0], b[1] - b[0]))
open(f, 'w').write('\n'.join(cur))
