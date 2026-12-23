#!/usr/bin/env python3
"""split.py (round NB54) <rev> <file>...: grand_total markers of a file's change, by diff hunk: hunks that only delete lines (deleted code)
and hunks that delete and add (rewritten / converted lines), comments stripped as t2_markers does."""
import difflib, os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import t2_markers as T
rev = sys.argv[1]
def marks(lines):
    s = '\n'.join(lines)
    return sum(len(re.findall(v, s)) for v in T.COLS.values())
for f in sys.argv[2:]:
    old = T.strip_comments(subprocess.run(['git', 'show', f'{rev}:{f}'], capture_output=True, text=True).stdout).splitlines()
    new = T.strip_comments(open(f).read()).splitlines()
    old = [l for l in old if l.strip()]
    new = [l for l in new if l.strip()]
    sm = difflib.SequenceMatcher(None, old, new, autojunk=False)
    dele = rep_o = rep_n = ins = 0
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == 'delete':
            dele += marks(old[i1:i2])
        elif tag == 'replace':
            rep_o += marks(old[i1:i2]); rep_n += marks(new[j1:j2])
        elif tag == 'insert':
            ins += marks(new[j1:j2])
    print(f'{os.path.basename(f)}: deleted-only hunks -{dele}; replaced hunks {rep_o} -> {rep_n} ({rep_n - rep_o:+d}); inserted +{ins}; total {ins + rep_n - rep_o - dele:+d}')
# second pass: a replace hunk that keeps under half its lines (old >= 4 lines) counts as deleted code; the rest as conversion
print('-- classified')
for f in sys.argv[2:]:
    old = [l for l in T.strip_comments(subprocess.run(['git', 'show', f'{rev}:{f}'], capture_output=True, text=True).stdout).splitlines() if l.strip()]
    new = [l for l in T.strip_comments(open(f).read()).splitlines() if l.strip()]
    sm = difflib.SequenceMatcher(None, old, new, autojunk=False)
    hon = conv = 0
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag == 'delete':
            hon -= marks(old[i1:i2])
        elif tag == 'insert':
            conv += marks(new[j1:j2])
        elif tag == 'replace':
            d = marks(new[j1:j2]) - marks(old[i1:i2])
            if (i2 - i1) >= 4 and (j2 - j1) * 2 <= (i2 - i1):
                hon += d
            else:
                conv += d
    print(f'{os.path.basename(f)}: deleted code {hon:+d}; conversion / renames {conv:+d}')
