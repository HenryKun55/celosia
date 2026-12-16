#!/bin/bash
# mut2.sh: the fixed core mutants and the tex mutants (with the driver time limit) in one heavy slot -> chk/mu2.out, chkt/mut2.out
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
K=$W/build/agent-scratch/gb3
if [ -z "$IN" ]; then
  rm -f $K/mut2.done
  IN=1 bash $S/slot.sh bash $S/memcap.sh bash $0 > $K/mut2.log 2>&1
  touch $K/mut2.done; exit 0
fi
cd $W
export GB_MUT_TIMEOUT=300
for f in vramReset addSubGeometry kPrintf kprintfContext kprintfContextCentering; do
  echo "=== $f"; nice -n 20 python3 tools/gb3_check.py $f --jobs 3 --mutants 2>&1 | grep -v "^nb_abi\|^host build"
done > $K/chk/mu2.out
for f in texClutScrollOne putFont windowSpriteNoTex; do
  echo "=== $f"; nice -n 20 python3 tools/gb3t_check.py $f --jobs 3 --mutants 2>&1 | grep -v "^nb_abi\|^host build"
done > $K/chkt/mut2.out
