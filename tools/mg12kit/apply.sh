#!/bin/bash
# apply.sh <tag> [rev] (round MG12, SP3's tools/sp3kit/apply.sh): ZL15's release apply (zl15-kit/lists: t_skip / t_exact / regpin3 /
# f0skip1, ZL15_F0OUT, the ZL2 / ZL4 / ZL5 / ZL9 lists of this tree) on a throwaway of <rev> (default HEAD), so the harness
# (tools/zl11_unittest.py) has nb_decomp's pickle. MG12: the throwaway is INSIDE the kit (mg12-kit/zlt-<tag>), not under
# .claude/worktrees: a kit copy of tools/zl_apply.sh with its throwaway path changed (the tool itself is unchanged). Output in the
# kit's zl/ (apply-<tag>.log / .done). Run it inside shared/slot.sh + memcap.
WT=@WT@
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg12-kit
L=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/zl15-kit/lists
cd $WT
tag=${1:?tag}; rev=${2:-HEAD}
mkdir -p $K/zl
# (outside .claude/worktrees, grand_total.main_repo() is the throwaway itself: the main checkout's x1/runner and build/recomp are linked
# into it, as nb_reapply.py's header allows; rm -rf of the throwaway does not follow the links)
R0=/Users/flaviohenrique/Documents/workspace/games/sotc
sed -e "s#^WT=.*#WT=$WT#" -e 's#^T=\$MAIN/.claude/worktrees/zlt-\$tag#T='"$K"'/zlt-$tag#' \
  -e 's#^rm -f "\$T/build/nb1_abi.pkl"#mkdir -p "$T/build/agent-scratch/x1"; ln -sfn '"$R0"'/build/agent-scratch/x1/runner "$T/build/agent-scratch/x1/runner"; ln -sfn '"$R0"'/build/recomp "$T/build/recomp"; mkdir -p "$T/build/cmake/_deps"; ln -sfn '"$R0"'/build/cmake/_deps/sse2neon-src "$T/build/cmake/_deps/sse2neon-src"\n&#' \
  tools/zl_apply.sh > $K/zl_apply_kit.sh
grep -q 'ln -sfn' $K/zl_apply_kit.sh || { echo "apply.sh: zl_apply.sh's pkl line not found" >&2; exit 2; }
grep -q "^T=$K/zlt-" $K/zl_apply_kit.sh || { echo "apply.sh: zl_apply.sh's throwaway line not found" >&2; exit 2; }
ZL_OUT=$K/zl ZL2_ADD=docs/zl2_add.txt,docs/zl2_add_a.txt \
  ZL2_EXACT=docs/zl2_add.txt,docs/zl2_add_a.txt,docs/zl2_exact_x.txt,docs/zl4_add.txt,docs/zl5_add.txt,docs/zl9_exact.txt \
  ZL3_FREE=docs/zl2_free.txt bash $K/zl_apply_kit.sh $tag $rev NB6_SKIPLIST=$L/t_skip.txt NB6_CENSUS=$K/zl/census-$tag.txt ZL9_RAWF=1 \
  ZL12_EXACT=$L/t_exact.txt ZL14_REGPIN=$L/regpin3.txt ZL15_F0OUT=1 ZL15_F0SKIP=$L/f0skip1.txt
