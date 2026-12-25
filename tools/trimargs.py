# Drops made-up trailing arguments (float leftovers of a gen_ctor draft) from calls to done functions whose
# real parameter count is known: tools/trimargs.py src/ctor/CtorX.cpp Fn_7100085A70=4 ...
# trimargs.py FILE NAME=N [NAME=N ...]: keep the first N arguments of every call to NAME (direct or through a
# cast "((...)NAME)(...)") and of its declaration's parameter list
import re, sys
p = sys.argv[1]
t = open(p).read()
def split_args(s):
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch == ',' and depth == 0:
            out.append(cur); cur = ''; continue
        if ch in '([{': depth += 1
        if ch in ')]}': depth -= 1
        cur += ch
    if cur.strip(): out.append(cur)
    return out
for spec in sys.argv[2:]:
    name, n = spec.split('='); n = int(n)
    # declaration
    m = re.search(r'([\w:<>\* ]+?) ' + re.escape(name) + r'\(([^;{]*?)\)( __asm__)', t)
    if m:
        args = split_args(m.group(2))
        t = t[:m.start(2)] + ','.join(args[:n]).strip() + t[m.end(2):]
    # cast types mentioning the full float list are rebuilt: ((R (*)(types))NAME)
    def fixcast(mm):
        args = split_args(mm.group(2))
        return '((%s (*)(%s))%s)' % (mm.group(1), ','.join(args[:n]).strip(), name)
    t = re.sub(r'\(\(([\w\* ]+) \(\*\)\(([^()]*)\)\)' + re.escape(name) + r'\)', fixcast, t)
    # calls
    out, i = '', 0
    pat = re.compile(re.escape(name) + r'\)?\(')
    while True:
        mm = pat.search(t, i)
        if not mm: out += t[i:]; break
        start = mm.end()
        depth, j = 1, start
        while depth:
            if t[j] == '(': depth += 1
            elif t[j] == ')': depth -= 1
            j += 1
        inner = t[start:j - 1]
        line_start = t.rfind('\n', 0, mm.start())
        is_decl = '__asm__' in t[mm.start():t.find('\n', mm.start())]
        if not is_decl:
            args = split_args(inner)
            inner = ','.join(args[:n]).strip() if len(args) > n else inner
        out += t[i:start] + inner + ')'
        i = j
    t = out
open(p, 'w').write(t)
