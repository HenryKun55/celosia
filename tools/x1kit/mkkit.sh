#!/bin/bash
# mkkit.sh (round X1, docs/x1.md): the kit build/agent-scratch/x1-kit from rc040-kit's scripts (read only there; the release
# candidate's way of building) with its paths, tree names (rc* -> x1*) and worktree changed to this one's; u2kit's routes (u2.sh:
# sword, beam, lake, title) and this folder's scripts. One Vita3K tree inside the kit (setup.sh x1a). Notes seen: 0.3.0 and 0.4.0's
# file is written by seen.inc as "<version>\n\n" (NOTES).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/x1-kit; F=$S/rc040-kit
mkdir -p $W/trees $W/sheets $W/runs
fix() {
  sed -E "s#rc040-kit#x1-kit#g; s#u2-kit#x1-kit#g; s#T3:-rc#T3:-x1a#g; s#in rc\*\)#in x1*)#g; s#:-rca\}#:-x1a}#g; \
    s#settings-\\$\\{BASE:-high\\}#settings-\${BASE:-console}#g; s#NOTES:-0\.[34]\.0#NOTES:-0.3.0#g; s#\\$\\{2:-0\.4\.0\\}#\${2:-0.3.0}#g; \
    s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g" "$1"
}
for f in b.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh grab.sh seed_shadercache.sh screen.inc wd.inc burst.sh sheet.sh \
         sync.sh setup.sh seen.inc art.sh ride.sh vid.sh flash.py flashrun.sh in_ride.txt tp_ride.txt route.sh menu.sh rc.sh settings-console.cfg; do
  fix $F/$f > $W/$f
done
fix $WT/tools/u2kit/u2.sh > $W/u2.sh
[ -d $W/oldlibs ] || cp -R $S/m2-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/x1kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || cp $f $W/$b; done
chmod +x $W/*.sh
grep -n 'rc040-kit\|u2-kit\|\.\./vita3k-celosia' $W/*.sh $W/*.inc | sed 's#^#check: #' | head || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
