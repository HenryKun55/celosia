#!/bin/bash
# mkkit.sh (round L1, translations): the build / Vita3K scripts of build/agent-scratch/l1-kit, from mg11-kit's (read only there)
# and tools/vb2kit's, with mg11 / vb2 -> l1, the worktree -> this one, the Vita3K trees INSIDE the kit
# (l1-kit/trees/vita3k-celosia-<name>, copies of ../vita3k-celosia by setup.sh, shader caches seeded).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/l1-kit; F=$S/mg11-kit
mkdir -p $W $W/trees $W/sheets
fix() { sed -E "s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g; s#mg12-kit#l1-kit#g; s#vb2-kit#l1-kit#g; s#mg11#l1#g; s#mg12#l1#g; s#vb2#l1#g; \
  s#build/release/builds/(celosia-0\.2\.0|pc3|pc15)\.vpk#build/release/builds/celosia-0.3.0.vpk#g; \
  s#/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-#$W/trees/vita3k-celosia-#g; s#@WT@#$WT#g" "$1"; }
for f in b.sh build.sh gates.sh patchup.sh seed_shadercache.sh v3k.sh vita3k.sh grab.sh screen.inc wd.inc settings-console.cfg; do
    fix $F/$f > $W/$f
done
for f in setup.sh sync.sh seen.inc; do fix $WT/tools/vb2kit/$f > $W/$f; done
[ -d $W/oldlibs ] || cp -R $S/nb53-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
chmod +x $W/*.sh
grep -n 'mg11\|mg12\|vb2\|games/vita3k-celosia-\|\.\./vita3k-celosia-' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#check: #' | head -20 || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
