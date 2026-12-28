#!/bin/bash
# mkkit.sh (round HC1): the kit build/agent-scratch/hc1-kit from hy1-kit's scripts (only read), rank.py of hv1-kit and this folder's; its own Vita3K tree ha.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/hc1-kit; F=$S/hy1-kit
mkdir -p $W/trees $W/sheets $W/runs $W/prof $W/vita3k-ha
fix() { sed -E "s#h[yv]1-kit#hc1-kit#g; s#worktrees/agent-ad7eeb033e851c0ce#worktrees/$(basename $WT)#g" "$1"; }
for f in b.sh b5.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh seed_shadercache.sh screen.inc wd.inc seen.inc sheet.sh msheet.sh sync.sh setup.sh art.sh route.sh burst.sh \
         hyd.sh grab6.sh settings-console.cfg settings-haze.cfg settings-user.cfg settings-ha.cfg.orig; do fix $F/$f > $W/$f; done
fix $S/hv1-kit/rank.py > $W/rank.py
for d in oldlibs seed; do [ -d $W/$d ] || cp -R $F/$d $W/$d; done
cp -n $F/Mcd001-console.ps2 $F/Mcd001-hydrus.ps2 $W/ || true
[ -d $W/trees/vita3k-celosia-ha ] || cp -Rc $F/trees/vita3k-celosia-ha $W/trees/
[ -d $W/vita3k-ha/Vita3K.app ] || cp -Rc $F/vita3k-ha/Vita3K.app $W/vita3k-ha/
ln -sfn $W/trees/vita3k-celosia-ha $W/vita3k-ha/portable
A=PS2Recomp/ps2xRuntime/vita/art_local
[ -d $WT/$A ] || cp -R $WT/../wbfix/$A $WT/$A
cp $WT/tools/hc1kit/*.py $W/ 2>/dev/null || true
cp $WT/tools/hc1kit/*.sh $W/; rm -f $W/mkkit.sh
chmod +x $W/*.sh
grep -nE 'h[yv]1-kit|ad7eeb033' $W/*.sh $W/*.inc $W/*.py $W/trees/vita3k-celosia-ha/config.yml || true
echo "kit in $W"
