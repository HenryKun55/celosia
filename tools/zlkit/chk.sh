#!/bin/bash
# chk.sh: the repo checks on the worktree as it is (nb_check, co1_reach, nb11_retire --check), each under memcap (2 GB), nice 20
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb
M=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/memcap.sh
cd $W
nice -n 20 bash $M python3 tools/nb_check.py > build/agent-scratch/zl/nbcheck.txt 2>&1
nice -n 20 bash $M python3 tools/co1_reach.py > build/agent-scratch/zl/co1reach.txt 2>&1
nice -n 20 bash $M python3 tools/nb11_retire.py --check > build/agent-scratch/zl/nb11retire.txt 2>&1; echo "exit $?" >> build/agent-scratch/zl/nb11retire.txt
touch build/agent-scratch/zl/chk.done
