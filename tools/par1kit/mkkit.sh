#!/bin/bash
# mkkit.sh (round PAR1, docs/par1.md): the round's kit in <main repo>/build/agent-scratch/par1-kit. PERF5's kit scripts (perf5-kit:
# routes, build, gates, art; no outputs) with every perf5 name turned into par1 (kit, Vita3K tree ../vita3k-celosia-par1) except the
# A side perf5b, and PERF5's worktree turned into this one; oldlibs / seed_shadercache.sh / the cards and the in_*.txt / tp_*.txt
# routes (ride8 included) from perf5-kit; perf5b.vpk / .elf / .eboot / .map (the A side) copied; then this folder's scripts (@WT@ =
# this worktree). art_local from ART_FROM when the worktree has none (md5 printed; 68c1f964...).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/par1-kit; F=$S/perf5-kit
mkdir -p $W
cd $F
for f in $(ls *.sh *.py *.inc *.txt *.cfg 2>/dev/null | grep -v -E '^(md5\.txt|abfn\.txt|vq\.out|ab\.log|mkkit\.sh|vita3k\.sh)$|^(art|gates|fcheck|heapgate|checks|ldmap[0-9]*|owners|returned|top30)-|\.orig$|\.out$|\.log$|\.done$'); do
  sed -E "s#agent-aadc9af3930043199#$(basename $WT)#g; s#perf5b#@A@#g; s#perf5#par1#g; s#@A@#perf5b#g" $f > $W/$f
done
cp $F/vita3k.sh $W/vita3k.sh
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $F/Mcd001-m7.ps2 $W/ 2>/dev/null || true
for x in vpk elf eboot map; do cp -n $F/perf5b.$x $W/perf5b.$x || true; done
for f in $WT/tools/par1kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -ln 'perf5-kit\|T3:-perf5' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names perf5: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
