#!/bin/bash
# install.sh: round MG2's kit (docs/decomp_mg2.md): tools/zlkit's scripts (ZL4 / ZL5's validation kit, from NB26's) plus
# tools/valkit/bossretry.sh and this folder's scripts, copied to <main repo>/build/agent-scratch/mg2-kit with the paths of the ZL
# worktrees / kits and their Vita3K tree names rewritten to this worktree, this kit and the tree ../vita3k-celosia-mg2; the two
# memcard copies from build/agent-scratch/shared/cards, vitaGL from build/agent-scratch/shared/vitagl. Then:
#   bash setup.sh mg2                 (own Vita3K tree ../vita3k-celosia-mg2: a muted copy)
#   bash buildA.sh mg2a               (sync this worktree into src/, release build in a shared slot, gates, art)
#   nohup bash valmg2.sh mg2a &       (boss route to the shrine, title, areas12, 3 Load Game boots, one Vita3K at a time)
set -e
WT=$(git -C "$(dirname "$0")" rev-parse --show-toplevel)
MAIN=$(cd "$(git -C "$WT" rev-parse --git-common-dir)/.." && pwd)
K=$MAIN/build/agent-scratch/mg2-kit
mkdir -p $K
Z=$WT/tools/zlkit
cp $Z/*.sh $Z/*.py $Z/*.inc $Z/*.txt $Z/*.cfg $K/
cp $WT/tools/valkit/bossretry.sh $WT/tools/valkit/tp_areas12.txt $K/
rm -f $K/install.sh
for f in $K/*.sh $K/*.py $K/*.inc; do
  perl -pi -e '
    s#/Users/flaviohenrique/Documents/workspace/games/sotc/\.claude/worktrees/agent-(afa48b54c11d9ceeb|a856c6a2281833a3a)/build/agent-scratch/zl[45]?\b#'"$K"'#g;
    s#/Users/flaviohenrique/Documents/workspace/games/sotc/\.claude/worktrees/agent-(afa48b54c11d9ceeb|a856c6a2281833a3a)#'"$WT"'#g;
    s#/Users/flaviohenrique/Documents/workspace/games/sotc/\.claude/worktrees/agent-[0-9a-f]+/build/agent-scratch/nb2[68]#'"$K"'#g;
    s#\bzl[45](b?)\b#mg2$1#g; s#T3:-nb28#T3:-mg2#g' $f
done
# (bossretry.sh: its W is the folder it sits in)
cp $WT/tools/mg2kit/*.sh $K/ && rm -f $K/install.sh
cp $MAIN/build/agent-scratch/shared/cards/Mcd001-console.ps2 $MAIN/build/agent-scratch/shared/cards/Mcd001-m7.ps2 $K/
[ -d $K/vitagl ] || cp -R $MAIN/build/agent-scratch/shared/vitagl $K/vitagl
grep -l 'agent-a[0-9a-f]*' $K/*.sh $K/*.py $K/*.inc | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done
echo "kit in $K"
