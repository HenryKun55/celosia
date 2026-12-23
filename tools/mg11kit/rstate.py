#!/usr/bin/env python3
# rstate.py <recording> <replay err.txt> (round MG11): the recording's S lines against the replay's [rstate] lines; samples where
# one side has the logger's parent-relative reading (|Wander| < 2, as grab.sh's local lines) left out; steps compared exactly.
import sys
rec={}
for l in open(sys.argv[1],errors='replace'):
    if l.startswith('S '):
        v=l.split()[1:]; rec[int(v[0])]=[float(x) for x in v[1:]]
n=loc=0; mw=ma=mc=0; ws=[0,0]; steps=0
for l in open(sys.argv[2],errors='replace'):
    if not l.startswith('[rstate]'): continue
    v=l.split()[1:]
    try: t=int(v[0]); p=[float(x) for x in v[1:]]
    except: continue
    if t not in rec: continue
    r=rec[t]
    if (sum(x*x for x in p[:3])<4) != (sum(x*x for x in r[:3])<4): loc+=1; continue
    n+=1
    d=max(abs(a-b) for a,b in zip(r[:3],p[:3])); a=max(abs(x-y) for x,y in zip(r[3:6],p[3:6])); c=max(abs(x-y) for x,y in zip(r[6:9],p[6:9]))
    if d>mw: mw,ws=d,t
    ma=max(ma,a); mc=max(mc,c); steps+= (abs(r[9]-p[9])>1e-6)
print(f"{n} ticks compared ({loc} with the logger's local reading on one side, left out): Wander max {mw:.3f} (tick {ws}), Agro max {ma:.3f}, camera max {mc:.3f}, step differs at {steps}")
