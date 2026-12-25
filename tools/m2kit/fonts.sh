#!/bin/bash
# fonts.sh [dir] (round M2): the OFL fonts candidates compared with the game's own menu font, for the port's options pages.
D=${1:?dir}
mkdir -p "$D"
B=https://raw.githubusercontent.com/google/fonts/main/ofl
for f in belleza/Belleza-Regular tenorsans/TenorSans-Regular marcellus/Marcellus-Regular; do
  [ -s "$D/$(basename $f).ttf" ] || curl -fsSL -o "$D/$(basename $f).ttf" "$B/$f.ttf"
done
curl -fsSL -o "$D/OFL-belleza.txt" "$B/belleza/OFL.txt"
ls -la "$D"
