#!/bin/bash
# camchk.sh <run>...: task 0: the last [pos] frame, the horse's arrival (first frame its x is within 4 of the player's), the first frame after 1 800
# where the camera's eye leaves the altar shot (x outside -1 860 .. -1 850)
for r in "$@"; do
  awk -v n=$(basename $r) '/^\[pos\]/{f=$3; px=$9; e=$13; h=$17; last=f; if (NF >= 19 && f>=1800 && !sw && (e > -1850 || e < -1860)) sw=f; if (f>=3000 && !ar && h-px < 4 && h-px > -4) ar=f} END {printf "%s: last frame %d, horse by the player at %s, camera off the altar at %s\n", n, last, ar?ar:"-", sw?sw:"never"}' $r/err.txt
done
