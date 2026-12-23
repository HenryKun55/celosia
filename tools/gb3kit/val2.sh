#!/bin/bash
# val2.sh <B>: valgb3.sh's title, areas12 and 3 Load Game boots again (the first ones ran at host load 100-146: Vita3K starved),
# each after a wait for a 1-minute load below LMAX (40; up to 60 min), ONE Vita3K at a time; then heap_gate / fcheck.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a/build/agent-scratch/gb3
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
SL=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh
cd $W; B=$1; V=$W/$B.vpk; rm -f val2-$B.done; echo $$ > val2.pid
. $W/sum.inc; export MHZ=240
load1() { uptime | awk -F'load averages?: ' '{print $2}' | awk '{print int($1)}'; }
calm() { local end=$(( $(date +%s) + 3600 )); while [ $(load1) -ge ${LMAX:-40} ] && [ $(date +%s) -lt $end ]; do sleep 30; done; echo "$(date +%H:%M) $1 start, load $(load1)" >> val2.log; }
go() { [ -f $W/stop ] && return; calm $3; bash one.sh "$@"; sum $3 val.log; }
export T3=gb3; SETTINGS=$W/settings-console.cfg SHOTS_FROM=10 SHOTS_EVERY=5 go title $V t_${B}_2 150 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1
export T3=gb3b; SETTINGS=$W/settings-old38.cfg SHOTS_EVERY=60 go areas12 $V a_${B}_areas2 800 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1 SOTC_POS_LOG=30
[ -f $W/stop ] || { calm boots; SETTINGS=$W/settings-old38.cfg bash $SL bash bl3.sh $V ${B}r 3 260; }
$M python3 /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a/tools/heap_gate.py runs/*_${B}_* runs/*_${B} runs/*_${B}r_* > heapgate-$B.txt
$M python3 fcheck.py runs/*_${B}_* runs/*_${B} runs/*_${B}r_* > fcheck-$B.txt
touch val2-$B.done
