#!/bin/bash
# mkkit.sh (round GB9): the round's scratch kit in build/agent-scratch/gb9 of this worktree: tools/valkit (the Vita3K routes) and
# tools/gb9kit's build / validation scripts with their W= paths pointed here, the card copies from shared/cards, vitaGL copied
# from another round's kit (VITAGL_FROM), art_local copied (ART_FROM) when the worktree has none, md5s of both printed.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
W=$WT/build/agent-scratch/gb9
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
mkdir -p $W
for f in $WT/tools/valkit/*; do
  b=$(basename $f)
  [ -f $W/$b ] && [ -z "$KIT_FORCE" ] && continue
  # (GB8: valkit is NB26's kit; besides W= it names NB26's scratch, its worktree's tools/ and the nb26 Vita3K trees: all pointed
  # at this round, the default tree gb9; its first boss run died on run.sh's D= into a scratch that no longer exists)
  sed -E "s#^( *)W=/Users/[^ ]*/build/agent-scratch/[a-z0-9]+#\1W=$W#; s#/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-[a-z0-9]+/build/agent-scratch/nb26#$W#g; s#/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-[a-z0-9]+/tools/#$WT/tools/#g; s#agent-scratch/nb26/#agent-scratch/gb9/#g; s#T3:-nb26#T3:-gb9#g; s#nb26\*\)#gb9*)#g; s#an nb26 tree#a gb9 tree#g" $f > $W/$b
done
for f in $WT/tools/gb9kit/*.sh $WT/tools/gb9kit/*.py; do
  b=$(basename $f)
  sed -E "s#/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-[a-z0-9]+/build/agent-scratch/gb[0-9]+#$W#g; s#agent-a2dd16c1db5f5f55d#$(basename $WT)#g" $f > $W/$b
done
cp -n $S/shared/cards/Mcd001-console.ps2 $S/shared/cards/Mcd001-m7.ps2 $W/ || true   # (macOS cp -n fails when they exist)
[ -d $W/vitagl ] || cp -R ${VITAGL_FROM:?} $W/vitagl
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
  echo "art_local from $ART_FROM: $(cd $ART_FROM && find . -type f | sort | xargs md5 -q | md5 -q) / here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
fi
chmod +x $W/*.sh   # boss2.sh / bl3.sh run ./one.sh and ./run.sh directly (GB8's first Vita3K pass died on 'Permission denied')
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
