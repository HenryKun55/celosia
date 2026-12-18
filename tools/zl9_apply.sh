#!/bin/bash
# zl9_apply.sh <tag>: round ZL9 (docs/decomp_zl9.md): zl7_apply.sh with NB6_SKIPLIST = docs/zl9_skip.txt (ZL9_SKIP overrides) and ZL7_NEW / ZL7_VUX from the
# environment (ZL9_NEW, default docs/zl7_new.txt). zl7_apply.sh <tag> [VAR=value ...]: round ZL7's apply: tools/zl_apply.sh <tag> c82fecda (zl3) with ZL5's lists (ZL2_ADD, ZL2_EXACT +
# docs/zl4_add.txt + docs/zl5_add.txt (+ ZL6_EXACT_ADD), ZL3_FREE, NB6_SKIPLIST = docs/zl6_skip.txt when present, else zl5_skip.txt),
# ZL6_NOTENTERED=docs/zl6_notentered.txt, a census (NB6_CENSUS) to <out>/census-<tag>.txt, inside a shared heavy slot under memcap 6 GB,
# nice 20. VAR=value pass to nb_decomp.py (ZL6_MIDENTRY=0: zl5's apply). Writes <out>/apply-<tag>.done.
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
tag=$1; shift
OUT=${ZL_OUT:-$WT/build/agent-scratch/zl}; mkdir -p $OUT
SK=${ZL9_SKIP:-$WT/docs/zl9_skip.txt}
cd $WT
exec nice -n 20 bash $MAIN/build/agent-scratch/shared/slot.sh env CAP_MB=5120 bash $MAIN/build/agent-scratch/shared/memcap.sh \
  env ZL2_ADD=docs/zl2_add.txt,docs/zl2_add_a.txt ZL2_EXACT=docs/zl2_add.txt,docs/zl2_add_a.txt,docs/zl2_exact_x.txt,docs/zl4_add.txt,docs/zl5_add.txt${ZL6_EXACT_ADD:+,$ZL6_EXACT_ADD} \
  ZL3_FREE=docs/zl2_free.txt ZL6_NOTENTERED=$WT/docs/zl6_notentered.txt ZL7_FREEZE=${ZL7_FREEZE-$WT/docs/zl7_freeze.txt} ZL7_NEW=${ZL9_NEW:-$WT/docs/zl7_new.txt} ZL7_VUX=${ZL9_VUX:-${ZL9_NEW:-$WT/docs/zl7_vux.txt}} bash tools/zl_apply.sh $tag c82fecda NB6_SKIPLIST=$SK NB6_CENSUS=$OUT/census-$tag.txt "$@"
