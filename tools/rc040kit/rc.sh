#!/bin/bash
# rc.sh <vpk> <name> <tree> <route> [KEY=VAL ...] (release candidate 0.4.0): one Vita3K check through route.sh (240 MHz, 3 cores,
# muted, v3klock + slot, Load Game from the kit's console card copy where the route plays).
# CFG: the settings.cfg given to the run: fresh (no settings.cfg at all: a new install), mig (the 0.3.0 console's own settings.cfg,
# build/agent-scratch/console-0.3.0-1224, settings_version=39, language=1, with volume=0, cpu500=0, update_check=$UPD (0)), or a file.
# SYSLANG=<n>: Vita3K's system language for the run (config.yml sys-lang; 1 English (US)), the tree's own put back after.
# Routes:
#  menu:  START x4 as Load Game: the title menu (the language in force), shots every 2 s from 12 s.
#  stand: Load Game, in play at the shrine, nothing pressed, shots every 2 s from 46 s.
# -> runs/<name>/, its [u1] / [m2] / [m3] / [l1] / [settings] / [update] lines in runs/<name>/rc.txt
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/rc040-kit
cd $K
V=$1; N=$2; T=$3; R=$4; shift 4
TR=$K/trees/vita3k-celosia-$T
case "${CFG:-mig}" in
  fresh) : > $K/settings-$N.cfg;;   # (v3k.sh copies it in: an empty file reads as no settings at all)
  none) : > $K/settings-$N.cfg; export NOCFG=1;;   # (v3k.sh then deletes the tree's settings.cfg: no file at all, a new install)
  mig) sed "s/^volume=.*/volume=0/; s/^cpu500=.*/cpu500=0/; s/^update_check=.*/update_check=${UPD:-0}/" $K/settings-030console.cfg > $K/settings-$N.cfg;;
  *) cp "$CFG" $K/settings-$N.cfg;;
esac
cp $K/settings-$N.cfg $K/settings-$N.given
export SETTINGS=$K/settings-$N.cfg
if [ -n "$SYSLANG" ]; then
  cp -p $TR/config.yml $K/config-$T.yml.orig
  perl -pi -e "s/^sys-lang: .*/sys-lang: $SYSLANG/" $TR/config.yml
fi
case $R in
  menu)
    FULLIN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12" SHOTS_FROM=${SHOTS_FROM:-12} SHOTS_EVERY=2 \
      bash $K/route.sh $V $N $T ${SECS:-50} "" "$@";;
  stand)
    XIN="+900v@7:WAIT:1" SHOTS_FROM=46 SHOTS_EVERY=2 bash $K/route.sh $V $N $T ${SECS:-75} "" "$@";;
  pages)
    # the title menu's Options, then all 7 pages in turn (CROSS, DOWN x8 with shots, TRIANGLE, DOWN to the next category)
    BOOT="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;@121fe14=121fe18:WAIT;+60v:DOWN:8;+60v:CROSS:8"
    P=""; for k in 1 2 3 4 5 6 7; do P="$P;+120v:CROSS:8"; for d in 1 2 3 4 5 6 7 8; do P="$P;+40v:DOWN:6"; done; P="$P;+60v:TRIANGLE:8;+60v:DOWN:8"; done
    FULLIN="$BOOT$P" SHOTS_FROM=18 SHOTS_EVERY=1 bash $K/route.sh $V $N $T ${SECS:-110} "" "$@";;
  *) echo "rc.sh: menu|stand|pages" >&2; exit 2;;
esac
[ -n "$SYSLANG" ] && cp -p $K/config-$T.yml.orig $TR/config.yml
grep -a "^\[u1\]\|^\[m2\]\|^\[m3\]\|^\[l1\]\|^\[settings\]\|^\[update\]\|^\[up1\]" runs/$N/err.txt > runs/$N/rc.txt 2>/dev/null
echo "$N: $(wc -l < runs/$N/rc.txt) lines; unh $(grep -ac Unhandled runs/$N/err.txt)" >> $K/val.log
