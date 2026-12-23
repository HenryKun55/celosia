#!/bin/bash
# mkkit.sh (round NB52, docs/nb52.md): the round's kit in <main repo>/build/agent-scratch/nb52-kit, made from NB51's kit (nb51-kit: read
# only, never changed): every script with nb51 -> nb52 (kit, Vita3K tree ../vita3k-celosia-nb52), NB51's worktree -> this one, the art
# reference build/release/builds/nb51f.vpk; oldlibs and the memory card copied; tools/nb52kit's scripts with @WT@ filled in.
# art_local from ART_FROM when the worktree has none (md5 printed).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
S=$R/build/agent-scratch
W=$S/nb52-kit; F=$S/nb51-kit
mkdir -p $W
cd $F
for f in sync.sh b.sh build.sh buildA.sh gates.sh art.sh setup.sh bl3.sh run.sh v3k.sh vita3k.sh wd.inc screen.inc seen.inc sum.inc patchup.sh seed_shadercache.sh in_load.txt in_shrine.txt settings-console.cfg; do
  [ -f $f ] || continue
  sed -E "s#nb51-kit#nb52-kit#g; s#agent-ae3e239e2ac80e068#$(basename $WT)#g; s#nb51#nb52#g; s#builds/nb50f\.vpk#builds/nb51f.vpk#g" $f > $W/$f
done
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $W/ 2>/dev/null || true
[ -f $R/build/agent-scratch/x1/runner/register_functions.cpp ] || echo "WARNING: x1/runner missing (RUN1 regenerates it); do not build against build/runner"
for f in $WT/tools/nb52kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -n 'nb51\|agent-ae3e' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
