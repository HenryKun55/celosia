#!/bin/bash
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a3efdf3695006d28a/build/agent-scratch/zl7
export NBUT_FROZEN=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a3efdf3695006d28a/docs/zl7_freeze.txt
export NBUT_GLOBALS=1 NBUT_PHMEM=1 NBUT_DYN=1 NBUT_CALLMS=3000 TT=t5
cd $W; rm -rf mut-vx12; ZL7_MUTVX=12 bash ./mut2.sh vx12 list_d2.txt --iters 3000 --secs 600 --max-batches 10
echo done > chain9.done
