#!/bin/bash
# ab.sh <A> <B> [tag] (RENDER1): ABBA, A.vpk vs B.vpk, Load Game at the shrine, 120 s each (the user's cap), 240 MHz, sound ON (Vita3K
# volume 0), console settings, the Vita3K sampler snapped at 75 s and 115 s; host load in runs/<name>/load.txt. ab-<tag>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit
cd $W; T=${3:-ab}; rm -f ab-$T.done; mkdir -p prof/keep
for r in "$1 ab${T}_$1_1" "$2 ab${T}_$2_1" "$2 ab${T}_$2_2" "$1 ab${T}_$1_2"; do
  set -- $r
  [ -f $W/stop ] && break
  bash prof.sh $1.vpk $2 120 "${SNAPS:-75 115}" >> ab-$T.log 2>&1
  mv prof/$2.prof.* prof/keep/ 2>/dev/null
  echo "$(date +%H:%M) $2 done: load max $(awk '{print $(NF-2)}' runs/$2/load.txt | sort -n | tail -1)" >> ab-$T.log

done
touch ab-$T.done
