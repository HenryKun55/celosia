#!/bin/bash
# nb41.sh (round VX1): texReset's proof and five of its wrong versions.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vx1-kit; rm -f $K/nb41.done
bash $K/../shared/slot.sh python3 tools/nb41_texreset_check.py --cases 20000 --jobs 4 > $K/nb41.log 2>&1; echo "exit $?" >> $K/nb41.log
for m in 1 2 3 4 5; do bash $K/../shared/slot.sh python3 tools/nb41_texreset_check.py --cases 5000 --jobs 4 --mutant $m > $K/nb41.m$m.log 2>&1; echo "mutant $m exit $?" >> $K/nb41.log; done
touch $K/nb41.done
