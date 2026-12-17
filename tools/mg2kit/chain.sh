#!/bin/bash
# chain.sh <B> (round MG2): the Vita3K checks one after another, one Vita3K at a time: valmg2.sh (boss route to the shrine, title,
# areas12, 3 Load Game boots), then the boss route with every PF check mode on (PF6 / 7 / 8 / 9 / 10 / 12 / 13 / 14 / 15: the PF line's
# fast paths against their old paths on this tree's holders), then the boss route with the five GX3 options on. chain-<B>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg2-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
bash valmg2.sh $B
[ -f stop ] || SFX=_chk EXTRA="SOTC_PF6_DRAWCHECK=1 SOTC_PF6_LOG=1 SOTC_PF7_CHECK=1 SOTC_PF8_CHECK=1 SOTC_PF9_CHECK=1 SOTC_PF10_CHECK=1 SOTC_PF12_CHECK=1 SOTC_PF13_CHECK=1 SOTC_PF14_CHECK=1 SOTC_PF15_CHECK=1" bash valmg2.sh $B boss
[ -f stop ] || SFX=_gx3 EXTRA="SOTC_GX3_FUR=1 SOTC_GX3_BLOOM=1 SOTC_GX3_BLUR=1 SOTC_GX2_NOFOG=1 SOTC_RENDER_SCALE=0.75" bash valmg2.sh $B boss
touch chain-$B.done
