#!/bin/bash
# abclip.sh <B> (round SP5, from SP4): the clip helper's Vita3K A/B on the R1 forest (forest.sh), both arms at once (trees sp5 / sp5b, the same
# load), with SP2's clock brackets (SOTC_P2BRACKET=3 SOTC_P2BRACKET_CLOCK=1: display:w1GroupPass, DispDispObjGroupModel ...):
# ab_<B>_on (default) and ab_<B>_off (SOTC_SP4_CLIP=0). abclip-<B>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp5-kit
cd $W; B=$1; rm -f abclip-$B.done
( T3=sp5 bash forest.sh $W/$B.vpk ab_${B}_on 340 SOTC_P2BRACKET=3 SOTC_P2BRACKET_CLOCK=1 > ab_${B}_on.nohup 2>&1 ) & A=$!
sleep 20
( T3=sp5b bash forest.sh $W/$B.vpk ab_${B}_off 340 SOTC_P2BRACKET=3 SOTC_P2BRACKET_CLOCK=1 SOTC_SP4_CLIP=0 > ab_${B}_off.nohup 2>&1 ) & O=$!
wait $A $O
touch abclip-$B.done
