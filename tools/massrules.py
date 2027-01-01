"""Rewriting rules for functions (used by massfit.py): each rule gives other forms of the same source text,
e.g. a conditional expression as an if, a swapped comparison, a named temporary, a moved statement, a marker on
a block. The compiler and the comparison with the original decide which form is right, so a rule may also give a
form that means something else: it never matches then."""
import re

MK=re.compile(r'\s*// (hot|cold|warm|count)( \d+)?$')
def block(L,i):  # last line of the statement that starts at line i
    ind=len(L[i])-len(L[i].lstrip());j=i
    if '{' in MK.sub('',L[i]).split('//')[0][-2:]:
        j=i+1
        while j<len(L) and not (L[j].strip().startswith('}') and len(L[j])-len(L[j].lstrip())==ind):j+=1
        return j
    j=i+1
    while j<len(L) and len(L[j])-len(L[j].lstrip())>ind:j+=1
    return j-1
def mark(q,m):
    c=q.split('//')[0].strip()
    if not c or c in('}','});','{') or c[0]=='#':return q
    if '//' in MK.sub('',q):return q
    return MK.sub('',q)+m
def forms(t):
    o={};L=t.split('\n')
    def put(n,x):
        if x!=t:o.setdefault(x,n)
    for i,q in enumerate(L):
        c=MK.sub('',q)
        m=re.match(r'(\s*)((?:[\w:]+\s*\*+|auto\*?|u\d+|s\d+|f32) *)?(\w+(?:->\w+|\.\w+)*) = (.+?) \? (.+) : (.+);$',c)
        if m and '//' not in c:
            I=m[1]
            for mk in('','  // cold'):
                d=[I+m[2].rstrip()+(' ' if m[2].rstrip()[-1]!='*' else ' ')+m[3]+';'] if m[2] else []
                put('tern',"\n".join(L[:i]+d+[I+'if (%s)'%m[4],I+'    %s = %s;'%(m[3],m[5]),I+'else',I+'    %s = %s;%s'%(m[3],m[6],mk)]+L[i+1:]))
                put('tern',"\n".join(L[:i]+d+[I+'if (%s)'%m[4],I+'    %s = %s;%s'%(m[3],m[5],mk),I+'else',I+'    %s = %s;'%(m[3],m[6])]+L[i+1:]))
        for m in re.finditer(r'(?<![\w.>)\]+\-*&!~])([\w]+(?:(?:->|\.)\w+)*(?: \+ \w+(?:(?:->|\.)\w+)*)?) (==|!=|<|>|<=|>=) ([\w]+(?:(?:->|\.)\w+)*(?: \+ \w+(?:(?:->|\.)\w+)*)?)(?=[;) ])',c):
            if re.fullmatch(r'\d+|nullptr|0x\w+|k[A-Z]\w*',m[3]) or 'template' in c:continue
            op={'<':'>','>':'<','<=':'>=','>=':'<='}.get(m[2],m[2])
            put('swap','\n'.join(L[:i]+[c[:m.start()]+m[3]+' '+op+' '+m[1]+c[m.end():]+q[len(c):]]+L[i+1:]))
        if re.match(r'\s*(for|while|do)\b',c):
            j=block(L,i)
            for mk in('  // cold',''):put('loopcold','\n'.join(L[:i+1]+[mark(x,mk) for x in L[i+1:j+1]]+L[j+1:]))
            m=re.match(r'(\s*)for \((.+?)([&*]) ?(\w+) : (.+)\)( \{)?$',c)
            if m:
                T=m[2].strip();B='\n'.join(L[i+1:j+1]);n=m[4];e=m[5]
                if m[3]=='&':
                    H='%sfor (%s *it = %s.mData, *end = it + %s.mCount; it != end; ++it)%s'%(m[1],T,e,e,m[6] or '')
                    B2=re.sub(r'\b%s\.'%n,'it->',B);B2=re.sub(r'\b%s\b'%n,'*it',B2);put('range','\n'.join(L[:i]+[H,B2]+L[j+1:]))
                    m2=re.search(r'\((\w+)\+\+\)',B2)
                    if m2:put('range2','\n'.join(L[:i]+[H.replace('++it)','++it, ++%s)'%m2[1]),B2.replace(m2[1]+'++',m2[1])]+L[j+1:]))
            m=re.match(r'(\s*)for \((\w+) (\w+) = (.+?); \3 (?:!= 0|> 0|); (?:--\3|\3--)\) \{$',c)
            if m:
                B='\n'.join(L[i+1:j+1])
                if m[3]+' - 1' in B:put('down','\n'.join(L[:i]+['%sfor (%s %s = %s; %s != 0;) {'%(m[1],m[2],m[3],m[4],m[3]),m[1]+'    --%s;'%m[3],B.replace(m[3]+' - 1',m[3])]+L[j+1:]))
            m=re.search(r'(\*\s*)(\w+) = ([\w.>-]+), (\*\s*)(\w+) = \3 \+ ',c)
            if m:put('enditem','\n'.join(L[:i]+[q.replace('%s%s = %s + '%(m[4],m[5],m[3]),'%s%s = %s + '%(m[4],m[5],m[2]))]+L[i+1:]))
            else:
                m=re.search(r'(\*\s*)(\w+) = ([\w.>-]+), (\*\s*)(\w+) = \2 \+ ',c)
                if m:put('enddata','\n'.join(L[:i]+[q.replace('%s%s = %s + '%(m[4],m[5],m[2]),'%s%s = %s + '%(m[4],m[5],m[3]))]+L[i+1:]))
            m=re.match(r'(\s*)for \((.*); (.*); (.+)\)( \{)?$',c)
            if m and ',' in m[4]:put('inc','\n'.join(L[:i]+['%sfor (%s; %s; %s)%s'%(m[1],m[2],m[3],', '.join(reversed(m[4].split(', '))),m[5] or '')]+L[i+1:]))
        m=re.match(r'(\s*)do \{$',c)
        if m:
            j=block(L,i);w=re.match(r'\s*\} while \((.+)\);',MK.sub('',L[j])) if j<len(L) else None
            if w:
                if i>=2 and re.match(r'\s*return\b.*;',L[i-1]) and re.match(r'\s*if \(!%s\)$'%re.escape(w[1]),MK.sub('',L[i-2])):
                    for mk in('','  // cold'):put('while','\n'.join(L[:i-2]+[m[1]+'while (%s) {'%w[1]]+[mark(x,mk) if mk else x for x in L[i+1:j]]+[m[1]+'}']+L[j+1:]))
        m=re.match(r'(\s*)if \((.+)\)( \{)?$',c)
        if m and '//' not in c:
            j=block(L,i)
            for mk in('  // cold',''):put('ifcold','\n'.join(L[:i+1]+[mark(x,mk) for x in L[i+1:j+1]]+L[j+1:]))
            if m[3]:
                e=next((k for k in range(i+1,len(L)) if L[k]==m[1]+'} else {'),None)
                if L[j].strip()=='} else {' or (e and e==j):
                    f=block(L,j) if L[j].strip().endswith('{') else j
                    n=m[2];neg='!(%s)'%n
                    s=re.fullmatch(r'([\w.>()*-]+)',n)
                    if s:neg='!'+n
                    s=re.fullmatch(r'!([\w.>()*-]+)',n)
                    if s:neg=s[1]
                    put('else','\n'.join(L[:i]+[m[1]+'if (%s) {'%neg]+L[j+1:f]+[m[1]+'} else {']+L[i+1:j]+L[f:]))
                if j<len(L) and L[j].strip()=='}' and j+1<len(L) and re.match(r'\s*return\b[^;]*;$',MK.sub('',L[j+1])) and not re.search(r'&&|\|\|',m[2]):
                    n=m[2];neg='!(%s)'%n
                    if re.fullmatch(r'[\w.>()*-]+',n):neg='!'+n
                    put('early','\n'.join(L[:i]+[m[1]+'if (%s)'%neg,'    '+L[j+1]]+[x[4:] if x.startswith('    ') else x for x in L[i+1:j]]+L[j+1:]))
            if ' && ' in m[2] and '||' not in m[2] and m[2].count('(')==0:
                p=m[2].split(' && ')
                for z in range(len(p)-1):
                    r=p[:];r[z],r[z+1]=r[z+1],r[z]
            if ' || ' in m[2] and '&&' not in m[2] and re.match(r'\s*return\b',L[i+1]):
                p=m[2].split(' || ')
                X=L[:i]+sum(([m[1]+'if (%s)'%z,L[i+1]] for z in p),[])+L[i+2:]
                put('or','\n'.join(X))
                put('orc','\n'.join(X[:i+2*len(p)]+[mark(z,'  // cold') if z.strip()!='}' else z for z in X[i+2*len(p):]]))
                rv=re.match(r'\s*return (.+);',MK.sub('',L[i+1]))[1]
                if i+2<len(L) and re.match(r'\s*return (.+);$',MK.sub('',L[i+2])):
                    rt=re.match(r'(?:\[\[.*?\]\] )?(?:static |inline )*([\w:<>]+ ?\**)',t)
                    if rt:
                        for mk in('  // cold',''):put('ret1','\n'.join(L[:i]+[m[1]+rt[1]+' result;',q,m[1]+'    result = %s;'%rv,m[1]+'else',m[1]+'    result = %s;%s'%(re.match(r'\s*return (.+);',MK.sub('',L[i+2]))[1],mk),m[1]+'return result;']+L[i+3:]))
        if re.match(r'    return\b.*;$',c) and i>=len(L)-3:put('retcold','\n'.join(L[:i]+[c+('' if 'cold' in q else '  // cold')]+L[i+1:]))
        m=re.match(r'(\s*)return (.+?) \? (.+) : (.+);$',c)
        if m and '//' not in c:
            for a,b in(('','  // cold'),('  // cold',''),('','')):put('rtern','\n'.join(L[:i]+[m[1]+'if (%s)'%m[2],m[1]+'    return %s;%s'%(m[3],a),m[1]+'return %s;%s'%(m[4],b)]+L[i+1:]))
        m=re.match(r'(\s*)((?:const )?[\w:<>]+(?:[*&]+ | +[*&]*)) ?(\w+) = ([^;=]+);$',c)
        if m and '//' not in c and m[2].strip() not in('return',) and '\n'.join(L[i+1:]).count(m[3])==1:
            put('inline','\n'.join(L[:i]+[re.sub(r'\b%s\b'%m[3],m[4],'\n'.join(L[i+1:]))]))
    return o


def simple(q):
    c=q.split('//')[0].strip()
    return c.endswith(';') and not re.match(r'(return|break|continue|for|while|do|if|else|case|goto)\b',c) and '//' not in MK.sub('',q)
def small_moves(t):
    o={};L=t.split('\n')
    def put(n,x):
        if x!=t:o.setdefault(x,n)
    for i,q in enumerate(L):
        if i==0:continue
        c=MK.sub('',q);I=re.match(r'\s*',c)[0]
        # neighbours
        if i+1<len(L) and simple(q) and simple(L[i+1]) and re.match(r'\s*',L[i+1])[0]==I:
            d=re.match(r'\s*(?:const )?[\w:<>]+[ *&]+(\w+)( = .*)?;',c)
            if not(d and re.search(r'\b%s\b'%d[1],L[i+1])):put('order','\n'.join(L[:i]+[L[i+1],q]+L[i+2:]))
        # operands
        if '//' not in c:
            for op in(r'\+',r'\*',r'\|',r'&'):
                for m in re.finditer(r'(?<=[ (])([\w.>()\[\]-]+?) (%s) ([\w.>\[\]-]+(?:\([^()]*\))?)(?=[;,) ])'%op,c):
                    if re.search(r'(?:[(,]|= |return )\s*$',c[:m.start()]) and c[m.end()] in ';,)' and m[1].count('(')==m[1].count(')') and m[1][-1] not in'>-' and re.search(r'\w',m[1]):
                        put('comm','\n'.join(L[:i]+[c[:m.start()]+m[3]+' '+m[2]+' '+m[1]+c[m.end():]+q[len(c):]]+L[i+1:]))
            m=re.match(r'(\s*)if \((.+)\)( \{)?$',c)
            if m and m[2].count(' && ')==1 and '||' not in m[2]:
                j=block(L,i)
                if not(j<len(L) and L[j].strip()=='} else {') and not(j+1<len(L) and L[j+1].strip()=='else'):
                    x,y=m[2].split(' && ')
                    if x.count('(')==x.count(')'):
                        for mk in('','  // cold'):
                            if m[3]:put('nest','\n'.join(L[:i]+[I+'if (%s) {'%x,I+'    if (%s) {%s'%(y,mk)]+['    '+z for z in L[i+1:j]]+[I+'    }',I+'}']+L[j+1:]))
                            else:put('nest','\n'.join(L[:i]+[I+'if (%s) {'%x,I+'    if (%s)%s'%(y,mk)]+['    '+z for z in L[i+1:j+1]]+[I+'}']+L[j+1:]))
            m=re.match(r'(\s*)if \((.+)\)$',c)
            if m and i+3<len(L) and MK.sub('',L[i+2]).strip()=='else':
                a=re.match(r'\s*(.+?) = (.+);$',MK.sub('',L[i+1]));b=re.match(r'\s*(.+?) = (.+);$',MK.sub('',L[i+3]))
                if a and b and a[1]==b[1]:
                    put('totern','\n'.join(L[:i]+[I+'%s = %s ? %s : %s;'%(a[1],m[2],a[2],b[2])]+L[i+4:]))
            m=re.match(r'(\s*)if \((.+)\)$',c)
            if m and i+2<len(L):
                a=re.match(r'\s*return (.+);$',MK.sub('',L[i+1]));b=re.match(r'\s*return (.+);$',MK.sub('',L[i+2]))
                if a and b:
                    put('torret','\n'.join(L[:i]+[I+'return %s ? %s : %s;'%(m[2],a[1],b[1])]+L[i+3:]))
                    n=m[2]
                    if '&&' not in n and '||' not in n:
                        z=re.fullmatch(r'(.+?) (==|!=|<|>|<=|>=) (.+)',n)
                        ng='%s %s %s'%(z[1],{'==':'!=','!=':'==','<':'>=','>':'<=','<=':'>','>=':'<'}[z[2]],z[3]) if z and n.count('(')==n.count(')') and '(' not in n else n[1:] if n[0]=='!' else '!(%s)'%n if not re.fullmatch(r'[\w.>-]+',n) else '!'+n
                        for a1,b1 in(('',''),('  // cold',''),('','  // cold')):put('flip','\n'.join(L[:i]+[I+'if (%s)'%ng,I+'    return %s;%s'%(b[1],a1),I+'return %s;%s'%(a[1],b1)]+L[i+3:]))
            m=re.match(r'(\s*)bool (\w+)(.*)$',c)
            if m:
                for T in('u8','s32'):put('boolty','\n'.join(L[:i]+[m[1]+T+' '+m[2]+m[3]+q[len(c):]]+L[i+1:]))
    return o


MKR=re.compile(r'\s*// (hot|cold|warm|count)( \d+)?$')
HACK=re.compile(r'^[ \t]*(?:__)?asm(?:__)?\s*(?:volatile|__volatile__)?\s*\(\s*""[^\n]*\);[^\n]*\n|^[ \t]*KEEP_STORE_ORDER\(\);[^\n]*\n',re.M)
OPQ=re.compile(r'\bOpaque\w*\(((?:[^()]|\((?:[^()]|\([^()]*\))*\))*)\)')
def args(s):
    o=[];d=0;k=0
    for i,c in enumerate(s):
        if c in'([{':d+=1
        elif c in')]}':d-=1
        elif c==','and d==0:o.append(s[k:i].strip());k=i+1
    o.append(s[k:].strip());return o
lit=re.compile(r'[-\d.xXA-Fa-fuUlL]+|k[A-Z]\w*|nullptr|true|false|this|sizeof\(.*\)|\w+')
AT=r'(?:[*&]?\(?[\w.>\-]+(?:\[[^\[\]]*\])?(?:\([^()]*\))?(?:[.\->]+\w+(?:\[[^\[\]]*\])?)*\)?)'
BIN=re.compile(r'(?<![\w.>\])])(%s) (\+|-|\||\*|&|\^) (%s)(?![\w(\[.])'%(AT,AT))
def temporaries(t):
    o={}
    def put(n,x):
        if x!=t:o.setdefault(x,n)
    x=HACK.sub('',t);put('hack',x)
    y=OPQ.sub(r'(\1)',x);put('hackall',y)
    for m in HACK.finditer(t):put('hack1',t[:m.start()]+t[m.end():])
    for m in OPQ.finditer(t):put('opq1',t[:m.start()]+'('+m[1]+')'+t[m.end():])
    L=t.split('\n');free=0
    while 'tmp%d'%free in t:free+=1
    T='tmp%d'%free
    for i,q in enumerate(L):
        if i==0 or q.strip().startswith(('//','#','}')):continue
        code=q.split('//')[0].rstrip();ind=re.match(r'\s*',q)[0];mk=MKR.search(q);mk=mk[0] if mk else ''
        pv=next((z.split('//')[0].rstrip() for z in reversed(L[:i]) if z.strip() and not z.strip().startswith(('//','#'))),'{')
        if not pv.endswith((';','{','}')):continue
        if re.match(r'(for|while|else|case|do)\b',code.strip()):continue
        for m in re.finditer(r'(?<!\w)([\w:>.\-<]*?\b\w+)\(',code):
            if m[1] in('if','for','while','switch','sizeof','return','asm','alignof'):continue
            j=m.end();k=j;e=1
            while k<len(code) and e:
                e+=code[k]=='(';e-=code[k]==')';k+=1
            if e:continue
            A=args(code[j:k-1])
            for x,z in enumerate(A):
                if z and not lit.fullmatch(z) and '{' not in z and 'sizeof' not in z:
                    B=list(A);B[x]=T;put('arg','\n'.join(L[:i]+[ind+'auto %s = %s;%s'%(T,z,mk),q[:j]+', '.join(B)+q[k-1:]]+L[i+1:]))
        for m in BIN.finditer(code):
            A,op,B=m.groups()
            if m.start()<=len(ind) or re.search(r'(&&|\|\||\?|:)',code[:m.start()]):continue
            put('binT','\n'.join(L[:i]+[ind+'auto %s = %s;%s'%(T,m[0],mk),q[:m.start()]+T+q[m.end():]]+L[i+1:])) if m[0].count('(')==m[0].count(')') else None
            for z,x in((A,T+' %s '%op+B),(B,A+' %s '%op+T)):
                if not lit.fullmatch(z) and z.count('(')==z.count(')') and z[0]not in'(':put('opT','\n'.join(L[:i]+[ind+'auto %s = %s;%s'%(T,z,mk),q[:m.start()]+x+q[m.end():]]+L[i+1:]))
        # move a simple statement two to four places up or down
        if simple(q):
            d=re.match(r'\s*(?:const )?[\w:<>]+[ *&]+(\w+)( = .*)?;',code)
            for s in(2,3,4):
                z=L[i+1:i+1+s]
                if len(z)==s and all(simple(v) and re.match(r'\s*',v)[0]==ind for v in z) and not(d and any(re.search(r'\b%s\b'%d[1],v) for v in z)):
                    put('move','\n'.join(L[:i]+z+[q]+L[i+1+s:]))
                z=L[max(0,i-s):i]
                if len(z)==s and all(simple(v) and re.match(r'\s*',v)[0]==ind for v in z):
                    ds=[re.match(r'\s*(?:const )?[\w:<>]+[ *&]+(\w+)( = .*)?;',v.split('//')[0]) for v in z]
                    if not any(e and re.search(r'\b%s\b'%e[1],code) for e in ds):put('move','\n'.join(L[:i-s]+[q]+z+L[i+1:]))
    return o


def all_forms(t):
    """{text: name of the rule} for one step from t"""
    o = temporaries(t)
    for f in (small_moves, forms):
        for x, n in f(t).items():
            o.setdefault(x, n)
    return o
