#!/bin/bash
# dot.sh (round VX1): the title by identity colour on the Mac (runs/dot), after the last reference run.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; cd $K; rm -f dot.sh.done
until [ -f dg4.all ]; do sleep 10; done
bash refdemo.sh dot 6900 1 SOTC_NATIVE_IDCOLOR=1
grep -a native-id runs/dot/run.log > dot.draws.txt; touch dot.sh.done
