#!/bin/bash
# regen.sh (round L1): regions.txt, the crops and the labelled sheets in the kit from the disc.
WT=$(cd "$(dirname "$0")/../.." && pwd)
K=${L1KIT:-/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l1-kit}
NICO=${NICO:-/Users/flaviohenrique/Documents/workspace/games/sotc/disc/NICO.DAT}
python3 -I $WT/tools/l1_lang.py regions $NICO $K/regions.txt || exit 1
rm -rf $K/crops
python3 -I $WT/tools/l1_lang.py crops $NICO $K/crops > /dev/null || exit 1
for p in title save pause option area ta gameover pad end; do bash $WT/tools/l1kit/sheet.sh $K/crops $p $K/sh_$p.png; done
grep " menu " $K/regions.txt | awk '{split($1,a,"."); print a[1]}' | uniq -c | tr '\n' ' '; echo
