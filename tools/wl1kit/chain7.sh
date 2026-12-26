#!/bin/bash
# chain7.sh (round WL1): ride_f3's own route (its input, its teleport, nothing forced) until the new build is there, then four gaits tried
# in the shrine (no teleport), 150 s each.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; rm -f chain7.done
one() { bash cycle.sh w1u.vpk r_$1 120 1 SOTC_WL1_CYCLE=99999999,1,1; cat r_$1.verdict; grep -a '\[wl1d\]' runs/r_$1/err.txt | cut -c1-160 | tail -1; }
i=0; while [ ! -f bf-w1v.done ] || [ $i -lt 3 ]; do one $i; i=$((i+1)); done
OUT="-295.4,-281.8;-291.5,-284;-286.8,-283;-285.7,-279.5;-284.6,-272;-283.7,-266.5;-283.2,-261.5;-274.6,-253.4;-252.8,-234.3;-223.7,-208.9;-181,-171.4;-155.8,-153;-110,-120"
for g in 70,3.5 45,3.5 45,5 110,4; do n=g_${g/,/_}; EVERY=10 bash out.sh w1v.vpk $n 150 "$OUT" SOTC_WL1_GAIT=$g; cat $n.verdict; done
touch chain7.done
