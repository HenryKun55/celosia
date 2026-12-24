#!/bin/bash
# loadab.sh (round MG10): the Load Game boot from the save run's card, PAR1 on (default) and off (SOTC_PAR1=0) in turn, A B A B, tree mg11,
# each start held until the 1-min load is under 13 (slot.sh holds it under 12 too). Two of the chain's three Load Game tries stalled at
# frame ~1 330 (0-0.4 fps for ~40 s) with the host load at 30-38: this tells whether PAR1's worker has a part in it. -> loadab.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg11-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; rm -f loadab.done; export MHZ=240 T3=mg11
for k in 1 2; do
  for side in on off; do
    [ -f stop ] && break 2
    until sysctl -n vm.loadavg | awk '{exit !(int($2) < 13)}'; do sleep 20; done
    X=; [ $side = off ] && X=SOTC_PAR1=0
    echo "$(date +%H:%M) loadab $side$k, load $(sysctl -n vm.loadavg)" >> val.log
    FROM=$k MCD=$W/runs/save_mg11a/card.ps2 SETTINGS=$W/settings-old38.cfg bash $SH/v3klock.sh bash $SH/slot.sh env CAP_MB=5120 \
      bash $SH/memcap.sh bash bl3.sh $W/mg11a.vpk ab$side $k 260 $X
  done
done
touch loadab.done
