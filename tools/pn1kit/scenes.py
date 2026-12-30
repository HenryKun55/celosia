import re,sys,collections,statistics as st
f=0;R=[];binds={}
hy=[];t=0
for l in open(sys.argv[1],errors='replace'):
    m=re.match(r'\[frame\] (?:slow )?(\d+):',l)
    if m: f=int(m[1])
    m=re.match(r'\[scene93\] present (\d+): \d+ binds: (.*)',l)
    if m: binds[int(m[1])]=m[2]
    m=re.match(r'\[gpu86s\] present (\d+): (\d+) scenes',l)
    if m:
        s=[(int(a),w,float(ms),lab) for a,w,ms,lab in re.findall(r'(\d+): (?:fbo \d+ )?(\S+?) ([\d.]+) \[([^\]]*)\]',l)]
        d=re.search(r'display ([\d.]+)',l)
        R.append((f,int(m[1]),s,float(d[1]) if d else 0.))
    m=re.match(r'\[hy1\] per frame.*?: ([\d.]+) water draws, ([\d.]+) screen copies.*?half size: ([\d.]+) with other.*?, ([\d.]+) mostly Additive \(([\d.]+) pict.*?left in the picture: ([\d.]+) with draws in the way \(([\d.]+)',l)
    if m: hy.append((f,)+tuple(float(x) for x in m.groups()))
def lab(x): return 'q2x' if re.match(r'q2[6-9]',x) else x
for lo,hi in ((4400,7200),(7200,7700),(7700,8400),(9800,10105),(10105,11346),(15300,15531),(15531,16200),(16200,16800),(16800,17400)):
    v=[r for r in R if lo<=r[0]<hi]
    if not v: continue
    tot=[sum(x[2] for x in r[2])+r[3] for r in v]
    g=collections.defaultdict(list)
    for r in v:
        by=collections.Counter()
        for _,w,ms,la in r[2]: by[(w,lab(la))]+=ms
        by[('display','')]+=r[3]
        for k,x in by.items(): g[k].append(x)
    print(f'== {lo}-{hi}: {len(v)} sampled presents, sum of the ten slowest: median {st.median(tot):.1f} mean {st.mean(tot):.1f} max {max(tot):.1f}')
    for k,x in sorted(g.items(),key=lambda i:-sum(i[1]))[:9]:
        print('   %-9s %-12s mean %5.1f  in %2d  median when seen %5.1f  max %5.1f'%(k[0],k[1],sum(x)/len(v),sum(y>0 for y in x),st.median([y for y in x if y>0] or [0]),max(x)))
print('hy1: frame water copies half-other additive pictures left(way) pictures')
for h in hy:
    if h[0]>=7200 and h[1]+h[2]>0: print(h)
if len(sys.argv)>2:
    for r in sorted((r for r in R if r[0]>9800),key=lambda r:-sum(x[2] for x in r[2]))[:6]:
        print(r[0],r[1],[x for x in r[2] if x[2]>1.5],'|',binds.get(r[1],'')[:600])
