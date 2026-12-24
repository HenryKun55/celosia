#!/bin/bash
# apply.sh <tag> [rev] (round SP3): ZL15's release apply (zl15-kit/zl/apply-zl15r5.log's recipe: the ZL2 / ZL4 / ZL5 / ZL9 lists of this
# tree, zl15-kit/lists' t_skip / t_exact / regpin3 / f0skip1, ZL15_F0OUT) on a throwaway of <rev> (default HEAD) through tools/zl_apply.sh,
# so the harness (tools/zl11_unittest.py) has nb_decomp's pickle. Output in the kit's zl/ (apply-<tag>.log / .done); throwaway
# <main>/.claude/worktrees/zlt-<tag>. Run inside shared/slot.sh + memcap.
WT=@WT@
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp3-kit
L=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl15-kit/lists
cd $WT
tag=${1:?tag}; rev=${2:-HEAD}
mkdir -p $K/zl
ZL_OUT=$K/zl ZL2_ADD=docs/zl2_add.txt,docs/zl2_add_a.txt \
  ZL2_EXACT=docs/zl2_add.txt,docs/zl2_add_a.txt,docs/zl2_exact_x.txt,docs/zl4_add.txt,docs/zl5_add.txt,docs/zl9_exact.txt \
  ZL3_FREE=docs/zl2_free.txt bash tools/zl_apply.sh $tag $rev NB6_SKIPLIST=$L/t_skip.txt NB6_CENSUS=$K/zl/census-$tag.txt ZL9_RAWF=1 \
  ZL12_EXACT=$L/t_exact.txt ZL14_REGPIN=$L/regpin3.txt ZL15_F0OUT=1 ZL15_F0SKIP=$L/f0skip1.txt
