#!/bin/bash
# want.sh <run> <map> [...] (round VX1): the reference demo at the ticks the maps of pairs.py want -> pics/<run>.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit
N=$1; shift
W=$(python3 -I -c "
import sys
s=set()
for f in sys.argv[1:]: s|={int(x) for x in open(f+'.want').read().split(',') if x}
print(','.join(map(str,sorted(s))))" "$@")
C=$(echo $W | tr ',' '\n' | wc -l); echo "$C ticks"
bash refdemo.sh $N $W $C
