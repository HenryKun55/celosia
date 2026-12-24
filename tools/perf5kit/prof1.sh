#!/bin/bash
# prof1.sh <route> <build> <name> (PERF5, PERF4): one sampler run (prof.sh, 120 s, snaps 75 / 115), kept in prof/keep and ranked against <build>.elf.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf5-kit
RT=$1; B=$2; n=$3
rm -f prof/keep/$n.* $n.p1done
bash prof.sh $RT $B.vpk $n 120 "75 115" >> profbase.log 2>&1
mv prof/$n.prof.* prof/keep/ 2>/dev/null
echo "$(date +%H:%M) $n done: load max $(awk '{print $(NF-2)}' runs/$n/load.txt | tr -d , | sort -n | tail -1)" >> profbase.log
bash profcmp.sh $B $n >> profbase.log 2>&1
touch $n.p1done
