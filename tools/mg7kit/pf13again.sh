#!/bin/bash
# pf13again.sh (round MG7): the PF13 check run again on tree mg7b (try 1 was starved at host load 20-40 and reached the 900 s cap
# before the kill), started only when the 1-min load is under 25. -> pf13again.done
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg7-kit
until [ "$(sysctl -n vm.loadavg | awk '{print int($2)}')" -lt 25 ]; do sleep 20; done
echo "$(date +%H:%M) pf13 again, load $(sysctl -n vm.loadavg)" >> val.log
T3=mg7b bash valmg7.sh mg7a pf13
touch pf13again.done
