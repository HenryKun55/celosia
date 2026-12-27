#!/bin/bash
# mkkit.sh (round DW1): the kit build/agent-scratch/dw1-kit from sc1-kit's scripts (only read) and this folder's; its own Vita3K tree ha inside the kit.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/dw1-kit; F=$S/sc1-kit
mkdir -p $W/trees $W/sheets $W/runs $W/prof
fix() { sed -E "s#sc1-kit#dw1-kit#g; s#worktrees/agent-afaa24227c518be03#worktrees/$(basename $WT)#g" "$1"; }
for f in b.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh seed_shadercache.sh screen.inc wd.inc seen.inc sheet.sh msheet.sh sync.sh setup.sh art.sh prof.sh \
         grab6.sh rank.py in_ride.txt tp_ride.txt settings-console.cfg settings-haze.cfg; do
  fix $F/$f > $W/$f; done
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
[ -d $W/seed ] || cp -R $F/seed $W/seed
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
A=PS2Recomp/ps2xRuntime/vita/art_local
[ -d $WT/$A ] || cp -R $WT/../wbfix/$A $WT/$A
cp $WT/tools/dw1kit/ab.py $W/
chmod +x $W/*.sh
grep -nE 'sc1-kit|afaa24227' $W/*.sh $W/*.inc || true
echo "kit in $W"
