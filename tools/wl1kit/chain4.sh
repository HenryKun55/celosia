#!/bin/bash
# chain4.sh (round WL1): more shuttles over x = -150 (mode 3), at different z, after chain3; it ends at the first camera place lost.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; rm -f chain4.done; until [ -f chain3.done ]; do sleep 5; done; echo "2000:165,0,165,0,6,0h120" > tp_east.txt
n=0
for z in -166 -172 -166 -185 -166 -200 -166 -178; do n=$((n+1))
  TP=tp_east.txt AT=-150,$z,0 WAIT=5 EVERY=15 bash cycle.sh w1d.vpk e3_$n 600 3; cat e3_$n.verdict
  grep -aq 'NOT FINITE' runs/e3_$n/err.txt && break
done
touch chain4.done
