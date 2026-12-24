#!/bin/bash
# mkkit.sh (round GB11, docs/decomp_gb11.md (from GB10)): the round's kit in <main repo>/build/agent-scratch/gb11-kit, from NB40's lane kit
# (nb40-kit: sync / patchup / b.sh / buildA.sh / build.sh, gates, art, val.sh = ONE Load Game boot with a hard 120 s wall clock, bl3.sh,
# run.sh / v3k.sh, setup.sh), its paths pointed at this kit, this worktree and the Vita3K tree ../vita3k-celosia-gb11. Outputs are not
# copied. The boot inputs (in_*.txt, Mcd001-console.ps2) are copies from nb40-kit; oldlibs (the updater's previous zlib / libpng) from
# nb37-kit; the vitasdk is not touched. art_local from ART_FROM when the worktree has none (md5 printed; 68c1f964...).
# Then: bash setup.sh gb11; bash buildA.sh gb11a (no Vita3K boot in lane rounds).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/gb11-kit; N=$S/nb40-kit
mkdir -p $W/runs
cd $N
for f in $(ls *.sh *.py *.inc *.cfg 2>/dev/null | grep -v -E '\.orig$|^(chain|val2|bossretry|watch|proofs|mut|mut2|ut|ut2|utrun|headsync)\.sh$'); do
  sed -E "s#agent-scratch/nb40-kit#agent-scratch/gb11-kit#g; s#agent-scratch/nb40/#agent-scratch/gb11-kit/#g; s#agent-a819db4996fb2c2c9#$(basename $WT)#g; s#vita3k-celosia-nb40#vita3k-celosia-gb11#g; s#T3:-nb40#T3:-gb11#g; s#T3=nb40#T3=gb11#g; s#nb40\*\)#gb11*)#g; s#a nb40 tree#a gb11 tree#g; s#:-nb40\}#:-gb11}#g; s#nb40-kit/#gb11-kit/#g" $f > $W/$f
done
cp -p in_*.txt Mcd001-console.ps2 $W/
[ -d $W/oldlibs ] || cp -R $S/nb37-kit/oldlibs $W/oldlibs
cp $WT/tools/nb38kit/seed_shadercache.sh $W/
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
  echo "art_local from $ART_FROM: $(cd $ART_FROM && find . -type f | sort | xargs md5 -q | md5 -q) / here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
fi
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.py $W/*.inc 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done
grep -ln 'nb40' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names nb40: #'
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
# GB10: the save test (GB9's savetest.sh, the printf core can be called on the save path) from MG4's kit: savetest.sh, boss2.sh, the
# route inputs and the Mcd001-m7 card copy (copies only; memcards/ is never touched).
M4=$S/mg4-kit
for f in savetest.sh boss2.sh; do sed -E "s#agent-scratch/mg4-kit#agent-scratch/gb11-kit#g; s#T3:-mg4#T3:-gb11#g" $M4/$f > $W/$f; done
cp -p $M4/in_bossn2.txt $M4/in_bosssave.txt $M4/tp_bossn.txt $M4/Mcd001-m7.ps2 $W/
for f in mkbossn.py; do [ -f $W/$f ] || cp -p $M4/$f $W/; done
chmod +x $W/*.sh
