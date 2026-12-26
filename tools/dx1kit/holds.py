#!/usr/bin/env python3
"""holds.py <err.txt>... (round DX1): from the [pos] lines, each stretch in the wall's local reading (|p| < 2) of 40 frames or more: its frames,
Wander's last three places of the world before it, the first after it, and the camera's eye then."""
import re
import sys

for path in sys.argv[1:]:
    rows = []
    for l in open(path, errors='ignore'):
        f = l.split()
        if len(f) >= 19 and l.startswith('[pos] frame') and int(f[2]) >= 2150:
            rows.append((int(f[2]), tuple(float(x) for x in f[8:11]), tuple(float(x) for x in f[12:15]), ' '.join(f[15:])))
    i = 0
    while i < len(rows):
        if sum(c * c for c in rows[i][1]) < 4:
            j = i
            while j + 1 < len(rows) and sum(c * c for c in rows[j + 1][1]) < 4:
                j += 1
            if rows[j][0] - rows[i][0] >= 40:
                print(path.split('/')[-2], rows[i][0], rows[j][0], 'before', [r[1] for r in rows[max(0, i - 3):i]], 'in', rows[i][1], 'after', rows[j + 1][1] if j + 1 < len(rows) else None)
            i = j
        i += 1
