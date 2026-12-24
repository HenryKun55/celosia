#!/bin/bash
# mkkit.sh (round SP7, docs/sp7.md; SP4's): the round's kit in <main repo>/build/agent-scratch/sp7-kit, made from mg11-kit's scripts
# (read only, never changed there) with mg11 -> sp7 (Vita3K trees ../vita3k-celosia-sp7 / -sp7b), the worktree path into this one,
# and the art reference build/release/builds/pc3.vpk (SP5 delivery). oldlibs and the console card copy from nb53-kit / shared.
# This folder's scripts are copied over them (@WT@ = this worktree).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/sp7-kit; F=$S/mg11-kit
mkdir -p $W
fix() { sed -E "s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g; s#mg11#sp7#g; \
  s#build/release/builds/celosia-0\.2\.0\.vpk#build/release/builds/pc3.vpk#" "$1"; }
cd $F
for f in *.sh *.inc *.py in_*.txt tp_bossn.txt settings-console.cfg settings-old38.cfg; do
  [ -e "$f" ] || continue
  case $f in mkkit.sh) continue;; esac
  fix $f > $W/$(echo $f | sed 's/mg11/sp7/g')
done
[ -d $W/oldlibs ] || cp -R $S/nb53-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $W/ 2>/dev/null || true
cp -n $S/shared/cards/Mcd001-m7.ps2 $W/ 2>/dev/null || true # (the boss / save routes' card: valsp7.sh, bosspipe.sh; SP7 found it missing)
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/sp7kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
chmod +x $W/*.sh
grep -n 'mg11\|agent-a8b35' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#check: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
