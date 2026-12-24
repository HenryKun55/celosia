#!/bin/bash
# profcmp.sh <name>...: each kept sound-on profile's game-thread window (110 s .. 190 s): the sampler's weight a game frame (guest
# cycles: not host-load bound like the wall-clock frame ms) and the changed functions' shares. <name>.rank.txt beside the profiles.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf1-kit; P=$K/prof/keep
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a0aa38b9e80bf724b
for n in "$@"; do
  case $n in *perf1a*) E=$K/perf1a.elf;; *) E=$K/mg4a.elf;; esac
  python3 $WT/tools/vita_profile.py $P/$n.prof.190 --minus $P/$n.prof.110 --elf $E --busiest --top 400 > $P/$n.rank.txt 2>&1
  w=$(awk '/total weight/{print $3}' $P/$n.rank.txt)
  f0=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$n.prof.110.err | grep -oE '[0-9]+$' | tail -1)
  f1=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$n.prof.190.err | grep -oE '[0-9]+$' | tail -1)
  echo "$n: frames $f0..$f1 ($((f1 - f0))), weight $w, $(python3 -c "print('%.3f M a frame' % ($w / 1e6 / ($f1 - $f0)))")"
  grep -E '  (sceClibMemcpy|sceClibMemmove|memcmp|memcpy|decomp_subthread::host::run|decomp_subthread::wake)  ' $P/$n.rank.txt | cut -c1-120 | sed 's/^/    /'
done
