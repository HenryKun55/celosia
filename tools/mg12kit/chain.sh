#!/bin/bash
# chain.sh <B> (round MG12, MG11's chain.sh + SP7's bursts): the merge's checks in Vita3K, two lanes at once (shared/v3klock.sh: 2 for
# all rounds), one lane a tree (mg12-kit/trees/vita3k-celosia-<tree>). Every run takes periodic window shots; burst.sh adds runs of 12
# window captures back to back (a few frames apart: flicker, black / wrongly lit characters and missing parts show only across frames).
#   lane mg12:  grab_<B> (the fresh R1 wall grab, 240 s; bursts at 55 / 75 s: climbing), boss_<B> (valmg12.sh boss: the Valus kill, the
#               boss-death glow, the shrine; bursts at 300 / 400 / 500 s), grab_<B>b (120 s, a shot a second from 60 s), scenes.sh (lake6:
#               water / swimming, burst at 150 s; ride7: Agro and the mantle on the plain, burst at 110 s), demo_<B> (the attract demo, no
#               input, 300 s: the steady gallop; bursts at 150 / 240 s)
#   lane mg12b: save_<B>, the Load Game boot from its card (valmg12.sh load), PF13 (boss route with the check), recplay.sh (rec_<B>: the
#               shrine walk, bursts at 90 / 150 s; its replay; the old recording), grab_<B>c (120 s)
# SERIAL=1 runs the lanes one after the other. chain-<B>.done when both lanes end; `touch stop` in the kit stops before the next run.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/mg12-kit
SH=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/shared
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
bu() { for at in "${@:3}"; do ( bash burst.sh $1 $2 $at 12 ) & done; }   # <run> <tree> <at s>...
demo() { # the attract demo: Load nothing, no input; console card copy, shots every 10 s
  . ./seen.inc; seen mg12
  echo "$(date +%H:%M) demo_$B (tree mg12)" >> val.log
  IN=none MCD=$W/Mcd001-console.ps2 SETTINGS=$W/settings-console.cfg bash $SH/v3klock.sh bash $SH/slot.sh env T3=mg12 MHZ=240 NOSND=1 \
    SHOTS_FROM=30 SHOTS_EVERY=10 bash $W/v3k.sh $W/$B.vpk demo_$B 300 SOTC_AUDIO_LOG=0 SOTC_FRAME_LOG=1 SOTC_POS_LOG=60 > demo_$B.out 2>&1
}
( bu grab_$B mg12 55 75; bash grab.sh $B mg12
  [ -f stop ] || { bu boss_$B mg12 300 400 500; T3=mg12 bash valmg12.sh $B boss; }
  [ -f stop ] || SFX=b SHOTS_FROM=60 SHOTS_EVERY=1 bash grab.sh $B mg12 120
  [ -f stop ] || { bu lake6_$B mg12 150; ( sleep 30; while [ ! -f runs/lake6_$B/err.txt ]; do sleep 5; done; bu ride7_$B mg12 110 ) & bash scenes.sh $B mg12; }
  [ -f stop ] || { bu demo_$B mg12 150 240; demo; }
  wait ) & A=$!
if [ -n "$SERIAL" ]; then wait $A; else sleep 20; fi   # (SERIAL=1: lane mg12b after lane mg12, one shared slot for the chain)
( T3=mg12b bash valmg12.sh $B save; [ -f stop ] || T3=mg12b bash valmg12.sh $B load; [ -f stop ] || T3=mg12b bash valmg12.sh $B pf13
  [ -f stop ] || { bu rec_$B mg12b 90 150; bash recplay.sh $B mg12b; }
  [ -f stop ] || SFX=c SHOTS_FROM=60 SHOTS_EVERY=10 bash grab.sh $B mg12b 120
  wait ) & P=$!
wait $A $P
touch chain-$B.done
