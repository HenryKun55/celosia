#!/bin/bash
# pics.sh <out> <run dir a> <run dir b> <t>...: a on top, b below, one column a time
o=$1; a=$2; b=$3; shift 3; A=(); B=(); for t in "$@"; do A+=($a/t$(printf %04d $t).png); B+=($b/t$(printf %04d $t).png); done
montage "${A[@]}" "${B[@]}" -resize 480x288 -geometry +2+2 -tile $#x2 $o
