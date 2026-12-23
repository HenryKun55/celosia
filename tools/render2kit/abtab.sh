#!/bin/bash
# abtab.sh <tag> <s0> <s1> (RENDER2): rtw + fnw for the four runs of ABBA <tag> (r1a vs r2a), snapped at s0 / s1, with each
# run's host load (mean / max of the 1-minute column).
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/render2-kit; cd $K
export S0=$2 S1=$3
for n in ab$1_r1a_1 ab$1_r2a_1 ab$1_r2a_2 ab$1_r1a_2; do
  e=r1a.elf; case $n in *r2a*) e=r2a.elf;; esac
  bash rtw.sh $n $e 2>&1 | tail -1
  python3 fnw.py $n 2>&1 | tail -1
  awk '{for(i=1;i<=NF;i++) if($i ~ /averages/){v=$(i+1); s+=v; n++; if(v>m)m=v}} END {printf "  load mean %.1f max %.1f\n", s/n, m}' runs/$n/load.txt
done
