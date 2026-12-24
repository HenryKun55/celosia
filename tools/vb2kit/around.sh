#!/bin/bash
# around.sh <out.jpg> <run>:<piece>:<frame> ... (round VB2): for each flash, the video frames before, at and after it side by side
# (window border cropped, 400 px wide each), one row a flash, rows stacked into <out.jpg>.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vb2-kit
O=$1; shift
T=$(mktemp -d $K/tmp/ar.XXXX); rows=()
for x in "$@"; do
  IFS=: read r p f <<< "$x"
  ffmpeg -v error -y -i $K/runs/$r/$p.mov -vf "select='between(n\,$((f-1))\,$((f+1)))',crop=1920:1088:112:140,scale=400:-1" -fps_mode passthrough $T/f_%d.png
  magick montage $T/f_1.png $T/f_2.png $T/f_3.png -tile 3x -geometry +2+2 -title "$r $p frame $f" $T/row_${#rows[@]}.png
  rows+=($T/row_${#rows[@]}.png); rm -f $T/f_*.png
done
magick "${rows[@]}" -append -quality 85 $O
rm -rf $T
