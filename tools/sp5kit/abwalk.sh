#!/bin/bash
# abwalk.sh <B> (round SP5, from SP4): SOTC_SP4_CLIP_AB=1 on the R1 forest (forest.sh), two runs at once (trees sp5 / sp5b): inside each run
# the walks alternate the clip helper on / off and the "[sp4ab]" lines time both arms (the group pass, the rest of the walk).
# abw1_<B> / abw2_<B>; abwalk-<B>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp5-kit
cd $W; B=$1; rm -f abwalk-$B.done
( T3=sp5 bash forest.sh $W/$B.vpk abw1_$B 340 SOTC_SP4_CLIP_AB=1 > abw1_$B.nohup 2>&1 ) & A=$!
sleep 20
( T3=sp5b bash forest.sh $W/$B.vpk abw2_$B 340 SOTC_SP4_CLIP_AB=1 > abw2_$B.nohup 2>&1 ) & O=$!
wait $A $O
touch abwalk-$B.done
