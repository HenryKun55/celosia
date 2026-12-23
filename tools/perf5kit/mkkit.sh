#!/bin/bash
# mkkit.sh (round PERF5, docs/perf5.md): the round's kit in <main repo>/build/agent-scratch/perf5-kit. PERF4's kit scripts (perf4-kit:
# routes, build, gates, art; no outputs) with every perf4 name turned into perf5 (kit, Vita3K tree ../vita3k-celosia-perf5) except the
# A side perf4b, and PERF4's worktree turned into this one; patchup.sh / oldlibs / seed_shadercache.sh / the cards and the in_*.txt /
# tp_*.txt routes from perf4-kit; perf4b.vpk / .elf / .eboot / .map (the A side) copied; then this folder's scripts (@WT@ = this
# worktree). art_local from ART_FROM when the worktree has none (md5 printed; 68c1f964...).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/perf5-kit; F=$S/perf4-kit
mkdir -p $W
cd $F
for f in $(ls *.sh *.py *.inc *.txt *.cfg 2>/dev/null | grep -v -E '^(md5\.txt|abfn\.txt|vq\.out|ab\.log|mkkit\.sh|vita3k\.sh|in_bossn?2?\.txt)$|^(art|gates|fcheck|heapgate|checks|ldmap[0-9]*|owners|returned|top30)-|\.orig$|\.out$|\.log$|\.done$'); do
  sed -E "s#agent-a220e9db9f08b3b4e#$(basename $WT)#g; s#perf4b#@A@#g; s#perf4#perf5#g; s#@A@#perf4b#g" $f > $W/$f
done
cp $F/vita3k.sh $W/vita3k.sh
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs 2>/dev/null || cp -R $S/nb37-kit/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $F/Mcd001-m7.ps2 $W/ 2>/dev/null || true
for x in vpk elf eboot map; do cp -n $F/perf4b.$x $W/perf4b.$x || true; done
for f in $WT/tools/perf5kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -ln 'perf4-kit\|mg8-kit\|T3:-perf4' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names perf4: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
