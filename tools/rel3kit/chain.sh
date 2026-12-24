#!/bin/bash
# chain.sh <B> (round REL3): the release package's Vita3K checks, 240 MHz, trees inside the kit (setup.sh + seed_shadercache.sh first):
#   lane rel3:  grab_<B> (MG12's fresh R1 wall grab: Load Game from the console card copy, 240 s; bursts at 55 / 75 s: climbing;
#               shots every 10 s from 60 s)
#   lane rel3b: notes_<B> (the first start after 0.2.0: the 0.3.0 "what's new" screen), then grab_<B>c (120 s, a shot every 10 s from 60 s)
# chain-<B>.done when both lanes end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/rel3-kit
cd $W; B=$1; rm -f chain-$B.done; echo $$ > chain.pid
bu() { for at in "${@:3}"; do ( bash burst.sh $1 $2 $at 12 ) & done; }   # <run> <tree> <at s>...
( bu grab_$B rel3 55 75; bash grab.sh $B rel3; wait ) & A=$!
sleep 20
( bash notes.sh $B rel3b; bu grab_${B}c rel3b 70; SFX=c SHOTS_FROM=60 SHOTS_EVERY=10 bash grab.sh $B rel3b 120; wait ) & P=$!
wait $A $P
touch chain-$B.done
