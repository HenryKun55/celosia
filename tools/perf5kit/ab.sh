#!/bin/bash
# ab.sh <A> <B> [routes] (PERF5, PERF4): the round's Vita3K A/B, ABBA on each route (shrine, ride7, boss by default), 120 s each (the user's
# cap), 240 MHz, sound ON (Vita3K volume 0), console settings, the sampler snapped at 75 s and 115 s (prof.sh). The 2026-12-21 rule:
# a run whose 1-minute host load went above 12 is skipped and run again (at most 3 tries; slot.sh starts a run only under 12).
# Profiles in prof/keep, ranked against their own .elf (profcmp.sh); ab-<A>-<B>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf5-kit
cd $W; A=$1; B=$2; RTS=${3:-shrine ride7 boss}
rm -f ab-$A-$B.done; mkdir -p prof/keep
for rt in $RTS; do
  i=0
  for b in $A $B $B $A; do
    i=$((i + 1)); n=ab_${rt}_${b}_$i
    for try in 1 2 3; do
      bash prof.sh $rt $b.vpk $n 120 "75 115" >> ab.log 2>&1
      mx=$(awk '{print $(NF-2)}' runs/$n/load.txt 2>/dev/null | tr -d , | sort -n | tail -1)
      if [ -f prof/$n.prof.115 ] && awk -v m="${mx:-99}" 'BEGIN{exit !(m <= 12)}'; then
        mv prof/$n.prof.* prof/keep/ 2>/dev/null
        echo "$(date +%H:%M) $n kept (try $try): load max $mx" >> ab.log
        bash profcmp.sh $b $n >> ab.log 2>&1
        break
      fi
      echo "$(date +%H:%M) $n SKIPPED (try $try): load max ${mx:-?}, profile $([ -f prof/$n.prof.115 ] && echo ok || echo missing)" >> ab.log
      rm -f prof/$n.prof.*
    done
  done
done
touch ab-$A-$B.done
