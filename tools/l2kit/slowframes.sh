#!/bin/bash
# slowframes.sh <run dir>... (round L2): the game's "[frame] slow" lines of each run: how many, how many >= 100 / 300 ms, the
# longest; and "own": the frames >= 200 ms whose render draw stayed under 25 ms and hooks under 10 ms (the Mac was not
# starving Vita3K: those are the game's own waits, e.g. a page's pictures unpacked on the render thread), how many, the
# longest. (Vita3K at 240 MHz; the boot's and an Options page's first opening are in it too: compare like runs.)
for r in "$@"; do
  E=$r/err.txt; [ -f $E ] || { echo "$(basename $r): no err.txt"; continue; }
  grep -a '^\[frame\] slow [0-9]*: ' $E | sed -E 's/^\[frame\] slow [0-9]+: ([0-9.]+) ms: hooks ([0-9.]+).* draw ([0-9.]+) .*/\1 \2 \3/' |
    awk -v n=$(basename $r) 'NF==3{v=$1+0; c++; if(v>=100)h++; if(v>=300)t++; if(v>m)m=v; if(v>=200 && $3+0<25 && $2+0<10){o++; if(v>om)om=v}}
      END{printf "%s: %d slow frames, %d >= 100 ms, %d >= 300 ms, longest %.1f ms; own >= 200 ms: %d, longest %.1f ms\n", n, c, h, t, m, o, om}'
done
