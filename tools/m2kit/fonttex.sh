#!/bin/bash
# fonttex.sh <game font texture png, 512 px> <out> <font,pointsize,stroke,kerning,x scale %> ... (round M2): the game's own
# option-font texture's lines (v_option_font2_e, shown at 2x) and below them the same words in each candidate, white on the
# texture's grey, to compare the letters themselves. Run in a scratch dir with the font files.
T=$1 O=$2; shift 2
magick $T -crop 512x58+0+0 +repage g.png
list="g.png"; n=0
for spec in "$@"; do
  IFS=, read F P SW KN XS <<< "$spec"
  n=$((n + 1))
  magick -size 700x58 xc:"#333333" -font $F -pointsize $P -kerning $KN -fill white -stroke white -strokewidth $SW \
    -annotate +2+23 "Screen Brightness Placement Aspect" -annotate +2+52 "Ratio Progressive Scan Audio Stereo" \
    -resize ${XS}%x100%! -crop 512x58+0+0 +repage c$n.png
  magick -size 512x58 xc:"#333333" c$n.png -composite -fill "#ffcc66" -stroke none -pointsize 11 -annotate +440+12 "$n" c$n.png
  list="$list c$n.png"
done
magick $list -append -filter point -resize 150% $O
