#!/bin/bash
# mkkit.sh (round MG4, docs/decomp_mg4.md): the round's kit in <main repo>/build/agent-scratch/mg4-kit. MG3's kit scripts (mg3-kit: routes,
# build, gates, art, save test; no outputs) with their paths pointed at this kit, this worktree and the Vita3K trees mg4 / mg4b
# (../vita3k-celosia-mg4*), vitaGL from shared/vitagl (as NB39), NB39's sync.sh (it also copies docs/gb1_lookups.txt), buildA.sh (sync + patchup through b.sh), patchup.sh and
# oldlibs (the updater links the previous zlib / libpng: the vitasdk was upgraded on 2026-12-17; the vitasdk is not touched), b.sh running
# patchup after sync, then this folder's scripts. art_local from ART_FROM when the worktree has none (md5 of both printed; 68c1f964...).
# Then: bash setup.sh mg4; bash setup.sh mg4b; seed_shadercache.sh on both; bash buildA.sh mg4a; valmg4.sh ...
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/mg4-kit; F=$S/mg3-kit; N=$S/nb39-kit
mkdir -p $W
cd $F
for f in $(ls *.sh *.py *.inc *.txt *.cfg 2>/dev/null | grep -v -E '^(valnb26\.sh|md5\.txt|README\.txt|chain\.sh|valmg3\.sh|mkkit\.sh|checks\.sh|sync\.sh)$|^(art|gates|fcheck|heapgate)-|\.orig$'); do
  sed -E "s#agent-scratch/mg3-kit#agent-scratch/mg4-kit#g; s#agent-a4783bf998a5ab32d#$(basename $WT)#g; s#T3:-mg3#T3:-mg4#g; s#mg3\*\)#mg4*)#g; s#a mg3 tree#a mg4 tree#g; s#boss2\.sh mg3 #boss2.sh \${T3:-mg4} #g; s#T3=mg3#T3=\${T3:-mg4}#g; s#mg4-kit/vitagl#shared/vitagl#g" $f > $W/$f
done
for f in sync.sh patchup.sh buildA.sh; do sed -E "s#agent-scratch/nb39-kit#agent-scratch/mg4-kit#g; s#agent-a15887dfbdc19c877#$(basename $WT)#g" $N/$f > $W/$f; done
grep -q patchup.sh $W/b.sh || perl -0pi -e 's{(bash \./sync\.sh[^\n]*\n)}{$1bash ./patchup.sh \$\{SRCN:-src\} >> vq.out 2>&1   # (MG4, NB37: the updater on oldlibs)\n}' $W/b.sh
[ -d $W/oldlibs ] || cp -R $N/oldlibs $W/oldlibs
cp $WT/tools/nb39kit/seed_shadercache.sh $W/
cp -n $F/Mcd001-console.ps2 $F/Mcd001-m7.ps2 $W/ 2>/dev/null || true
for f in $WT/tools/mg4kit/*.sh; do b=$(basename $f); [ $b = mkkit.sh ] || [ $b = zlskip.sh ] || sed "s#@WT@#$WT#g" $f > $W/$b; done
if [ ! -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ]; then
  cp -R ${ART_FROM:?} $WT/PS2Recomp/ps2xRuntime/vita/art_local
  echo "art_local from $ART_FROM: $(cd $ART_FROM && find . -type f | sort | xargs md5 -q | md5 -q) / here $(cd $WT/PS2Recomp/ps2xRuntime/vita/art_local && find . -type f | sort | xargs md5 -q | md5 -q)"
fi
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.py $W/*.inc 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done
grep -ln 'mg3-kit\|nb39-kit\|T3:-mg3' $W/*.sh $W/*.inc 2>/dev/null | sed 's#^#still names mg3 / nb39: #'
echo "patchup in b.sh: $(grep -c patchup $W/b.sh)"
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
