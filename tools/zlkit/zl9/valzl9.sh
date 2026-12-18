#!/bin/bash
# valzl9.sh <B>: round ZL9 s validation (2026-12-17 user order: no boss route; a smoke test: 1 Load Game boot, 120 s wall clock at most (SMOKE), one look at the sheet), each Vita3K run
# inside shared/v3klock.sh (one Vita3K across all rounds) and a shared heavy slot. Then heap_gate / fcheck (under shared/memcap.sh).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zk
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
M=$S/memcap.sh; SL=$S/slot.sh; LK=$S/v3klock.sh
cd $W; B=$1; V=$W/$B.vpk
export MHZ=240 T3=zl9
echo $$ > valzl9.pid
[ -f $W/stop ] || SMOKE=1 TRIES=1 SETTINGS=$W/settings-old38.cfg bash $LK bash $SL env CAP_MB=5120 bash $M bash bl3.sh $V $B 1 110
$M python3 /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/tools/heap_gate.py runs/*_${B}_* runs/*_${B} > heapgate-$B.txt
$M python3 fcheck.py runs/*_${B}_* runs/*_${B} > fcheck-$B.txt
touch valzl9-$B.done
