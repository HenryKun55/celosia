#!/bin/bash
# zl5_apply.sh <tag> [VAR=value ...]: round ZL5's apply: tools/zl_apply.sh <tag> c82fecda (zl3) with ZL4's lists (ZL2_ADD, ZL2_EXACT +
# docs/zl4_add.txt, ZL3_FREE, NB6_SKIPLIST) + docs/zl5_skip.txt when present, a census (NB6_CENSUS) to <out>/census-<tag>.txt, inside a
# shared heavy slot under memcap 6 GB, nice 20. VAR=value pass to nb_decomp.py (ZL5_HWFLOW=0: zl4's apply). Writes <out>/apply-<tag>.done.
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
tag=$1; shift
OUT=${ZL_OUT:-$WT/build/agent-scratch/zl}; mkdir -p $OUT
SK=$WT/docs/zl4_skip.txt; [ -f $WT/docs/zl5_skip.txt ] && SK=$WT/docs/zl5_skip.txt  # (zl5_skip.txt holds zl4_skip.txt's lines too)
cd $WT
exec nice -n 20 bash $MAIN/build/agent-scratch/shared/slot.sh env CAP_MB=6144 bash $MAIN/build/agent-scratch/shared/memcap.sh \
  env ZL2_ADD=docs/zl2_add.txt,docs/zl2_add_a.txt ZL2_EXACT=docs/zl2_add.txt,docs/zl2_add_a.txt,docs/zl2_exact_x.txt,docs/zl4_add.txt${ZL5_EXACT_ADD:+,$ZL5_EXACT_ADD} \
  ZL3_FREE=docs/zl2_free.txt bash tools/zl_apply.sh $tag c82fecda NB6_SKIPLIST=$SK NB6_CENSUS=$OUT/census-$tag.txt "$@"
