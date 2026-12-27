"""insn.py <elf> <run> <s0> <s1> <function substring>: the game thread's weight by instruction of one function"""
import sys,subprocess,os,re,collections
elf,run,s0,s1,fn=sys.argv[1:6]; B=os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-')
nm=subprocess.run([B+'nm','-n','-C','--defined-only',elf],capture_output=True,text=True).stdout.splitlines()
a=[(int(l.split(' ',2)[0],16)&~1,l.split(' ',2)[2]) for l in nm if l.split(' ',2)[1] in 'tTwW']
i=next(i for i,x in enumerate(a) if fn in x[1]); lo=a[i][0]; hi=next(x[0] for x in a[i+1:] if x[0]>lo)
def load(s):
    c=collections.Counter()
    for l in open(f'prof/{run}.prof.{s}'):
        f=l.split()
        if len(f)==4 and f[0]=='215' and lo<=(int(f[1],16)&~1)<hi: c[int(f[1],16)&~1]+=int(f[3])
    return c
d=load(s1); d.subtract(load(s0)); fr=lambda s:int(re.findall(r'\[frame\] (?:each |slow )?(\d+)',open(f'prof/{run}.prof.{s}.err',errors='ignore').read())[-1])
n=fr(s1)-fr(s0); print(a[i][1][:90],hex(lo),hi-lo,'bytes',sum(d.values())/n/1e3,'k a frame')
for l in subprocess.run([B+'objdump','-d','--no-show-raw-insn',f'--start-address={lo}',f'--stop-address={hi}',elf],capture_output=True,text=True).stdout.splitlines():
    m=re.match(r'\s*([0-9a-f]+):\s+(.*)',l)
    if m: print('%6.2f  %s  %s'%(d.get(int(m[1],16),0)/n/1e3,m[1],m[2][:80]))
