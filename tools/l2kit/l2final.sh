#!/bin/bash
# l2final.sh <B> [tree] (round L2, docs/l2.md section 5): every language pack gate of <B>.vpk, ONE Vita3K at a time (another
# round shares the Mac), 240 MHz, 3 cores, the kit's tree (default l2a), the build's packs (vita/ps2xRuntime/lang-assets).
# Each run: runs/<name>/ (err.txt, shots), its [l2] / [splash] lines in runs/<name>/l2.txt, the tree's lang/ folder after it in
# runs/<name>/lang-after.txt. -> final-<B>.verdict, final-<B>.done
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l2-kit
cd $K; B=$1; T=${2:-l2a}; V=$K/$B.vpk; A=$K/vita/ps2xRuntime/lang-assets; S=$K/badpacks; PORT=18080
TR=$K/trees/vita3k-celosia-$T; D=$TR/fs/ux0/data/celosia; LD=$D/lang
rm -f final-$B.done; echo $$ > final.pid
BOOT="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;@121fe14=121fe18:WAIT;+60v:DOWN:8;+60v:CROSS:8"
lang() { sed "s/^language=.*/language=$1/" $K/settings-console.cfg > $K/settings-$2.cfg; echo $K/settings-$2.cfg; }
clean() { rm -rf $LD $D/lang_offered.txt; }
sys() { cp -p $TR/config.yml $K/config-$T.yml.orig; perl -pi -e "s/^sys-lang: .*/sys-lang: $1/" $TR/config.yml; }
unsys() { cp -p $K/config-$T.yml.orig $TR/config.yml; }
after() { { ls -la $LD 2>&1; for f in $LD/*.bin; do [ -f "$f" ] && echo "$(md5 -q $f) $f"; done; echo "offered: $(cat $D/lang_offered.txt 2>/dev/null | tr '\n' ' ')"; } > runs/$1/lang-after.txt
          grep -a '^\[l2\]\|^\[splash\]\|^\[l1\] game text\|^\[input\] entry' runs/$1/err.txt > runs/$1/l2.txt; }
serve() { python3 $K/server.py $A $PORT $1 > $K/server-$2.out 2>&1 & SV=$!; sleep 1; }
unserve() { kill $SV 2>/dev/null; wait $SV 2>/dev/null; }
U="SOTC_UP1_TEST=langurl=http://127.0.0.1:$PORT/release"
run() { local n=$1; shift; echo "$(date +%H:%M) $n start" >> final.log; "$@"; echo "$(date +%H:%M) $n end: unh $(grep -ac Unhandled runs/$n/err.txt 2>/dev/null)" >> final.log; }

# 1 fresh install, Vita English: the title menu in English, nothing offered
clean; run fresh_$B env CFG=none SYSLANG=1 bash rc.sh $V fresh_$B $T menu; after fresh_$B
# 2 0.3.0's settings.cfg migrated
clean; run mig_$B env CFG=mig SYSLANG=1 bash rc.sh $V mig_$B $T menu; after mig_$B
# 3 the first start's offer, Vita Portuguese (BR), no pack: (a) the input script's CIRCLE during the splash, (b) nothing pressed
#   (the 30 s), (c) SOTC_L2_OFFER=o, (d) the same again (not asked twice), (e) SOTC_L2_OFFER=x with the local server: the pack
#   downloaded, the title menu in Portuguese
sys 17
clean; NOCFG=1 FULLIN="200v:CIRCLE:20;+100v:CIRCLE:20;+100v:CIRCLE:20;+100v:CIRCLE:20;+100v:CIRCLE:20;+100v:CIRCLE:20;+100v:CROSS:20;+100v:CIRCLE:20" \
  SETTINGS=$(lang 0 none) SHOTS_FROM=4 SHOTS_EVERY=2 run offerscript_$B bash route.sh $V offerscript_$B $T 70 ""; after offerscript_$B
clean; NOCFG=1 FULLIN=none SHOTS_FROM=4 SHOTS_EVERY=2 run offerwait_$B bash route.sh $V offerwait_$B $T 75 ""; after offerwait_$B
clean; NOCFG=1 FULLIN="$BOOT" SHOTS_FROM=4 SHOTS_EVERY=2 run offerno_$B bash route.sh $V offerno_$B $T 70 "" SOTC_L2_OFFER=o; after offerno_$B
NOCFG=1 FULLIN="$BOOT" SHOTS_FROM=4 SHOTS_EVERY=3 run offeragain_$B bash route.sh $V offeragain_$B $T 60 "" SOTC_L2_OFFER=o; after offeragain_$B
clean; serve slow offeryes; NOCFG=1 FULLIN="$BOOT" SHOTS_FROM=4 SHOTS_EVERY=2 run offeryes_$B bash route.sh $V offeryes_$B $T 80 "" SOTC_L2_OFFER=x "$U"; unserve; after offeryes_$B
unsys
# 4 packs copied by hand (pt-BR as <code>.bin, ja as the asset's name lang-ja.bin): pt-BR -> es (none) -> ja -> en on the pause map
clean; mkdir -p $LD; cp $A/lang-pt-BR.bin $LD/pt-BR.bin; cp $A/lang-ja.bin $LD/lang-ja.bin
run hand_$B bash lang.sh $V hand_$B $T; after hand_$B
# 5 bad files: pt-BR cut, es one byte changed, fr 0.4.0 rc2's (version 2, no @compat), de made from other sources (@compat
#   differs), it good under the asset's name; the title menu's Options > Game, the Language row 1 -> 6
clean; mkdir -p $LD; cp $S/pt-BR-cut.bin $LD/pt-BR.bin; cp $S/es-corrupt.bin $LD/es.bin; cp $S/fr-rc2.bin $LD/fr.bin; cp $S/de-othercompat.bin $LD/de.bin
cp $A/lang-it.bin $LD/lang-it.bin
P="$BOOT;+120v:CROSS:8;+180v:RIGHT:6;+180v:RIGHT:6;+180v:RIGHT:6;+180v:RIGHT:6;+180v:RIGHT:6;+180v:WAIT:6"
FULLIN="$P" SETTINGS=$(lang 1 bad) SHOTS_FROM=18 SHOTS_EVERY=1 run badfiles_$B bash route.sh $V badfiles_$B $T 50 ""; after badfiles_$B
# 6 the download from the Language row over a damaged es.bin (server slow): Load Game, START, Options, Game, X, back to the map
clean; mkdir -p $LD; cp $S/es-corrupt.bin $LD/es.bin; serve slow dl
XIN="+900v@7:START:12;+300v:CROSS:8;+180v:CROSS:8;+150v:CROSS:8;+900v:TRIANGLE:8;+150v:TRIANGLE:8" SETTINGS=$(lang 3 dl) SHOTS_FROM=50 SHOTS_EVERY=2 \
  run dl_$B bash route.sh $V dl_$B $T 110 "" "$U"; unserve; after dl_$B; echo "asset $(md5 -q $A/lang-es.bin)" >> runs/dl_$B/lang-after.txt
# 7 the download cut at a third (fr), the sha256 wrong (it): refused, nothing left in lang/
clean; serve cut cut
FULLIN="$BOOT;+120v:CROSS:8;+120v:CROSS:8;+600v:WAIT:6" SETTINGS=$(lang 4 cut) SHOTS_FROM=18 SHOTS_EVERY=1 run cut_$B bash route.sh $V cut_$B $T 45 "" "$U"; unserve; after cut_$B
clean; serve badsha badsha
FULLIN="$BOOT;+120v:CROSS:8;+120v:CROSS:8;+600v:WAIT:6" SETTINGS=$(lang 6 badsha) SHOTS_FROM=18 SHOTS_EVERY=1 run badsha_$B bash route.sh $V badsha_$B $T 45 "" "$U"; unserve; after badsha_$B
# 8 no network (nothing listens at the address) and the fit of all 17: the Language row from pt-BR through ur, X on each (the
#   failure's two lines), one shot a second
clean; P="$BOOT;+120v:CROSS:8"; for k in $(seq 1 17); do P="$P;+100v:CROSS:8;+140v:RIGHT:6"; done
FULLIN="$P" SETTINGS=$(lang 1 fit) SHOTS_FROM=18 SHOTS_EVERY=1 run fit_$B bash route.sh $V fit_$B $T 100 "" "SOTC_UP1_TEST=langurl=http://127.0.0.1:1/release"; after fit_$B
# 9 Load Game in play, the R1 grab, SOTC_L2=0
clean; run stand_$B env CFG=none SYSLANG=1 bash rc.sh $V stand_$B $T stand; after stand_$B
clean; run grab_$B bash grab.sh $B $T; after grab_$B
clean; FULLIN="$BOOT;+120v:CROSS:8;+300v:WAIT:6" SETTINGS=$(lang 1 off) SHOTS_FROM=18 SHOTS_EVERY=2 run off_$B bash route.sh $V off_$B $T 40 "" SOTC_L2=0; after off_$B
clean
{ for r in fresh mig offerscript offerwait offerno offeragain offeryes hand badfiles dl cut badsha fit stand grab off; do
    n=${r}_$B; E=runs/$n/err.txt
    echo "== $r: unh $(grep -ac Unhandled $E 2>/dev/null) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E 2>/dev/null | grep -oE '[0-9]+$' | tail -1)"
    grep -a '^\[l2\]\|^\[splash\] .*offer\|^\[l1\] game text' runs/$n/l2.txt 2>/dev/null | head -24
    cat runs/$n/lang-after.txt 2>/dev/null
  done; cat grab-$B.verdict 2>/dev/null; for f in server-*.out; do echo "== $f"; cat $f; done; } > final-$B.verdict
touch final-$B.done
