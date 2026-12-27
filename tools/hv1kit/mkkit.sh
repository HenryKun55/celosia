#!/bin/bash
# mkkit.sh (round HV1, from DX1): the kit build/agent-scratch/hv1-kit from f040-kit's scripts (read only there) and this folder's; trees ha / hb inside
# the kit (setup.sh). Card: the kit's copy of shared/cards/Mcd001-console.ps2.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/hv1-kit; F=$S/f040-kit
mkdir -p $W/trees $W/sheets $W/runs
fix() {
  sed -E "s#f040-kit#hv1-kit#g; s#T3:-fa\}#T3:-ha}#g; s#in f\*\)#in h*)#g; s#:-fa\}#:-ha}#g; s#([= ])fa\$#\1ha#g; s#T3=fa#T3=ha#g; s#seen fa#seen ha#g; s#celosia-fa#celosia-ha#g; \
    s#settings-fa#settings-ha#g; s#worktrees/rel040#worktrees/$(basename $WT)#g" "$1"
}
for f in b.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh seed_shadercache.sh screen.inc wd.inc burst.sh sheet.sh msheet.sh sync.sh setup.sh seen.inc \
         art.sh ride.sh vid.sh flash.py flashrun.sh in_ride.txt tp_ride.txt route.sh soak.sh hang3.sh grab5.sh ride3.sh boss.sh settings-console.cfg; do
  fix $F/$f > $W/$f; done
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
[ -d $W/seed ] || cp -R $F/seed $W/seed
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/hv1kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || cp $f $W/$b; done
sed -i '' 's#SETTINGS=$W/settings-console.cfg#SETTINGS=${SETTINGS:-$W/settings-console.cfg}#' $W/hang3.sh # (the grab with Heat haze on)
sed -e 's/^heat_haze=0/heat_haze=1/' -e 's/^gfx_preset=2/gfx_preset=5/' $W/settings-console.cfg > $W/settings-haze.cfg
chmod +x $W/*.sh
grep -nE 'f040|rel040|\bfa\b' $W/*.sh $W/*.inc | sed 's#^#check: #' | head -20 || true
echo "kit in $W"
