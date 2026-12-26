#!/bin/bash
# chk.sh <build> (round DX1): build it, then the strips' check on three routes (SOTC_DX1_CHECK=1: the old strips against the core bit for bit, the
# worker's against the core's; the old ones drawn). -> chk_<build>_<route>.out, chk-<build>.txt, chk-<build>.done
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; B=$1
rm -f chk-$B.txt chk-$B.done
[ -f $B.vpk ] || bash buildA.sh $B
if [ -f $B.vpk ]; then
  for r in ride forest boss; do
    N=chk_${B}_$r
    PROFOFF=1 bash prof.sh $B $r $N da SOTC_DX1_CHECK=1 SOTC_DX1_LOG=300
    { tail -1 $N.out; grep -a '^\[dx1\]' runs/$N/err.txt | tail -1; grep -a '^\[dx1chk\]' runs/$N/err.txt | head -9; } >> chk-$B.txt
  done
fi
touch chk-$B.done
