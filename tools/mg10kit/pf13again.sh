#!/bin/bash
# pf13again.sh (round MG10 (MG7's)): the PF13 check run again on tree mg10b (try 1 was starved at host load 20-40 and reached the 900 s cap
# before the kill), started only when the 1-min load is under 25. -> pf13again.done
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg10-kit
# (try 2 started at a 1-min load of 22 with the 5-min one at 27 and starved from t 330 at load 45: both must be under 25)
until sysctl -n vm.loadavg | awk '{exit !(int($2) < 25 && int($3) < 25)}'; do sleep 20; done
echo "$(date +%H:%M) pf13 again, load $(sysctl -n vm.loadavg)" >> val.log
T3=mg10b bash valmg10.sh mg10a pf13
touch pf13again.done
