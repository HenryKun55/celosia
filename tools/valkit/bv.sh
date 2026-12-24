#!/bin/bash
# bv.sh <variant>: sync ../nb14<variant> into src<variant> and build nb14<variant> in vita<variant> (waitslot, -j6, nice 20), gates, art.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
cd $W; v=$1
bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/s13/waitslot.sh
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b$v SRCN=src$v ./sync.sh >> vq.out 2>&1
echo "$(date +%H:%M) nb14$v build start" >> vq.out
SRCN=src$v BD=vita$v ./build.sh nb14$v >> vq.out 2>&1
echo "$(date +%H:%M) nb14$v build end: $(grep -c 'error:' vita-buildnb14$v.log) errors" >> vq.out
touch bv-$v.done
