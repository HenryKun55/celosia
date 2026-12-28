#!/bin/bash
# macrep.sh <recording> <run> <secs> <hold ms> <from> <to> <step> [KEY=VAL ...] (round VX1): the original's picture (the GS by its CPU raster) of the
# recording's frames from..to: runs/<run>/shots/snap_<tick>.png (native_snap_<tick>.png: the Mac's own native picture).
R=/Users/flaviohenrique/Documents/workspace/games/sotc; K=$R/build/agent-scratch/vx1-kit; C=$1; N=$2; T=$3; H=$4; TK=${TICKS:-$(seq -s, $5 $7 $6)}; shift 7
D=$K/runs/$N; rm -rf $D; rm -f $K/$N.done; mkdir -p $D/mc $D/shots; cd $D; [ -f $K/rec/$C.txt.mcd ] && cp $K/rec/$C.txt.mcd mc/Mcd001.ps2
env SDL_AUDIODRIVER=dummy SOTC_NATIVE=2 PS2X_GS_GPU=0 PS2X_NO_SPU2_AUDIO=1 PS2X_MEMCARD_DIR=$D/mc PS2X_SNAPSHOT_DIR=$D/shots PS2X_SNAPSHOT_SECONDS=1000000 \
  SOTC_INPUT_REPLAY=$K/rec/$C.txt SOTC_REC_ROUTE=1 SOTC_REPLAY_SHOTS=x SOTC_REPLAY_SHOT_TICKS=$TK SOTC_REPLAY_HOLD_MS=$H SOTC_REPLAY_EXIT=1 "$@" \
  bash $R/build/agent-scratch/shared/slot.sh perl -e 'alarm shift; exec @ARGV' $T $K/mac/ps2xRuntime/ps2EntryRunner $R/disc/SCUS_974.72 > run.log 2>&1
echo "$N: exit $? $(ls shots | grep -c '^snap') pictures" > $K/$N.done; cat $K/$N.done
