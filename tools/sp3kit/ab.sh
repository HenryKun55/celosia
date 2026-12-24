#!/bin/bash
# ab.sh <tree> <first> <second> (round SP3, from tools/sp1kit/ab.sh): the Vita3K 222 MHz A/B on the forest route (forest.sh, 330 s a leg) of
# two builds (SP3's change is codegen-only: no switch), alternating first, second x3 on Vita3K tree <tree> (sp3 / sp3b; two trees run the
# two orders at once). Legs ab_<tree>_<vpk base><i>; ab-<tree>.done at the end; tools/sp1_ab.py (branch sp1) reads them.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp3-kit
cd $K || exit 1
rm -f ab-$1.done
for i in 1 2 3; do
  for v in $2 $3; do
    T3=$1 bash $K/forest.sh $K/$v.vpk ab_$1_$v$i 330
  done
done
touch ab-$1.done
