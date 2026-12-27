"""group.py <run>...: prof/<run>.rank.txt's game thread by subsystem (name prefixes), share and k a frame"""
import re,sys,collections
G=[('collision',r'cw1::|coll|segm|sphere|z1_coll'),('sound (NOSND artefact)',r'SoundMixer|ps2x::iop'),('native renderer / GS submit',r'sotc_native|gs_reg|gsReg|haze|native_renderer|gb9m|gs::'),('animation / pose / skeleton',r't2::|t2b::|motion|key_sample|layout|decomp_curve|gaze|rootBlend|objanim|y3_'),('display walk / characters',r'decomp_walk|dc2|chara|frameEnd|light|ambient|shadow'),('scripts / isys / nb slots',r'isys|scr_|nb::|subthread|kr'),('libraries',r'^mem|^_*sce|^str|div|malloc|free|pthread|^std')]
for r in sys.argv[1:]:
    L=open(f'prof/{r}.rank.txt').read().splitlines(); tot=float(re.search(r'total ([\d.]+)',L[0])[1]); c=collections.Counter()
    for l in L[1:]:
        w,n=l.strip().split(' ',1)
        c[next((g for g,p in G if re.search(p,n)),'other')]+=float(w)
    print(r,L[0]); [print(f'  {v:7.0f} k {100*v/tot:5.1f} %  {g}') for g,v in c.most_common()]
