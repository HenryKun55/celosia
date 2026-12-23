#!/bin/bash
# mkkit.sh (round SP2, docs/sp2.md): the round's kit in <main repo>/build/agent-scratch/sp2-kit, made from NB54's kit (build, gates,
# art, checks, Load Game boot: nb54-kit, read only) and MG10's (the R1 wall grab: mg10-kit/grab.sh, read only): nb54 / mg10 -> sp2
# (kit, Vita3K tree ../vita3k-celosia-sp2), their worktrees -> this one, the art reference build/release/builds/nb54f.vpk; oldlibs
# from prof2-kit; the memory card copied (a copy; never the user's). tools/sp2kit's scripts with @WT@ filled in.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
R=/Users/flaviohenrique/Documents/workspace/games/sotc
S=$R/build/agent-scratch
W=$S/sp2-kit; F=$S/nb54-kit; G=$S/mg10-kit
mkdir -p $W
for f in sync.sh b.sh build.sh buildA.sh gates.sh art.sh setup.sh bl3.sh run.sh v3k.sh vita3k.sh wd.inc screen.inc seen.inc sum.inc patchup.sh checks.sh seed_shadercache.sh in_load.txt in_shrine.txt settings-console.cfg; do
  [ -f $F/$f ] || continue
  sed -E "s#nb54-kit#sp2-kit#g; s#agent-ab98573af15d39ce5#$(basename $WT)#g; s#nb54#sp2#g; s#builds/nb53f\.vpk#builds/nb54f.vpk#g" $F/$f > $W/$f
done
sed -E "s#mg10-kit#sp2-kit#g; s#agent-a90adde04a77eccd7#$(basename $WT)#g; s#mg10#sp2#g; s#v3klock3\.sh#v3klock.sh#; s#\\\$W/v3klock\.sh#$S/shared/v3klock.sh#; s#\\\$W/noslot\.sh ##" $G/grab.sh > $W/grab.sh
sed -i "" "s#v3klock.sh bash bash#v3klock.sh bash#" $W/grab.sh
sed -E "s#0\.2\.0#0.2.0#" $G/seen.inc | sed -E "s#mg10#sp2#g" > $W/seen.inc
[ -d $W/oldlibs ] || cp -R $S/prof2-kit/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $W/ 2>/dev/null || true
for f in $WT/tools/sp2kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g; s#@KIT@#$W#g" $f > $W/$b; done
chmod +x $W/*.sh
grep -n 'nb54\|mg10\|agent-ab98\|agent-a90a' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
