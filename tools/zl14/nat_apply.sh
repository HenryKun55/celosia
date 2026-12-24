#!/bin/bash
# nat_apply.sh <tag> [skiplist] [freeze]: (round ZL13 (from ZL12), docs/decomp_zl12.md) MG4's apply (tools/mg4kit/zlskip.sh: every ZL11 target native)
# with the given skip / freeze lists (default docs/mg4_zl_skip.txt / docs/mg4_zl_freeze.txt). Output: build/agent-scratch/zl14-kit/zl/
# apply-<tag>.log / .done, the throwaway <main>/.claude/worktrees/zlt-<tag>. Extra VAR=value after the lists pass to nb_decomp.py.
WT=$(cd "$(dirname "$0")/../.." && pwd)
cd $WT
tag=${1:?tag}; SK=${2:-$WT/docs/mg4_zl_skip.txt}; FZ=${3:-$WT/docs/mg4_zl_freeze.txt}; shift; shift; shift
ZL_OUT=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl14-kit/zl ZL6_EXACT_ADD=docs/zl9_exact.txt ZL9_NEW=$WT/docs/zl9_new.txt \
  ZL9_SKIP=$SK ZL7_FREEZE=$FZ bash tools/zl9_apply.sh $tag ZL9_RAWF=1 "$@"
