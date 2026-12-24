#!/bin/bash
# flashrun.sh <run> [min px] (round VB2): flash.py (A-B-A one-frame flashes, 160 x 96 grey) over every vid_NN.mov of runs/<run>;
# -> runs/<run>/flash.txt: the flashes of at least <min px> (300) pixels, "isolated" when no frame within 2 of it flashes more
# than a quarter as much (a one-frame event, not dust or a moving light), and the run's last [shapes] / [textures] late counts.
K=/Users/flaviohenrique/Documents/workspace/games/sotc/build/agent-scratch/vb2-kit
R=$K/runs/$1; M=${2:-300}
[ -s $R/flash.all ] || for f in $R/vid_*.mov; do python3 -I $K/flash.py $f >> $R/flash.all; done
python3 -I - $R/flash.all $M > $R/flash.txt <<'EOF'
import sys
cur=None; d={}
for l in open(sys.argv[1]):
    w=l.split()
    if l.startswith('vid'): cur=w[0]; d[cur]={}
    elif 'pixels' in l: d[cur][int(w[1])]=int(w[-1])
m=int(sys.argv[2]); n=iso=0
for v in sorted(d):
    for f,c in sorted(d[v].items()):
        if c<m: continue
        near=max([d[v].get(f+k,0) for k in (-2,-1,1,2)])
        i=near*4<c; n+=1; iso+=i
        print(v,'frame',f,'pixels',c,'isolated' if i else 'run (near %d)'%near)
print('spikes >= %d px: %d, isolated %d'%(m,n,iso))
EOF
grep -a '^\[shapes\]' $R/err.txt | tail -1 | grep -o 'late models.*' >> $R/flash.txt
grep -a '^\[textures\]' $R/err.txt | tail -1 | grep -o 'late [^|]*' | sed 's/^/textures /' >> $R/flash.txt
cat $R/flash.txt
