#!/bin/bash
# chain.sh <vpk> <suffix> (round X1): the gates on the release-like build, one Vita3K at a time.
#  1. as shipped (seed off, warm on): the fresh R1 grab, the ride;
#  2. the seed on, ux0's shader cache emptied before each run: the 7 Options pages, the sword, the colossus (avion);
#  3. the title frozen at one frame (SOTC_GL_FREEZE), for fzcmp.sh: twice as shipped (the control), warm off, seed on.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1-kit
cd $K
V=$1; X=$2; case $V in /*) ;; *) V=$K/$V;; esac
rm -f chain.done
[ -n "$SKIPGRAB" ] || bash routes.sh $V $X grab
bash hang.sh $V hang_$X
bash routes.sh $V $X ride
COLD=1 ENVS="SOTC_X1_SEED=1" bash routes.sh $V ${X}s pages sword avion
export SECS=75
F="SOTC_GL_FREEZE=1500"
COLD=1 ENVS="$F SOTC_X1_SEED=1" bash routes.sh $V ${X}fs title
mkdir -p trees/vita3k-celosia-x1a/fs/ux0/data/shader_cache/CELO00001/v2
rsync -a seed/v seed/f trees/vita3k-celosia-x1a/fs/ux0/data/shader_cache/CELO00001/v2/
ENVS="$F" bash routes.sh $V ${X}fa title
ENVS="$F" bash routes.sh $V ${X}fb title
ENVS="$F SOTC_X1_WARM=0" bash routes.sh $V ${X}fw title
touch chain.done
