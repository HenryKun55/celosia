#!/bin/bash
# l2gates.sh <B> (round L2, docs/l2.md): the language pack checks of <B>.vpk (English only in the VPK) in Vita3K, 240 MHz, 3 cores,
# two lanes on the kit's trees l2a / l2b. The packs: vita/ps2xRuntime/lang-assets (the build's release assets). -> l2-<B>.verdict
#  lane l2a: fresh (no settings.cfg, Vita English: the title menu in English), mig (0.3.0's settings.cfg), hand (lang-pt-BR.bin and
#            lang-ja.bin copied by hand into ux0:data/celosia/lang/: lang.sh's pt-BR -> es (no pack) -> ja -> en on the pause map),
#            stand (Load Game, in play), grab (the fresh R1 wall grab)
#  lane l2b: offer (no settings.cfg, Vita Portuguese (BR), no pack: the offer at start, not answered: 30 s = not now, English),
#            offer2 (the same again: not offered twice), dl (language es, no pack: Options > Game > Language, X: the download from
#            server.py, slow, then back to the map in Spanish), bad (language fr, the server's digests wrong: refused, no file left),
#            off (SOTC_L2=0, language pt-BR: English, nothing offered)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/l2-kit
cd $K; B=$1; V=$K/$B.vpk; A=$K/vita/ps2xRuntime/lang-assets; rm -f l2-$B.done
L() { echo "$K/trees/vita3k-celosia-$1/fs/ux0/data/celosia"; }
PORT=18080
( CFG=none SYSLANG=1 bash rc.sh $V fresh_$B l2a menu
  CFG=mig SYSLANG=1 bash rc.sh $V mig_$B l2a menu
  mkdir -p $(L l2a)/lang; cp $A/lang-pt-BR.bin $(L l2a)/lang/pt-BR.bin; cp $A/lang-ja.bin $(L l2a)/lang/ja.bin
  bash lang.sh $V hand_$B l2a
  rm -rf $(L l2a)/lang
  CFG=none SYSLANG=1 bash rc.sh $V stand_$B l2a stand
  bash grab.sh $B l2a ) > laneA-$B.out 2>&1 & PA=$!
sleep 20
( rm -rf $(L l2b)/lang $(L l2b)/lang_offered.txt
  CFG=none SYSLANG=17 SECS=95 SHOTS_FROM=4 bash rc.sh $V offer_$B l2b menu
  cp $(L l2b)/lang_offered.txt $K/runs/offer_$B/lang_offered.txt 2>/dev/null
  CFG=none SYSLANG=17 SECS=60 SHOTS_FROM=4 bash rc.sh $V offer2_$B l2b menu
  rm -f $(L l2b)/lang_offered.txt
  python3 $K/server.py $A $PORT slow > $K/server-dl-$B.out 2>&1 & SV=$!
  sed "s/^language=.*/language=3/" $K/settings-console.cfg > $K/settings-dl.cfg
  XIN="+900v@7:START:12;+300v:CROSS:8;+180v:CROSS:8;+150v:CROSS:8;+900v:TRIANGLE:8;+150v:TRIANGLE:8" SHOTS_FROM=50 SHOTS_EVERY=2 \
    SETTINGS=$K/settings-dl.cfg bash route.sh $V dl_$B l2b 120 "" "SOTC_UP1_TEST=langurl=http://127.0.0.1:$PORT/release"
  kill $SV
  ls -l $(L l2b)/lang > $K/runs/dl_$B/lang-dir.txt 2>&1; md5 -q $(L l2b)/lang/es.bin $A/lang-es.bin >> $K/runs/dl_$B/lang-dir.txt 2>&1
  rm -rf $(L l2b)/lang
  python3 $K/server.py $A $PORT badsha > $K/server-bad-$B.out 2>&1 & SV=$!
  sed "s/^language=.*/language=4/" $K/settings-console.cfg > $K/settings-bad.cfg
  XIN="+900v@7:START:12;+300v:CROSS:8;+180v:CROSS:8;+150v:CROSS:8" SHOTS_FROM=50 SHOTS_EVERY=2 \
    SETTINGS=$K/settings-bad.cfg bash route.sh $V bad_$B l2b 90 "" "SOTC_UP1_TEST=langurl=http://127.0.0.1:$PORT/release"
  kill $SV
  ls -la $(L l2b)/lang > $K/runs/bad_$B/lang-dir.txt 2>&1
  rm -rf $(L l2b)/lang
  XIN="+900v@7:START:12" SHOTS_FROM=50 SHOTS_EVERY=4 bash route.sh $V off_$B l2b 75 "" SOTC_L2=0 ) > laneB-$B.out 2>&1 & PB=$!
wait $PA $PB
{ for r in fresh mig hand stand offer offer2 dl bad off; do
    E=runs/${r}_$B/err.txt
    echo "== $r: unh $(grep -ac Unhandled $E 2>/dev/null) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E 2>/dev/null | grep -oE '[0-9]+$' | tail -1)"
    grep -a '^\[l2\]\|^\[splash\]\|^\[update\]\|^\[up1\]\|lang' $E 2>/dev/null | grep -av '^\[frame\]' | head -14
  done
  echo "== offered after offer: $(cat runs/offer_$B/lang_offered.txt 2>/dev/null | tr '\n' ' ')"
  echo "== dl:"; cat runs/dl_$B/lang-dir.txt 2>/dev/null; cat server-dl-$B.out
  echo "== bad:"; cat runs/bad_$B/lang-dir.txt 2>/dev/null; cat server-bad-$B.out
  cat grab-$B.verdict 2>/dev/null; } > l2-$B.verdict
touch l2-$B.done
