#!/bin/bash
# ablane.sh <tree> <vpk:name> ...: abrun.sh one after another on one tree.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/build/agent-scratch/zl4
cd $W; T=$1; shift
for x in "$@"; do [ -f $W/stop ] && break; ./abrun.sh $W/${x%%:*} $T ${x#*:}; done
touch $W/ablane-$T.done
