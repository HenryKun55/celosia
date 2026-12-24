#!/bin/bash
# mkkit.sh (round ZL15 (from ZL14's), docs/zl15.md): the round's Vita kit in build/agent-scratch/zl15-kit/vk from ZL14's (zl14-kit/vk: build, gates,
# art, Vita3K Load Game boot; scripts only, no outputs) with zl14 turned into zl15 (kit, Vita3K tree ../vita3k-celosia-zl15) and ZL14's
# worktree turned into this one; art against build/release/builds/zl14a.vpk; oldlibs, the console card copy and the routes copied.
# art_local from ART_FROM when the worktree has none (md5 printed; 68c1f964...).
# Then: bash setup.sh zl15; bash seed_shadercache.sh ../vita3k-celosia-zl15; bash buildA.sh <name>; the boot (v3k.sh in one.sh).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/zl15-kit/vk; F=$S/zl14-kit/vk
mkdir -p $W
cd $F
for f in $(ls *.sh *.py *.inc *.txt *.cfg 2>/dev/null | grep -v -E '^(md5\.txt|vq\.out)$|^(art-|gates-|load_|build-|bzl|setup-|vita-)|\.orig$|\.nohup$|\.done$|\.log$|\.out$'); do
  sed -E "s#agent-a69278e9b6ed04913#$(basename $WT)#g; s#zl14#zl15#g; s#builds/zl13c2\.vpk#builds/zl14a.vpk#g" $f > $W/$f
done
sed -i '' 's#\$S/x1/vita3k-x1/Vita3K.app#$S/vita3k-bin/Vita3K.app#' $W/setup.sh  # (x1/vita3k-x1 is gone; the shared Vita3K.app)
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $W/ 2>/dev/null || true
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
  echo "art_local from $ART_FROM: $(cd $ART_FROM && find . -type f | sort | xargs md5 -q | md5 -q) / here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
fi
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -ln 'zl14-kit' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names zl14: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
