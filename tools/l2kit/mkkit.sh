#!/bin/bash
# mkkit.sh (round L2, docs/l2.md): the kit build/agent-scratch/l2-kit from rc040-kit's build / Vita3K scripts (read only there;
# they are tools/rc040kit/mkkit.sh's output) with rc040-kit -> l2-kit, the worktree -> this one, the trees rca / rcb -> l2a / l2b
# (copies of m2-kit's m2a made by setup.sh INSIDE the kit, shader caches seeded); the console card copy from
# shared/cards/Mcd001-console.ps2, the 0.3.0 console's settings.cfg; then this folder's scripts over them (@WT@ = the worktree).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/l2-kit; F=$S/rc040-kit
mkdir -p $W $W/trees $W/sheets $W/runs
fix() {
  sed -E "s#rc040-kit#l2-kit#g; s#T3:-rc\}#T3:-l2}#g; s#in rc\*\)#in l2*)#g; s#\\$\\{2:-rca\\}#\${2:-l2a}#g; s#TREE:-rca#TREE:-l2a#g; \
    s#rc040kit#l2kit#g" "$1" | sed -E "s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g"
}
for f in $F/*.sh $F/*.inc $F/flash.py $F/in_ride.txt $F/tp_ride.txt $F/settings-console.cfg; do fix $f > $W/$(basename $f); done
[ -d $W/oldlibs ] || cp -R $S/m2-kit/oldlibs $W/oldlibs # (patchup.sh: the updater on the older zlib / libpng)
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
cp -n $S/console-0.3.0-1224/settings.cfg $W/settings-030console.cfg 2>/dev/null || true
# rc040-kit's own route scripts are dropped (chain.sh / rc.sh are this round's)
rm -f $W/chain.sh
for f in $WT/tools/l2kit/*.sh $WT/tools/l2kit/*.py $WT/tools/l2kit/*.json; do [ -e "$f" ] || continue; b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
chmod +x $W/*.sh
grep -n 'rc040-kit\|u2-kit\|u1-kit\|vb2-kit\|rel3-kit\|m3-kit\|games/vita3k-celosia/\|\.\./vita3k-celosia' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#check: #' | head -20 || true
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -n '"rca"\|\brca\b\|\brcb\b' $W/*.sh 2>/dev/null | sed 's#^#check tree: #' | head
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
