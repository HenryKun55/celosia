#!/bin/bash
# mkkit.sh (round NB51, docs/nb51.md): the round's kit in <main repo>/build/agent-scratch/nb51-kit, made from NB50's kit (nb50-kit: read
# only, never changed): every script with nb50 -> nb51 (kit, Vita3K tree ../vita3k-celosia-nb51), NB50's worktree -> this one, the art
# reference build/release/builds/nb50f.vpk; oldlibs and the memory card copied; tools/nb51kit's scripts with @WT@ filled in.
# art_local from ART_FROM when the worktree has none (md5 printed).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
S=$R/build/agent-scratch
W=$S/nb51-kit; F=$S/nb50-kit
mkdir -p $W
cd $F
for f in sync.sh b.sh build.sh buildA.sh gates.sh art.sh setup.sh bl3.sh run.sh v3k.sh vita3k.sh wd.inc screen.inc seen.inc sum.inc patchup.sh seed_shadercache.sh in_load.txt in_shrine.txt settings-console.cfg; do
  [ -f $f ] || continue
  sed -E "s#nb50-kit#nb51-kit#g; s#agent-a40c3267848f4aefd#$(basename $WT)#g; s#nb50#nb51#g; s#builds/nb49c\.vpk#builds/nb50f.vpk#g" $f > $W/$f
done
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $W/ 2>/dev/null || true
[ -f $R/build/agent-scratch/x1/runner/register_functions.cpp ] || echo "WARNING: x1/runner missing (RUN1 regenerates it); do not build against build/runner"
for f in $WT/tools/nb51kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -n 'nb50\|agent-a40c' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
