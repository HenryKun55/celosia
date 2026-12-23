#!/bin/bash
# chain3.sh <A> <B> <tag> (RENDER2): after chain2 (the check runs; one Vita3K tree), the ABBA A vs B at the shrine.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit; cd $K; rm -f chain3-$3.done
until [ -f $K/chain2-r2d1.done ]; do sleep 15; done
bash ab.sh $1 $2 $3
touch chain3-$3.done
