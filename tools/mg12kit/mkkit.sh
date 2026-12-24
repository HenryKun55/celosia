#!/bin/bash
# mkkit.sh (round MG12, docs/decomp_mg12.md): the round's kit in <main repo>/build/agent-scratch/mg12-kit, put together from
#   - mg11-kit's scripts (read only, never changed there) with mg11 -> mg12;
#   - tools/sp7kit's scripts (the SP line's latest kit: burst.sh, flick.sh, forest.sh, ...) with sp7 -> mg12 (proofs.sh / censusbuild.sh /
#     light_test.cpp left out: SP7's own proof);
#   - tools/sp3kit's proof scripts (utbuild.sh, utrun.sh, proof.sh, mutants.sh, ptmutate.py) with sp3-kit -> mg12-kit;
#   - this folder's scripts (@WT@ = this worktree) over them.
# The art reference is build/release/builds/pc15.vpk (SP7's delivery). The Vita3K trees live INSIDE the kit (mg12-kit/trees/
# vita3k-celosia-<name>, copies of ../vita3k-celosia made by setup.sh), not beside the repo. Memory cards: copies of shared/cards'
# Mcd001-console.ps2 and Mcd001-m7.ps2 (never memcards/Mcd001.ps2).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/mg12-kit; F=$S/mg11-kit
mkdir -p $W $W/trees
fix() { sed -E "s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g; s#mg11#mg12#g; s#sp7-kit#mg12-kit#g; s#sp3-kit#mg12-kit#g; \
  s#valsp7#valmg12#g; s#sp7rec#mg12rec#g; s#([^A-Za-z])sp7([ab]?)([^A-Za-z0-9_]|$)#\1mg12\2\3#g; s#([^A-Za-z])sp7([ab]?)([^A-Za-z0-9_]|$)#\1mg12\2\3#g; \
  s#zlt-sp3#zlt-mg12#g; \
  s#build/release/builds/(celosia-0\.2\.0|pc3)\.vpk#build/release/builds/pc15.vpk#g; \
  s#/Users/flaviohenrique/Documents/workspace/games/vita3k-celosia-#$W/trees/vita3k-celosia-#g; \
  s#\\\$G/vita3k-celosia-\\\$n#$W/trees/vita3k-celosia-\\\$n#g" "$1"; }
cd $F
for f in *.sh *.inc *.py in_*.txt tp_bossn.txt settings-console.cfg settings-old38.cfg; do
  [ -e "$f" ] || continue
  case $f in mkkit.sh) continue;; esac
  fix $f > $W/$(echo $f | sed 's/mg11/mg12/g')
done
for f in $WT/tools/sp7kit/*; do b=$(basename $f)
  case $b in mkkit.sh|proofs.sh|censusbuild.sh|light_test.cpp) continue;; esac
  sed "s#@WT@#$WT#g" $f | fix /dev/stdin > $W/$(echo $b | sed 's/sp7/mg12/g'); done
for b in utbuild.sh utrun.sh proof.sh mutants.sh ptmutate.py; do sed "s#@WT@#$WT#g" $WT/tools/sp3kit/$b | fix /dev/stdin > $W/$b; done
[ -d $W/oldlibs ] || cp -R $S/nb53-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $S/shared/cards/Mcd001-m7.ps2 $W/ 2>/dev/null || true
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
for f in $WT/tools/mg12kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f | fix /dev/stdin > $W/$b; done
chmod +x $W/*.sh
grep -n 'mg11\|sp7\|sp3\|games/vita3k-celosia-\|\.\./vita3k-celosia-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | grep -v 'SOTC_SP\|sp7_\|sp3_\|sp1_\|sp3kit\|sp7kit' | sed 's#^#check: #' | head -40 || true
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
