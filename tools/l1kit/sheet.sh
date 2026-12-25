#!/bin/bash
# sheet.sh <crops dir> <id prefix> <out.png> (round L1): the region crops of one texture (tools/l1_lang.py crops), labelled
# by id, in the texture's order: for transcribing and translating.
cd "$1" || exit 1
fs=$(ls "$2".*.png | sort -t. -k3,3n -k2,2n)
magick montage -label '%t' $fs -tile 4x -geometry +4+4 -font /private/tmp/claude-501/s/323069312411/scratchpad/l1/dl/NotoSans-Regular.ttf -pointsize 11 -background '#202020' -fill white "$3"
