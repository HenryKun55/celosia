#!/bin/bash
# profcmp.sh <build> <name>... (PERF5, PERF4, PERF3's): each kept profile's game-thread window (75 s .. 115 s), named against <build>.elf: the
# sampler's weight a game frame (guest cycles: not host-load bound like the wall-clock frame ms). <name>.rank.txt beside the profiles.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf5-kit; P=$K/prof/keep
WT=@WT@
B=$1; shift
for n in "$@"; do
  python3 $WT/tools/vita_profile.py $P/$n.prof.115 --minus $P/$n.prof.75 --elf $K/$B.elf --busiest --top 600 > $P/$n.rank.txt 2>&1
  w=$(awk '/total weight/{print $3}' $P/$n.rank.txt)
  f0=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$n.prof.75.err | grep -oE '[0-9]+$' | tail -1)
  f1=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$n.prof.115.err | grep -oE '[0-9]+$' | tail -1)
  echo "$n: frames $f0..$f1 ($((f1 - f0))), weight $w, $(python3 -c "print('%.3f M a frame' % ($w / 1e6 / ($f1 - $f0)))")"
done
