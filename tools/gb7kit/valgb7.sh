#!/bin/bash
# valgb7.sh <B> [steps]: round GB7's validation (the 2026-12-16 22:40 order: only the boss route to the Valus kill + 1 Load Game
# boot), 240 MHz, muted; each Vita3K run under shared/v3klock.sh (one Vita3K at a time across all rounds), then a shared heavy
# slot (load < 30, 6 GB free), under shared/memcap.sh (V3K_CAP_MB 5 120): the boss route through the Valus kill to the shrine
# (tree gb7), 1 Load Game boot (tree gb7b). steps: any of "boss boot" (default both). Then heap_gate / fcheck -> heapgate-<B>.txt,
# fcheck-<B>.txt, val-<B>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a82939a772cb155a7/build/agent-scratch/gb7
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
M=$SH/memcap.sh
cd $W; B=$1; V=$W/$B.vpk; ST=" ${2:-boss boot} "; SFX=${SFX:-}
rm -f val-$B$SFX.done; echo $$ > valgb7.pid
. $W/sum.inc; export MHZ=240 V3K_CAP_MB=5120
case "$ST" in *" boss "*) [ -f $W/stop ] || { echo "$(date +%H:%M) boss_$B$SFX queued" >> val.log; INB=in_bossn2.txt TPB=tp_bossn.txt bash $SH/v3klock.sh bash $SH/slot.sh env CAP_MB=$V3K_CAP_MB bash $M bash boss2.sh gb7 $V boss_$B$SFX 2400 SOTC_FRAME_LOG_ALL=1; };; esac
case "$ST" in *" boot "*) [ -f $W/stop ] || { export T3=gb7b; echo "$(date +%H:%M) boot_$B$SFX queued" >> val.log; SETTINGS=$W/settings-old38.cfg bash $SH/v3klock.sh bash $SH/slot.sh env CAP_MB=$V3K_CAP_MB bash $M bash bl3.sh $V $B$SFX 1 260; };; esac
CAP_MB=1536 bash $M python3 /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a82939a772cb155a7/tools/heap_gate.py runs/*_${B}* > heapgate-$B$SFX.txt 2>&1
CAP_MB=1536 bash $M python3 fcheck.py runs/*_${B}* > fcheck-$B$SFX.txt 2>&1
touch val-$B$SFX.done
