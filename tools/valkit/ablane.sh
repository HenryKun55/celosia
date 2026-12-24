#!/bin/bash
# ablane.sh <tree> <vpk:name> ...: abrun.sh one after another on one tree.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
cd $W; T=$1; shift
for x in "$@"; do [ -f $W/stop ] && break; ./abrun.sh $W/${x%%:*} $T ${x#*:}; done
touch $W/ablane-$T.done
