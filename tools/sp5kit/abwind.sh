#!/bin/bash
# abwind.sh <B> (round SP5): wind::at() on the R1 forest (forest.sh), two runs at once (trees sp5 / sp5b): abwind1_<B> with SOTC_SP5_WIND_AB=1
# (the frames alternate the new body and the old one, "[sp5wind] A/B" lines: calls and us a frame of each arm) and abwind2_<B> with
# SOTC_SP5_WIND_CHECK=1 (every call also ordered as the old body does, "[sp5wind] ... check differ"). abwind-<B>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp5-kit
cd $W; B=$1; rm -f abwind-$B.done
( T3=sp5 bash forest.sh $W/$B.vpk abwind1_$B 340 SOTC_SP5_WIND_AB=1 > abwind1_$B.nohup 2>&1 ) & A=$!
sleep 20
( T3=sp5b bash forest.sh $W/$B.vpk abwind2_$B 340 SOTC_SP5_WIND_CHECK=1 > abwind2_$B.nohup 2>&1 ) & O=$!
wait $A $O
touch abwind-$B.done
