#!/bin/bash
# runs.sh <build> (round DW1): the round's two Valus runs, one after the other, the waves of the water put on the scene from frame 5 500
# (SOTC_DW1_FORCE): chk = every frame checked, late and old in turn; ab1 = the times, late and old in turn, nothing else on, the sound's work on (muted).
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dw1-kit
export PROFOFF=1
SNAPS="150 254" bash prof.sh $1 boss chk ha SOTC_DW1_FORCE=5500 SOTC_DW1_AB=1 SOTC_DW1_CHECK=1
NOSND= SHOTS_EVERY=20 SNAPS="150 324" bash prof.sh $1 boss ab1 ha SOTC_DW1_FORCE=5500 SOTC_DW1_AB=1 SOTC_FRAME_LOG_ALL=0
touch runs-$1.done
