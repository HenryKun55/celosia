#!/bin/bash
# mkkit.sh (round MG10, docs/decomp_mg10.md): the round's kit in <main repo>/build/agent-scratch/mg10-kit. mg8-kit / mg9-kit were
# deleted at their close, so the kit is put together from what is kept:
#   - the build / run scripts of nb49-kit (b.sh, build.sh, buildA.sh, sync.sh, gates.sh, art.sh, setup.sh, run.sh, v3k.sh, bl3.sh,
#     vita3k.sh, *.inc, in_*.txt, settings-console.cfg; read only, never changed there) and its oldlibs (the updater's zlib / libpng);
#   - tools/valkit's boss route (boss2.sh, one.sh, in_bossn2.txt, tp_bossn.txt, settings-old38.cfg);
#   - tools/gb9kit's save test (savetest.sh, in_bosssave.txt, fcheck.py); the cards from shared/cards;
#   - this folder's scripts (MG9's: valmg10.sh, goal.sh, chain.sh, checks.sh, loadab.sh, returned_check.py = ZL13's, owners.py) and
#     grab.sh (GRAB1's scripted R1 wall grab, h11a's env);
# every other round's name turned into mg10 (Vita3K trees ../vita3k-celosia-mg10 / -mg10b / -mg10c), worktree paths into this one.
# MG10 (the user's order for this round: the whole Mac): no shared slot.sh load wait (kit noslot.sh: only the >= 30 GB disk check),
# a kit lock of 2 Vita3K at once (v3klock3.sh), no nice, builds -j10 (corrected: SotC uses at most 14 of the 18 cores). seen.inc writes 0.2.0 (the notes screen would hold the inputs).
set -e
WT=$(cd "$(dirname "$0")/../.." && pwd)
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
W=$S/mg10-kit; F=$S/nb49-kit; V=$WT/tools/valkit; G=$WT/tools/gb9kit
mkdir -p $W
fix() { sed -E "s#\.claude/worktrees/agent-[0-9a-f]+/build/agent-scratch/(nb26|gb9)#build/agent-scratch/mg10-kit#g; \
  s#worktrees/agent-[0-9a-f]+#worktrees/$(basename $WT)#g; s#nb49-kit#mg10-kit#g; s#nb26|nb49#mg10#g; \
  s#\\\$S/slot\.sh|\\\$SH/slot\.sh|\\\$SC/shared/slot\.sh#$W/noslot.sh#g; s#\\\$SH/v3klock\.sh|\\\$SC/shared/v3klock\.sh#$W/v3klock3.sh#g; \
  s#nice -n 20 ##g; s|^bash \\\$SC/s13/v3kslot\.sh.*|: # (MG10: no s13 any more)|; s#\\\$\{J:-6\} > 6 \? 6 : \\\$\{J:-6\}#\${J:-10} > 10 ? 10 : \${J:-10}#; s#J=4 #J=10 #" "$1"; }
cd $F
for f in b.sh build.sh buildA.sh sync.sh gates.sh art.sh setup.sh run.sh v3k.sh bl3.sh vita3k.sh patchup.sh seed_shadercache.sh \
         screen.inc seen.inc sum.inc wd.inc in_load.txt in_shrine.txt settings-console.cfg; do fix $f > $W/$f; done
for f in boss2.sh one.sh in_bossn2.txt tp_bossn.txt settings-old38.cfg; do fix $V/$f > $W/$f; done
for f in savetest.sh in_bosssave.txt fcheck.py; do fix $G/$f | sed 's#gb9#mg10#g' > $W/$f; done
# (MG10: the save / load runs on the tree the caller names (T3), not a fixed one: the two lanes of chain.sh never share a tree)
sed -i '' 's#boss2\.sh mg10 #boss2.sh ${T3:-mg10} #; s#export T3=mg10b;#export T3=${T3:-mg10b};#' $W/savetest.sh
sed -i '' "s#printf '0\.1\.0#printf '0.2.0#" $W/seen.inc
sed -i '' 's#bash \$S/memcap.sh bash b.sh#bash b.sh#; s#(PGO profile, -j2#(MG10: no memcap, -j10; PGO profile#' $W/buildA.sh
[ -d $W/oldlibs ] || cp -R $F/oldlibs $W/oldlibs
cp -n $S/shared/cards/Mcd001-console.ps2 $S/shared/cards/Mcd001-m7.ps2 $W/ 2>/dev/null || true
for f in $WT/tools/mg10kit/*.sh; do b=$(basename $f); [ $b = mkkit.sh ] || sed "s#@WT@#$WT#g" $f | fix /dev/stdin > $W/$b; done
cp $WT/tools/mg10kit/*.py $W/
cat > $W/noslot.sh <<'EOF'
#!/bin/bash
# noslot.sh (MG10): shared/slot.sh without its load / memory wait (the user's order for MG10): only its >= 30 GB free disk check.
until [ "$(df -g /System/Volumes/Data | awk 'NR==2{print $4}')" -ge 30 ]; do echo "$(date +%H:%M) disk < 30 GB, waits" >&2; sleep 20; done
"$@"
EOF
cat > $W/v3klock3.sh <<'EOF'
#!/bin/bash
# v3klock3.sh (MG10): at most 2 Vita3K of this kit at once (lock dirs in the kit).
D=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg10-kit/locks; mkdir -p $D
while :; do
  for i in 1 2; do
    if mkdir $D/v$i 2>/dev/null; then echo $$ > $D/v$i/pid; trap "rm -rf $D/v$i" EXIT; "$@"; exit $?; fi
    p=$(cat $D/v$i/pid 2>/dev/null); [ -n "$p" ] && ! kill -0 $p 2>/dev/null && rm -rf $D/v$i
  done
  sleep 10
done
EOF
chmod +x $W/*.sh
grep -l 'worktrees/agent-' $W/*.sh $W/*.inc $W/*.py 2>/dev/null | while read f; do grep -o 'worktrees/agent-[0-9a-f]*' $f | grep -v "$(basename $WT)" | sed "s#^#$f: other worktree #"; done | sort -u
grep -n 'nb49\|nb26\|gb9\|mg9\|slot\.sh\|v3klock\.sh\|s13' $W/*.sh $W/*.inc 2>/dev/null | grep -v '^.*:#' | sed 's#^#check: #' || true
echo "kit in $W: $(ls $W | wc -l | tr -d ' ') files"
