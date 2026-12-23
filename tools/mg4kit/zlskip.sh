#!/bin/bash
# zlskip.sh <tag> (round MG4, docs/decomp_mg4.md section 3): ZL9's final apply (zl9a6: ZL6_EXACT_ADD=docs/zl9_exact.txt ZL9_NEW=docs/zl9_new.txt
# ZL9_RAWF=1, docs/decomp_zl9.md section 5) with gamecore_sub_013402E0 left out: NB6_SKIPLIST = docs/mg4_zl_skip.txt (zl9_skip.txt + 013402e0),
# ZL7_FREEZE = docs/mg4_zl_freeze.txt (zl7_freeze.txt without 013402e0). tools/zl9_apply.sh runs it in a shared slot under memcap.
# Output: build/agent-scratch/mg4-kit/zl/apply-<tag>.log / .done, the throwaway <main>/.claude/worktrees/zlt-<tag>.
# Then: bash tools/zl_cmpgen.sh <tag> zl9   (only the files of 013402E0 and its callers may differ from zl9's).
WT=$(cd "$(dirname "$0")/../.." && pwd)
cd $WT
ZL_OUT=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg4-kit/zl ZL6_EXACT_ADD=docs/zl9_exact.txt ZL9_NEW=$WT/docs/zl9_new.txt \
  ZL9_SKIP=$WT/docs/mg4_zl_skip.txt ZL7_FREEZE=$WT/docs/mg4_zl_freeze.txt bash tools/zl9_apply.sh ${1:?tag} ZL9_RAWF=1
