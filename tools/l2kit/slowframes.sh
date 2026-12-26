#!/bin/bash
# slowframes.sh <run dir>... (round L2): the game's "[frame] slow" lines of each run: how many, how many >= 100 / 300 ms, the
# longest. (Vita3K at 240 MHz; the boot's own slow frames are in it too: compare like runs.)
for r in "$@"; do
  E=$r/err.txt; [ -f $E ] || { echo "$(basename $r): no err.txt"; continue; }
  grep -aoE '^\[frame\] slow [0-9]+: [0-9.]+ ms' $E | awk -v n=$(basename $r) '{v=$4+0; c++; if(v>=100)h++; if(v>=300)t++; if(v>m)m=v}
    END{printf "%s: %d slow frames, %d >= 100 ms, %d >= 300 ms, longest %.1f ms\n", n, c, h, t, m}'
done
