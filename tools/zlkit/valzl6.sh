#!/bin/bash
# valzl6.sh <B>: round ZL6's validation (the 2026-12-16 user order: only the boss route to the Valus kill + 1 Load Game boot), each Vita3K run
# inside shared/v3klock.sh (one Vita3K across all rounds) and a shared heavy slot. Then heap_gate / fcheck (under shared/memcap.sh).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a292a5b96ca0b420e/build/agent-scratch/zl6
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
M=$S/memcap.sh; SL=$S/slot.sh; LK=$S/v3klock.sh
cd $W; B=$1; V=$W/$B.vpk
export MHZ=240 T3=zl6
echo $$ > valzl6.pid
INB=in_bossn2.txt TPB=tp_bossn.txt bash $LK bash boss2.sh zl6 $V boss_${B}_1 2400 SOTC_FRAME_LOG_ALL=1
[ -f $W/stop ] || SETTINGS=$W/settings-old38.cfg bash $LK bash $SL env CAP_MB=5120 bash $M bash bl3.sh $V $B 1 260
$M python3 /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a292a5b96ca0b420e/tools/heap_gate.py runs/*_${B}_* runs/*_${B} > heapgate-$B.txt
$M python3 fcheck.py runs/*_${B}_* runs/*_${B} > fcheck-$B.txt
touch valzl6-$B.done
