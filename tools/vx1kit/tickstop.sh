#!/bin/bash
# tickstop.sh <recording> <ticks> (round VX1): ends the recording run at that many ticks.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit
while [ ! -f $K/rec_$1.done ]; do n=$(grep -c '^T ' $K/rec/$1.txt 2>/dev/null); [ "${n:-0}" -ge $2 ] && { bash $K/killcwd.sh rec_$1; exit; }; sleep 2; done
