#!/bin/bash
# crops.sh <out> <geometry> <width> <pictures> (round VX1): the same crop of each picture, one of each kind (by its bytes), as a sheet.
O=$1; G=$2; W=$3; shift 3; T=$(mktemp -d $(dirname $O)/cr.XXXX); L=
for f in "$@"; do b=$(basename $f .png); magick $f -crop $G +repage $T/$b.png; h=$(magick $T/$b.png -resize 25% -depth 6 rgb:- | md5 -q); echo "$b $h"; case " $L " in *" $h "*) rm $T/$b.png;; *) L="$L $h"; magick $T/$b.png -filter point -resize ${W}x $T/$b.png;; esac; done > ${O%.*}.txt
bash $(dirname $0)/mont.sh $O $W $T/*.png; rm -r $T
