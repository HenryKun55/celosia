#!/bin/bash
# up1prof.sh <build> <name> <after: a .done file to wait for, or -> [from 96] [to 172] [step 2] (round UP1): the ride with Vita3K's sampler copied
# every <step> s, all frames logged, sound on: windows.py reads it.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W
[ "$3" = - ] || until [ -f $3 ]; do sleep 5; done
NOSND= SETTINGS=$W/settings-haze.cfg SHOTS_EVERY=${EV:-4} SHOTS_FROM=${4:-96} SNAPS="$(echo $(seq ${4:-96} ${6:-2} ${5:-172}))" bash prof.sh $1 ride $2 ${TR:-db} SOTC_POS_LOG=15
python3 windows.py $1 $2 > $2.windows 2>&1
touch $2.wdone
