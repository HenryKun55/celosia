#!/bin/bash
# pics.sh <out> <width> <prefix> <ticks...>
K=$(dirname $0); O=$1; W=$2; P=$3; shift 3; L=(); for t in "$@"; do [ -f $P$t.png ] && L+=($P$t.png); done; bash $K/mont.sh $O $W "${L[@]}"
