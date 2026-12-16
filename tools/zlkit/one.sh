#!/bin/bash
# one.sh <route> <vpk> <name> <secs> [K=V...]: one run inside a Vita3K slot (SOLO=solo: both slots) -> <name>.out, <name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-afa48b54c11d9ceeb/build/agent-scratch/zl4
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
# (NB24: every Vita3K run inside a shared heavy slot, shared/slot.sh: 3 across all rounds)
[ -z "$ZL2_SLOT" ] && exec env ZL2_SLOT=1 bash $SC/shared/slot.sh bash "$0" "$@"
cd $W; N=$3; rm -f $N.done
while [ -f $SC/.norun ]; do sleep 20; done
. $W/screen.inc; waitscreen $N
bash $SC/s13/v3kslot.sh acquire ${T3:-zl4} $SOLO
echo "start $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" > $N.load
. $W/wd.inc
MHZ=${MHZ:-240} CAP_MB=6144 bash $SC/shared/memcap.sh bash ./run.sh "$@" & RP=$!  # (ZL4: Vita3K under shared/memcap.sh at 6 GB: it needs 3-4 GB at boot)
wd $(( $4 + 600 )) $RP ${T3:-zl4} $N; WD=$!
wait $RP; kill $WD 2>/dev/null
bash $SC/s13/v3kslot.sh release ${T3:-zl4}
echo "end $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" >> $N.load
touch $N.done
