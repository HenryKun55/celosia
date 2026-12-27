#!/bin/bash
# r5.sh <build> [run ..] (release 0.5.0): the release VPK's own five checks, one run each, Vita3K 240 MHz, 3 cores, muted, one at a time, no timing:
#  fresh_en / fresh_pt  no settings.cfg, no notes_seen.txt, no lang/: the notes page, then Load Game (the console card's copy) to the shrine. pt: the
#                       Vita in Portuguese (BR); the first start's offer accepted, the pack served by server.py from this build's own assets
#  over                 0.4.0's settings (v40, Portuguese chosen, 4:3, camera 130), its notes_seen.txt and its own pt-BR and es packs in lang/, the app
#                       replaced: the notes page, Load Game, the pause map in Portuguese; the settings and the packs compared after
#  grab                 grab6.sh
#  save                 Valus killed, the save prompt answered Yes over the first file, then Load Game from that card (f040kit/save.sh)
# (route.sh of the kit: NOTES=none deletes notes_seen.txt.) -> runs/<run>_<build>/, r5-<build>.verdict, r5-<build>.done
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit; F=$K/../f040-kit; R=$K/../mg11-kit; SH=$K/../shared
cd $K; . ./seen.inc; B=$1; shift; T=ha; V=$K/$B.vpk; TR=$K/trees/vita3k-celosia-$T; D=$TR/fs/ux0/data/celosia; A=$K/assets-$B
RUNS=${*:-fresh_en fresh_pt over grab save}; O=$K/r5-$B.verdict; rm -f r5-$B.done
LOAD="1800v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:CROSS:8:r90;@3d:WAIT;+300v@5:CROSS:8;+600v@5:START:12"
sys() { perl -pi -e "s/^sys-lang: .*/sys-lang: $1/" $TR/config.yml; }
clean() { rm -rf $D/lang $D/lang_offered.txt; }
tell() {
  { echo "== $1: $(tail -1 $1.out)"; grep -a '^\[splash\]\|^\[l2\]\|^\[settings\]' runs/$1/err.txt | cut -c1-220 | head -24
    echo "notes_seen: $(head -1 $D/notes_seen.txt 2>/dev/null)"
    for f in $D/lang/*.bin; do [ -f $f ] && echo "lang $(md5 -q $f) $(basename $f)"; done; } >> $O
}
for r in $RUNS; do
  case $r in
  fresh_en)
    clean; sys 1
    NOTES=none NOCFG=1 FULLIN="$LOAD" SHOTS_FROM=4 SHOTS_EVERY=2 bash route.sh $V fresh_en_$B $T 100 ""; tell fresh_en_$B;;
  fresh_pt)
    clean; sys 17
    python3 $F/server.py $A 18085 ok > server-$B.out 2>&1 & SV=$!
    NOTES=none NOCFG=1 FULLIN="$LOAD" SHOTS_FROM=4 SHOTS_EVERY=2 bash route.sh $V fresh_pt_$B $T 110 "" SOTC_L2_OFFER=x "SOTC_UP1_TEST=langurl=http://127.0.0.1:18085/release"
    kill $SV; sys 1; tell fresh_pt_$B; clean;;
  over)
    clean; mkdir -p $D/lang; cp $F/assets-f3/lang-pt-BR.bin $D/lang/pt-BR.bin; cp $F/assets-f3/lang-es.bin $D/lang/es.bin
    sed -e '/^language_chosen=/d' -e 's/^language=.*/language=1/' -e 's/^aspect=.*/aspect=0/' -e 's/^cam_sens_x=.*/cam_sens_x=130/' runs/v1_ride1/settings.end.cfg > settings-over.cfg
    echo language_chosen=1 >> settings-over.cfg
    NOTES=0.4.0 SETTINGS=$K/settings-over.cfg FULLIN="$LOAD;+900v@7:START:12" SHOTS_FROM=4 SHOTS_EVERY=2 bash route.sh $V over_$B $T 110 ""; tell over_$B
    { echo "settings, given against left (nothing below = the same):"; diff <(sort settings-over.cfg) <(sort runs/over_$B/settings.end.cfg); } >> $O; clean;;
  grab) SEENV=0.5.0 bash grab6.sh $B grab_$B $T; cat grab_$B.verdict >> $O;;
  save)
    seen $T 0.5.0; N=save_$B
    IN="$(cat $R/in_bosssave.txt)" MCD=$K/Mcd001-console.ps2 KEEPCARD=1 SETTINGS=$K/settings-console.cfg SHOTS_FROM=60 SHOTS_EVERY=4 MHZ=240 NOSND=1 T3=$T \
      bash $SH/v3klock.sh bash $SH/slot.sh bash $K/v3k.sh $V $N 440 "SOTC_TELEPORT=$(cat $R/tp_bossn.txt)" SOTC_TELEPORT_PROBE_BOSS=1 \
      SOTC_POS_LOG=60 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 > $N.out 2>&1
    [ -f runs/$N/card.ps2 ] && NOTES=0.5.0 MCD=$K/runs/$N/card.ps2 XIN="+900v@7:WAIT:1" SHOTS_FROM=14 SHOTS_EVERY=2 bash route.sh $V saveload_$B $T 90 ""
    { cmp -s Mcd001-console.ps2 runs/$N/card.ps2 && echo "card UNCHANGED" || echo "card written"
      for q in save saveload; do echo "$q: unh $(grep -ac Unhandled runs/${q}_$B/err.txt) last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' runs/${q}_$B/err.txt | grep -oE '[0-9]+$' | tail -1)"; done; } >> $O;;
  esac
done
touch r5-$B.done
