#!/bin/bash
# mkkit.sh (round MG3, docs/decomp_mg3.md): the round's kit in <main repo>/build/agent-scratch/mg3-kit. tools/valkit (the Vita3K
# routes: one.sh / run.sh / boss2.sh / bl3.sh ...) and tools/gb9kit's build / gate / save-test scripts with their paths pointed at
# this kit, this worktree and the Vita3K tree mg3 (../vita3k-celosia-mg3), then this folder's scripts; the card copies from
# shared/cards, vitaGL from VITAGL_FROM (default mg2-kit's), art_local from ART_FROM when the worktree has none (md5 of both printed).
# Then: bash setup.sh mg3; bash buildA.sh mg3a; nohup bash chain.sh mg3a &
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/mg3-kit
mkdir -p $W
for f in $WT/tools/valkit/*; do
  b=$(basename $f)
  sed -E "s#^( *)W=/Users/[^ ]*/build/agent-scratch/[a-z0-9]+#\1W=$W#; s#/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-[a-z0-9]+/build/agent-scratch/nb26#$W#g; s#/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-[a-z0-9]+/tools/#$WT/tools/#g; s#agent-scratch/nb26/#agent-scratch/mg3-kit/#g; s#T3:-nb26#T3:-mg3#g; s#nb26\*\)#mg3*)#g; s#an nb26 tree#a mg3 tree#g" $f > $W/$b
done
for f in $WT/tools/gb9kit/*.sh $WT/tools/gb9kit/*.py $WT/tools/gb9kit/*.txt; do
  b=$(basename $f)
  sed -E "s#/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-[a-z0-9]+/build/agent-scratch/gb[0-9]+#$W#g; s#agent-a2dd16c1db5f5f55d#$(basename $WT)#g; s#boss2.sh gb9 #boss2.sh mg3 #g; s#T3=gb9b#T3=mg3#g" $f > $W/$b
done
rm -f $W/mkkit.sh $W/valgb9.sh $W/proofs.sh $W/proof.sh
for f in $WT/tools/mg3kit/*.sh $WT/tools/mg3kit/*.txt; do [ -f $f ] && sed "s#@WT@#$WT#g" $f > $W/$(basename $f); done; rm -f $W/mkkit.sh
cp -n $S/shared/cards/Mcd001-console.ps2 $S/shared/cards/Mcd001-m7.ps2 $W/ 2>/dev/null || true
[ -d $W/vitagl ] || cp -R ${VITAGL_FROM:-$S/mg2-kit/vitagl} $W/vitagl
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
  echo "art_local from $ART_FROM: $(cd $ART_FROM && find . -type f | sort | xargs md5 -q | md5 -q) / here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
fi
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.py $W/*.inc 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done
grep -ln 'nb26\|gb9' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names nb26 / gb9: #'
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
