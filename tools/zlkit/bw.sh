#!/bin/bash
# bw.sh <pN>: b.sh in a shared heavy slot (shared/slot.sh) under shared/memcap.sh (CAP_MB 6144: the release link), nice 20; bw-<pN>.done.
S=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/build/agent-scratch/zl4
NOSYNC=${NOSYNC:-} nice -n 20 bash $S/slot.sh env CAP_MB=6144 bash $S/memcap.sh bash ./b.sh $1
touch bw-$1.done
