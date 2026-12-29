import re,sys,statistics as st
# frames drawn at 512 wide where the GPU was busy 33.3-44 (or more): the game thread's ms of the same moment, and what a smaller picture would give the frame.
# model (estimate): fixed = 7 (fixed-size targets, display) + 11 (land: vertex-bound, res.py); the rest follows the pixels ^0.82 (3.6x ms for 4.76x pixels)
def model(b,s):
    fix=min(18.,b); return fix+(b-fix)*(s*s)**.82
tot=0
for path in sys.argv[1:]:
    w=None;d=0;g=r=0.;B=[]
    for l in open(path,errors='replace'):
        m=re.match(r'\[frame\] (?:slow )?(\d+): .*?draws (\d+)',l)
        if m:
            d=int(m[2]);x=re.search(r'cpu game ([\d.]+)',l);y=re.search(r'cpu .*?render ([\d.]+)',l)
            if x and y: g=float(x[1]);r=float(y[1])
        m=re.match(r'\[scene93\] present \d+: \d+ binds: (.*)',l)
        if m: w=512 if '512x448' in m[1] else 0
        m=re.match(r'\[gpu86\] presents.*?\((\d+) frames\), gpu busy ([\d.]+) idle ([\d.]+)',l)
        if m and w==512 and d>=500 and g>5: B.append((float(m[2]),max(g,r),int(m[1])))
    if not B: continue
    n=sum(x[2] for x in B)
    for lo,hi in ((33.3,44),(44,200)):
        v=[x for x in B if lo<=x[0]<hi]
        if not v: continue
        gpu=[x for x in v if x[0]>x[1]+1]
        out=[]
        for s in (.875,.75,.6875): out.append(st.mean(max(x[0],x[1])-max(model(x[0],s),x[1]) for x in v))
        print(path.split('/')[-2],'GPU %g-%g:'%(lo,hi),'%.1f%% of played frames'%(100*sum(x[2] for x in v)/n),'| GPU median %.1f, longest CPU thread %.1f, GPU the limit in %d of %d'%(st.median(x[0] for x in v),st.median(x[1] for x in v),len(gpu),len(v)),'| frame ms saved at 0.875 %.1f, 0.75 %.1f, 0.6875 %.1f'%tuple(out))
