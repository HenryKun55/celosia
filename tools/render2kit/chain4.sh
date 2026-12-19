#!/bin/bash
# chain4.sh (RENDER2): after the first ABBA, the before counts on the plain and the boss (r2d0), then a second ABBA r1a vs r2a.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit; cd $K; rm -f chain4.done
until [ -f $K/chain3-ab1.done ]; do sleep 15; done
ROUTE=ride7 bash prof.sh r2d0.vpk dp_r2d0 120 - > /dev/null 2>&1
ROUTE=lake6 bash prof.sh r2d0.vpk db_r2d0 120 - > /dev/null 2>&1
bash ab.sh r1a r2a ab2
touch chain4.done
