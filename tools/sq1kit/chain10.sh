#!/bin/bash
# chain10.sh (round WL2 / SQ1): the one ride without a warp, on the round's tree (s5: the [sq1] and [wl2] records on by default): round and round over the ridge.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/dx1-kit; cd $K; rm -f chain10.done; export BY=9000 TRIES=1
SECS=420 EVERY=6 bash edges.sh way 1 "way:-210,-148;-245,-73;-272,-26;-280,14;-290,45;-240,60;-215,-20;-262,-43;-276,-13;-300,-5;-250,-60" s5
touch chain10.done
