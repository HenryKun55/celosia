#!/bin/bash
# ZL7: the three DEBUG_disp_* natives: difference run q8, then mutants m2..m5, one at a time (coordinator cap: 2 ut processes)
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a3efdf3695006d28a/build/agent-scratch/zl7
export NBUT_FROZEN=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a3efdf3695006d28a/docs/zl7_freeze.txt
export NBUT_GLOBALS=1 NBUT_PHMEM=1 NBUT_DYN=1 NBUT_CALLMS=3000 TT=t5
cd $W
bash ./ut2.sh q8 t5 list_d3.txt 25000 900 88
for k in 0 10 40; do rm -rf mut-m$k; ZL7_MUTVX=$k bash ./mut2.sh vx$k list_d3.txt --iters 3000 --secs 600 --max-batches 10; done
rm -rf mut-if0; bash ./mut2.sh if0 list_d3.txt --iters 3000 --secs 600 --max-batches 10
echo done > chain8.done
