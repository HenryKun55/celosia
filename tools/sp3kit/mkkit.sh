#!/bin/bash
# mkkit.sh (round SP3, docs/sp3.md): the round's kit in <main repo>/build/agent-scratch/sp3-kit, made from NB53's kit (nb54-kit: read
# only): every script with nb54 -> sp3 (kit, Vita3K tree ../vita3k-celosia-sp3), NB53's (gone) worktree -> this one, the art reference
# build/release/builds/nb54f.vpk; oldlibs, the memory card and nb54f.vpk / .elf (the base) copied; tools/sp3kit's scripts with @WT@
# filled in; art_local from ART_FROM when the worktree has none.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
S=$R/build/agent-scratch
W=$S/sp3-kit; F=$S/nb54-kit
mkdir -p $W
cd $F
for f in sync.sh b.sh build.sh buildA.sh gates.sh art.sh setup.sh bl3.sh run.sh v3k.sh vita3k.sh wd.inc screen.inc seen.inc sum.inc patchup.sh seed_shadercache.sh in_load.txt in_shrine.txt settings-console.cfg; do
  [ -f $f ] || continue
  sed -E "s#builds/nb53f\.vpk#builds/ARTREF.vpk#g; s#nb54-kit#sp3-kit#g; s#agent-ab98573af15d39ce5#$(basename $WT)#g; s#nb54#sp3#g; s#builds/ARTREF.vpk#builds/nb54f.vpk#g" $f > $W/$f
done
[ -d $W/oldlibs ] || cp -R $S/nb53-kit/oldlibs $W/oldlibs # (nb54-kit has none)
cp -n $F/Mcd001-console.ps2 $W/ 2>/dev/null || true
cp -n $F/nb54f.vpk $F/nb54f.elf $W/ 2>/dev/null || true
for f in $WT/tools/sp3kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -n -e nb54 -e agent-acaf $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
