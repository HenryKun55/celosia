#!/bin/bash
# capsheets.sh <crops dir> <out dir> (round L1): the caption slots, labelled by id, three sheets of slots a picture.
F=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l1-kit/fonts/NotoSans-Regular.ttf
cd "$1" || exit 1
mkdir -p "$2"
sheets=$(ls cap.*.png | sed -E 's/^cap\.(.+)\.[0-9]+\.png$/\1/' | sort -u)
set -- $sheets "$2"
out=${@: -1}
i=0; group=()
for s in $sheets; do
  group+=($(ls cap.$s.*.png | sort -t. -k3,3n))
  i=$((i + 1))
  if [ $((i % 3)) -eq 0 ]; then
    magick montage -label '%t' "${group[@]}" -tile 1x -geometry +2+2 -font $F -pointsize 12 -background '#303030' -fill white $out/caps_$i.png
    group=()
  fi
done
[ ${#group[@]} -gt 0 ] && magick montage -label '%t' "${group[@]}" -tile 1x -geometry +2+2 -font $F -pointsize 12 -background '#303030' -fill white $out/caps_$i.png
ls $out
