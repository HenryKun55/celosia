#!/bin/bash
# cen2.sh <B> (round SP7): the clock-bracket census of <B> on the R1 forest as cen_pc3 (SOTC_P2BRACKET=3 SOTC_P2BRACKET_CLOCK=1
# SOTC_WALK83_LOG=600), two runs at once: cen_<B>_off (SOTC_SP7_LIGHT=0: the native managers serial) and cen_<B>_ab (SOTC_SP7_LIGHT_AB=1).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
cd $W; B=$1; rm -f cen2-$B.done
( T3=sp7 bash forest.sh $W/$B.vpk cen_${B}_off 340 SOTC_P2BRACKET=3 SOTC_P2BRACKET_CLOCK=1 SOTC_WALK83_LOG=600 SOTC_SP7_LIGHT=0 > cen_${B}_off.nohup 2>&1 ) & A=$!
sleep 20
( T3=sp7b bash forest.sh $W/$B.vpk cen_${B}_ab 340 SOTC_WALK83_LOG=600 SOTC_SP7_LIGHT_AB=1 > cen_${B}_ab.nohup 2>&1 ) & O=$!
wait $A $O
touch cen2-$B.done
