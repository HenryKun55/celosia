#!/bin/bash
# vitarep.sh <vpk name> <recording> <run> <secs> <hold ms> <from> <to> <step> <settings> [KEY=VAL ...] (round VX1): the port's picture (Vita3K, the
# console's path: SOTC_EMULATOR=0) of the recording's frames from..to: runs/<run>/g/t_<tick>.png (grab.py).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; SH=$W/../shared; cd $W; . ./seen.inc
V=$1; C=$2; N=$3; S=$4; H=$5; TK=${TICKS:-$(seq -s, $6 $8 $7)}; ST=$9; shift 9
while [ ! -f $W/b5-$V.done ]; do sleep 5; done
rm -f $N.done; seen ha 0.6.3
R=trees/vita3k-celosia-ha/fs/ux0/data/celosia/replay; mkdir -p $R; cp rec/$C.txt $R/$C.txt
export IN=none MCD=$W/rec/$C.txt.mcd SETTINGS=$W/$ST MHZ=${MHZ:-333} T3=ha NOSND=1; unset SHOTS_EVERY
[ -f $MCD ] || MCD=$W/Mcd001-hydrus.ps2
python3 $W/grab.py $N ha $H & G=$!
bash $SH/v3klock.sh bash $SH/slot.sh bash $W/v3k.sh $W/$V.vpk $N $S SOTC_AUDIO_LOG=0 SOTC_EMULATOR=0 SOTC_INPUT_REPLAY=ux0:data/celosia/replay/$C.txt SOTC_REC_ROUTE=1 \
  SOTC_REPLAY_SHOTS=x SOTC_REPLAY_SHOT_TICKS=$TK SOTC_REPLAY_HOLD_MS=$H SOTC_REPLAY_EXIT=1 "$@" > $N.out 2>&1
touch $N.done; wait $G
