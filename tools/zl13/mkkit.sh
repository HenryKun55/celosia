#!/bin/bash
# mkkit.sh (round ZL13b, docs/decomp_zl13.md): the round's Vita kit in build/agent-scratch/zl13-kit/vk from ZL12's (zl12-kit/vk: build, gates,
# art, Vita3K Load Game boot; scripts only, no outputs) with zl12 turned into zl13 (kit, Vita3K tree ../vita3k-celosia-zl13) and ZL12's
# worktree turned into this one; patchup.sh from tools/nb36kit with build/agent-scratch/nb37-kit/oldlibs (the vitasdk is not touched);
# seed_shadercache.sh from tools/nb38kit; the console card copy and the in_*.txt / tp_*.txt routes from zl12-kit/vk.
# art_local from ART_FROM when the worktree has none (md5 printed; 68c1f964...).
# Then: bash setup.sh zl13; bash seed_shadercache.sh ../vita3k-celosia-zl13; bash buildA.sh <name>; the boot (tools/zl13/boot.sh).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/zl13-kit/vk; F=$S/zl12-kit/vk
mkdir -p $W
cd $F
for f in $(ls *.sh *.py *.inc *.txt *.cfg 2>/dev/null | grep -v -E '^(md5\.txt|vq\.out)$|^(art-|gates-|load_|build-|bzl|setup-|vita-)|\.orig$|\.nohup$|\.done$|\.log$|\.out$'); do
  sed -E "s#agent-a4b73979e0a4b0d5e#$(basename $WT)#g; s#zl12#zl13#g" $f > $W/$f
done
sed -E "s#agent-scratch/nb36-kit#agent-scratch/zl13-kit/vk#g" $WT/tools/nb36kit/patchup.sh > $W/patchup.sh
[ -d $W/oldlibs ] || cp -R $S/nb37-kit/oldlibs $W/oldlibs
cp $WT/tools/nb38kit/seed_shadercache.sh $W/
cp -n $F/Mcd001-console.ps2 $W/ 2>/dev/null || true
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
  echo "art_local from $ART_FROM: $(cd $ART_FROM && find . -type f | sort | xargs md5 -q | md5 -q) / here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
fi
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -ln 'zl12-kit\|nb3[67]-kit' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names zl12 / nb36: #' || true
echo "patchup in b.sh: $(grep -c patchup $W/b.sh)"
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
