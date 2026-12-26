#!/bin/bash
# stretch.sh <build> <runs> [after: a .done file] (round UP1): the ride with forced frame lengths (SOTC_STRETCH: 30 frames each of 35, 105, 35, 70 ms)
# from the mount on. -> runs/st_<build>_<n>/, st_<build>.txt (stretch.py), stretch-<build>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W
[ -z "$3" ] || until [ -f $3 ]; do sleep 5; done
rm -f stretch-$1.done
for n in $(seq 1 $2); do
    PROFOFF=1 NOSND= SETTINGS=$W/settings-haze.cfg SHOTS_EVERY=10 SHOTS_FROM=96 SNAPS="96 270" bash prof.sh $1 ride st_$1_$n db SOTC_STRETCH=4460:30:35,105,35,70
done
python3 stretch.py runs/st_$1_*/err.txt > st_$1.txt 2>&1
touch stretch-$1.done
