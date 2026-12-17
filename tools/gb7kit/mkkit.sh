#!/bin/bash
# mkkit.sh (round GB7): the round's scratch kit in build/agent-scratch/gb7 of this worktree: tools/valkit (the Vita3K routes) and
# tools/gb7kit's build / validation scripts with their W= paths pointed here, the card copies from shared/cards, vitaGL copied
# from another round's kit (VITAGL_FROM), art_local copied (ART_FROM) when the worktree has none, md5s of both printed.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
W=$WT/build/agent-scratch/gb7
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
mkdir -p $W
for f in $WT/tools/valkit/*; do
  b=$(basename $f)
  [ -f $W/$b ] && continue
  sed -E "s#^( *)W=/Users/[^ ]*/build/agent-scratch/[a-z0-9]+#\1W=$W#" $f > $W/$b
done
for f in $WT/tools/gb7kit/*.sh $WT/tools/gb7kit/*.py; do
  b=$(basename $f)
  sed -E "s#/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-[a-z0-9]+/build/agent-scratch/gb[0-9]+#$W#g; s#agent-a82939a772cb155a7#$(basename $WT)#g" $f > $W/$b
done
cp -n $S/shared/cards/Mcd001-console.ps2 $S/shared/cards/Mcd001-m7.ps2 $W/
[ -d $W/vitagl ] || cp -R ${VITAGL_FROM:?} $W/vitagl
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
  echo "art_local from $ART_FROM: $(cd $ART_FROM && find . -type f | sort | xargs md5 -q | md5 -q) / here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
fi
chmod +x $W/*.sh   # boss2.sh / bl3.sh run ./one.sh and ./run.sh directly (GB7's first Vita3K pass died on 'Permission denied')
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
