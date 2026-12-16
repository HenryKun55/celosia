#!/bin/bash
# install.sh <tag>: round ZL4's validation kit (from NB26's, docs/decomp_zl4.md section 6) set up for a new round in THIS worktree:
# build/agent-scratch/<tag>/ with every script here, the paths of ZL4's worktree / kit / Vita3K trees rewritten, the two memcard
# copies from build/agent-scratch/shared/cards, vitaGL from build/agent-scratch/shared/vitagl. Then:
#   bash setup.sh <tag>; bash setup.sh <tag>b          (own Vita3K trees ../vita3k-celosia-<tag>, -<tag>b: muted copies)
#   bash bw.sh <tag>a                                  (sync this worktree into src/, release build in a shared slot, gates.sh)
#   bash art.sh <tag>a                                 (art_local must be in PS2Recomp/ps2xRuntime/vita)
#   nohup bash valzl4.sh <tag>a &                      (boss route to the shrine, title, areas12, 3 Load Game boots; Vita3K at 6 GB memcap)
#   ut.sh / mut.sh / chk.sh: the proof (nb_unittest NBUT_EXACT=1 on a zl_apply throwaway), mutants, repo checks (edit W / T at their top)
set -e
tag=$1; [ -n "$tag" ] || { sed -n '2,12p' "$0"; exit 2; }
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
K=$WT/build/agent-scratch/$tag
mkdir -p $K
cp "$(dirname "$0")"/*.sh "$(dirname "$0")"/*.py "$(dirname "$0")"/*.inc "$(dirname "$0")"/*.txt "$(dirname "$0")"/*.cfg $K/
rm -f $K/install.sh
OLDWT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb
for f in $K/*.sh $K/*.py $K/*.inc; do
  perl -pi -e "s#\Q$OLDWT/build/agent-scratch/zl4\E#$K#g; s#\Q$OLDWT/build/agent-scratch/zl\E#$K#g; s#\Q$OLDWT\E#$WT#g; s#vita3k-celosia-zl4#vita3k-celosia-$tag#g; s#vita3k-zl4#vita3k-$tag#g; s#zl4\\*#$tag*#g; s#:-zl4\\}#:-$tag}#g; s#T3=zl4b#T3=${tag}b#g; s#T3=zl4;#T3=$tag;#g; s#boss2.sh zl4 #boss2.sh $tag #g" $f
done
cp $MAIN/build/agent-scratch/shared/cards/Mcd001-console.ps2 $MAIN/build/agent-scratch/shared/cards/Mcd001-m7.ps2 $K/
[ -d $K/vitagl ] || cp -R $MAIN/build/agent-scratch/shared/vitagl $K/vitagl
echo "kit in $K"
