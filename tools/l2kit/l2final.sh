#!/bin/bash
# l2final.sh <B> [tree] (round L2, docs/l2.md section 5): every language pack gate of <B>.vpk, ONE Vita3K at a time (another
# round shares the Mac), 240 MHz, 3 cores, the kit's tree (default l2a), the build's packs (vita/ps2xRuntime/lang-assets).
# ONLY="<run names>": those runs only. Each run: runs/<name>/ (err.txt, shots), its [l2] / [splash] lines in runs/<name>/l2.txt, the tree's lang/ folder after it in
# runs/<name>/lang-after.txt. -> final-<B>.verdict, final-<B>.done
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l2-kit
cd $K; B=$1; T=${2:-l2a}; V=$K/$B.vpk; A=$K/vita/ps2xRuntime/lang-assets; S=$K/badpacks; PORT=18080
TR=$K/trees/vita3k-celosia-$T; D=$TR/fs/ux0/data/celosia; LD=$D/lang
rm -f final-$B.done; echo $$ > final.pid
BOOT="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;@121fe14=121fe18:WAIT;+60v:DOWN:8;+60v:CROSS:8"
# (the language as chosen by the player: language_chosen=1, else a file of settings_version 39 with language=1 is moved to
#  Automatic, round U1, and every step on the row is off by one, as hand_t3 was)
lang() { sed -e "s/^language=.*/language=$1/" -e "/^language_chosen=/d" $K/settings-console.cfg > $K/settings-$2.cfg; echo language_chosen=1 >> $K/settings-$2.cfg; echo $K/settings-$2.cfg; }
clean() { rm -rf $LD $D/lang_offered.txt; }
sys() { cp -p $TR/config.yml $K/config-$T.yml.orig; perl -pi -e "s/^sys-lang: .*/sys-lang: $1/" $TR/config.yml; }
unsys() { cp -p $K/config-$T.yml.orig $TR/config.yml; }
after() { [ -d runs/$1 ] || return 0; { ls -la $LD 2>&1; for f in $LD/*.bin; do [ -f "$f" ] && echo "$(md5 -q $f) $f"; done; echo "offered: $(cat $D/lang_offered.txt 2>/dev/null | tr '\n' ' ')"; } > runs/$1/lang-after.txt
          grep -a '^\[l2\]\|^\[splash\]\|^\[l1\] game text\|^\[input\] entry' runs/$1/err.txt > runs/$1/l2.txt; }
serve() { python3 $K/server.py $A $PORT $1 > $K/server-$2.out 2>&1 & SV=$!; sleep 1; }
unserve() { kill $SV 2>/dev/null; wait $SV 2>/dev/null; }
U="SOTC_UP1_TEST=langurl=http://127.0.0.1:$PORT/release"
want() { [ -z "$ONLY" ] || [[ " $ONLY " == *" ${1%_$B} "* ]]; } # (ONLY="fresh hand ...": those runs only)
run() { local n=$1; shift; want $n || return 0; echo "$(date +%H:%M) $n start" >> final.log; "$@"; echo "$(date +%H:%M) $n end: unh $(grep -ac Unhandled runs/$n/err.txt 2>/dev/null)" >> final.log; }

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
# 4 packs copied by hand (pt-BR as <code>.bin, ja as the asset's name lang-ja.bin): Load Game, the pause map in pt-BR, then
#   Options > Game, the Language row -> es (none: English) -> ja -> en, back to the map each time (lang.sh's route)
clean; mkdir -p $LD; cp $A/lang-pt-BR.bin $LD/pt-BR.bin; cp $A/lang-ja.bin $LD/lang-ja.bin
X="+900v@7:START:12;+300v:CROSS:8;+180v:CROSS:8;+120v:RIGHT:6;+60v:RIGHT:6;+150v:TRIANGLE:8;+150v:TRIANGLE:8"   # -> es (3)
R=""; for i in 1 2 3 4 5 6 7 8 9; do R="$R;+40v:RIGHT:6"; done; X="$X;+400v:CROSS:8;+180v:CROSS:8$R;+150v:TRIANGLE:8;+150v:TRIANGLE:8" # -> ja (12)
L=""; for i in $(seq 1 10); do L="$L;+40v:LEFT:6"; done; X="$X;+400v:CROSS:8;+180v:CROSS:8$L;+150v:TRIANGLE:8;+150v:TRIANGLE:8;+400v:WAIT:4" # -> en (2)
XIN="$X" SETTINGS=$(lang 1 hand) SHOTS_FROM=50 SHOTS_EVERY=1 run hand_$B bash route.sh $V hand_$B $T 140 ""; after hand_$B
# 5 bad files: pt-BR cut, es one byte changed, fr 0.4.0 rc2's (version 2, no @compat), de made from other sources (@compat
#   differs), it good under the asset's name; the title menu's Options > Game, the Language row 1 -> 6
clean; mkdir -p $LD; cp $S/pt-BR-cut.bin $LD/pt-BR.bin; cp $S/es-corrupt.bin $LD/es.bin; cp $S/fr-rc2.bin $LD/fr.bin; cp $S/de-othercompat.bin $LD/de.bin
cp $A/lang-it.bin $LD/lang-it.bin
P="$BOOT;+120v:CROSS:8;+180v:RIGHT:6;+180v:RIGHT:6;+180v:RIGHT:6;+180v:RIGHT:6;+180v:RIGHT:6;+180v:WAIT:6"
FULLIN="$P" SETTINGS=$(lang 1 bad) SHOTS_FROM=18 SHOTS_EVERY=1 run badfiles_$B bash route.sh $V badfiles_$B $T 50 ""; after badfiles_$B
# 6 the download from the Language row over a damaged es.bin (server slow): Load Game, START, Options, Game, X, back to the map
clean; mkdir -p $LD; cp $S/es-corrupt.bin $LD/es.bin; serve slow dl
XIN="+900v@7:START:12;+300v:CROSS:8;+180v:CROSS:8;+150v:CROSS:8;+900v:TRIANGLE:8;+150v:TRIANGLE:8" SETTINGS=$(lang 3 dl) SHOTS_FROM=50 SHOTS_EVERY=2 \
  run dl_$B bash route.sh $V dl_$B $T 110 "" "$U"; unserve; after dl_$B; [ -d runs/dl_$B ] && echo "asset $(md5 -q $A/lang-es.bin)" >> runs/dl_$B/lang-after.txt
# 7 the download cut at a third (fr; server cut1: only the first file cut), then X again (the retry: the whole pack, applied);
#   the server silent after a third (de; stall1): the low-speed limit's timeout (30 s), the message, X again works; the page
#   left during a download (ru; server crawl, 1 s a 64 KB piece): TRIANGLE to the Options list, back in 12 s later, the pack
#   landed and applied; the sha256 wrong (it): refused, nothing left in lang/
clean; serve cut1 cut
FULLIN="$BOOT;+120v:CROSS:8;+120v:CROSS:8;+600v:CROSS:8;+900v:WAIT:6" SETTINGS=$(lang 4 cut) SHOTS_FROM=18 SHOTS_EVERY=1 run cut_$B bash route.sh $V cut_$B $T 70 "" "$U"; unserve; after cut_$B
clean; serve stall1 stall
FULLIN="$BOOT;+120v:CROSS:8;+120v:CROSS:8;+3300v:CROSS:8;+900v:WAIT:6" SETTINGS=$(lang 5 stall) SHOTS_FROM=18 SHOTS_EVERY=2 run stall_$B bash route.sh $V stall_$B $T 120 "" "$U"; unserve; after stall_$B
clean; serve crawl leave
FULLIN="$BOOT;+120v:CROSS:8;+120v:CROSS:8;+150v:TRIANGLE:8;+720v:CROSS:8;+900v:WAIT:6" SETTINGS=$(lang 7 leave) SHOTS_FROM=18 SHOTS_EVERY=1 run leave_$B bash route.sh $V leave_$B $T 75 "" "$U"; unserve; after leave_$B
[ -d runs/leave_$B ] && echo "asset $(md5 -q $A/lang-ru.bin)" >> runs/leave_$B/lang-after.txt
clean; serve badsha badsha
FULLIN="$BOOT;+120v:CROSS:8;+120v:CROSS:8;+600v:WAIT:6" SETTINGS=$(lang 6 badsha) SHOTS_FROM=18 SHOTS_EVERY=1 run badsha_$B bash route.sh $V badsha_$B $T 45 "" "$U"; unserve; after badsha_$B
# 8 no network (nothing listens at the address) and the fit of all 17: the Language row from pt-BR through ur, on each a
#   shot of 'Not installed. X: download', X, a shot of the failure's two lines (2.5 s each, one shot a second); then the same
#   with a damaged copy of every pack in lang/ (one byte changed in the middle): 'Out of date or damaged. X: download', X, the
#   failure
NN="SOTC_UP1_TEST=langurl=http://127.0.0.1:1/release"
# (no X on English, k 2: X on a language that is there steps the row on, as RIGHT does; t4's fit skipped es so)
P="$BOOT;+120v:CROSS:8"; for k in $(seq 1 17); do [ $k = 2 ] || P="$P;+150v:CROSS:8"; P="$P;+150v:RIGHT:6"; done
clean; FULLIN="$P" SETTINGS=$(lang 1 fit) SHOTS_FROM=18 SHOTS_EVERY=1 run fit_$B bash route.sh $V fit_$B $T 130 "" "$NN"; after fit_$B
clean; mkdir -p $LD; for f in $A/lang-*.bin; do c=$(basename $f .bin); c=${c#lang-}; python3 -c "import sys; b=bytearray(open(sys.argv[1],'rb').read()); b[len(b)//2]^=0x5a; open(sys.argv[2],'wb').write(b)" $f $LD/$c.bin; done
FULLIN="$P" SETTINGS=$(lang 1 damaged) SHOTS_FROM=18 SHOTS_EVERY=1 run damaged_$B bash route.sh $V damaged_$B $T 130 "" "$NN"; after damaged_$B
# 8b the pause map in all 17 with every pack installed: Load Game (pt-BR), START, then for en .. ur: Options, Game, RIGHT,
#   back to the map (its box and legend: the shots at 1 s; legend crops per language from them, docs/l2.md section 5)
clean; mkdir -p $LD; for f in $A/lang-*.bin; do c=$(basename $f .bin); cp $f $LD/${c#lang-}.bin; done
X="+900v@7:START:12"; for k in $(seq 2 17); do X="$X;+240v:CROSS:8;+180v:CROSS:8;+90v:RIGHT:6;+150v:TRIANGLE:8;+150v:TRIANGLE:8"; done
XIN="$X" SETTINGS=$(lang 1 map) SHOTS_FROM=50 SHOTS_EVERY=1 run map_$B bash route.sh $V map_$B $T 300 ""; after map_$B
# 9 Load Game in play, the R1 grab, SOTC_L2=0
clean; run stand_$B env CFG=none SYSLANG=1 bash rc.sh $V stand_$B $T stand; after stand_$B
clean; run grab_$B bash grab.sh $B $T; after grab_$B
clean; FULLIN="$BOOT;+120v:CROSS:8;+300v:WAIT:6" SETTINGS=$(lang 1 off) SHOTS_FROM=18 SHOTS_EVERY=2 run off_$B bash route.sh $V off_$B $T 40 "" SOTC_L2=0; after off_$B
clean
{ for r in ${ONLY:-fresh mig offerscript offerwait offerno offeragain offeryes hand badfiles dl cut stall leave badsha fit damaged map stand grab off}; do
    n=${r}_$B; E=runs/$n/err.txt
    echo "== $r: unh $(grep -ac Unhandled $E 2>/dev/null) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E 2>/dev/null | grep -oE '[0-9]+$' | tail -1)"
    grep -a '^\[l2\]\|^\[splash\] .*offer\|^\[l1\] game text' runs/$n/l2.txt 2>/dev/null | head -24
    cat runs/$n/lang-after.txt 2>/dev/null
  done; cat grab-$B.verdict 2>/dev/null; for f in server-*.out; do echo "== $f"; cat $f; done; } > final-$B.verdict
touch final-$B.done
