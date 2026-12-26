#!/bin/bash
# chain8.sh (round WL1): out of the shrine WITHOUT a teleport: Wander walks down the ramp by the way Agro takes (scan1), calls him, mounts
# outside, rides past x = -150, back and out again. Six runs.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/wl1-kit
cd $K; rm -f chain8.done; until [ -f bf-w1w.done ]; do sleep 5; done
WALK="-295.4,-281.8;-291.5,-284;-286.8,-283;-285.7,-279.5;-284.6,-272;-283.7,-266.5;-283.2,-261.5;-274.6,-253.4;-262,-242.5"
BACK="-223.7,-208.9;-190,-180;-170,-165"
i=0; for east in "-110,-166" "-110,-120" "-110,-166" "-110,-200" "-110,-120" "-110,-166"; do i=$((i+1))
  EVERY=10 bash out.sh w1w.vpk w_$i 300 "$BACK;$east;$BACK;$east;$BACK;$east;$BACK;$east" "SOTC_WL1_WALK=$WALK"; cat w_$i.verdict
done
touch chain8.done
