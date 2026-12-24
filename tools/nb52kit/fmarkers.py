#!/usr/bin/env python3
"""fmarkers.py [--rev REV] file...: grand_total's marker count (tools/t2_markers.py COLS, comments stripped) per file,
of the work tree or of a git revision (round NB50)."""
import os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
import t2_markers as T
a = sys.argv[1:]; rev = None
if a and a[0] == '--rev': rev, a = a[1], a[2:]
for f in a:
    if rev:
        r = subprocess.run(['git', 'show', f'{rev}:{f}'], capture_output=True, text=True)
        text = r.stdout if r.returncode == 0 else ''
    else:
        text = open(f).read() if os.path.exists(f) else ''
    s = T.strip_comments(text)
    c = {k: len(re.findall(v, s)) for k, v in T.COLS.items()}
    print('%-50s %5d  (%s)' % (f.split('/')[-1], sum(c.values()), ' '.join('%s %d' % kv for kv in c.items())))
