"""FSMC (state machine) nodes: usage fsmc.py <FSMC.bin>  (decompressed, e.g. via pak.py get)
Node = u32 name length, name, GUID[16], u32 n, n x (u64 0, u32 ref = index | kind<<24), then u32 type, u16 count, props.
Types: 9dad0200 state, 06754815/4449046f/50fdde8d transition trigger, 5aa162c2 action (DoEvent: prop 234988cf = event hash).
ref kind 1 = entered state #index (root = 0, states in file order), kind 3 = transition #index. See README "Nachrichten, Runde 9"."""
import re,sys,os,glob,struct,collections,pickle
NM=re.compile(rb'([\x02-\x40])\x00\x00\x00([A-Za-z][ -~]*)')
def nodes(b):
    out=[]
    for m in NM.finditer(b):
        n=m.group(1)[0]; nm=m.group(2)
        if len(nm)<n: continue
        e=m.start()+4+n+16
        if e+4>len(b): continue
        c=struct.unpack_from('<I',b,e)[0]
        if c>300 or e+4+12*c+4>len(b): continue
        ok=all(b[e+4+12*k:e+4+12*k+8]==b'\0'*8 and b[e+4+12*k+11] in (1,2,3) for k in range(c))
        if not ok: continue
        refs=[(struct.unpack_from('<I',b,e+4+12*k+8)[0]&0xffffff, b[e+4+12*k+11]) for k in range(c)]
        out.append(dict(off=m.start(),name=nm[:n].decode('latin1'),refs=refs,spec=e+4+12*c))
    # drop overlapping (name inside other data)
    res=[]; last=-1
    for x in out:
        if x['off']>=last: res.append(x); last=x['spec']
    for k,x in enumerate(res):
        end=res[k+1]['off'] if k+1<len(res) else len(b)
        seg=b[x['spec']:end]; x['type']=seg[:4][::-1].hex()
        p=seg.find(b'\xcf\x88\x49\x23\x04\x00'); x['val']=struct.unpack_from('<I',seg,p+6)[0] if p>=0 and p+10<=len(seg) else None
    return res
def analyse(b):
    ns=nodes(b)
    if not ns: return None
    root=ns[0]
    S=[x for x in ns if x['type']=='9dad0200']
    return ns,S
if __name__=='__main__':
    b=open(sys.argv[1],'rb').read(); ns,S=analyse(b)
    print('states',len(S))
    for x in ns: print(hex(x['off']),x['type'],x['name'],'%08x'%x['val'] if x['val'] is not None else '',[(hex(i),k) for i,k in x['refs']])
