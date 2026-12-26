#!/bin/bash
# fzcmp.sh <run> <run> [...] (round X1): the last captures of runs frozen on one frame (SOTC_GL_FREEZE), every pair compared: how many
# pixels differ at all, by more than 1 % and by more than 3 % of the range. The title bar and the fps counter are cut away.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1-kit/runs
T=$(mktemp -d); trap 'rm -rf "$T"' EXIT
for r in "$@"; do
  f=$(ls $K/$r/t0*.png | tail -1)
  s=$(magick identify -format '%w %h' $f); w=${s% *}; h=${s#* }; g=$((w * 544 / 960)); b=$((h - g))
  magick $f -alpha off -crop $((w - 60))x$((g * 88 / 100 - 10))+30+$((b + 10)) +repage $T/$r.png
done
while [ $# -gt 1 ]; do
  a=$1; shift
  for b in "$@"; do
    printf '%-16s %-16s' $a $b
    for z in 0 1 3; do printf '  >%s%%: %s' $z "$(magick compare -metric AE -fuzz $z% $T/$a.png $T/$b.png null: 2>&1)"; done
    echo
  done
done
