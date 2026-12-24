#!/bin/bash
# ab.sh <vpk> (round SP1): the Vita3K 222 MHz A/B on the forest route (forest.sh, 330 s a leg), one build, the switch alternating:
# on (no env), off (SOTC_SP1=0), on, off, on, off. Legs ab_on1..3 / ab_off1..3; ab.done at the end; tools/sp1_ab.py reads them.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp1-kit
V=$1
cd $K || exit 1
rm -f ab.done
for i in 1 2 3; do
  T3=sp1 bash $K/forest.sh $V ab_on$i 330
  T3=sp1 bash $K/forest.sh $V ab_off$i 330 SOTC_SP1=0
done
touch ab.done
