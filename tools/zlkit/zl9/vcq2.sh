#!/bin/bash
# vcq2.sh: (round ZL9) vcq.sh with g2.sh's modes
cd /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zl9
export NBUT_FROZEN=$PWD/frozen.txt NBUT_GLOBALS=1 NBUT_DYN=1 NBUT_CALLMS=3000 NBUT_CALLEE_RET=2 NBUT_CALLEE_MEM=1 NBUT_CALLEE_MEMN=256 NBUT_ARGMEM=1 NBUT_MIXMEM=1 NBUT_ARGK=1 NBUT_GLOBMEM=1 NBUT_GENCRASH=1 NBUT_DEEPMEM=1 NBUT_DYNSTOP=1
exec bash vcq.sh "$@"
