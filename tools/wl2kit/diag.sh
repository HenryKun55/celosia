#!/bin/bash
# diag.sh <name> [tar of v0.4.0's game/overrides] (round WL2): a build with the watch on Agro's place (wl2_watch.cpp + two calls put in sotc_replay.cpp), made in
# the build snapshot only: never in a package. With the tar: 0.4.0's game with the worktree's sotc_replay.cpp; without: the worktree's sources.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $K
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a9e7c56e289223fad
bash sync.sh >> vq.out
if [ -n "$2" ]; then
  rm -rf d-src; mkdir d-src; tar xf $2 -C d-src
  cp $WT/game/overrides/sotc_replay.cpp d-src/game/overrides/
  rsync -a --no-times --checksum --delete d-src/game/overrides/ src/game/overrides/; rm -rf d-src
fi
cp $WT/tools/wl2kit/wl2_watch.cpp src/game/overrides/
python3 $WT/tools/wl2kit/instrument.py src/game/overrides/sotc_replay.cpp || exit 1
echo "diag $1: sources in place" >> vq.out
NOSYNC=1 J=${J:-4} bash buildA.sh $1
