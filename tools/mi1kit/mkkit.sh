#!/bin/bash
# mkkit.sh (round MI1): the kit build/agent-scratch/mi1-kit from hc1-kit's scripts (only read) and this folder's; its own Vita3K tree ha.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/mi1-kit; F=$S/hc1-kit
mkdir -p $W/trees $W/sheets $W/runs $W/prof $W/vita3k-ha
fix() { sed -E "s#hc1-kit#mi1-kit#g; s#worktrees/agent-a4897d0a21fd1b075#worktrees/$(basename $WT)#g" "$1"; }
for f in b.sh b5.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh seed_shadercache.sh screen.inc wd.inc seen.inc sheet.sh msheet.sh sync.sh setup.sh art.sh route.sh burst.sh \
         hyd.sh fight.sh grab6.sh settings-console.cfg settings-haze.cfg settings-user.cfg settings-ha.cfg.orig; do fix $F/$f > $W/$f; done
for d in oldlibs seed; do [ -d $W/$d ] || cp -R $F/$d $W/$d; done
cp -n $F/Mcd001-console.ps2 $F/Mcd001-hydrus.ps2 $W/ || true
[ -d $W/trees/vita3k-celosia-ha ] || cp -Rc $F/trees/vita3k-celosia-ha $W/trees/
[ -d $W/vita3k-ha/Vita3K.app ] || cp -Rc $F/vita3k-ha/Vita3K.app $W/vita3k-ha/
fix $F/trees/vita3k-celosia-ha/config.yml > $W/trees/vita3k-celosia-ha/config.yml
ln -sfn $W/trees/vita3k-celosia-ha $W/vita3k-ha/portable
A=PS2Recomp/ps2xRuntime/vita/art_local
[ -d $WT/$A ] || cp -R $WT/../wbfix/$A $WT/$A
for f in $WT/tools/mi1kit/*; do [ $(basename $f) = mkkit.sh ] || cp $f $W/; done
chmod +x $W/*.sh
grep -nE 'hc1-kit|a4897d0a21fd1b075' $W/*.sh $W/*.inc $W/trees/vita3k-celosia-ha/config.yml || true
echo "kit in $W"
