#!/bin/bash
# u2.sh <vpk> <name> <tree> <route> [KEY=VAL ...] (round U2, docs/u2.md): the round's Vita3K proofs, each through route.sh
# (Load Game from the console card copy, 240 MHz, v3klock + slot, English unless LS=<language setting>). Settings: BASE (high, the
# 0.3.0 console's: preset High), plus U2S="key=value ..." lines. Routes:
#  sword:  at the shrine after Load Game: Square (the sword out), then Circle held (the sword raised: its light, the
#          beam), twice with a turn between; shots every second (EVERY).
#  lake:   Avion's lake (SOTC_TELEPORT boss4, held 600 frames), the boss woken (bootflag4: the boss bar), the bow and the
#          swim of the lake6 route; shots every 2 s.
#  avion:  as lake, then Wander put by Avion's live place (the probe on the boss handle, SOTC_TELEPORT_PROBE_BOSS) to wake
#          and follow it; shots every second.
#  bar:    the boss bar after a disengage: boss4, bootflag4, then a teleport back to the plain (boss bar flag logged).
#  title:  no input: the title's flyover (the mist at half size, round GP2).
# -> runs/<name>/, <name>.out
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/u2-kit
cd $K
V=$1; N=$2; T=$3; R=$4; shift 4
sed "s/^language=.*/language=${LS:-2}/" $K/settings-${BASE:-high}.cfg > $K/settings-$N.cfg # (high: the 0.3.0 console's settings.cfg, preset High, muted; console: the kit's Medium)
for kv in $U2S; do
  k=${kv%%=*}
  grep -v "^$k=" $K/settings-$N.cfg > $K/settings-$N.tmp; mv $K/settings-$N.tmp $K/settings-$N.cfg
  echo "$kv" >> $K/settings-$N.cfg
done
export SETTINGS=$K/settings-$N.cfg
case $R in
  sword)
    X="2300:SQUARE:10;2500:CIRCLE:600;3150:LS_LEFT:40;3250:LS_UP:20;3300:CIRCLE:700;4050:RS_LEFT:60;4150:CIRCLE:700"
    XIN="$X" SHOTS_FROM=${FROM:-45} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-150} "" "$@";;
  lake)
    X="2700:RIGHT:8;2800:SQUARE:150;2830:LS_DOWN:60;3050:SQUARE:150;3080:LS_UP:60;3300:SQUARE:200;3500:LEFT:8;3600:LS_UP:600"
    X="$X;4300:CIRCLE:200;5400:LS_UP:300;6200:LS_LEFT:300;7600:LS_UP:300"
    XIN="$X" SHOTS_FROM=${FROM:-50} SHOTS_EVERY=${EVERY:-2} bash $K/route.sh $V $N $T ${SECS:-260} "" \
      "SOTC_TELEPORT=2000:boss4;2600:bootflag4" SOTC_TELEPORT_HOLD=600 SOTC_POS_LOG=120 "$@";;
  avion)
    X="2700:RIGHT:8;2800:SQUARE:150;3050:SQUARE:150;3300:SQUARE:200;3500:LEFT:8${XA:+;$XA}" # XA: more entries (e.g. R1 held to hold on)
    XIN="$X" SHOTS_FROM=${FROM:-50} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-260} "" \
      "SOTC_TELEPORT=${TP:-2000:boss4;2600:bootflag4}" SOTC_TELEPORT_HOLD=600 SOTC_TELEPORT_PROBE_BOSS=1 SOTC_POS_LOG=120 "$@";;
  bar)
    XIN="${X:-}" SHOTS_FROM=${FROM:-50} SHOTS_EVERY=${EVERY:-2} bash $K/route.sh $V $N $T ${SECS:-200} "" \
      "SOTC_TELEPORT=${TP:-2000:boss4;2600:bootflag4;4200:182.26,0,333.6,0}" SOTC_TELEPORT_HOLD=600 "$@";;
  r1)
    # port 2's debug pad (the fix SOTC_U2_PAD2): R1 taps at the shrine (each toggled DEBUG mode with port 2 mirrored), the
    # sticks moved between them; shots every second
    X="2300:R1:6;2700:LS_UP:120;3000:R1:6;3400:RS_LEFT:120;3700:R1:6;4100:LS_LEFT:120;4400:R1:6"
    XIN="$X" SHOTS_FROM=${FROM:-45} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-130} "" "$@";;
  beam)
    # the sword's beam in sunlight: Wander teleported to the plain (VB2's ride place) at 2000, Square (the sword out),
    # Circle held (the beam towards the next colossus), the camera turned between; shots every second
    X="2500:SQUARE:10;2700:CIRCLE:700;3450:RS_LEFT:60;3550:CIRCLE:700;4300:RS_RIGHT:120;4450:CIRCLE:700"
    XIN="$X" SHOTS_FROM=${FROM:-45} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-150} "" \
      "SOTC_TELEPORT=2000:182.26,0,333.6,0,6,0h120" "$@";;
  left)
    # port 2's debug pad, Left pressed (Previous weapon): gamecore_sub_0133AFA0's debug display mode steps (0..7, a kPrintf
    # line 3 s, then a character's debug overlay); Square between to keep the weapon out; shots every second
    X="2300:SQUARE:6;2500:LEFT:6;2800:LEFT:6;3100:SQUARE:6;3300:LEFT:6;3600:LS_UP:90;3800:LEFT:6;4100:RS_LEFT:90"
    XIN="$X" SHOTS_FROM=${FROM:-45} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-120} "" "$@";;
  tour)
    # M3's tour (m3kit/m3.sh): the pause map, the categories, every page; for the ko first-boot abort (item C), LS=13
    P="+900v@7:START:12;+240v:CROSS:8;+150v:CROSS:8"
    for k in 1 2 3 4; do P="$P;+120v:R1:8"; done
    for d in $(seq 1 26); do P="$P;+12v:DOWN:4"; done
    P="$P;+120v:R1:8;+120v:R1:8;+120v:TRIANGLE:8;+90v:TRIANGLE:8"
    XIN="$P" SHOTS_FROM=50 SHOTS_EVERY=${EVERY:-2} bash $K/route.sh $V $N $T ${SECS:-110} "" "$@";;
  title)
    FULLIN="1:WAIT" SHOTS_FROM=${FROM:-30} SHOTS_EVERY=${EVERY:-2} bash $K/route.sh $V $N $T ${SECS:-120} "" "$@";;
  *) echo "u2.sh: sword|beam|r1|left|lake|avion|bar|tour|title" >&2; exit 2;;
esac
echo "$N: unh $(grep -ac Unhandled runs/$N/err.txt)" >> $K/val.log
