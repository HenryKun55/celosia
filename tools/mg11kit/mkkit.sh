#!/bin/bash
# mkkit.sh (round MG11, docs/decomp_mg11.md): the round's kit in <main repo>/build/agent-scratch/mg11-kit, put together from
#   - mg10-kit's kit scripts (MG10's mkkit.sh output: b.sh, build.sh, buildA.sh, sync.sh, gates.sh, art.sh, setup.sh, run.sh, v3k.sh,
#     bl3.sh, vita3k.sh, patchup.sh, seed_shadercache.sh, *.inc, in_*.txt, tp_bossn.txt, settings-*.cfg, boss2.sh, one.sh,
#     savetest.sh, fcheck.py; read only, never changed there; nb49-kit, their source, is gone) and nb53-kit's oldlibs (the updater's
#     zlib / libpng; mg10-kit's were deleted at its close);
#   - this folder's scripts (MG10's renamed; returned_check.py = ZL15's: docs/zl12-zl15_verdicts.txt);
# mg10 turned into mg11 everywhere (Vita3K trees ../vita3k-celosia-mg11 / -mg11b), the worktree path into this one.
# MG11 (the Mac is shared again: SP1 / SP2 perf rounds and another project; SotC <= 14 of 18 cores): MG10's kit-only noslot.sh /
# v3klock3.sh go back to the shared shared/slot.sh (load < 12, >= 7 GB memory, >= 30 GB disk) and shared/v3klock.sh (2 Vita3K at
# once for all rounds), builds -j6.
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/mg11-kit; F=$S/mg10-kit
mkdir -p $W
fix() { sed -E "s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g; s#mg10-kit/noslot\.sh#shared/slot.sh#g; \
  s#mg10-kit/v3klock3\.sh#shared/v3klock.sh#g; s#\\\$W/noslot\.sh#$S/shared/slot.sh#g; s#\\\$W/v3klock3\.sh#$S/shared/v3klock.sh#g; \
  s#mg10#mg11#g; s#\\\$\{J:-10\} > 10 \? 10 : \\\$\{J:-10\}#\${J:-6} > 6 ? 6 : \${J:-6}#; s#J=\\\$\{J:-2\}#J=\${J:-6}#" "$1"; }
cd $F
for f in b.sh build.sh buildA.sh sync.sh gates.sh art.sh setup.sh run.sh v3k.sh bl3.sh vita3k.sh patchup.sh seed_shadercache.sh \
         screen.inc seen.inc sum.inc wd.inc in_load.txt in_shrine.txt in_bossn2.txt in_bosssave.txt tp_bossn.txt \
         settings-console.cfg settings-old38.cfg boss2.sh one.sh savetest.sh fcheck.py; do fix $f > $W/$f; done
sed -i '' 's#(MG10: no memcap, -j10; PGO profile#(MG10: no memcap; MG11: -j6; PGO profile#' $W/buildA.sh
sed -i "" "s#build/release/builds/nb48c.vpk#build/release/builds/celosia-0.2.0.vpk#" $W/art.sh   # (MG11: the art against the 0.2.0 release)
# (MG11: the release art (git-ignored PS2Recomp/ps2xRuntime/vita/art_local, wbfix's, as MG10's 0.2.0) into this worktree; sync.sh
# copies PS2Recomp with --delete, so without it the package has the text-only LiveArea and no animated splash)
[ -d $WT/PS2Recomp/ps2xRuntime/vita/art_local ] || cp -R $WT/../wbfix/PS2Recomp/ps2xRuntime/vita/art_local $WT/PS2Recomp/ps2xRuntime/vita/art_local
[ -d $W/oldlibs ] || cp -R $S/nb53-kit/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $S/shared/cards/Mcd001-m7.ps2 $W/ 2>/dev/null || true
for f in $WT/tools/mg11kit/*.sh; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f | fix /dev/stdin > $W/$b; done
cp $WT/tools/mg11kit/*.py $W/
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -n 'mg10\|nb49\|noslot\|v3klock3' $W/*.sh $W/*.inc 2>/dev/null | grep -v '^[^:]*:[0-9]*:#' | sed 's#^#check: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
