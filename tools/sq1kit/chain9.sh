#!/bin/bash
# chain9.sh (round WL2): after HV1's comparison (hv1-kit/ab.done): the watch's build (its line limit fixed, the motion's handles printed), then at most 2 runs
# of it at the edge where edgelost_b0y_1 lost the world; the second only if the first lost nothing.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $K; rm -f chain9.done; export BY=6000
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a9e7c56e289223fad
until [ -f /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/hv1-kit/ab.done ]; do sleep 20; done
(cd $WT; J=4 bash tools/wl2kit/diag.sh d6 /private/tmp/claude-501/s/323069312411/scratchpad/b0w.tar) > d6.nohup 2>&1
L="100,-274,11.6,-4.8,-285,27,400,8"; export TRIES=1
for s in edgex1 edgex2; do
  END='LOST|^\[ledge\] try 8' SECS=300 EVERY=3 bash edges.sh $s 1 "$L" d6:SOTC_WL2_WATCH=1
  grep -q "LOST" $s.txt && break
done
touch chain9.done
