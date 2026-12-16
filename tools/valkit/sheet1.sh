#!/bin/bash
# sheet1.sh <run> [every] [last] [tile]: one run's shots (every n-th, the last <last>) as sheets/<run>.png
r=$1; n=${2:-2}; k=${3:-12}; c=${4:-6}
f=$(ls runs/$r/t*.png | awk -v n=$n 'NR%n==0' | tail -$k)
montage $f -resize 300x170 -geometry +2+2 -tile ${c}x sheets/$r.png
