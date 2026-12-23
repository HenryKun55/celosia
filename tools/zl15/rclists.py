#!/usr/bin/env python3
"""rclists.py <verdicts> <kinds> <base skip> <out prefix> (round ZL13b, docs/decomp_zl13.md): the lists of a release-candidate apply.

<verdicts>: tools/zl15/verd.py output; <kinds>: comma list of verdicts taken in (e.g. syn-short,native). Writes
<out prefix>_take.txt (the taken functions, '<address> <name>'), <out prefix>_skip.txt (<base skip> without them: NB6_SKIPLIST of the
apply, so they are native in it). The exact list (them, the natives already native, their native callees) comes from
tools/zl15/callees.py on an apply where they are native."""
import sys


def main():
    verd, kinds, base, out = sys.argv[1], set(sys.argv[2].split(',')), sys.argv[3], sys.argv[4]
    take = []
    for l in open(verd):
        if l[0] == '#' or not l.strip():
            continue
        q = l.split()
        if q[3] in kinds:
            take.append((q[0], q[1]))
    ta = {a for a, _ in take}
    with open(out + '_take.txt', 'w') as f:
        for a, n in take:
            f.write('%s %s\n' % (a, n))
    kept = 0
    with open(out + '_skip.txt', 'w') as f:
        for l in open(base):
            if l.strip() and l[0] != '#' and l.split()[0] in ta:
                continue
            f.write(l)
            kept += l.strip() != '' and l[0] != '#'
    print('taken %d, skip list %d' % (len(take), kept))


if __name__ == '__main__':
    main()
