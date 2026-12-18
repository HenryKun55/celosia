#!/bin/bash
# valmg4.sh <B> <step> (round MG4, from MG3's valmg3.sh): the merge's three Vita3K tests (user order: exactly these), each inside
# shared/v3klock.sh (up to 4 Vita3K) and one shared heavy slot (never nested: ZL2_SLOT=1), under shared/memcap.sh (V3K_CAP_MB 5 120),
# 240 MHz, muted. T3 names the Vita3K tree (../vita3k-celosia-<T3>, default mg4; its shader cache seeded by seed_shadercache.sh).
#   boss   (a) NB10's boss route through the Valus kill to the shrine (in_bossn2 / tp_bossn: "No" at the save prompt), 2 400 s
#   save   (b) savetest.sh (GB9's): the same route with the save prompt answered (in_bosssave.txt) on a copy of Mcd001-m7, the card copy
#          kept (runs/save_<B>/card.ps2), then a Load Game boot from that card (bl3.sh) to the shrine
#   pf13   (c) the boss route with SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1 alone (run name boss_<B>_pf13)
# Then heap_gate / fcheck -> heapgate-<B>-<step>.txt, fcheck-<B>-<step>.txt, val-<B>-<step>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg4-kit
WT=@WT@
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
M=$SH/memcap.sh
cd $W; B=$1; STEP=$2; V=$W/$B.vpk
rm -f val-$B-$STEP.done
. $W/sum.inc; export MHZ=240 V3K_CAP_MB=5120 T3=${T3:-mg4}
q() { echo "$(date +%H:%M) $1 queued (tree $T3), load $(uptime | sed 's/.*averages: //')" >> val.log; }
lock() { bash $SH/v3klock.sh bash $SH/slot.sh env ZL2_SLOT=1 CAP_MB=$V3K_CAP_MB bash $M "$@"; }
case $STEP in
  boss) R="boss_$B"; q $R; INB=in_bossn2.txt TPB=tp_bossn.txt lock bash boss2.sh $T3 $V $R 2400 SOTC_FRAME_LOG_ALL=1;;
  pf13) R="boss_${B}_pf13"; q $R; INB=in_bossn2.txt TPB=tp_bossn.txt lock bash boss2.sh $T3 $V $R 2400 SOTC_FRAME_LOG_ALL=1 SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1;;
  save) R="*_save$B"; q save_$B; bash savetest.sh $B;;
  *) echo "valmg4.sh: step boss / save / pf13"; exit 2;;
esac
case $STEP in save) G="runs/save_$B runs/*_save${B}_*";; *) G="runs/$R";; esac
CAP_MB=1536 bash $M python3 $WT/tools/heap_gate.py $G > heapgate-$B-$STEP.txt 2>&1
CAP_MB=1536 bash $M python3 fcheck.py $G > fcheck-$B-$STEP.txt 2>&1
touch val-$B-$STEP.done
