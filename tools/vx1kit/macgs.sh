#!/bin/bash
# macgs.sh <name> <last frame> <every> <from> <secs> [KEY=VAL ...] (round VX1): the reference: the Mac runner of 2026-11-03, the attract demo,
# the GS picture by its CPU raster (frame_N.png) and that build's native one (native_N.png), at game frames.
R=/Users/flaviohenrique/Documents/workspace/games/sotc; S=$R/build/agent-scratch/shared; K=$R/build/agent-scratch/vx1-kit
N=$1; L=$2; E=$3; F=$4; T=$5; shift 5; D=$K/runs/$N; rm -rf $D $K/$N.done; mkdir -p $D/mc $D/shots; cd $D
[ -n "$MCD" ] && cp $MCD mc/Mcd001.ps2
env SDL_AUDIODRIVER=dummy SOTC_NATIVE=2 PS2X_GS_GPU=0 PS2X_NO_SPU2_AUDIO=1 PS2X_INPUT_CLOCK=frames PS2X_MEMCARD_DIR=$D/mc PS2X_SNAPSHOT_DIR=$D/shots \
  PS2X_SNAPSHOT_FRAMES=$E PS2X_SNAPSHOT_FROM=$F PS2X_EXIT_AT_FRAME=$L "$@" nice -n 10 bash $S/slot.sh perl -e 'alarm shift; exec @ARGV' $T \
  $R/build/cmake/ps2xRuntime/ps2EntryRunner $R/disc/SCUS_974.72 > run.log 2>&1
echo "$N: exit $? $(ls shots | wc -l)" > $K/$N.done
