#!/bin/bash
# b0w.sh <tar of v0.4.0's game/overrides> [name] (round SQ1): the 0.4.0 game with today's test aids: v0.4.0's overrides, sotc_replay.cpp from the merged tree (its
# route over the plain, dev only), so that both builds can ride the same steered way. -> b0w.vpk. The next sync puts the round's sources back.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $K
rm -rf b0w-src; mkdir b0w-src; tar xf $1 -C b0w-src
cp /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a9e7c56e289223fad/game/overrides/sotc_replay.cpp b0w-src/game/overrides/
rsync -a --no-times --checksum --delete b0w-src/game/overrides/ src/game/overrides/
diff -rq b0w-src/game/overrides src/game/overrides && echo "b0w: sources in place" >> vq.out
NOSYNC=1 J=${J:-4} bash buildA.sh ${2:-b0w}
rm -rf b0w-src
