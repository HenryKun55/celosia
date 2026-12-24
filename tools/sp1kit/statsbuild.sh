#!/bin/bash
# statsbuild.sh <name> (round SP1): the census build: the worktree synced, then the kit's src copy (never the worktree) with
# SOTC_SP1_STATS 1 (game/overrides/sp1_stats.h: the script system's counters and the per-frame state hash on the SOTC_CO1_LOG line),
# built in the kit's one build dir (buildA.sh with NOSYNC: slot, gates, art). The next sync puts the header back to 0.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp1-kit
cd $W
bash ./sync.sh >> vq.out 2>&1
perl -pi -e 's/^#define SOTC_SP1_STATS 0$/#define SOTC_SP1_STATS 1/' $W/src/game/overrides/sp1_stats.h
grep -q '^#define SOTC_SP1_STATS 1$' $W/src/game/overrides/sp1_stats.h || { echo "statsbuild: the switch line was not found" >> vq.out; exit 1; }
NOSYNC=1 bash ./buildA.sh $1
