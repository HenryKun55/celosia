#!/bin/bash
# tours.sh <vpk> <tree> <settings ...> (round M3): m3.sh tour for each language setting given, one after another on one tree
# (0 auto, 1 pt-BR, 2 en, 3 es, 4 fr, 5 de, 6 it, 7 ru, 8 tr, 9 id, 10 vi, 11 zh-Hans, 12 ja, 13 ko, 14 hi, 15 bn, 16 ar, 17 ur);
# then a sheet per run (sheets/tour_<setting>.png: the pause map, the categories, each page) -> runs/tour<s>/
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/m3-kit
cd $K
V=$1; T=$2; shift 2
for s in "$@"; do
  bash $K/m3.sh $V tour$s $T tour $s
  P=$(ls runs/tour$s/t0*.png 2>/dev/null | awk 'NR % 4 == 2' | head -16)
  [ -n "$P" ] && magick montage $P -tile 4x4 -geometry 480x272+2+2 $K/sheets/tour_$s.png
done
touch $K/tours-$T.done
