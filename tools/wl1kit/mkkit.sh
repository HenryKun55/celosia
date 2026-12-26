#!/bin/bash
# mkkit.sh (round WL1): the kit build/agent-scratch/wl1-kit from f040-kit's scripts (read only there): the build, Vita3K, the ride's
# inputs; one tree, fa (setup.sh). Then copies this folder's scripts in. Card: the kit's copy of shared/cards/Mcd001-console.ps2.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/wl1-kit; F=$S/f040-kit
mkdir -p $W/trees $W/runs $W/sheets
for f in b.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh seed_shadercache.sh screen.inc wd.inc burst.sh sheet.sh sync.sh \
         setup.sh seen.inc art.sh vid.sh in_ride.txt tp_ride.txt route.sh settings-console.cfg bf.sh; do
  sed -E "s#f040-kit#wl1-kit#g; s#worktrees/(rel040|agent-[0-9a-f]+)#worktrees/$(basename $WT)#g" $F/$f > $W/$f
done
# (the diagnostic build: DIAG=1 puts the camera watch in the snapshot after the sync)
perl -0pi -e 's#(bash ./sync.sh >> vq.out 2>&1\n)#$1\[ -n "\$DIAG" ] && python3 src/tools/wl1kit/instrument.py src >> vq.out 2>&1\n#' $W/b.sh
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
[ -d $W/seed ] || cp -R $F/seed $W/seed
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/wl1kit/*.sh; do b=$(basename $f); [ $b = mkkit.sh ] || cp $f $W/$b; done
chmod +x $W/*.sh
grep -n "f040-kit" $W/*.sh $W/*.inc | head || true
echo "kit in $W"
