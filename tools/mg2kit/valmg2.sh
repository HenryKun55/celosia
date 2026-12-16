#!/bin/bash
# valmg2.sh <B> [steps] (round MG2): ONE Vita3K at a time (tree ../vita3k-celosia-mg2), each run in a shared heavy slot and a v3kslot
# (one.sh / bl3.sh) under shared/memcap.sh (V3K_CAP_MB 5 120 since the 19:38 reboot), 240 MHz, muted: the boss route through the Valus kill to the shrine,
# title, the 12 area changes, 3 Load Game boots. steps: any of "boss title areas boots" (default all). SFX: a suffix of the run names;
# EXTRA: more K=V for every run (the GX3 options run). Then heap_gate / fcheck -> heapgate-<B><SFX>.txt, fcheck-<B><SFX>.txt,
# val-<B><SFX>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg2-kit
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a0b0f2267f18e26f5
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
SL=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh
cd $W; B=$1; V=$W/$B.vpk; ST=" ${2:-boss title areas boots} "; SFX=${SFX:-}
rm -f val-$B$SFX.done; echo $$ > valmg2.pid
. $W/sum.inc; export MHZ=240 V3K_CAP_MB=${V3K_CAP_MB:-5120} T3=mg2
st() { echo "$(date +%H:%M) $1 start, load $(uptime | sed 's/.*averages: //')" >> val.log; }
go() { [ -f $W/stop ] && return; st $3; bash one.sh "$@" $EXTRA; sum $3 val.log; }
case "$ST" in *" boss "*) [ -f $W/stop ] || { st boss_$B$SFX; INB=in_bossn2.txt TPB=tp_bossn.txt bash boss2.sh mg2 $V boss_$B$SFX 2400 SOTC_FRAME_LOG_ALL=1 $EXTRA; };; esac
case "$ST" in *" title "*) SETTINGS=$W/settings-console.cfg SHOTS_FROM=10 SHOTS_EVERY=5 go title $V t_$B$SFX 150 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1;; esac
case "$ST" in *" areas "*) SETTINGS=$W/settings-old38.cfg SHOTS_EVERY=60 go areas12 $V a_${B}${SFX}_areas 800 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1 SOTC_POS_LOG=30;; esac
case "$ST" in *" boots "*) [ -f $W/stop ] || { st boots_$B$SFX; SETTINGS=$W/settings-old38.cfg bash $SL env CAP_MB=$V3K_CAP_MB bash $M bash bl3.sh $V $B$SFX 3 260; };; esac
$M python3 $WT/tools/heap_gate.py runs/*_${B}${SFX}* > heapgate-$B$SFX.txt 2>&1
$M python3 fcheck.py runs/*_${B}${SFX}* > fcheck-$B$SFX.txt 2>&1
touch val-$B$SFX.done
