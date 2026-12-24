#!/bin/bash
# mkkit.sh (round PERF4, docs/perf4.md): the round's kit in <main repo>/build/agent-scratch/perf4-kit. MG8's kit scripts (mg8-kit: routes,
# build, gates, art; no outputs) with every mg8 name turned into perf4 (kit, Vita3K tree ../vita3k-celosia-perf4) and MG8's worktree turned
# into this one; patchup.sh from tools/nb36kit with nb37-kit's oldlibs (the vitasdk is not touched); seed_shadercache.sh from tools/nb38kit;
# the console card copies and the in_*.txt / tp_*.txt routes from mg8-kit; mg8a.vpk / .elf / .eboot / .map (the A side) copied; then this
# folder's scripts (@WT@ = this worktree). art_local from ART_FROM when the worktree has none (md5 printed; 68c1f964...).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/perf4-kit; F=$S/mg8-kit
mkdir -p $W
cd $F
for f in $(ls *.sh *.py *.inc *.txt *.cfg 2>/dev/null | grep -v -E '^(md5\.txt|chain\.sh|valmg8\.sh|mkkit\.sh|checks\.sh|goal\.sh|vita3k\.sh|val\.log)$|^(art|gates|fcheck|heapgate|checks|ldmap[0-9]*|owners|returned)-|\.orig$|\.out$'); do
  sed -E "s#agent-aef683bb531baf845#$(basename $WT)#g; s#mg8#perf4#g" $f > $W/$f
done
cp $F/vita3k.sh $W/vita3k.sh
sed -E "s#agent-scratch/nb36-kit#agent-scratch/perf4-kit#g" $WT/tools/nb36kit/patchup.sh > $W/patchup.sh
[ -d $W/oldlibs ] || cp -R $S/nb37-kit/oldlibs $W/oldlibs
cp $WT/tools/nb38kit/seed_shadercache.sh $W/
cp -n $F/Mcd001-console.ps2 $F/Mcd001-m7.ps2 $W/ 2>/dev/null || true
for x in vpk elf eboot map; do cp -n $F/mg8a.$x $W/mg8a.$x || true; done
for f in $WT/tools/perf4kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -ln 'mg8-kit\|mg7-kit\|nb3[67]-kit\|T3:-mg' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names mg8: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
