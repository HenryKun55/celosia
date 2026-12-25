#!/bin/bash
# fontcand.sh <shot> <out> <font> <pointsize> <kerning> <stroke> <blur> <grey sel> <grey unsel> [x scale %] (round M2: the options pages'
# font against the game's): the game's English Options words (Screen Brightness, Button Configuration, Progressive Scan, from
# a Vita3K shot of its Options screen at 1920 px, round m1 of menu.sh) and below each the same words in the candidate font over
# the same background. Run in a scratch dir with the font files.
S=$1 O=$2 F=$3 P=$4 KN=$5 SW=$6 BL=$7 G1=$8 G2=$9 XS=${10:-100}
magick $S -crop 640x60+150+180 +repage b1.png
magick $S -crop 640x60+1080+880 +repage b2.png
magick $S -crop 640x60+150+560 +repage b3.png
magick $S -crop 640x60+1080+110 +repage bg.png
one() { # text grey x out
  magick -size 900x60 xc:none -font $F -pointsize $P -kerning $KN -fill "gray($2)" -stroke "gray($2)" -strokewidth $SW -annotate +$(( $3 * 100 / XS ))+43 "$1" \
    \( +clone -background black -shadow 70x1.5+1+1 \) +swap -background none -layers merge +repage -crop 900x60+0+0 +repage -resize ${XS}%x100%! -crop 640x60+0+0 +repage -blur 0x$BL t.png
  magick bg.png t.png -composite $4
}
one "Screen Brightness" $G1 80 c1.png
one "Button Configuration" $G2 15 c2.png
one "Progressive Scan" $G2 80 c3.png
magick b1.png c1.png b2.png c2.png b3.png c3.png -append -filter point -resize 150% $O
