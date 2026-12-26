#!/bin/bash
# routes.sh <vpk> <suffix> <route ...> (round X1): the round's Vita3K runs one after another on the kit's tree x1a (240 MHz, 3 cores,
# muted, the console card copy, the console's settings, notes seen 0.3.0). ENVS="KEY=VAL ..." for every run.
#  boot   the title menu (START x4), 50 s
#  pages  the title menu's Options, all 7 pages, 110 s
#  title  no input: the title's flyover (mist, particles at half size), 110 s
#  grab   Load Game, the fresh R1 wall grab (verdict grab-<suffix>.verdict)
#  sword  Load Game, the sword raised at the shrine
#  beam   the sword's beam in sunlight, on the plain
#  ride   Load Game, the fixed ride, 300 s (video, flash.py)
#  lake   Avion's lake: the boss bar, the bow, the swim (water)
#  avion  the same lake, Wander put beside the colossus (the boss gate)
# COLD=1: the tree's shader cache (ux0:data/shader_cache/CELO00001) emptied before each run. -> runs/<route>_<suffix>/
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1-kit
cd $K
V=$1; X=$2; shift 2; case $V in /*) ;; *) V=$K/$V;; esac
T=x1a
C=$K/trees/vita3k-celosia-x1a/fs/ux0/data/shader_cache/CELO00001
export NOTES=${NOTES:-0.3.0}
for r in "$@"; do
  [ -n "$COLD" ] && rm -rf /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/x1-kit/trees/vita3k-celosia-x1a/fs/ux0/data/shader_cache/CELO00001
  case $r in
    boot) CFG=$K/settings-console.cfg SYSLANG=1 bash rc.sh $V boot_$X $T menu $ENVS;;
    pages) CFG=$K/settings-console.cfg SYSLANG=1 bash rc.sh $V pages_$X $T pages $ENVS;;
    title) SECS=${SECS:-110} EVERY=3 bash u2.sh $V title_$X $T title $ENVS;;
    sword) SECS=130 EVERY=2 bash u2.sh $V sword_$X $T sword $ENVS;;
    beam) SECS=140 EVERY=2 bash u2.sh $V beam_$X $T beam $ENVS;;
    lake) SECS=240 EVERY=3 bash u2.sh $V lake_$X $T lake $ENVS;;
    avion) SECS=170 EVERY=2 bash u2.sh $V avion_$X $T avion $ENVS;;
    ride) bash ride.sh $V ride_$X $T $ENVS;;
    grab) cp -f $V $K/$X.vpk 2>/dev/null; SHOTS_FROM=50 SHOTS_EVERY=4 bash grab.sh $X $T 150;;
    *) echo "routes.sh: $r?" >&2; exit 2;;
  esac
  E=runs/${r}_$X/err.txt
  echo "$(date +%H:%M) ${r}_$X: $(grep -a '^\[x1\] shaders at boot' $E | head -1 | cut -c6-120) | compiled in play $(grep -ac 'AFTER the renderer' $E) | unh $(grep -ac Unhandled $E) | last frame $(grep -aoE '\[frame\] (slow )?[0-9]+' $E | grep -oE '[0-9]+$' | tail -1)" | tee -a x1.log
  mkdir -p seedraw; [ -d $C/v2 ] && rsync -a $C/v2/ seedraw/   # (every shader any run compiled)
done
