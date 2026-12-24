#!/bin/bash
# one.sh <route> <vpk> <name> <secs> [K=V...]: one run inside a Vita3K slot (SOLO=solo: both slots) -> <name>.out, <name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/.claude/worktrees/agent-add020fa963ae479a/build/agent-scratch/gb3
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
# (GB1: every Vita3K run inside a shared heavy slot, shared/slot.sh: 3 across all rounds)
[ -z "$GB1_SLOT" ] && exec env GB1_SLOT=1 bash $SC/shared/slot.sh bash "$0" "$@"
cd $W; N=$3; rm -f $N.done
while [ -f $SC/.norun ]; do sleep 20; done
. $W/screen.inc; waitscreen $N
bash $SC/s13/v3kslot.sh acquire ${T3:-gb3} $SOLO
echo "start $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" > $N.load
. $W/wd.inc
MHZ=${MHZ:-240} CAP_MB=${V3K_CAP_MB:-6144} bash $SC/shared/memcap.sh bash run.sh "$@" & RP=$!  # (GB3: Vita3K under shared/memcap.sh, V3K_CAP_MB)
wd $(( $4 + 600 )) $RP ${T3:-gb3} $N; WD=$!
wait $RP; kill $WD 2>/dev/null
bash $SC/s13/v3kslot.sh release ${T3:-gb3}
echo "end $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" >> $N.load
touch $N.done
