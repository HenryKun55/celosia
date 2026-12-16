#!/bin/bash
# valzl4.sh <B>: round ZL4's validation (from NB26's kit), ONE Vita3K at a time, each run inside a shared heavy slot (one.sh, shared/slot.sh):
# the boss route through the kill and the death cinematic to the shrine (tree gb3), title (gb3), the 12 area changes (zl4b),
# 3 Load Game boots (zl4b). Then heap_gate / fcheck (under shared/memcap.sh).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/build/agent-scratch/zl4
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
SL=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh
cd $W; B=$1; V=$W/$B.vpk
. $W/sum.inc
export MHZ=240
echo $$ > valzl4.pid
go() { [ -f $W/stop ] && return; bash one.sh "$@"; sum $3 val.log; }
INB=in_bossn2.txt TPB=tp_bossn.txt bash boss2.sh zl4 $V boss_${B}_1 2400 SOTC_FRAME_LOG_ALL=1
export T3=zl4; SETTINGS=$W/settings-console.cfg SHOTS_FROM=10 SHOTS_EVERY=5 go title $V t_$B 150 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1
export T3=zl4b; SETTINGS=$W/settings-old38.cfg SHOTS_EVERY=60 go areas12 $V a_${B}_areas 800 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1 SOTC_POS_LOG=30
[ -f $W/stop ] || SETTINGS=$W/settings-old38.cfg bash $SL env CAP_MB=6144 bash $M bash bl3.sh $V $B 3 260
$M python3 /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/tools/heap_gate.py runs/*_${B}_* runs/*_${B} > heapgate-$B.txt
$M python3 fcheck.py runs/*_${B}_* runs/*_${B} > fcheck-$B.txt
touch valzl4-$B.done
