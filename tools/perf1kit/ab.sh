#!/bin/bash
# ab.sh (PERF1): the round's one Vita3K A/B, mg4a vs perf1a, back to back in tree perf1 (ABBA), Load Game at the shrine,
# 120 s each, 240 MHz, sound ON (Vita3K volume 0: silent; no PS2X_NO_SPU2_AUDIO, as the console), console settings,
# SOTC_FRAME_LOG_ALL=1, a window shot every 30 s; each run under shared/v3klock.sh + slot.sh + memcap.sh. ab.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf1-kit
cd $W; rm -f ab.done
for r in "mg4a ab_mg4a_1" "perf1a ab_perf1a_1" "perf1a ab_perf1a_2" "mg4a ab_mg4a_2"; do
  set -- $r
  NOSND= bash prof.sh $1.vpk $2 120 - >> ab.log 2>&1
  echo "$(date +%H:%M) $2 done: load max $(awk '{print $(NF-2)}' runs/$2/load.txt | sort -n | tail -1)" >> ab.log
done
touch ab.done
