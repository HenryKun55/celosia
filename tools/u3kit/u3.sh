#!/bin/bash
# u3.sh <vpk> <name> <route> [KEY=VAL ...] (round U3, docs/u3.md): the round's Vita3K proofs through route.sh (Load Game from the
# console card copy, 240 MHz, 3 cores, muted, v3klock + slot), one Vita3K of this kit at a time. ASPECT=0: 4:3 (settings.cfg
# aspect; 1, 16:9, the default), Screen mode Fit (SCREEN=1: Stretch). SOTC_U1_LOG=1 always: the [u3] lines name every HUD piece's script and extent.
# Routes (frames of the game; "fcall<function>,<f12>" = the game's own setter called, sotc_replay.cpp):
#  fight:  Avion's lake (boss4), the colossus' bar up (bootflag4); the sword, the bow, aiming; damage, low life, the grip
#          spent, the colossus' bar lowered to half and to almost nothing, the maximum life and grip raised.
#  life:   the lake again: the maximum life / grip of real play (after 1, 8, 16 colossi), of later runs, and the caps.
#  low:    the lake: the player's life and the colossus' really lowered.
#  shrine: in play at the shrine: the sword, the sword's light, the bow aimed, Agro called, the pause map and back.
#  timer:  the shrine with the Time Attack clock started (timeAttackTimeScriptBegin, 120 s).
#  title:  START x4: the title menu.
#  intro:  New Game: the opening, for its subtitles.
# -> runs/<name>/, its [u1] / [u3] lines in runs/<name>/u3.txt
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/u3-kit
cd $K
V=$1; N=$2; R=$3; shift 3
T=${TREE:-u3a}
{ grep -v '^aspect=\|^language=\|^screen=' $K/settings-console.cfg; echo "aspect=${ASPECT:-1}"; echo "language=2"; echo "screen=${SCREEN:-0}"; } > $K/settings-$N.cfg
export SETTINGS=$K/settings-$N.cfg
case $R in
  fight)
    TP="2000:boss4;2600:bootflag4"
    TP="$TP;3500:fcall13f8aa0,0.7;3700:fcall13f8aa0,0.25"                 # damage, low life (the bar flashes)
    for f in 3900 3910 3920 3930 3940 3950 3960 3970 3980 3990; do TP="$TP;$f:fcall13584f8,40"; done    # the grip ring at 40
    for f in 4060 4070 4080 4090 4100 4110 4120 4130 4140 4150; do TP="$TP;$f:fcall13584f8,8"; done     # and at 8
    TP="$TP;4300:fcall13fa9a8,0.5;4600:fcall13fa9a8,0.05;4900:fcall13fa9a8,1"  # the colossus' bar
    TP="$TP;5100:fcall1358410,300;5110:fcall13f8aa0,0.9;5120:fcall1358618,300;5130:fcall13584f8,250"    # raised maxima
    TP="$TP;5400:fcall1358410,570;5410:fcall13f8aa0,1;5420:fcall1358618,700;5430:fcall13584f8,600"
    X="2700:SQUARE:10;2900:RIGHT:8;3050:SQUARE:200;3350:LEFT:8"
    XIN="$X" SHOTS_FROM=${FROM:-45} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-200} "" \
      "SOTC_TELEPORT=$TP" SOTC_TELEPORT_HOLD=600 SOTC_U1_LOG=1 "$@";;
  life)
    # the maxima of real play: +4 life / +8 grip a colossus (the disc's table): after 1, 8 and 16 of them; then further runs, the cap
    TP="2000:boss4;2600:bootflag4"; f=2900
    for m in "104 108" "132 164" "164 228" "220 340" "300 500" "570 700"; do hp=${m% *}; gr=${m#* }
      TP="$TP;$f:fcall1358410,$hp;$((f+10)):fcall1358618,$gr;$((f+20)):fcall13584f8,$gr;$((f+30)):fcall13f8aa0,1;$((f+200)):fcall13f8aa0,0.5"
      f=$((f+400)); done
    XIN="2700:SQUARE:10" SHOTS_FROM=${FROM:-75} SHOTS_EVERY=${EVERY:-2} bash $K/route.sh $V $N $T ${SECS:-195} "" \
      "SOTC_TELEPORT=$TP" SOTC_TELEPORT_HOLD=600 SOTC_U1_LOG=1 "$@";;
  low)
    # the bars really lowered (the bar setters alone only flash: the game sends the true ratios again every frame): the player's
    # life through setPlayerHp every 5 frames (60, 25, 5), the colossus' total (btotal)
    TP="2000:boss4;2600:bootflag4"
    for p in "2900 60" "3200 25" "3500 5"; do f=${p% *}; for i in $(seq 0 5 200); do TP="$TP;$((f+i)):fcall1358258,${p#* }"; done; done
    TP="$TP;3900:btotal50;4200:btotal10;4500:btotal3"
    XIN="2700:SQUARE:10" SHOTS_FROM=${FROM:-72} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-150} "" \
      "SOTC_TELEPORT=$TP" SOTC_TELEPORT_HOLD=600 SOTC_TELEPORT_PROBE_BOSS=1 SOTC_U1_LOG=1 "$@";;
  shrine)
    X="2200:SQUARE:10;2350:CIRCLE:200;2700:RIGHT:8;2850:SQUARE:200;3150:CROSS:8;3400:START:12;3700:START:12"
    XIN="$X" SHOTS_FROM=${FROM:-42} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-110} "" SOTC_U1_LOG=1 "$@";;
  timer)
    XIN="2200:SQUARE:10" SHOTS_FROM=${FROM:-42} SHOTS_EVERY=${EVERY:-1} bash $K/route.sh $V $N $T ${SECS:-85} "" \
      "SOTC_TELEPORT=2300:fcall1401f18,120" SOTC_U1_LOG=1 "$@";;
  title)
    FULLIN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12" SHOTS_FROM=12 SHOTS_EVERY=1 \
      bash $K/route.sh $V $N $T ${SECS:-40} "" SOTC_U1_LOG=1 "$@";;
  intro)
    FULLIN="300v:START:12;+120v:START:12;+120v:START:12;+120v:START:12;+150v:UP:8;+60v:CROSS:8:r90" SHOTS_FROM=${FROM:-40} SHOTS_EVERY=${EVERY:-3} \
      bash $K/route.sh $V $N $T ${SECS:-330} "" SOTC_U1_LOG=1 "$@";;
  *) echo "u3.sh: fight|life|low|shrine|timer|title|intro" >&2; exit 2;;
esac
grep -a "^\[u1\]\|^\[u3\]\|^\[teleport\]" runs/$N/err.txt > runs/$N/u3.txt 2>/dev/null
echo "$N: $(wc -l < runs/$N/u3.txt) lines; unh $(grep -ac Unhandled runs/$N/err.txt)" >> $K/val.log
