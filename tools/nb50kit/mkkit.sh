#!/bin/bash
# mkkit.sh (round NB50, docs/nb50.md): the round's kit in <main repo>/build/agent-scratch/nb50-kit. par1-kit / nb45-kit / x1 are gone, so
# the scripts come from ZL13's kit (zl13-kit/vk: build, gates, art, Load Game boot; no outputs), every zl13 name turned into nb50 (kit,
# Vita3K tree ../vita3k-celosia-nb50) and ZL13's worktree into this one. Fixes for what was deleted from agent-scratch:
#  - the runner stays x1/runner (build/runner is an older, different generator run: never a substitute; RUN1 regenerates x1/runner);
#  - Vita3K.app from vita3k-bin (x1/vita3k-x1 gone);
#  - s13/v3kslot.sh gone: the boot runs inside shared/v3klock.sh (bl3 is called through it), the slot lines are dropped;
#  - art: the 13 non-code files of build/release/builds/nb49c.vpk (console/install-gp1 gone).
# oldlibs from zl13-kit/vk; art_local from ART_FROM when the worktree has none (md5 printed; 68c1f964...).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
S=$R/build/agent-scratch
W=$S/nb50-kit; F=$S/zl13-kit/vk
mkdir -p $W
cd $F
for f in sync.sh b.sh build.sh buildA.sh gates.sh art.sh setup.sh bl3.sh run.sh v3k.sh vita3k.sh wd.inc screen.inc seen.inc sum.inc patchup.sh seed_shadercache.sh checks.sh in_load.txt in_shrine.txt settings-console.cfg; do
  [ -f $f ] || continue
  sed -E "s#zl13-kit/vk#nb50-kit#g; s#agent-a13fb4da9bd0d7b3c#$(basename $WT)#g; s#zl13#nb50#g" $f > $W/$f
done
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $W/ 2>/dev/null || true
# the runner, Vita3K.app, the slot lines, the art reference
[ -f $R/build/agent-scratch/x1/runner/register_functions.cpp ] || echo "WARNING: x1/runner missing (RUN1 regenerates it); do not build against build/runner"
perl -pi -e 's#\$S/x1/vita3k-x1/Vita3K.app#\$S/vita3k-bin/Vita3K.app#' $W/setup.sh
perl -ni -e 'print unless m#s13/v3kslot.sh#' $W/bl3.sh
perl -pi -e 's#\$C/install-gp1/celosia-gp1.vpk#'$R'/build/release/builds/nb49c.vpk#' $W/art.sh
perl -pi -e "s#builds/nb4[0-9]c\.vpk#builds/nb49c.vpk#" $W/art.sh # (zl13-kit/vk/art.sh itself now names nb46c.vpk)
for f in $WT/tools/nb50kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -n 'x1/\|s13/\|zl13' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
