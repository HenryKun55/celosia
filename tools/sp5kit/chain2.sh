#!/bin/bash
# chain2.sh <B> (round SP5, from SP4): the final build's longer Vita3K checks after chain1.sh: the boss Valus kill (valsp4.sh boss, tree sp5)
# and the R1 forest sampler profile (forest.sh, tree sp5b, PROF seconds 150 / 330) at once, then save and Load Game from that save
# (valsp4.sh save / load, tree sp5). chain2-<B>.done at the end.
W=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp5-kit
cd $W; B=$1; rm -f chain2-$B.done
until [ -f chain1-$B.done ]; do sleep 20; done
( T3=sp5 bash valsp4.sh $B boss > valboss-$B.nohup 2>&1 ) & A=$!
sleep 30
( mkdir -p prof; PROF=$W/prof/$B.prof PROF_SNAPS="150 330" T3=sp5b bash forest.sh $W/$B.vpk prof_$B 340 > prof_$B.nohup 2>&1 ) & P=$!
wait $A
T3=sp5 bash valsp4.sh $B save > valsave-$B.nohup 2>&1
T3=sp5 bash valsp4.sh $B load > valload-$B.nohup 2>&1
wait $P
touch chain2-$B.done
