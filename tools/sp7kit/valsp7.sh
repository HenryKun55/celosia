#!/bin/bash
# valsp7.sh <B> <step> (round MG10 (MG7's), from MG4's valmg4.sh): the merge's Vita3K tests, each inside shared/v3klock.sh (2 Vita3K at once) and
# one shared heavy slot (never nested: ZL2_SLOT=1), under shared/memcap.sh (V3K_CAP_MB 5 120), 240 MHz. SOUND ON: NOSND empty (no
# PS2X_NO_SPU2_AUDIO; muted runs add ~3 ms of fake game-thread time), the Vita3K volume 0 (setup.sh: audio-volume 0, the game's volume=0).
# T3 names the Vita3K tree (../vita3k-celosia-<T3>, default sp7). Every cap 900 s at most; goal.sh stops a run the moment its goal is seen.
#   boss   (a) NB10's boss route (in_bossn2 / tp_bossn: "No" at the save prompt) through the Valus kill to the shrine; stops 75 s after
#          Wander is carried to the shrine (cap 900 s)
#   save   (b) savetest.sh save: the same route with the save prompt answered (in_bosssave.txt) on a copy of Mcd001-m7, the card copy kept
#          (runs/save_<B>/card.ps2); stops 8 s after "[mc2] slot 1: saved" (cap 900 s)
#   load   (b) savetest.sh load: a Load Game boot from that card (bl3.sh, its verdict stops it; 260 s)
#   pf13   (c) the boss route with SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1 alone (run name boss_<B>_pf13), cap 900 s (no goal: the check runs at
#          check-mode speed; MG6: goal.sh boss stops it 75 s after the shrine, as the boss run, else the cap)
# Then heap_gate / fcheck -> heapgate-<B>-<step>.txt, fcheck-<B>-<step>.txt, val-<B>-<step>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a83d01645e5d6016e
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
M=$SH/memcap.sh
cd $W; B=$1; STEP=$2; V=$W/$B.vpk
rm -f val-$B-$STEP.done
# (MG10: MG7 lost two PF13 tries and maybe its save run's teleport to a starved host: each run starts only when the 1-min and 5-min
# loads are both under 25)
# (MG10: the boss run gives the fps, so it waits for a 1-min load of at most 12 (the A/B rule); the others for 25 / 25 as MG8)
# (MG10: the user gave this round the Mac (14 of 18 cores): no load wait; the 1-min / 5-min loads are logged per run)
# (MG11: the Mac is shared again (SP1 / SP2 perf rounds, another project): lock() is the shared v3klock.sh (2 Vita3K) + slot.sh (load < 12, >= 30 GB free))
. $W/sum.inc; export MHZ=240 V3K_CAP_MB=5120 T3=${T3:-sp7} NOSND=
q() { echo "$(date +%H:%M) $1 queued (tree $T3, sound on), load $(uptime | sed 's/.*averages: //')" >> val.log; }
lock() { bash $SH/v3klock.sh bash $SH/slot.sh env ZL2_SLOT=1 CAP_MB=$V3K_CAP_MB bash $M "$@"; }
case $STEP in
  boss) R="boss_$B"; q $R; bash goal.sh $T3 boss $R & G=$!
        INB=in_bossn2.txt TPB=tp_bossn.txt lock bash boss2.sh $T3 $V $R 900 SOTC_FRAME_LOG_ALL=1;;
  pf13) R="boss_${B}_pf13"; q $R; bash goal.sh $T3 boss $R & G=$!   # (MG6: stopped at the boss goal too, MG5 reached the kill at ~frame 8 955)
        INB=in_bossn2.txt TPB=tp_bossn.txt lock bash boss2.sh $T3 $V $R 900 SOTC_FRAME_LOG_ALL=1 SOTC_PF13_CHECK=1 SOTC_PF13_PROBE=1;;
  save) q save_$B; bash goal.sh $T3 save save_$B & G=$!
        SAVE_S=900 bash savetest.sh $B save;;
  load) q load_$B; bash savetest.sh $B load;;
  *) echo "valsp7.sh: step boss / save / load / pf13"; exit 2;;
esac
[ -n "$G" ] && { kill $G 2>/dev/null; wait $G 2>/dev/null; }
case $STEP in save) G2="runs/save_$B";; load) G2="runs/*_save${B}_*";; *) G2="runs/$R";; esac
CAP_MB=1536 bash $M python3 $WT/tools/heap_gate.py $G2 > heapgate-$B-$STEP.txt 2>&1
CAP_MB=1536 bash $M python3 fcheck.py $G2 > fcheck-$B-$STEP.txt 2>&1
touch val-$B-$STEP.done
