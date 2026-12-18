#!/bin/bash
# ret_apply.sh <tag>: (round ZL11, docs/decomp_zl11.md) MG4's apply (tools/mg4kit/zlskip.sh: ZL9's final apply zl9a6) with the real-BAD natives
# left out: NB6_SKIPLIST = docs/zl11_skip.txt (docs/mg4_zl_skip.txt + the real-BAD lines), ZL7_FREEZE = docs/zl11_freeze.txt
# (docs/mg4_zl_freeze.txt without them). Output: build/agent-scratch/zl11-kit/zl/apply-<tag>.log / .done, the throwaway
# <main>/.claude/worktrees/zlt-<tag>. Then tools/zl11/ret_patch.sh <base tag> <tag> takes the change into this tree.
WT=$(cd "$(dirname "$0")/../.." && pwd)
cd $WT
ZL_OUT=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl11-kit/zl ZL6_EXACT_ADD=docs/zl9_exact.txt ZL9_NEW=$WT/docs/zl9_new.txt \
  ZL9_SKIP=$WT/docs/zl11_skip.txt ZL7_FREEZE=$WT/docs/zl11_freeze.txt bash tools/zl9_apply.sh ${1:?tag} ZL9_RAWF=1
