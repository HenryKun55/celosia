#!/bin/bash
# g2.sh <tag> <list> <seed> [tree]: (round ZL9) ut2.sh with every ZL9 harness mode (NBUT_CALLEE_RET=2 ...), 30 000 calls, 1500 s a function
cd /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zl9
export NBUT_FROZEN=$PWD/frozen.txt NBUT_GLOBALS=1 NBUT_DYN=1 NBUT_CALLMS=3000 NBUT_CALLEE_RET=2 NBUT_CALLEE_MEM=1 NBUT_CALLEE_MEMN=256 NBUT_ARGMEM=1 NBUT_MIXMEM=1 NBUT_ARGK=1 NBUT_GLOBMEM=1 NBUT_GENCRASH=1 NBUT_DEEPMEM=1 NBUT_DYNSTOP=1
exec bash ./ut2.sh $1 ${4:-zl9a3} $2 ${ITERS:-30000} ${SECS:-1500} $3
