#!/bin/bash
# censusbuild.sh <name> (round SP7, docs/sp7.md section 1): the walk's write census build. The worktree synced into the kit's src
# copy, then (in the copy only, never the worktree) SOTC_SP7_CENSUS 1 in game/overrides/sp7_walkcensus.h; then the kit's one
# build dir (buildA.sh, NOSYNC). Never packaged as a candidate: the next sync puts the file back.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
cd $W
bash ./sync.sh >> vq.out 2>&1
O=$W/src/game/overrides
perl -0pi -e 's/#define SOTC_SP7_CENSUS 0/#define SOTC_SP7_CENSUS 1/' $O/sp7_walkcensus.h
grep -c 'define SOTC_SP7_CENSUS 1' $O/sp7_walkcensus.h >> vq.out
NOSYNC=1 bash ./buildA.sh $1
