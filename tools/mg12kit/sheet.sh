#!/bin/bash
# sheet.sh <run> [pattern] (round MG12): a contact sheet of a run's shots (default: every burst_<at>_NN.png, one sheet a burst, 4 x 3 at
# 640 px wide each, numbered) -> sheets/<run>_<at>.jpg; with a pattern (e.g. 't0*') one sheet of those files -> sheets/<run>_t.jpg.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg12-kit
cd $K/runs/$1 || exit 1; mkdir -p $K/sheets
if [ -n "$2" ]; then
  montage -label '%f' -pointsize 22 $2 -tile 6x -geometry 480x288+2+2 -quality 80 $K/sheets/$1_t.jpg
else
  for at in $(ls burst_*_*.png 2>/dev/null | sed -E 's/burst_([0-9]+)_.*/\1/' | sort -un); do
    montage -label '%f' -pointsize 22 burst_${at}_*.png -tile 4x -geometry 640x384+2+2 -quality 85 $K/sheets/$1_$at.jpg
  done
fi
ls $K/sheets/$1_*
