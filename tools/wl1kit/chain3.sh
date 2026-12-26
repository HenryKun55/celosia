#!/bin/bash
# chain3.sh (round WL1): rides out of the shrine WITHOUT a teleport, by the way Agro takes by himself (scan1): down the ramp, across the
# plain past x = -150, back to the ramp's foot and out again.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; rm -f chain3.done; until [ -f bf-w1p.done ]; do sleep 5; done
OUT="-295.4,-281.8;-291.5,-284;-286.8,-283;-285.7,-279.5;-284.6,-272;-283.7,-266.5;-283.2,-261.5;-274.6,-253.4;-252.8,-234.3;-223.7,-208.9;-181,-171.4;-155.8,-153;-110,-120"
BACK="-155.8,-149.3;-223.7,-208.9;-181,-171.4;-155.8,-149.3"
for i in 1 2 3; do EVERY=10 bash out.sh w1p.vpk so_$i 300 "$OUT;$BACK;-110,-120;$BACK;-100,-165;$BACK;-150,-90;$BACK;-110,-120"; cat so_$i.verdict; done
for i in 4 5 6; do EVERY=10 STEER=$((1800+i*20)) bash out.sh w1p.vpk so_$i 300 "$OUT;$BACK;-110,-165;$BACK;-110,-120;$BACK;-100,-165"; cat so_$i.verdict; done
touch chain3.done
