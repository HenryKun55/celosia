#!/bin/bash
# ablight.sh <B> (round SP7): walk 1's helper on the R1 forest (forest.sh), two runs at once (trees sp7 / sp7b): lab_<B>_ab (SOTC_SP7_LIGHT_AB=1:
# the passes alternate, [sp7ab] lines) and lab_<B>_chk (SOTC_SP7_LIGHT_CHECK=1: every answer taken also made serially, [sp7light] differ).
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
cd $W; B=$1; rm -f ablight-$B.done
( T3=sp7 bash forest.sh $W/$B.vpk lab_${B}_ab ${SECS:-340} SOTC_SP7_LIGHT_AB=1 SOTC_WALK83_LOG=600 > lab_${B}_ab.nohup 2>&1 ) & A=$!
sleep 20
( T3=sp7b bash forest.sh $W/$B.vpk lab_${B}_chk ${SECS:-340} SOTC_SP7_LIGHT_CHECK=1 > lab_${B}_chk.nohup 2>&1 ) & O=$!
wait $A $O
touch ablight-$B.done
