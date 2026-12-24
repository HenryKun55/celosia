#!/bin/bash
# valgb4.sh <B> [steps]: round GB4's validation, ONE Vita3K at a time, each run in a shared heavy slot (one.sh / bl3.sh) under
# shared/memcap.sh (V3K_CAP_MB 6 144), 240 MHz, muted, each run after a wait for a 1-minute load below LMAX (45; up to 60 min):
# the boss route through the Valus kill to the shrine (tree gb4), title (gb4), the 12 area changes (gb4b), 3 Load Game boots (gb4b).
# steps: any of "boss title areas boots" (default all). Then heap_gate / fcheck -> heapgate-<B>.txt, fcheck-<B>.txt, val-<B>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a1a5ed9ba45eb4a6b/build/agent-scratch/gb4
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
SL=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh
cd $W; B=$1; V=$W/$B.vpk; ST=" ${2:-boss title areas boots} "; SFX=${SFX:-}
rm -f val-$B$SFX.done; echo $$ > valgb4.pid
. $W/sum.inc; export MHZ=240 V3K_CAP_MB=${V3K_CAP_MB:-6144}
load1() { uptime | awk -F'load averages?: ' '{print $2}' | awk '{print int($1)}'; }
calm() { local end=$(( $(date +%s) + ${CALM_MAX:-3600} )); while [ $(load1) -ge ${LMAX:-45} ] && [ $(date +%s) -lt $end ]; do sleep 30; done; echo "$(date +%H:%M) $1 start, load $(load1)" >> val.log; }
go() { [ -f $W/stop ] && return; calm $3; bash one.sh "$@"; sum $3 val.log; }
case "$ST" in *" boss "*) [ -f $W/stop ] || { calm boss_$B$SFX; INB=in_bossn2.txt TPB=tp_bossn.txt bash boss2.sh gb4 $V boss_$B$SFX 2400 SOTC_FRAME_LOG_ALL=1; };; esac
case "$ST" in *" title "*) export T3=gb4; SETTINGS=$W/settings-console.cfg SHOTS_FROM=10 SHOTS_EVERY=5 go title $V t_$B$SFX 150 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1;; esac
case "$ST" in *" areas "*) export T3=gb4b; SETTINGS=$W/settings-old38.cfg SHOTS_EVERY=60 go areas12 $V a_${B}${SFX}_areas 800 SOTC_FRAME_SLOW_MS=55 SOTC_BODY_SHADOWS=1 SOTC_POS_LOG=30;; esac
case "$ST" in *" boots "*) [ -f $W/stop ] || { export T3=gb4b; calm boots_$B$SFX; SETTINGS=$W/settings-old38.cfg bash $SL env CAP_MB=$V3K_CAP_MB bash $M bash bl3.sh $V $B$SFX 3 260; };; esac
$M python3 /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a1a5ed9ba45eb4a6b/tools/heap_gate.py runs/*_${B}* > heapgate-$B$SFX.txt 2>&1
$M python3 fcheck.py runs/*_${B}* > fcheck-$B$SFX.txt 2>&1
touch val-$B$SFX.done
