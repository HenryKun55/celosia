#!/bin/bash
# mkkit.sh (round VB2, one-frame scenery holes while riding; VB1 kit renamed): the kit build/agent-scratch/vb2-kit from mg11-kit's build / Vita3K scripts
# (read only there; mg12-kit / rel3-kit are gone) with mg11 -> vb2, the worktree -> this one, the Vita3K trees INSIDE the kit
# (vb2-kit/trees/vita3k-celosia-<name>, copies of ../vita3k-celosia by setup.sh, shader caches seeded), then tools/mg12kit's
# burst.sh / sheet.sh and this folder's scripts over them. Art reference: build/release/builds/celosia-0.3.0.vpk.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/vb2-kit; F=$S/mg11-kit
mkdir -p $W $W/trees $W/sheets
fix() { sed -E "s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g; s#mg12-kit#vb2-kit#g; s#mg11#vb2#g; s#mg12#vb2#g; \
  s#build/release/builds/(celosia-0\.2\.0|pc3|pc15)\.vpk#build/release/builds/celosia-0.3.0.vpk#g; \
  s#/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-#$W/trees/vita3k-celosia-#g" "$1"; }
for f in b.sh build.sh buildA.sh gates.sh sync.sh patchup.sh setup.sh seed_shadercache.sh v3k.sh vita3k.sh grab.sh \
         screen.inc wd.inc seen.inc settings-console.cfg; do fix $F/$f > $W/$f; done
for f in burst.sh sheet.sh; do fix $WT/tools/mg12kit/$f > $W/$f; done
[ -d $W/oldlibs ] || cp -R $S/nb53-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/vb2kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
chmod +x $W/*.sh
grep -n 'mg11\|mg12\|games/vita3k-celosia-\|\.\./vita3k-celosia-' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#check: #' | head -20 || true
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
