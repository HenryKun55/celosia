#!/bin/bash
# lang.sh <vpk> <name> <tree> (round M2: the language change at once): Load Game (pt-BR), START (the pause map: its box and
# legend in pt-BR), then three times: CROSS (Options), CROSS (Game page, the Language row), RIGHT / LEFT to the next language
# (pt-BR -> es -> ja -> en), TRIANGLE twice (back to the map, where the box and the legend must be in that language).
# No restart in between. Shots every 2 s from 50 s. -> runs/<name>/ (route.sh)
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/u1-kit
cd $K
V=$1; N=$2; T=$3; shift 3
sed "s/^language=.*/language=1/" $K/settings-console.cfg > $K/settings-$N.cfg
export SETTINGS=$K/settings-$N.cfg
open="+300v:CROSS:8;+180v:CROSS:8"
back="+150v:TRIANGLE:8;+150v:TRIANGLE:8"
X="+900v@7:START:12"
X="$X;$open;+120v:RIGHT:6;+60v:RIGHT:6;$back"                                   # -> es (setting 3)
R=""; for i in 1 2 3 4 5 6 7 8 9; do R="$R;+40v:RIGHT:6"; done
X="$X;+400v:CROSS:8;+180v:CROSS:8$R;$back"                                      # -> ja (12)
L=""; for i in 1 2 3 4 5 6 7 8 9 10; do L="$L;+40v:LEFT:6"; done
X="$X;+400v:CROSS:8;+180v:CROSS:8$L;$back;+400v:SELECT:4"                       # -> en (2)
XIN="$X" SHOTS_FROM=50 SHOTS_EVERY=2 bash $K/route.sh $V $N $T 140 "" "$@"
grep -a "^\[m2\]\|^\[l1\]" runs/$N/err.txt > runs/$N/m2.txt
