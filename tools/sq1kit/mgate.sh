#!/bin/bash
# mgate.sh <build> (round SQ1): a merged tree's gate: build, package gates, grab6 once, the ride once (up to 3 tries to mount)
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W
rm -f mgate-$1.done
J=4 bash buildA.sh $1
[ -f $1.vpk ] || { touch mgate-$1.done; exit 1; }
bash grab6.sh $1 mg_grab da
for t in 1 2 3; do
    PROFOFF=1 NOSND= SETTINGS=$W/settings-haze.cfg SHOTS_EVERY=4 SHOTS_FROM=60 SNAPS="96 172" bash prof.sh $1 ride mg_ride_$t db SOTC_POS_LOG=15
    grep -aq '^\[ride\].*mounted' runs/mg_ride_$t/err.txt && break
done
touch mgate-$1.done
