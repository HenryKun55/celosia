#!/bin/bash
# valmg3.sh <B> [steps] (round MG3): MG2's routes with the 2026-12-16 rules: ONE Vita3K at a time (shared/v3klock.sh), each run in
# one shared heavy slot (shared/slot.sh, never nested: ZL2_SLOT=1 tells one.sh it already holds one), under shared/memcap.sh
# (V3K_CAP_MB 5 120), 240 MHz, muted, the Vita3K tree mg3 (../vita3k-celosia-mg3).
# steps (default "boss save title areas boots"):
#   boss   NB10's boss route through the Valus kill to the shrine (in_bossn2 / tp_bossn: "No" at the save prompt), 2 400 s
#   save   savetest.sh (GB9's): the same route with the save prompt answered (in_bosssave.txt) on a copy of Mcd001-m7, the card copy
#          kept (runs/save_<B>/card.ps2), then a Load Game boot from that card (bl3.sh)
#   title  the title screen's flyover, 150 s; areas  the 12 area changes (tp_areas12), 800 s; boots  3 Load Game boots (bl3.sh)
# SFX: a suffix of the run names; EXTRA: more K=V for the boss / title / areas runs. Then heap_gate / fcheck -> heapgate-<B><SFX>.txt,
# fcheck-<B><SFX>.txt, val-<B><SFX>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg3-kit
WT=@WT@
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
M=$SH/memcap.sh
cd $W; B=$1; V=$W/$B.vpk; ST=" ${2:-boss save title areas boots} "; SFX=${SFX:-}
rm -f val-$B$SFX.done; echo $$ > valmg3.pid
. $W/sum.inc; export MHZ=240 V3K_CAP_MB=5120 T3=mg3
q() { echo "$(date +%H:%M) $1 queued, load $(uptime | sed 's/.*averages: //')" >> val.log; }
lock() { bash $SH/v3klock.sh bash $SH/slot.sh env ZL2_SLOT=1 CAP_MB=$V3K_CAP_MB bash $M "$@"; }
go() { [ -f $W/stop ] && return; q $3; lock bash one.sh "$@" $EXTRA; sum $3 val.log; }
case "$ST" in *" boss "*) [ -f $W/stop ] || { q boss_$B$SFX; INB=in_bossn2.txt TPB=tp_bossn.txt lock bash boss2.sh mg3 $V boss_$B$SFX 2400 SOTC_FRAME_LOG_ALL=1 $EXTRA; };; esac
case "$ST" in *" save "*) [ -f $W/stop ] || { q save_$B$SFX; SFX=$SFX bash savetest.sh $B; };; esac
case "$ST" in *" title "*) SETTINGS=$W/settings-console.cfg SHOTS_FROM=10 SHOTS_EVERY=5 go title $V t_$B$SFX 150 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1;; esac
case "$ST" in *" areas "*) SETTINGS=$W/settings-old38.cfg SHOTS_EVERY=60 go areas12 $V a_${B}${SFX}_areas 800 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1 SOTC_POS_LOG=30;; esac
case "$ST" in *" boots "*) [ -f $W/stop ] || { q boots_$B$SFX; SETTINGS=$W/settings-old38.cfg bash $SH/v3klock.sh bash $SH/slot.sh env CAP_MB=$V3K_CAP_MB bash $M bash bl3.sh $V $B$SFX 3 260; };; esac
CAP_MB=1536 bash $M python3 $WT/tools/heap_gate.py runs/*_${B}${SFX}* runs/*_save${B}${SFX}_* > heapgate-$B$SFX.txt 2>&1
CAP_MB=1536 bash $M python3 fcheck.py runs/*_${B}${SFX}* runs/*_save${B}${SFX}_* > fcheck-$B$SFX.txt 2>&1
touch val-$B$SFX.done
