#!/bin/bash
# one.sh <route> <vpk> <name> <secs> [K=V...]: one run inside a Vita3K slot (SOLO=solo: both slots) -> <name>.out, <name>.done
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp7-kit
SC=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch
# (NB24: every Vita3K run inside a shared heavy slot, shared/slot.sh: 3 across all rounds)
[ -z "$ZL2_SLOT" ] && exec env ZL2_SLOT=1 bash /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared/slot.sh bash "$0" "$@"
cd $W; N=$3; rm -f $N.done
while [ -f $SC/.norun ]; do sleep 20; done
. $W/screen.inc; waitscreen $N
: # (MG10: no s13 any more)
echo "start $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" > $N.load
. $W/wd.inc
MHZ=${MHZ:-240} CAP_MB=${V3K_CAP_MB:-2048} bash $SC/shared/memcap.sh bash ./run.sh "$@" & RP=$!  # (NB26: under shared/memcap.sh, 2 GB)
wd $(( $4 + 600 )) $RP ${T3:-sp7} $N; WD=$!
wait $RP; kill $WD 2>/dev/null
: # (MG10: no s13 any more)
echo "end $(date +%H:%M:%S) $(uptime | sed 's/.*averages: //')" >> $N.load
touch $N.done
