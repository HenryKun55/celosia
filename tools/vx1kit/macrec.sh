#!/bin/bash
# macrec.sh <name> <secs> [KEY=VAL ...] (round VX1): the Mac runner (macbuild.sh's) plays a scene and records it (SOTC_INPUT_RECORD): rec/<name>.txt
# (+ .mcd): the timer count, pads and clocks of each game frame, for macrep.sh and vitarep.sh to play the same frames again.
# MCD=<card>; the route (IN, TP) as in fight.sh.
R=/Users/flaviohenrique/Documents/workspace/games/sotc; K=$R/build/agent-scratch/vx1-kit; N=$1; T=$2; shift 2
D=$K/runs/rec_$N; rm -rf $D; rm -f $K/rec_$N.done; mkdir -p $D/mc $K/rec; cd $D; [ -n "$MCD" ] && cp $MCD mc/Mcd001.ps2; rm -f $K/rec/$N.txt*
[ -n "$IN" ] && set -- "$@" "PS2X_INPUT_SCRIPT=$IN" PS2X_INPUT_CLOCK=frames
[ -n "$TP" ] && set -- "$@" "SOTC_TELEPORT=$TP"
env SDL_AUDIODRIVER=dummy SOTC_NATIVE=1 PS2X_NO_SPU2_AUDIO=1 PS2X_MEMCARD_DIR=$D/mc SOTC_INPUT_RECORD=$K/rec/$N.txt SOTC_REC_ROUTE=1 "$@" \
  bash $R/build/agent-scratch/shared/slot.sh perl -e 'alarm shift; exec @ARGV' $T $K/mac/ps2xRuntime/ps2EntryRunner $R/disc/SCUS_974.72 > run.log 2>&1
echo "exit $? $(grep -c '^T ' $K/rec/$N.txt) ticks" > $K/rec_$N.done; cat $K/rec_$N.done
