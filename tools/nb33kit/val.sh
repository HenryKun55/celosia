#!/bin/bash
# val.sh <B> (round NB31; NB33: the fast rule): the fast Vita3K checks, one Vita3K at a time (every run: shared/v3klock.sh outside a shared/slot.sh slot,
# shared/memcap.sh at V3K_CAP_MB 5120, 240 MHz, muted, tree ../vita3k-celosia-nb33): the boss route to the Valus kill (SOTC_T2_LOG=600:
# T2's driver counts, dyn-strands among them), one Load Game boot (round NB33: the fast rule, no other run).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb33-kit
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-ad42df977bc930758
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; B=$1; V=$W/$B.vpk
rm -f val-$B.done; echo $$ > val.pid
. $W/sum.inc; export MHZ=240 V3K_CAP_MB=${V3K_CAP_MB:-5120} T3=nb33
st() { echo "$(date +%H:%M) $1 start, load $(uptime | sed 's/.*averages: //')" >> val.log; }
[ -f $W/stop ] || { st boss_$B; INB=in_bossn2.txt TPB=tp_bossn.txt bash boss2.sh nb33 $V boss_$B 2400 SOTC_FRAME_LOG_ALL=1 SOTC_T2_LOG=600; }
[ -f $W/stop ] || { st boots_$B; SETTINGS=$W/settings-old38.cfg bash $SC/v3klock.sh bash $SC/slot.sh env CAP_MB=$V3K_CAP_MB bash $SC/memcap.sh bash bl3.sh $V $B 1 260; }
bash $SC/memcap.sh python3 $WT/tools/heap_gate.py runs/*_${B}* > heapgate-$B.txt 2>&1
bash $SC/memcap.sh python3 fcheck.py runs/*_${B}* > fcheck-$B.txt 2>&1
touch val-$B.done
