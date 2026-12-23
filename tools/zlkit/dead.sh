#!/bin/bash
cd /Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a856c6a2281833a3a
rm -f build/agent-scratch/zl/dead.done
nice -n 20 bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh perl -e 'alarm 1800; exec @ARGV' python3 tools/nb11_retire.py --dead > build/agent-scratch/zl/dead.log 2>&1
echo $? >> build/agent-scratch/zl/dead.log
touch build/agent-scratch/zl/dead.done
