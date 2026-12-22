#!/bin/bash
# mkkit.sh (round MG9, docs/decomp_mg9.md): the round's kit in <main repo>/build/agent-scratch/mg9-kit. MG8's kit scripts (mg8-kit: routes,
# build, gates, art, save test, Load Game boot; no outputs) with every mg8 name turned into mg9 (kit, Vita3K trees ../vita3k-celosia-mg9 /
# -mg9b) and MG8's worktree turned into this one; patchup.sh from tools/nb36kit with build/agent-scratch/nb37-kit/oldlibs (the vitasdk
# is not touched); seed_shadercache.sh from tools/nb38kit; the console card copies (Mcd001-console / Mcd001-m7) and the in_*.txt / tp_*.txt
# routes from mg8-kit; then this folder's scripts (valmg9.sh, goal.sh, chain.sh, checks.sh, vita3k.sh: MG8's). art_local from ART_FROM
# when the worktree has none (md5 of both printed; 68c1f964...).
# Then: bash setup.sh mg9; bash setup.sh mg9b; seed_shadercache.sh on both; bash buildA.sh mg9a; bash chain.sh mg9a
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/mg9-kit; F=$S/mg8-kit
mkdir -p $W
cd $F
for f in $(ls *.sh *.py *.inc *.txt *.cfg 2>/dev/null | grep -v -E '^(md5\.txt|chain\.sh|valmg8\.sh|mkkit\.sh|checks\.sh|goal\.sh|vita3k\.sh|pf13again\.sh|zlskip\.sh|val\.log)$|^(art|gates|fcheck|heapgate|checks|grand_total|zl_fncmp|ldmap[0-9]*|gb1-after|chk|owners|returned)-|\.orig$'); do
  sed -E "s#agent-aef683bb531baf845#$(basename $WT)#g; s#mg8#mg9#g" $f > $W/$f
done
sed -E "s#agent-scratch/nb36-kit#agent-scratch/mg9-kit#g" $WT/tools/nb36kit/patchup.sh > $W/patchup.sh
[ -d $W/oldlibs ] || cp -R $S/nb37-kit/oldlibs $W/oldlibs
cp $WT/tools/nb38kit/seed_shadercache.sh $W/
cp -n $F/Mcd001-console.ps2 $F/Mcd001-m7.ps2 $W/ 2>/dev/null || true
for f in $WT/tools/mg9kit/*.sh; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
  echo "art_local from $ART_FROM: $(cd $ART_FROM && find . -type f | sort | xargs md5 -q | md5 -q) / here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
fi
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -ln 'mg8-kit\|nb3[67]-kit\|T3:-mg8' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names mg8 / nb36: #' || true
echo "patchup in b.sh: $(grep -c patchup $W/b.sh)"
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
