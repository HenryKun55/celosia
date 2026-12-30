import re,sys,collections
# the [pn1m] windows by part of the route, beside the game thread's cpu a frame of the same frames
E=sys.argv[1];parts=[('load, shrine',1043,2010),('lake, demo',2010,4050),('lake, swimming',4050,6900),('plain, mount, ride',6900,99999)]
cpu={}
rows=[]
for l in open(E,errors='replace'):
    m=re.match(r'\[frame\] (?:slow )?(\d+): .*?cpu game ([\d.]+)',l)
    if m: cpu[int(m[1])]=float(m[2])
    m=re.match(r'\[pn1m\] frames (\d+)-(\d+) \((\d+) with calls\): a frame ([\d.]+) calls, ([\d.]+) channel keys, (\d+) us \(max (\d+)\) \| keys: exact ([\d.]+)% ahead ([\d.]+)% kept ([\d.]+)% new ([\d.]+)% \| object animations ([\d.]+) a frame, over (\d+), other thread (\d+)',l)
    if m: rows.append([float(x) for x in m.groups()])
for r in rows:
    g=[v for k,v in cpu.items() if r[0]<=k<=r[1]]
    print('%5d-%5d withcalls %3d calls %5.1f keys %6.1f us %5d max %5d exact %5.1f ahead %5.1f kept %5.1f new %5.1f obj %.1f over %d other %d | game cpu %.1f'%(*r,sum(g)/len(g) if g else 0))
for n,a,b in parts:
    x=[r for r in rows if a<=r[0]<b]
    if not x: continue
    fr=sum(r[2] for r in x); k=sum(r[2]*r[4] for r in x) or 1
    w=lambda i: sum(r[2]*r[4]*r[i] for r in x)/k
    print(n,'windows',len(x),'keys/frame %.0f us/frame %.0f exact %.1f ahead %.1f kept %.1f new %.1f'%(k/fr,sum(r[2]*r[5] for r in x)/fr,w(7),w(8),w(9),w(10)))
