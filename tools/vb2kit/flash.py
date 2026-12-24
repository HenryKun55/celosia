import sys,subprocess,array
W,H=160,96; N=W*H
seg=sys.argv[1]
p=subprocess.run(['ffmpeg','-v','error','-i',seg,'-fps_mode','passthrough','-vf',f'scale={W}:{H}','-f','rawvideo','-pix_fmt','gray','-'],capture_output=True)
b=p.stdout; n=len(b)//N
fr=[b[i*N:(i+1)*N] for i in range(n)]
# drop duplicate captures (identical frames)
u=[0]
for i in range(1,n):
    if fr[i]!=fr[u[-1]]: u.append(i)
T=40
out=[]
for k in range(1,len(u)-1):
    a,c,d=fr[u[k-1]],fr[u[k]],fr[u[k+1]]
    cnt=0
    for j in range(N):
        x=c[j]-a[j]; y=c[j]-d[j]
        if (x>T and y>T) or (x<-T and y<-T):
            if abs(a[j]-d[j])<T//2: cnt+=1
    if cnt>=6: out.append((u[k],cnt))
print(seg.split('/')[-1], 'frames',n,'unique',len(u), 'flashes',len(out))
for f,c in out: print(f'  frame {f} t={f/n*30:.2f}s pixels {c}')
