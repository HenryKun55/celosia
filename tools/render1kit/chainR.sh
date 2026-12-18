#!/bin/bash
# chainR.sh (RENDER1): the release build r1a, then the measuring build r1d2 (same sources), then the r1d2 diag run.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render1-kit; cd $K; rm -f chainR.done
bash buildA.sh r1a
NOSYNC=1 bash bd.sh r1d2
[ -f r1d2.vpk ] && bash prof.sh r1d2.vpk d_r1d2 120 "75 115" > /dev/null 2>&1
touch chainR.done
