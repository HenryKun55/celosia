#!/bin/bash
# mkkit.sh (release 0.4.0, the merged build: L2 + X1 + C1 batch 1 + U3): the kit build/agent-scratch/f040-kit from l2-kit's build /
# Vita3K / language scripts (read only there), rc040kit's soak / notes, x1kit's boss.sh, u2kit's u2.sh (Avion), u3kit's u3.sh and
# this folder's scripts; trees fa / fb inside the kit (setup.sh). Card: the kit's copy of shared/cards/Mcd001-console.ps2.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/f040-kit; F=$S/l2-kit
mkdir -p $W/trees $W/sheets $W/runs
fix() {
  sed -E "s#(rc040|l2|x1|u2|u3)-kit#f040-kit#g; s#T3:-(l2|rc|x1a|u2)\}#T3:-fa}#g; s#in (l2|rc)\*\)#in f*)#g; s#:-(l2a|rca|x1a|u3a|u2a)\}#:-fa}#g; \
    s#([= ])x1a#\1fa#g; s#NOTES:-0\.3\.0#NOTES:-0.4.0#g; s#\\$\\{2:-0\.3\.0\\}#\${2:-0.4.0}#g; s#settings-\\$\\{BASE:-high\\}#settings-\${BASE:-console}#g; \
    s#@WT@#$WT#g; s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g" "$1"
}
for f in b.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh grab.sh seed_shadercache.sh screen.inc wd.inc burst.sh sheet.sh \
         sync.sh setup.sh seen.inc art.sh ride.sh vid.sh flash.py flashrun.sh in_ride.txt tp_ride.txt route.sh menu.sh rc.sh soak.sh \
         notes.sh lang.sh settings-console.cfg l2final.sh server.py; do fix $F/$f > $W/$f; done
fix $WT/tools/u2kit/u2.sh > $W/u2.sh; fix $WT/tools/x1kit/boss.sh > $W/boss.sh; fix $WT/tools/u3kit/u3.sh > $W/u3.sh
# (every tree's Vita in English: else the first start offers the tree's language and takes the routes' buttons: a New Game instead)
echo "perl -pi -e 's/^sys-lang: .*/sys-lang: 1/' \$W/trees/vita3k-celosia-\$n/config.yml" >> $W/setup.sh
[ -d $W/badpacks ] || cp -R $F/badpacks $W/badpacks
[ -d $W/oldlibs ] || cp -R $S/m2-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
cp -n $S/console-0.3.0-1224/settings.cfg $W/settings-030console.cfg 2>/dev/null || true
[ -d $W/seed ] || cp -R $S/x1-kit/seed $W/seed
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/f040kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || cp $f $W/$b; done
chmod +x $W/*.sh
grep -nE '(rc040|l2|x1|u[123]|vb2|rel3)-kit|vita3k-celosia/|\b(l2a|l2b|rca|rcb|x1a|u3a)\b' $W/*.sh $W/*.inc | sed 's#^#check: #' | head -20 || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
