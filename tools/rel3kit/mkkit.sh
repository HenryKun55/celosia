#!/bin/bash
# mkkit.sh (round REL3, the 0.3.0 release package): the kit build/agent-scratch/rel3-kit from mg12-kit's build / Vita3K scripts
# (read only there) with mg12 -> rel3 and the worktree -> this one, then this folder's scripts over them. Same build as MG12's mg12a
# (sync.sh -> src/, patchup.sh: updater on oldlibs, build.sh -j6, PGO profile in, defaults: PS2X_VITA_RELA OFF, RENDER1DIAG OFF).
# Art reference: mg12-kit/mg12.vpk (MG12's delivery), else build/release/builds/pc15.vpk. Trees INSIDE the kit (rel3-kit/trees/
# vita3k-celosia-<name>, copies of ../vita3k-celosia by setup.sh, shader caches seeded). Cards: kit copies of shared/cards.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/rel3-kit; F=$S/mg12-kit
mkdir -p $W $W/trees $W/sheets
fix() { sed -E "s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g; s#mg12#rel3#g" "$1"; }
for f in b.sh build.sh buildA.sh gates.sh sync.sh patchup.sh setup.sh seed_shadercache.sh v3k.sh vita3k.sh grab.sh burst.sh \
         sheet.sh screen.inc wd.inc settings-console.cfg; do fix $F/$f > $W/$f; done
[ -d $W/oldlibs ] || cp -R $S/nb53-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/rel3kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
chmod +x $W/*.sh
grep -n 'mg12\|games/vita3k-celosia-\|\.\./vita3k-celosia-' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#check: #' | head -20 || true
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
