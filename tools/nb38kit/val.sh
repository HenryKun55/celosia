#!/bin/bash
# val.sh <B> (round NB37, from NB36, the user's order: keep it tiny): ONE Load Game boot to in-game, 240 MHz, muted, a hard 120 s wall clock
# (run.sh / v3k.sh stop Vita3K at 115 s; a watch 120 s after Vita3K starts kills this tree's Vita3K by PID), no boss route, no
# retries. Inside shared/v3klock.sh (outside) and shared/slot.sh, Vita3K under shared/memcap.sh. Tree ../vita3k-celosia-nb38.
# Copied into build/agent-scratch/nb38-kit and run from there.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb38-kit
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-ae7f54e20fbd045bc
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; B=$1; V=$W/$B.vpk
rm -f val-$B.done; echo $$ > val.pid
export MHZ=240 V3K_CAP_MB=${V3K_CAP_MB:-5120} T3=nb38
echo "$(date +%H:%M:%S) boot_$B start, load $(uptime | sed 's/.*averages: //')" >> val.log
mypids() { pgrep -f "^[^ ]*/Vita3K -c /Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-nb38/config.yml -r CELO00001"; }
SETTINGS=$W/settings-old38.cfg TRIES=1 bash $SC/v3klock.sh bash $SC/slot.sh env CAP_MB=$V3K_CAP_MB bash $SC/memcap.sh bash bl3.sh $V $B 1 115 &
P=$!
# the hard wall clock: 120 s after Vita3K starts (the locks' wait not counted)
( while [ -z "$(mypids)" ] && kill -0 $P 2>/dev/null; do sleep 1; done; sleep 120; p=$(mypids); [ -n "$p" ] && { echo "$(date +%H:%M:%S) 120 s wall clock: kill $p" >> val.log; kill $p; sleep 3; p=$(mypids); [ -n "$p" ] && kill -9 $p; } ) &
A=$!
wait $P; kill $A 2>/dev/null
echo "$(date +%H:%M:%S) boot_$B end: $(tail -1 bl3-$B.log 2>/dev/null)" >> val.log
bash $SC/memcap.sh python3 $WT/tools/heap_gate.py runs/bl3_${B}_* > heapgate-$B.txt 2>&1
touch val-$B.done
