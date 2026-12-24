#!/bin/bash
# profcmp.sh <name>... (PERF3): each kept sound-on profile's game-thread window (75 s .. 115 s): the sampler's weight a game frame
# (guest cycles: not host-load bound like the wall-clock frame ms) and the round's functions' weights. <name>.rank.txt beside the
# profiles.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf3-kit; P=$K/prof/keep
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-aff60709823c608fd
for n in "$@"; do
  case $n in *perf3a*) E=$K/perf3a.elf;; *) E=$K/perf2a.elf;; esac
  python3 $WT/tools/vita_profile.py $P/$n.prof.115 --minus $P/$n.prof.75 --elf $E --busiest --top 600 > $P/$n.rank.txt 2>&1
  w=$(awk '/total weight/{print $3}' $P/$n.rank.txt)
  f0=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$n.prof.75.err | grep -oE '[0-9]+$' | tail -1)
  f1=$(grep -aoE '^\[frame\] (each |slow )?[0-9]+' $P/$n.prof.115.err | grep -oE '[0-9]+$' | tail -1)
  echo "$n: frames $f0..$f1 ($((f1 - f0))), weight $w, $(python3 -c "print('%.3f M a frame' % ($w / 1e6 / ($f1 - $f0)))")"
  grep -E '  (sceClibMemcpy|sceClibMemmove|memcpy|memset|memcmp|pointsort_core::sort|.*SoundMixer::(envelopeAt|projectEnvelope|tickEnvelopeStep|envelopeCycles|skipSample)|cw1::[A-Za-z_:]*(seg|leaf|clip)[A-Za-z]*|t3::clip|gb9m::clipPolygon|t2b::layoutT2|t2b::skin|t2::layout)[ (<]' $P/$n.rank.txt | cut -c1-140 | sed 's/^/    /'
done
