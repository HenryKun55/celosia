#!/bin/bash
# one.sh <route> <vpk> <name> <secs> [K=V...]: one run inside a Vita3K slot (SOLO=solo: both slots) -> <name>.out, <name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-a715fd755b062f34b/build/agent-scratch/nb26
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
# (NB24: every Vita3K run inside a shared heavy slot, shared/slot.sh: 3 across all rounds)
[ -z "$ZL2_SLOT" ] && exec env ZL2_SLOT=1 bash $SC/shared/slot.sh bash "$0" "$@"
cd $W; N=$3; rm -f $N.done
while [ -f $SC/.norun ]; do sleep 20; done
. $W/screen.inc; waitscreen $N
bash $SC/s13/v3kslot.sh acquire ${T3:-nb26} $SOLO
echo "start $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" > $N.load
. $W/wd.inc
MHZ=${MHZ:-240} CAP_MB=${V3K_CAP_MB:-2048} bash $SC/shared/memcap.sh bash ./run.sh "$@" & RP=$!  # (NB26: under shared/memcap.sh, 2 GB)
wd $(( $4 + 600 )) $RP ${T3:-nb26} $N; WD=$!
wait $RP; kill $WD 2>/dev/null
bash $SC/s13/v3kslot.sh release ${T3:-nb26}
echo "end $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" >> $N.load
touch $N.done
