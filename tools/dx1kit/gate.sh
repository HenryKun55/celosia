#!/bin/bash
# gate.sh <build> [runs a side, 5] (round DX1): grab6.sh alternating SOTC_DX1=1 and 0. -> g6_<build>_<1|0>_<n>.verdict, gate-<build>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W; B=$1
rm -f gate-$B.done
for n in $(seq 1 ${2:-5}); do
  for v in 1 0; do
    [ -f g6_${B}_${v}_$n.verdict ] || bash grab6.sh $B g6_${B}_${v}_$n da SOTC_DX1=$v
  done
done
touch gate-$B.done
