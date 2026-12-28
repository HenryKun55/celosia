#!/bin/bash
# natswim.sh <run> <ticks> [KEY=VAL ...] (round VX1): the swim recording on the Mac runner, for its own native picture only
# (runs/<run>/shots/native_snap_<tick>.png); a run whose log stands still for 240 s is started again (refswim.sh).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; cd $K
N=$1; T=$2; shift 2
bash refswim.sh $N $T 2 "$@"
grep -aE '2d-alpha|native-id|\[header\]' runs/$N/run.log | grep -v '^$' > $N.draws.txt
wc -l $N.draws.txt
