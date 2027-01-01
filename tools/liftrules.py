"""Random changes of lifted code for massfit.py (src/lifted: registers as variables, labels, casts around everything):
counts for the stretches between labels, loops that usually run once, operands swapped or hidden, Opaque() moved, a variable of its own for one value."""
import re
MK=re.compile(r'\s*// (hot|cold|warm|count)( \d+)?$')
MARKS=('','','  // cold','  // cold','  // count 1','  // count 100','  // count 10000','  // count 300000','  // hot','  // warm 5')
def binaries(c):
    """(start, position of the operator, its length, end) of the operators that are alone in their parentheses"""
    o=[];st=[[0,[]]]
    m=re.match(r'\s*(?:return |[^=!<>(]*?(?:\([^=]*?\))?[^=!<>]*? = )',c)
    st[0][0]=m.end() if m else len(c)-len(c.lstrip())
    i=st[0][0]
    while i<len(c):
        q=c[i]
        if q=='(':st.append([i+1,[]])
        elif q in');,' or c.startswith(('? ',': '),i):
            s,p=st[-1]
            e=i-1 if q in'?:' else i
            if len(p)==1:o.append((s,p[0][0],p[0][1],e))
            if q==')':
                if len(st)>1:st.pop()
            else:st[-1]=[i+(2 if q==',' or q in'?:' else 1),[]]
        elif q==' ':
            m=re.match(r' (\+|\*|&|\||\^|==|!=|<=|>=|<<|>>|<|>|-|&&|\|\|) ',c[i:i+4])
            if m:st[-1][1].append((i,m[1]));i+=len(m[0])-1;continue
        i+=1
    return o
REL={'<':'>','>':'<','<=':'>=','>=':'<=','==':'==','!=':'!='}
def segments(L,h):
    S=[];a=h+1
    for i in range(h+1,len(L)-1):
        c=MK.sub('',L[i]).strip()
        if re.fullmatch(r'L_\w+:;',c) and i>a:S.append((a,i));a=i
        if re.match(r'(goto|return|if .*goto|\(\(void.*return;)',c):S.append((a,i+1));a=i+1
    if a<len(L)-2:S.append((a,len(L)-2))
    return S
def setmark(q,m):
    c=q.split('//')[0].strip()
    if not c or c in'{}' or c[-1] in'{}' or ('//' in MK.sub('',q)):return q
    return MK.sub('',q)+m
ST=re.compile(r'^(\s+)(x\d+|[ts]\d+) = (.+);(\s*//.*)?$')
ANY=re.compile(r'^(\s+)([^=(]*|\*\([^=]*) = (.+);(\s*//.*)?$')
def once(L,h,R):
    """a loop that usually ends after one turn: its exit is the likely way (b.eq out; b loop)"""
    lab={m[1]:i for i,q in enumerate(L) if (m:=re.match(r'\s*(L_\w+):;',q))}
    C=[(lab[m[1]],j) for j in range(h+1,len(L)-1) if (m:=re.search(r'\bgoto (L_\w+);',L[j])) and lab.get(m[1],j)<j]
    if not C:return False
    i,j=R.choice(C);a,c=R.choice(((1000,900),(1000,900),(300,280),(1,1),(1000,300)))
    for k in range(i,j+1):L[k]=setmark(L[k],'  // count %d'%a)
    if R.random()<.7:L.insert(i,'    asm volatile("");  // count %d'%c)
    elif i-1>h:L[i-1]=setmark(L[i-1],'  // count %d'%c)
    if R.random()<.6 and '[[gnu::cold]]' not in L[h]:L[h]='[[gnu::cold]] '+L[h]
    return True
def one(t,R):
    L=t.rstrip('\n').split('\n');h=next(i for i,q in enumerate(L) if q.split('//')[0].rstrip().endswith('{'))
    B=[i for i in range(h+1,len(L)-1) if re.search(r' = |^\s+(if|return)',L[i]) and '//' not in MK.sub('',L[i])]
    if not B:return t
    if 'goto' in t and R.random()<.03 and once(L,h,R):return '\n'.join(L)+'\n'
    k=R.random()
    if k<.20:                                     # other operand order
        i=R.choice(B)
        for _ in range(6):
            q=L[i];c=q.split('//')[0].rstrip();P=[p for p in binaries(c) if p[2] in('+','*','&','|','^') or p[2] in REL]
            if P:break
            i=R.choice(B)
        else:return t
        s,p,op,e=R.choice(P);a,b=c[s:p],c[p+len(op)+2:e]
        w=R.random()
        if w<.65:c=c[:s]+b+' '+REL.get(op,op)+' '+a+c[e:]
        elif w<.85:
            f=lambda x:x if 'Opaque' in x or re.search(r's\d|0x[^)]*$',x) and R.random()<.5 else 'Opaque(%s)'%x
            c=c[:s]+(f(b)+' '+REL.get(op,op)+' '+f(a) if R.random()<.5 else f(a)+' '+op+' '+f(b))+c[e:]
        else:
            c=c[:s]+(a+' '+op+' Opaque(%s)'%b if R.random()<.5 else 'Opaque(%s) '%a+op+' '+b)+c[e:]
        L[i]=c+q[len(q.split('//')[0].rstrip()):]
    elif k<.42:                                   # count of a stretch between labels and jumps
        S=segments(L,h)
        if S:
            for _ in range(R.choice((1,1,2,3))):
                a,b=R.choice(S);m=R.choice(MARKS)
                for i in range(a,b):L[i]=setmark(L[i],m)
            if R.random()<.15:L[h]=MK.sub('',L[h])+R.choice(('','  // hot','  // hot 100000','  // hot 1000'))
    elif k<.60:                                   # Opaque: set, removed, moved outwards or inwards
        i=R.choice(B);m=ANY.match(L[i])
        O=[j for j in B if 'Opaque(' in L[j]]
        if O and R.random()<.55:
            i=R.choice(O);c=L[i];a=c.index('Opaque(');e=a+7;d=1
            while d and e<len(c):d+=(c[e]=='(')-(c[e]==')');e+=1
            inner=c[a+7:e-1];x=c[:a]+'('+inner+')'+c[e:];w=R.random();m=ANY.match(x)
            if w<.35 or not m:L[i]=x
            elif w<.7:L[i]=m[1]+m[2]+' = Opaque('+m[3]+');'+(m[4] or '')
            else:
                y=re.match(r'((?:\((?:[us]\d+)\))+)\((.*)\)$',inner)
                L[i]=c[:a]+y[1]+'Opaque('+y[2]+')'+c[e:] if y else x
        elif m and 'f32' not in m[3] and '"' not in m[3] and not re.match(r'\s*s\d',L[i]):
            y=re.match(r'((?:\((?:[us]\d+)\))+)(.*)$',m[3])
            L[i]=m[1]+m[2]+' = '+(y[1]+'Opaque('+y[2]+')' if y and R.random()<.4 else 'Opaque('+m[3]+')')+';'+(m[4] or '')
    elif k<.70:                                   # one value of a register gets a variable of its own
        C=[i for i in B if re.match(r'^\s+x\d+ = ',L[i])]
        if C:
            i=R.choice(C);v=re.match(r'\s+(x\d+)',L[i])[1];n=max([int(z) for z in re.findall(r'\bv(\d+)\b',t)] or [0])+1;w='v%d'%n;j=i+1;u=0
            while j<len(L)-1:
                if re.match(r'\s*L_\w+:;',L[j]) and R.random()<.5:break
                d=re.match(r'\s+%s = '%v,L[j])
                if d:
                    r=re.sub(r'\b%s\b'%v,w,L[j][d.end():]);u+=r!=L[j][d.end():];L[j]=L[j][:d.end()]+r;break
                r=re.sub(r'\b%s\b'%v,w,L[j]);u+=r!=L[j];L[j]=r;j+=1
            if not u:return t
            L[i]=re.sub(r'\b%s = '%v,w+' = ',L[i],count=1);T=R.choice(('u64','u64','u32','s64','s32')) if not re.search(r'u8\*|\(u64\)G_',L[i]) else 'u64'
            L.insert(h+1,'    %s %s;'%(T,w))
    elif k<.78:                                   # a single use takes the expression
        C=[i for i in B if ST.match(L[i])]
        if C:
            i=R.choice(C);m=ST.match(L[i]);v=m[2]
            for j in range(i+1,min(len(L)-1,i+12)):
                d=re.match(r'\s+%s = '%v,L[j]);b=d.end() if d else 0;y=re.sub(r'\b%s\b'%v,lambda _:'('+m[3]+')',L[j][b:])
                if y!=L[j][b:]:
                    L[j]=L[j][:b]+y;del L[i];break
                if d:break
    elif k<.90:                                   # one to three lines further up or down
        i=R.choice(B);n=R.choice((1,1,2,2,3));z=L[i:i+n]
        if all(' = ' in q and 'if (' not in q for q in z) and i+n<len(L)-1:
            del L[i:i+n];j=max(h+1,min(len(L)-2,i+R.choice((-8,-6,-5,-4,-3,-2,-1,1,2,3,4,5,6,8))));L[j:j]=z
    elif k<.95:                                   # the order in which stores and values are formed is fixed
        i=R.choice(B);X=re.findall(r'\bx\d+\b',L[i])
        A=[j for j in range(h+1,len(L)-1) if re.match(r'\s+asm volatile\(""',L[j])]
        if A and R.random()<.4:del L[R.choice(A)]
        elif X:L.insert(i+R.choice((0,1)),'    asm volatile("" : : "r"(%s));'%R.choice(X) if R.random()<.6 else '    asm volatile("" : : : "memory");')
    elif k<.975:                                  # casts: another width at one place
        i=R.choice(B);C=list(re.finditer(r'\((u32|u64|s32|s64)\)',L[i]))
        if C:
            m=R.choice(C);L[i]=L[i][:m.start()]+R.choice(('(u32)','(u64)','(s32)','(s64)','(u64)(u32)','(u64)(s64)(s32)',''))+L[i][m.end():]
    else:                                         # c ? a : b as a jump
        C=[i for i in B if re.match(r'\s+\S+ = .+ \? .+ : .+;',L[i].split('//')[0])]
        if C:
            i=R.choice(C);m=re.match(r'(\s+)(\S+) = (.+) \? (.+) : (.+);',L[i].split('//')[0]);a,b,c=m[3],m[4],m[5]
            pre=re.match(r'\((u32|u64)\)\((.*)$',a)
            if pre and a.count('(')>a.count(')') and c.endswith(')'):a=pre[2];c=c[:-1]
            if a.count('(')==a.count(')'):
                mk=R.choice(('','  // cold','  // count 1','  // hot'))
                L[i:i+1]=[m[1]+m[2]+' = %s;'%c,m[1]+'if (%s)'%a,m[1]+'    %s = %s;'%(m[2],b)+mk] if R.random()<.6 else [m[1]+m[2]+' = %s;'%b,m[1]+'if (!(%s))'%a,m[1]+'    %s = %s;'%(m[2],c)+mk]
    return '\n'.join(L)+'\n'
