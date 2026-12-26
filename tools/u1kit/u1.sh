#!/bin/bash
# u1.sh <vpk> <name> <route> [KEY=VAL ...] (round U1, docs/u1.md): the round's Vita3K proofs through route.sh (Load Game from
# the console card copy, 240 MHz, 3 cores, muted, v3klock + slot), one Vita3K of this kit at a time.
# Settings: the console's (settings-console.cfg) with U1S="key=value ..." over it (a key "-" + name drops that key, e.g.
# U1S="-language": a file without it); FRESH=1: no settings.cfg at all (a new install). SYSLANG=<n>: Vita3K's system language
# for the run (config.yml sys-lang: 1 English (US), 3 Spanish, 17 Portuguese (Brazil)), the tree's own put back after.
# Routes:
#  aspect: in play (16:9, the default): the pause map's Options, Display, Screen Aspect Ratio to 4:3, back to play; again to 16:9;
#          shots every second (the shrine's round floor and pillars before / after).
#  game43: 0.3.0's own Options list (no pages): Screen Aspect Ratio (its third row) stepped right, back to play.
#  stand:  in play, nothing pressed (the picture of the settings as given), shots every 2 s.
#  title:  the boot with nothing pressed (the opening film), shots every 2 s from 20 s.
#  menu:   START x4 as Load Game: the title menu (the language in force), shots every 2 s from 12 s.
#  stick:  in play: the left stick held at falling tilts (LSA_270_<pct> then LSA_90_<pct>, 150 VBlanks each), the player's
#          place every 5 frames (SOTC_POS_LOG=5): the speed at each tilt (stick.py).
#  stickd: the same along the diagonal (LSA_45_<pct>).
# -> runs/<name>/, its [u1] / [m2] / [m3] / [l1] lines in runs/<name>/u1.txt
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/u1-kit
cd $K
V=$1; N=$2; R=$3; shift 3
T=${TREE:-u1a}; TR=$K/trees/vita3k-celosia-$T
cp $K/settings-console.cfg $K/settings-$N.cfg
for kv in $U1S; do
  k=${kv%%=*}
  case "$k" in -*) grep -v "^${k#-}=" $K/settings-$N.cfg > $K/settings-$N.tmp; mv $K/settings-$N.tmp $K/settings-$N.cfg; continue;; esac
  grep -v "^$k=" $K/settings-$N.cfg > $K/settings-$N.tmp; mv $K/settings-$N.tmp $K/settings-$N.cfg
  echo "$kv" >> $K/settings-$N.cfg
done
[ -n "$FRESH" ] && : > $K/settings-$N.cfg   # (v3k.sh copies it in: an empty file reads as no settings at all)
export SETTINGS=$K/settings-$N.cfg
if [ -n "$SYSLANG" ]; then
  cp -p $TR/config.yml $K/config-$T.yml.orig
  perl -pi -e "s/^sys-lang: .*/sys-lang: $SYSLANG/" $TR/config.yml
fi
OPT="+900v@7:START:12;+240v:CROSS:8"   # the pause map, its Options
case $R in
  aspect)
    # the categories: Game, Display (DOWN), X; Screen Aspect Ratio is the page's third row (DOWN x2), RIGHT then LEFT (wrap)
    # (16:9 is the default: LEFT to 4:3, back to play for 8 s, the same way back (the page keeps its row) and RIGHT to 16:9)
    X="$OPT;+150v:DOWN:6;+60v:CROSS:8;+90v:DOWN:6;+40v:DOWN:6;+120v:LEFT:6;+240v:TRIANGLE:8;+120v:TRIANGLE:8;+120v:TRIANGLE:8"
    X="$X;+480v:START:12;+240v:CROSS:8;+150v:DOWN:6;+60v:CROSS:8;+130v:RIGHT:6;+240v:TRIANGLE:8;+120v:TRIANGLE:8;+120v:TRIANGLE:8"
    XIN="$X" SHOTS_FROM=46 SHOTS_EVERY=1 bash $K/route.sh $V $N $T ${SECS:-130} "" SOTC_M2_DUMP=1 "$@";;
  game43)
    X="$OPT;+150v:DOWN:6;+60v:DOWN:6;+90v:RIGHT:6;+200v:TRIANGLE:8;+150v:TRIANGLE:8;+150v:TRIANGLE:8"
    XIN="$X" SHOTS_FROM=46 SHOTS_EVERY=1 bash $K/route.sh $V $N $T ${SECS:-100} "" "$@";;
  stand)
    XIN="+900v@7:WAIT:1" SHOTS_FROM=46 SHOTS_EVERY=2 bash $K/route.sh $V $N $T ${SECS:-70} "" "$@";;
  title)
    FULLIN="none" SHOTS_FROM=20 SHOTS_EVERY=2 bash $K/route.sh $V $N $T ${SECS:-60} "" "$@";;
  menu)
    # START as Load Game does (4 x), no CROSS: the title menu (New Game / Load Game / Options: the game's text in the language in force)
    FULLIN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12" SHOTS_FROM=${SHOTS_FROM:-12} SHOTS_EVERY=2 bash $K/route.sh $V $N $T ${SECS:-50} "" "$@";;
  stick|stickd)
    # (towards the camera and back at each tilt, so Wander stays on the shrine's open floor)
    A=270; B=90; [ $R = stickd ] && A=225 && B=45
    X="+900v@7:WAIT:1"
    for p in ${PCTS:-100 96 92 88 84 80 76 72 68 64 60 56 52 48 44 40 30 22}; do X="$X;+${GAP:-180}v:LSA_${A}_$p:150v;+${GAP:-180}v:LSA_${B}_$p:150v"; done
    XIN="$X" SHOTS_FROM=46 SHOTS_EVERY=5 bash $K/route.sh $V $N $T ${SECS:-200} "" SOTC_POS_LOG=5 SOTC_M2_PADLOG=1 "$@";;
  *) echo "u1.sh: aspect|game43|stand|title|stick|stickd" >&2; exit 2;;
esac
[ -n "$SYSLANG" ] && cp -p $K/config-$T.yml.orig $TR/config.yml
grep -a "^\[u1\]\|^\[m2\]\|^\[m3\]\|^\[l1\]\|^\[settings\]" runs/$N/err.txt > runs/$N/u1.txt 2>/dev/null
echo "$N: $(wc -l < runs/$N/u1.txt) lines; unh $(grep -ac Unhandled runs/$N/err.txt)" >> $K/val.log
