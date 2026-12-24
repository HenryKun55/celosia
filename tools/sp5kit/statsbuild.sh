#!/bin/bash
# statsbuild.sh <name> (round SP5, from SP4; SP1's): the census build: the worktree synced, then the kit's src copy (never the worktree) with
# SOTC_SP4_STATS 1 (game/overrides/sp4_stats.h: every script wake timed by its body, "[sp4s]" lines), built in the kit's one build
# dir (buildA.sh with NOSYNC: slot, gates, art). The next sync puts the header back to 0.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp5-kit
cd $W
bash ./sync.sh >> vq.out 2>&1
perl -pi -e 's/^#define SOTC_SP4_STATS 0$/#define SOTC_SP4_STATS 1/' $W/src/game/overrides/sp4_stats.h
grep -q '^#define SOTC_SP4_STATS 1$' $W/src/game/overrides/sp4_stats.h || { echo "statsbuild: the switch line was not found" >> vq.out; exit 1; }
NOSYNC=1 bash ./buildA.sh $1
