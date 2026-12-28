"""nearid.py <draws.txt> <rrggbb> ... (round VX1): the [native-id] draws whose identity colour is nearest a picture's."""
import re, sys
D = {}
for l in open(sys.argv[1], errors='replace'):
    m = re.search(r'\[native-id\] ([0-9a-f]{6}) (.*)', l)
    if m:
        D[m[1]] = m[2].strip()
rgb = lambda h: [int(h[i:i + 2], 16) for i in (0, 2, 4)]
for c in sys.argv[2:]:
    print(c)
    for h in sorted(D, key=lambda h: sum((a - b) ** 2 for a, b in zip(rgb(h), rgb(c))))[:3]:
        print('   ', h, D[h])
