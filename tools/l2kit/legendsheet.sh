#!/bin/bash
# legendsheet.sh <prev dir> <out.png> (round L2): the pause map legend's two rows put together from each language's pieces
# (renderall.sh preview), as the game lines them up: "[Right][Analog][Stick] = [Zoom In / Zoom][Out]" and
# "[Left][Analog][Stick] = [MAP][Move]" (each piece in its own width, 5 px apart), on the map's grey, 3x, one row a language.
P=$1; OUT=$2; T=$(mktemp -d); FONT=$(cd "$(dirname "$0")/../.." && pwd)/build/lang-fonts/SourceSans3-Regular.ttf
piece() { # code id width
  if [ -f $P/$1/$2.png ]; then magick $P/$1/$2.png -background none -gravity west -extent ${3}x16 +repage $T/p.png
  else magick -size ${3}x16 xc:none $T/p.png; fi
  cat $T/p.png
}
gap() { magick -size ${1}x16 xc:none png:-; }
eq() { magick -size 18x16 xc:none -fill white -draw "rectangle 4,6 13,7 rectangle 4,9 13,10" png:-; }
rows=()
for c in en pt-BR es fr de it ru tr id vi zh-Hans ja ko hi bn ar ur; do
  piece $c pause.83.225 33 > $T/a1.png; gap 5 > $T/g.png; piece $c pause.144.225 42 > $T/a2.png; piece $c pause.187.225 31 > $T/a3.png
  eq > $T/e.png; piece $c pause.0.240 90 > $T/a4.png; piece $c pause.91.240 24 > $T/a5.png
  magick $T/a1.png $T/g.png $T/a2.png $T/g.png $T/a3.png $T/g.png $T/e.png $T/g.png $T/a4.png $T/g.png $T/a5.png +append +repage $T/r1.png
  piece $c pause.117.225 26 > $T/b1.png; gap 12 > $T/g2.png; piece $c pause.116.240 30 > $T/b4.png; piece $c pause.147.240 33 > $T/b5.png
  magick $T/b1.png $T/g2.png $T/a2.png $T/g.png $T/a3.png $T/g.png $T/e.png $T/g.png $T/b4.png $T/g.png $T/b5.png +append +repage $T/r2.png
  piece $c pause.0.225 50 > $T/c1.png; piece $c pause.51.225 31 > $T/c2.png
  magick $T/c1.png $T/g.png $T/c2.png +append +repage $T/r0.png
  magick $T/r0.png $T/r1.png $T/r2.png -background none -append +repage -background '#5a5650' -flatten -type TrueColor -scale 300% $T/body.png
  magick -size 120x144 xc:'#333' -font $FONT -fill white -pointsize 22 -annotate +6+30 "$c" $T/lab.png
  magick $T/lab.png $T/body.png -background '#333' +append -type TrueColor $T/row_$c.png
  rows+=($T/row_$c.png)
done
magick "${rows[@]}" -background '#222' -gravity west -append $OUT
[ -n "$KEEP" ] && echo "kept $T" || rm -rf $T
echo $OUT
