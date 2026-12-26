#!/bin/bash
# mapsheet.sh <run dir> <out dir> (round L2): the pause map's box and legend at full resolution, one crop per stay on the map.
# A shot shows the map when its lower half is the map's grey (mean over 0.65 in Vita3K's shots; the Options pages ~0.56
# and flat); consecutive map shots are one stay, its last shot is kept (the language had time to land). Crops the legend
# (1920x1152 shots: 860..1660 x 150..340) and the menu box (300..620 x 150..290) side by side -> <out>/map_NN_tSSSS.png, and
# all of them stacked -> <out>/map_all.png
R=$1; O=$2; mkdir -p $O; rm -f $O/map_*.png
prev=0; last=""; n=0
keep() { [ -n "$last" ] || return; n=$((n+1)); local t=$(basename $last .png)
  magick \( $last -crop 320x140+300+150 +repage \) \( $last -crop 800x190+860+150 +repage \) -background '#222' -splice 10x0 +append \
    -gravity north -background '#333' -font $(cd "$(dirname "$0")/../.." && pwd)/build/lang-fonts/SourceSans3-Regular.ttf -fill white -pointsize 18 -splice 0x24 -annotate +0+2 "stay $n $t" $O/$(printf map_%02d_%s.png $n $t); }
for f in $(ls $R/t*.png | sort); do
  [ "$(magick identify -format %w $f)" = 1920 ] || continue # (a shot of another size: not the game window)
  read m s < <(magick $f -crop 1600x400+160+700 +repage -colorspace Gray -format "%[fx:mean] %[fx:standard_deviation]" info:)
  if awk -v m=$m -v s=$s 'BEGIN{exit !(m>0.65)}'; then last=$f; prev=1
  else [ $prev = 1 ] && keep; prev=0; last=""; fi
done
[ $prev = 1 ] && keep
ls $O/map_[0-9]*.png > /dev/null 2>&1 && magick $(ls $O/map_[0-9]*.png) -background '#222' -append $O/map_all.png
echo "$n stays"
