#!/bin/bash
# flick.sh <run dir> <at> [out.png] (round VB2): a burst's frame-to-frame changes (ImageMagick; no numpy on this Mac). For each
# pair of consecutive captures burst_<at>_NN.png (title bar cut): the pixels changed by more than 15 %; and the A-B-A count of each
# triple: pixels changed a->b AND b->c while a == c (a mask product): geometry popping off and back on (a moving camera rarely
# gives it). out.png: per-pixel max - min over the burst (bright = changed).
D=$1; AT=$2; T=$(mktemp -d /private/tmp/claude-501/s/323069312411/scratchpad/fl.XXXX)
fs=($(ls $D/burst_${AT}_*.png)); n=${#fs[@]}
for ((i = 0; i < n; i++)); do magick ${fs[$i]} -alpha off -crop +0+60 +repage -resize 50% $T/$i.png; done
for ((i = 0; i + 1 < n; i++)); do
  ab=$(magick compare -metric AE -fuzz 15% $T/$i.png $T/$((i+1)).png null: 2>&1 | awk '{print int($1)}')
  line="$(printf '%02d->%02d changed %7d' $((i+1)) $((i+2)) $ab)"
  if ((i + 2 < n)); then
    magick $T/$i.png $T/$((i+1)).png -compose difference -composite -colorspace gray -threshold 25% $T/m1.png
    magick $T/$((i+1)).png $T/$((i+2)).png -compose difference -composite -colorspace gray -threshold 25% $T/m2.png
    magick $T/$i.png $T/$((i+2)).png -compose difference -composite -colorspace gray -threshold 6% -negate $T/m3.png
    aba=$(magick $T/m1.png $T/m2.png -compose multiply -composite $T/m3.png -compose multiply -composite -format '%[fx:int(mean*w*h)]' info:)
    line="$line  A-B-A $aba"
  fi
  echo "$line"
done
[ -n "$3" ] && magick $T/[0-9]*.png -evaluate-sequence max $T/mx.miff && magick $T/[0-9]*.png -evaluate-sequence min $T/mn.miff && \
  magick $T/mx.miff $T/mn.miff -compose difference -composite -level 0,50% $3
rm -rf $T
