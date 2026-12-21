#!/bin/bash
# profbase.sh <build> [tag] (PERF5, PERF4): the round's first step, the sampler on three routes (shrine, ride7, boss), 120 s each, 240 MHz,
# sound on, snaps at 75 s and 115 s; profiles kept in prof/keep, ranked against <build>.elf (profcmp.sh). profbase-<build>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf5-kit
cd $W; B=$1; T=${2:-base}; rm -f profbase-$B$T.done; mkdir -p prof/keep
for rt in shrine ride7 boss; do
  n=${T}_${rt}_$B
  bash prof.sh $rt $B.vpk $n 120 "75 115" >> profbase.log 2>&1
  mv prof/$n.prof.* prof/keep/ 2>/dev/null
  echo "$(date +%H:%M) $n done: load max $(awk '{print $(NF-2)}' runs/$n/load.txt | tr -d , | sort -n | tail -1)" >> profbase.log
  bash profcmp.sh $B $n >> profbase.log 2>&1
done
touch profbase-$B$T.done
