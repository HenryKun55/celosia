# hw1_invmodel.py: the freeze of docs/decomp_hw1.md section 1 as a state search. Three threads, two cores (1 and 2), one lock (the heap's), one record.
#   R render  prio 191 core {2}: loop: take the heap lock, let it go
#   H hook    prio 150 cores {1,2}: wakes at any time, then waits for the record (busy: never off its core / sleeps: gives it away for a step)
#   D dt1     prio 140 core {1}: wakes at any time, takes the heap lock, makes the record, lets the lock go
# Scheduler: a ready thread takes a free core of its mask, else the core of its mask that runs the lowest lower priority; a running thread is not moved.
# Stuck: a state from which no schedule reaches "the hook worker has its record".
PR={'R':191,'H':150,'D':140}; MASK={'R':{2},'H':{1,2},'D':{1}}
def runnable(s,t):
    pc=s['pc'][t]
    if t=='R': return not (pc==1 and s['lock'] not in (None,'R'))
    if t=='H': return pc in (1,)
    if t=='D': return pc in (1,2,3,4) and not (pc==2 and s['lock'] not in (None,'D')) # 1 the record's start, 2 wants memory, 3 in malloc, 4 done
def key(s): return (tuple(sorted(s['pc'].items())),s['lock'],s['rec'],tuple(sorted(s['core'].items(),key=str)))
def copy(s): return {'pc':dict(s['pc']),'lock':s['lock'],'rec':s['rec'],'core':dict(s['core'])}
def sched(s):
    s=copy(s)
    for c,t in list(s['core'].items()):
        if t and not runnable(s,t): s['core'][c]=None
    outs=[s]
    for t in sorted(PR,key=PR.get):
        new=[]
        for s in outs:
            if not runnable(s,t) or t in s['core'].values(): new.append(s); continue
            free=[c for c in MASK[t] if s['core'][c] is None]
            cand=free or [c for c in MASK[t] if PR[s['core'][c]]>PR[t]]
            if not cand: new.append(s); continue
            for c in cand: n=copy(s); n['core'][c]=t; new.append(n)
        outs=new
    return outs
def steps(s,busy):
    out=[]
    if s['pc']['H']==0: n=copy(s); n['pc']['H']=1; out.append(n)          # the hook worker is woken
    if s['pc']['D']==0: n=copy(s); n['pc']['D']=1; out.append(n)          # the dt1 worker's poll finds the record
    if s['pc']['H']==2: n=copy(s); n['pc']['H']=1; out.append(n)          # its sleep is over
    for c,t in s['core'].items():
        if not t: continue
        n=copy(s); pc=n['pc'][t]
        if t=='R':
            if pc==0: n['pc'][t]=1
            elif pc==1: n['lock']='R'; n['pc'][t]=2
            else: n['lock']=None; n['pc'][t]=0
        elif t=='H':
            if n['rec']: n['pc'][t]=9
            elif not busy: n['pc'][t]=2
        else:
            if pc==1: n['pc'][t]=2
            elif pc==2: n['lock']='D'; n['pc'][t]=3
            elif pc==3: n['lock']=None; n['pc'][t]=4
            else: n['rec']=True; n['pc'][t]=8
        out.append(n)
    return [m for n in out for m in sched(n)]
for busy in (True,False):
    s0={'pc':{'R':0,'H':0,'D':0},'lock':None,'rec':False,'core':{1:None,2:None}}
    seen={};todo=sched(s0);edges={}
    for s in todo: seen[key(s)]=s
    while todo:
        s=todo.pop(); k=key(s); edges[k]=set()
        for n in steps(s,busy):
            kn=key(n); edges[k].add(kn)
            if kn not in seen: seen[kn]=n; todo.append(n)
    good={k for k,s in seen.items() if s['pc']['H']==9}
    while True:
        more={k for k in edges if k not in good and edges[k]&good}
        if not more: break
        good|=more
    stuck=[s for k,s in seen.items() if k not in good]
    print('busy wait (the frozen builds)' if busy else 'the wait sleeps (the fix)     ','states',len(seen),'stuck',len(stuck))
    for s in stuck[:3]: print('   e.g. lock held by',s['lock'],'| core 1 runs',s['core'][1],'core 2 runs',s['core'][2],'| dt1 waits for the lock' if s['pc']['D']==2 else '')
