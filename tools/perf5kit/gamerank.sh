#!/bin/bash
# gamerank.sh <build> <name>... (PERF5, PERF4): profcmp.sh's rank with the GAME thread named, not the busiest (in ab_ride7_perf4b_2 the render
# thread was the busiest): of the run's three heaviest threads in the 75-115 s window, the one whose rank lists nb::tick. Rewrites
# <name>.rank.txt and prints profcmp.sh's line.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf5-kit; P=$K/prof/keep
WT=@WT@
B=$1; shift
for n in "$@"; do
  for t in $(python3 -c "
import collections,sys
def load(p):
    c=collections.Counter()
    for l in open(p):
        f=l.split()
        if len(f)==4: c[int(f[0])]+=int(f[3])
    return c
a,b=load('$P/$n.prof.115'),load('$P/$n.prof.75')
print(' '.join(str(t) for t,_ in sorted(((t,a[t]-b.get(t,0)) for t in a),key=lambda x:-x[1])[:3]))"); do
    python3 $WT/tools/vita_profile.py $P/$n.prof.115 --minus $P/$n.prof.75 --elf $K/$B.elf --thread $t --top 600 > $P/$n.rank.tmp 2>&1
    if grep -q "nb::tick" $P/$n.rank.tmp; then mv $P/$n.rank.tmp $P/$n.rank.txt; echo "$n: game thread $t"; break; fi
  done
  rm -f $P/$n.rank.tmp
  w=$(awk '/total weight/{print $3}' $P/$n.rank.txt)
  f0=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$n.prof.75.err | grep -oE '[0-9]+$' | tail -1)
  f1=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$n.prof.115.err | grep -oE '[0-9]+$' | tail -1)
  echo "$n: frames $f0..$f1 ($((f1 - f0))), weight $w, $(python3 -c "print('%.3f M a frame' % ($w / 1e6 / ($f1 - $f0)))")"
done
