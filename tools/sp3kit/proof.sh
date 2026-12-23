#!/bin/bash
# proof.sh <harness> (round SP3): the 20 000-call synthetic run of <kit>/<harness>/ut over the changed natives (<kit>/changed.txt) in two
# halves (a first one-piece run lost its summary: the harness parent died of SIGALRM after 88 min), each function's child stopped after
# UTSECS=240 s. Logs <harness>/h1.log, h2.log; <harness>/proof.done.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/sp3-kit
cd $K; rm -f $1/proof.done
n=$(grep -c . changed.txt); h=$(( (n + 1) / 2 ))
head -$h changed.txt > $1/half1.txt; tail -n +$((h + 1)) changed.txt > $1/half2.txt
for p in 1 2; do UTSECS=240 UTJOBS=3 bash $K/utrun.sh $1 h$p 20000 $K/$1/half$p.txt; done
touch $1/proof.done
