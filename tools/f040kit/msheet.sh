#!/bin/bash
# msheet.sh <run> [count (18)] [width (480)]: a contact sheet of <count> evenly spaced shots -> sheets/<run>.jpg
cd /Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/f040-kit; r=$1; c=${2:-18}; w=${3:-480}
n=$(ls runs/$r/t*.png | wc -l); s=$(( (n+c-1)/c )); f=$(ls runs/$r/t*.png | awk -v s=$s 'NR%s==0 || NR==1')
montage -font /System/Library/Fonts/Helvetica.ttc -label '%t' -pointsize 18 $f -tile 6x -geometry ${w}x$((w*6/10))+2+2 -quality 82 sheets/$r.jpg
