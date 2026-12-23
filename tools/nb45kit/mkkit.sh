#!/bin/bash
# mkkit.sh (round NB45, docs/nb45.md): the round's kit in <main repo>/build/agent-scratch/nb45-kit. PAR1's kit scripts (par1-kit:
# build, gates, art, Load Game boot; no outputs) with every par1 name turned into nb45 (kit, Vita3K tree ../vita3k-celosia-nb45) and
# PAR1's worktree (agent-a59e12670ccc29836) turned into this one; oldlibs / the cards and the in_*.txt / tp_*.txt routes from
# par1-kit; then this folder's scripts (@WT@ = this worktree). art_local from ART_FROM when the worktree has none (md5 printed;
# 68c1f964...).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/nb45-kit; F=$S/par1-kit
mkdir -p $W
cd $F
for f in $(ls *.sh *.py *.inc *.txt *.cfg 2>/dev/null | grep -v -E '^(md5\.txt|abfn\.txt|vq\.out|ab\.log|mkkit\.sh|vita3k\.sh|ab\.sh)$|^(art|gates|fcheck|heapgate|checks|ldmap[0-9]*|owners|returned|top30)-|\.orig$|\.out$|\.log$|\.done$'); do
  sed -E "s#agent-a59e12670ccc29836#$(basename $WT)#g; s#perf5b#@A@#g; s#par1#nb45#g; s#@A@#perf5b#g" $f > $W/$f
done
cp $F/vita3k.sh $W/vita3k.sh
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $F/Mcd001-console.ps2 $F/Mcd001-m7.ps2 $W/ 2>/dev/null || true
for f in $WT/tools/nb45kit/*; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
fi
echo "art_local here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -ln 'par1-kit\|perf5-kit' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names par1 / perf5: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
