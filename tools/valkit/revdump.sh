#!/bin/bash
# revdump.sh <rev> <dir> [paths...]: <rev>'s game/ and docs/ (or the paths given) extracted into <dir> (emptied first)
WT=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b
R=$1; D=$2; shift 2
rm -rf $D; mkdir -p $D
cd $WT && git archive $R ${@:-game docs} | tar -x -C $D
