#!/bin/bash
# mkkit.sh (round SP1, docs/sp1.md): the round's kit in <main repo>/build/agent-scratch/sp1-kit, made from NB53's kit (nb53-kit: read
# only): every script with nb53 -> sp1 (kit, Vita3K tree ../vita3k-celosia-sp1), NB53's (gone) worktree -> this one, the art reference
# build/release/builds/nb53f.vpk; oldlibs, the memory card and nb53f.vpk / .elf (the base) copied; tools/sp1kit's scripts with @WT@
# filled in; art_local from ART_FROM when the worktree has none.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
S=$R/build/agent-scratch
W=$S/sp1-kit; F=$S/nb53-kit
mkdir -p $W
cd $F
for f in sync.sh b.sh build.sh buildA.sh gates.sh art.sh setup.sh bl3.sh run.sh v3k.sh vita3k.sh wd.inc screen.inc seen.inc sum.inc patchup.sh seed_shadercache.sh in_load.txt in_shrine.txt settings-console.cfg; do
  [ -f $f ] || continue
  sed -E "s#nb53-kit#sp1-kit#g; s#agent-acaf262f3f00e6873#$(basename $WT)#g; s#nb53#sp1#g; s#builds/nb52f\.vpk#builds/nb53f.vpk#g" $f > $W/$f
done
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $W/ 2>/dev/null || true
cp -n $F/nb53f.vpk $F/nb53f.elf $W/ 2>/dev/null || true
for f in $WT/tools/sp1kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -n -e nb53 -e agent-acaf $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
