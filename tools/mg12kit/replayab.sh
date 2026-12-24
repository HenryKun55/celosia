#!/bin/bash
# replayab.sh <name> <vpk> [tree] (round MG12): rec_mg12a's recording (runs/rec_mg12a/rec) replayed again by <vpk> -> runs/<name>,
# rstate-<name>.out (tools/mg11kit/rstate.py). Used for the replay's Agro drift: mg12a again (run-to-run spread) and main's mg11.vpk
# (the baseline: how far the build before the SP merges drifts on the same recording). 240 MHz, muted, shots every 10 s from 40 s.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg12-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
WT=@WT@
cd $W; . ./seen.inc
N=$1; V=$2; T=${3:-mg12}; R=mg12rec_mg12a.txt; S=runs/rec_mg12a/rec
D=$W/trees/vita3k-celosia-$T/fs/ux0/data/celosia
seen $T; mkdir -p $D/rec; cp $S/$R $S/$R.mcd $S/$R.settings.cfg $D/rec/
echo "$(date +%H:%M) $N (tree $T, $(basename $V))" >> val.log
IN=none MCD=$S/$R.mcd SETTINGS=$S/$R.settings.cfg bash $SH/v3klock.sh bash $SH/slot.sh env T3=$T MHZ=240 NOSND=1 SHOTS_FROM=40 SHOTS_EVERY=10 \
  bash $W/v3k.sh $V $N 220 "SOTC_INPUT_REPLAY=ux0:data/celosia/rec/$R" SOTC_REPLAY_EXIT=1 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_POS_LOG=30 > $N.out 2>&1
rm -f $D/rec/$R $D/rec/$R.*
python3 $WT/tools/mg1"1"kit/rstate.py $S/$R runs/$N/err.txt > rstate-$N.out 2>&1
touch $N.rdone
