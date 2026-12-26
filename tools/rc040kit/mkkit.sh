#!/bin/bash
# mkkit.sh (release candidate 0.4.0, docs/release_0.4.0.md): the kit build/agent-scratch/rc040-kit from u2-kit's build / Vita3K
# scripts (read only there) with u2-kit -> rc040-kit, tree names u2* -> rc*, the worktree -> this one, the notes counted as seen at
# 0.4.0; then tools/u1kit's routes (route.sh, u1.sh, menu.sh, lang.sh, soak.sh), tools/vb2kit's ride (ride.sh, vid.sh, flash.py,
# flashrun.sh, in_ride.txt, tp_ride.txt), tools/rel3kit's art.sh / notes.sh (reference: build/release/builds/celosia-0.3.0.vpk) and
# this folder's scripts over them. Trees INSIDE the kit (rc040-kit/trees/vita3k-celosia-<name>, copies of m2-kit's m2a by setup.sh,
# shader caches seeded). Card: the kit's copy of shared/cards/Mcd001-console.ps2. Art: art_local copied from ../wbfix (as REL3).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/rc040-kit; F=$S/u2-kit
mkdir -p $W $W/trees $W/sheets
fix() {
  sed -E "s#u2-kit#rc040-kit#g; s#u1-kit#rc040-kit#g; s#vb2-kit#rc040-kit#g; s#rel3-kit#rc040-kit#g; s#T3:-u2#T3:-rc#g; s#in u2\*\)#in rc*)#g; \
    s#T=\\$\\{2:-u2\\}#T=\${2:-rca}#g; s#TREE:-u1a#TREE:-rca#g; s#T=\\$\\{2:-rel3\\}#T=\${2:-rca}#g; s#NOTES:-0\.3\.0#NOTES:-0.4.0#g; \
    s#\\$\\{2:-0\.3\.0\\}#\${2:-0.4.0}#g; s#mg12-kit/mg12\.vpk#nonexistent.vpk#g; \
    s#build/release/builds/pc15\.vpk#build/release/builds/celosia-0.3.0.vpk#g; s#0\.2\.0#0.3.0#g" "$1" |
    sed -E "s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g"
}
for f in b.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh grab.sh seed_shadercache.sh screen.inc wd.inc \
         burst.sh sheet.sh sync.sh setup.sh seen.inc settings-console.cfg; do fix $F/$f > $W/$f; done
# (rc040: NOCFG=1: no settings.cfg in the tree at all for the run, a new install's state; an empty file reads as a pre-round-24 file)
perl -pi -e 's{^(  cp \$\{SETTINGS:-\$R/settings-\$T3.cfg.orig\} \$D/settings.cfg)$}{$1; [ "\$NOCFG" = 1 ] && rm -f \$D/settings.cfg}' $W/v3k.sh
grep -q NOCFG $W/v3k.sh || { echo "mkkit: NOCFG patch did not apply to v3k.sh" >&2; exit 1; }
for f in route.sh u1.sh menu.sh lang.sh soak.sh; do sed "s#@WT@#$WT#g" $WT/tools/u1kit/$f > $W/$f.tmp; fix $W/$f.tmp > $W/$f; rm -f $W/$f.tmp; done
for f in ride.sh vid.sh flash.py flashrun.sh in_ride.txt tp_ride.txt; do fix $WT/tools/vb2kit/$f > $W/$f; done
for f in art.sh notes.sh; do fix $WT/tools/rel3kit/$f > $W/$f; done
[ -d $W/oldlibs ] || cp -R $S/m2-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
cp -n $S/console-0.3.0-1224/settings.cfg $W/settings-030console.cfg 2>/dev/null || true
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/rc040kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
chmod +x $W/*.sh
grep -n 'u2-kit\|u1-kit\|vb2-kit\|rel3-kit\|m3-kit\|games/vita3k-celosia/\|\.\./vita3k-celosia' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#check: #' | head -20 || true
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
