#!/usr/bin/env python3
# ftot.py <rev> <file>...: whole-file marker totals (tools/t2_markers.py's columns, comments stripped) at <rev> and now.
import re, subprocess, sys, os
sys.path.insert(0, 'tools')
import t2_markers as t

def count(s):
    if s is None:
        return None
    s = t.strip_comments(s)
    return {k: len(re.findall(v, s)) for k, v in t.COLS.items()}

rev = sys.argv[1]
tb = ta = 0
print('%-34s %26s %26s %6s' % ('file', 'before ram/ctx/acc/mac/call', 'after', 'delta'))
for p in sys.argv[2:]:
    r = subprocess.run(['git', 'show', '%s:%s' % (rev, p)], capture_output=True, text=True)
    b = count(r.stdout if r.returncode == 0 else None)
    a = count(open(p).read() if os.path.exists(p) else None)
    sb = sum(b.values()) if b else 0
    sa = sum(a.values()) if a else 0
    tb += sb
    ta += sa
    fmt = lambda c, s: ('%d/%d/%d/%d/%d = %d' % (c['ram'], c['ctx'], c['acc'], c['mac'], c['call'], s)) if c else '(none)'
    print('%-34s %26s %26s %+6d' % (os.path.basename(p), fmt(b, sb), fmt(a, sa), sa - sb))
print('%-34s %26d %26d %+6d' % ('TOTAL', tb, ta, ta - tb))
