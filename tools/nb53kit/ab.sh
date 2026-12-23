#!/bin/bash
# ab.sh (round NB53): alternate Load Game boots of the base (nb53p0, nb52's code) and the round's build (nb53f), one try each, to see
# whether SHORT boots follow the build or the host load. Needs the kit's bl3.sh with TRIES (one try a boot). Run inside shared/v3klock.sh.
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/nb53-kit
for k in 1 2 3; do
  TRIES=1 FROM=$k bash bl3.sh $PWD/nb53p0.vpk ab0 $k 120 >/dev/null 2>&1
  TRIES=1 FROM=$k bash bl3.sh $PWD/nb53f.vpk abf $k 120 >/dev/null 2>&1
done
touch ab.done
