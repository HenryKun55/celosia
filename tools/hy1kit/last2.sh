#!/bin/bash
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hy1-kit
bash hyd.sh $PWD/y4.vpk under 190 SOTC_GL_FREEZE=3350,1 SOTC_GL_FREEZE_LAKE=2 SOTC_AB_FLAG=hy12 SOTC_AB_PERIOD=240 SOTC_GL_PX98=60 SOTC_GL_PX98_MIN=0
SEENV=0.5.0 bash grab6.sh y4 gr4 ha SOTC_HY2_MS=2.5,2.2
touch last2.done
