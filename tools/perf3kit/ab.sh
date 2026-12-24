#!/bin/bash
# ab.sh (PERF3): the round's Vita3K A/B, perf2a vs perf3a, ABBA in tree perf3, Load Game at the shrine, 120 s each (the user's cap: no Vita3K run over 120 s), 240 MHz,
# sound ON (Vita3K volume 0: silent; no PS2X_NO_SPU2_AUDIO, as the console), console settings, SOTC_FRAME_LOG_ALL=1, with the
# Vita3K sampler (snaps at 75 s and 115 s; profcmp.sh compares the window's weight per function); a window shot every 30 s.
# Each run under shared/v3klock.sh + slot.sh + memcap.sh (prof.sh). ab.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/perf3-kit
cd $W; rm -f ab.done; mkdir -p prof/keep
export BOOT_S=110 # (the boot wait inside the 120 s window too)
for r in "perf2a ab_perf2a_1" "perf3a ab_perf3a_1" "perf3a ab_perf3a_2" "perf2a ab_perf2a_2"; do
  set -- $r
  NOSND= bash prof.sh $1.vpk $2 120 "75 115" >> ab.log 2>&1
  mv prof/$2.prof.* prof/keep/ 2>/dev/null
  echo "$(date +%H:%M) $2 done: load max $(awk '{print $(NF-2)}' runs/$2/load.txt | sort -n | tail -1)" >> ab.log
done
touch ab.done
