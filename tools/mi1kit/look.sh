#!/bin/bash
# look.sh <build> (round MI1): the two Hydrus routes, live, with each heavy layer's draws logged ([mi1l], [px98]): what lies between the particles.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mi1-kit; B=$1; rm -f look-$B.done
bash fight.sh $B f_$B 200 SOTC_MI1_LOG=30 SOTC_GL_PX98=60
bash hyd.sh $PWD/$B.vpk h_$B 170 SOTC_MI1_LOG=30 SOTC_GL_PX98=60
touch look-$B.done
