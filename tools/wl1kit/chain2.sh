#!/bin/bash
# chain2.sh (round WL1): the dense cycles. d3_*: mode 3 (the horse never put by hand, shuttling over x = -150); d2_*: mode 2 at the edge.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; rm -f chain2.done; echo "2000:165,0,165,0,6,0h120" > tp_east.txt
for i in 3 4; do
  TP=tp_east.txt AT=-150,-165,0 WAIT=10 EVERY=15 bash cycle.sh w1d.vpk d3_$i 600 3; cat d3_$i.verdict
  AT=-156,-165,-1.5708 WAIT=10 EVERY=15 bash cycle.sh w1d.vpk d2_$i 600 2; cat d2_$i.verdict
done
touch chain2.done
