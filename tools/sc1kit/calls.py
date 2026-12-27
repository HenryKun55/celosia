"""calls.py <elf>: calls a frame and instructions a call of the group's functions, from Vita3K's sampler: a block's weight sits on the address AFTER it (checked on
GetLayoutClass: every block then gives the same count), so second-block weight / first-block length = calls, and a function's entry weight is its callers'
last blocks (left out of its own instructions here). (one run a scene)"""
import sys,subprocess,os,re,collections,bisect
elf=sys.argv[1];B=os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-')
nm=[l.split(' ',2) for l in subprocess.run([B+'nm','-n','-C','--defined-only',elf],capture_output=True,text=True).stdout.splitlines()]
a=[(int(l[0],16)&~1,l[2]) for l in nm if l[1] in 'tTwW']; ad=[x[0] for x in a]
W=[('o_shrine',100,160),('o_ride',120,200),('o_boss',190,220)]
def load(r,s):
    c=collections.Counter()
    for l in open(f'prof/{r}.prof.{s}'):
        f=l.split()
        if len(f)==4 and f[0]=='215': c[int(f[1],16)&~1]+=int(f[3])
    return c
fr=lambda r,s:int(re.findall(r'\[frame\] (?:each |slow )?(\d+)',open(f'prof/{r}.prof.{s}.err',errors='ignore').read())[-1])
P=[]
for r,x,y in W:
    d=load(r,y);d.subtract(load(r,x));P.append((d,fr(r,y)-fr(r,x)))
print('%-46s'%'function','| calls/f, instr/call, k/f: shrine | ride | Valus')
for fn in open('fns.txt').read().splitlines():
    c=[i for i,x in enumerate(a) if x[1].startswith(fn+'(') or x[1].startswith('void '+fn+'(')]
    if not c: print(fn,'??');continue
    i=c[0];lo=a[i][0];hi=next(x[0] for x in a[i+1:] if x[0]>lo)
    n=0;nxt=0
    for l in subprocess.run([B+'objdump','-d','--no-show-raw-insn',f'--start-address={lo}',f'--stop-address={hi}',elf],capture_output=True,text=True).stdout.splitlines():
        m=re.match(r'\s*[0-9a-f]+:\s+(\S+)\s*(.*)',l)
        m2=re.match(r'\s*([0-9a-f]+):',l)
        if m and nxt==-1: nxt=int(m2[1],16);break
        if m:
            n+=1
            if re.match(r'(b(l|x|lx|eq|ne|cc|cs|hi|ls|lt|le|gt|ge|mi|pl)?(\.[nw])?|cbn?z)$',m[1]) or ('pc}' in m[2] and m[1][0] in 'lp'): nxt=-1
    o=[]
    for d,f in P:
        t=sum(d[p] for p in d if lo<p<hi)/f; e=d[nxt]/f/n
        o.append('%5.0f %5.0f %6.1f'%(e,t/e if e else 0,t/1e3))
    print('%-46s'%fn,' | '.join(o))
