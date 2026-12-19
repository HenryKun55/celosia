#!/bin/bash
# chain1.sh (RENDER2): the measuring build r2d0 (render1 + RENDER2's redundancy counts and draw trace), then its shrine run.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit; cd $K; rm -f chain1.done
bash bd.sh r2d0
[ -f r2d0.vpk ] && bash prof.sh r2d0.vpk d_r2d0 120 - > /dev/null 2>&1
touch chain1.done
