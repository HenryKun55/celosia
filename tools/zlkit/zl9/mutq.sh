#!/bin/bash
# mutq.sh <tag> [args]: (round ZL9) mut2.sh on list_new6.txt with g2.sh's harness modes and NBUT_ALLOUTS=1 (every result compared), TT=zl9a5
cd /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zl9
export NBUT_FROZEN=$PWD/frozen.txt NBUT_GLOBALS=1 NBUT_DYN=1 NBUT_CALLMS=3000 NBUT_CALLEE_RET=2 NBUT_CALLEE_MEM=1 NBUT_CALLEE_MEMN=256 NBUT_ARGMEM=1 NBUT_MIXMEM=1 NBUT_ARGK=1 NBUT_GLOBMEM=1 NBUT_GENCRASH=1 NBUT_DEEPMEM=1 NBUT_DYNSTOP=1 NBUT_ALLOUTS=1 NBUT_SEED=${NBUT_SEED:-151}
export TT=zl9a5 MS=$1
t=$1; shift
exec bash mut2.sh $t ${ML:-list_new6.txt} "$@"
