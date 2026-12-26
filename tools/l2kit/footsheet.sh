#!/bin/bash
# footsheet.sh <run dir> <out dir> [from s] (round L2): the Options > Game page's Language row value and its foot (the
# download prompt, the failure message, the by-hand line) of every shot from <from> s (default 18), at half size (the
# words stay readable), 2 columns, 24 a page -> <out>/foot_<run>_<n>.png. 1920x1152 shots only.
R=$1; O=$2; F=${3:-18}; mkdir -p $O; N=$(basename $R); T=$(mktemp -d)
FONT=$(cd "$(dirname "$0")/../.." && pwd)/build/lang-fonts/SourceSans3-Regular.ttf
i=0
for f in $(ls $R/t*.png | sort); do
  s=$(basename $f .png); s=$((10#${s#t}))
  [ $s -ge $F ] || continue
  [ "$(magick identify -format %w $f)" = 1920 ] || continue
  magick \( $f -crop 1000x80+880+230 +repage \) \( $f -crop 1720x200+100+940 +repage \) -background '#222' -append -resize 50% \
    -gravity north -background '#333' -font $FONT -fill white -pointsize 14 -splice 0x18 -annotate +0+1 "$N t$s" $T/$(printf %04d $i).png
  i=$((i+1))
done
n=0
ls $T/*.png > /dev/null 2>&1 || { echo "no shots"; exit 1; }
ls $T/*.png | split -l 24 - $T/page_
for p in $T/page_*; do
  n=$((n+1)); magick montage $(cat $p) -tile 2x -geometry +4+4 -background '#111' $O/foot_${N}_$n.png
done
rm -rf $T
echo "$i shots, $n pages"
