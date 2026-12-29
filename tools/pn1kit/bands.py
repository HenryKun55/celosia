import re,sys,collections,statistics as st
# per console log: GPU busy per present ([gpu86], n frames a line) by picture width, seconds per band; plus the governor's changes
for path in sys.argv[1:]:
    w=None;f=0;T=collections.defaultdict(lambda:[0.,0.,0.,0.]);runs=[];cur=None;preset='';play=False;draws=0
    game=collections.defaultdict(list)
    for l in open(path,errors='replace'):
        m=re.match(r'\[frame\] (?:slow )?(\d+): .*?draws (\d+)',l)
        if m: f=int(m[1]);draws=int(m[2])
        m=re.match(r'\[scene93\] present \d+: \d+ binds: (.*)',l)
        if m:
            k=[x for x in re.findall(r'(\d+)x(\d+) ',m[1]) if (int(x[0]),int(x[1])) in ((352,308),(384,336),(512,448),(640,560),(768,672),(896,784),(1024,896),(256,224))]
            if k: w=int(collections.Counter(k).most_common(1)[0][0][0])
        m=re.match(r'\[gpu86\] presents.*?\((\d+) frames\), gpu busy ([\d.]+) idle ([\d.]+)',l)
        if m and w and draws>=500:
            n=int(m[1]);b=float(m[2]);s=n*(b+float(m[3]))/1000
            i=0 if b<=24 else 1 if b<=33.3 else 2 if b<44 else 3
            T[w][i]+=s; game[(w,i)].append(b)
    print(path.split('/')[-2])
    for k in sorted(T): print('   width %4d: seconds with GPU <=24 %5.0f | 24-33 %5.0f | 33-44 %5.0f | >=44 %5.0f'%((k,)+tuple(T[k])))
