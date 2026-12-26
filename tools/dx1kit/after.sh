#!/bin/bash
# after.sh <build> (round DX1): once chk.sh is done: a fresh grab with Heat haze on (the worker's strips drawn) and off, Valus and the ride (150 s)
# with it on, then ab.sh. What is there already is not run again. -> <build>_*.verdict, after-<build>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $W; B=$1
rm -f after-$B.done
until [ -f chk-$B.done ]; do sleep 10; done
[ -f ${B}_grab.verdict ] || SETTINGS=$W/settings-haze.cfg bash grab5.sh $B.vpk ${B}_grab da
[ -f ${B}_grab_off.verdict ] || bash grab5.sh $B.vpk ${B}_grab_off da
sed 's#settings-console.cfg#settings-haze.cfg#' boss.sh > boss_haze.sh
[ -f ${B}_boss.verdict ] || bash boss_haze.sh $W/$B.vpk ${B}_boss SOTC_DX1_LOG=300
SETTINGS=$W/settings-haze.cfg bash ride3.sh $W/$B.vpk ${B}_ride da SOTC_DX1_LOG=300
touch after-$B.done
bash ab.sh $B 3 ride
