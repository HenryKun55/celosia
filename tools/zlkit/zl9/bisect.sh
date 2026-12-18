#!/bin/bash
cd /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-adbca969054802b02/build/agent-scratch/zl9/ut-g2a
B="NBUT_FROZEN=../frozen.txt NBUT_GLOBALS=1 NBUT_DYN=1 NBUT_CALLMS=3000 NBUT_CALLEE_RET=2 NBUT_CALLEE_MEM=1 NBUT_ARGMEM=1 NBUT_GENCRASH=1 NBUT_DEEPMEM=1 NBUT_EXACT=1 NBUT_SEED=111 NBUT_ONLYFN=011084c0 LLVM_PROFILE_FILE=/dev/null"
for X in "" NBUT_CALLEE_MEMN=256 NBUT_MIXMEM=1 NBUT_ARGK=1 NBUT_GLOBMEM=1 NBUT_DYNSTOP=1; do
  echo "== $X: $(env $B $X perl -e 'alarm shift; exec @ARGV' 300 ./ut /Users/flaviohenrique/Documents/workspace/games/sotc/build/recomp/game/SOTC.elf 200 200 1 2>/dev/null | grep -E '^(STOPPED|CALLS) 011084c0')"
done
