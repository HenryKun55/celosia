#!/bin/bash
# grabs.sh <build> (round DX1): after ab.sh, the fresh grab with Heat haze on again (two runs with DX1, one with SOTC_DX1=0, through hang3.sh's
# environment). -> <build>_grab_h1/h2/h0.verdict, grabs-<build>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W; B=$1
rm -f grabs-$B.done
until [ -f ab-$B-ride.done ]; do sleep 10; done
sed 's#SOTC_AUDIO_LOG=0#SOTC_DX1=${DX1V:-1} SOTC_AUDIO_LOG=0#' hang3.sh > hang3x.sh
sed 's#hang3.sh#hang3x.sh#' grab5.sh > grab5x.sh
export SETTINGS=$W/settings-haze.cfg
for r in h1:1 h0:0 h2:1; do DX1V=${r#*:} bash grab5x.sh $B.vpk ${B}_grab_${r%:*} da; done
touch grabs-$B.done
