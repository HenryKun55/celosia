#!/bin/bash
# mkkit.sh (round U2, issue #22 visual fixes + M3 leftovers; M3's kit renamed): the kit build/agent-scratch/u2-kit from m2-kit's
# build / Vita3K scripts (read only there) with m2-kit -> u2-kit, the worktree -> this one; the kit's own Vita3K trees
# u2-kit/trees/vita3k-celosia-<name> are copies of m2-kit's tree m2a (setup.sh; never ../vita3k-celosia, the user's), then this
# folder's scripts over them.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/u2-kit; F=$S/m2-kit
mkdir -p $W $W/trees $W/sheets
fix() {
  sed -E "s#m2-kit#u2-kit#g; s#T3:-m2#T3:-u2#g; s#in m2\*\)#in u2*)#g; s#T=\\$\\{2:-m2\\}#T=\${2:-u2}#g" "$1" |
    sed -E "/sz2_relcheck/! s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g"
}
for f in b.sh build.sh buildA.sh gates.sh patchup.sh v3k.sh vita3k.sh grab.sh seed_shadercache.sh screen.inc wd.inc \
         settings-console.cfg burst.sh sheet.sh vid.sh; do [ -f $F/$f ] && fix $F/$f > $W/$f; done
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
# (U2: the 0.3.0 console's settings.cfg, preset High as shipped, muted, no update check / 500 MHz, the FPS shown: u2.sh's BASE=high)
sed 's/^volume=.*/volume=0/; s/^update_check=.*/update_check=0/; s/^show_fps=.*/show_fps=1/; s/^cpu500=.*/cpu500=0/' \
  $S/console-0.3.0-1224/settings.cfg > $W/settings-high.cfg
for f in $WT/tools/u2kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
chmod +x $W/*.sh
grep -n 'm2-kit\|games/vita3k-celosia/\|\.\./vita3k-celosia' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#check: #' | head -20 || true
grep -n 'm2' $W/v3k.sh $W/grab.sh | sed 's#^#check m2: #' | head || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
