r"""Rewrite three artefacts of gen_ctor.py's drafts (src/ctor) into the form the original's source has.

    .venv\Scripts\python tools\draftforms.py                 every open draft, report only
    .venv\Scripts\python tools\draftforms.py --write         keep what brings a function closer to the original
    .venv\Scripts\python tools\draftforms.py <addr>... --write

low    a vector operation on 128 bits of which only the low half is used: the 64 bit one (`vrsqrte_f32`)
cas    a compare-exchange loop that only adds or subtracts: `__atomic_add_fetch`
loops  a loop that counts its bytes down: a typed pointer that runs to the end (`for (; p != e; ++p)`)

Each form keeps the behaviour. A form is taken only if the function then has fewer instructions out of place
(liftorder.py's score), so a compare-exchange loop that the original really has stays. A loop is left alone if its
pointer, or a value that changes only between two rounds, is used behind it: at the end the pointer is one further.
Run it after a gen_ctor.py round, then build.py and check.py --write.
"""
import argparse
import collections
import glob
import os
import re
import sys
from concurrent.futures import ProcessPoolExecutor

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import liftorder  # noqa: E402

LOW = {'vrsqrteq_f32': 'vrsqrte_f32', 'vrsqrtsq_f32': 'vrsqrts_f32', 'vrecpeq_f32': 'vrecpe_f32',
       'vrecpsq_f32': 'vrecps_f32', 'vmulq_f32': 'vmul_f32'}
CAS = re.compile(
    r'^( *)for \(;;\) \{(?P<c>[^\n]*)\n'
    r' *u32 (?P<a>\w+) = __atomic_load_n\((?P<p>[^;\n]+), __ATOMIC_ACQUIRE\);[^\n]*\n'
    r' *u32 (?P<n>\w+) = \(u32\)\((?P=a) (?P<op>[+-]) (?P<k>\w+)\);[^\n]*\n'
    r' *u32 (?P<e>\w+) = (?P=a);[^\n]*\n'
    r' *u32 (?P<f>\w+) = \(u32\)!__atomic_compare_exchange_n\((?P=p), &(?P=e), (?P=n), true, '
    r'__ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE\);[^\n]*\n'
    r' *if \((?P=f) != 0\) \{[^\n]*\n *continue;[^\n]*\n *\} else \{[^\n]*\n *break;[^\n]*\n *\}[^\n]*\n *\}[^\n]*\n', re.M)
TAIL = re.compile(
    r'^(?P<i> *)u64 (?P<t>\w+) = \(u64\)\((?P<n>l\w+) - (?P<k>0x[0-9a-f]+)ull\);[^\n]*\n'
    r'(?P<mid>(?:(?P=i)u64 \w+ = [^\n]*\n)*)'
    r'(?P=i)if \((?P=n) != (?P=k)ull\) \{[^\n]*\n(?P<up>(?:(?P=i)    [^\n{}]*\n)+)(?P=i)    continue;[^\n]*\n'
    r'(?P=i)\} else \{[^\n]*\n(?P=i)    break;[^\n]*\n(?P=i)\}[^\n]*\n(?P<o> *)\}[^\n]*\n', re.M)
STEP = re.compile(r'\s*(?:u64|void\*|u8\*) (n\w+) = (?:\((?:u64|void\*|u8\*)\))*\(?(?:\((?:u64|u8\*)\))*\(?(l\w+)\)?'
                  r' \+ (0x[0-9a-f]+)(?:ull)?\)?;')


def used(name, text):
    return re.search(r'\b%s\b' % re.escape(name), text) is not None


def close(text, i):
    """index behind the bracket that closes the one at i"""
    depth = 0
    for k in range(i, len(text)):
        depth += (text[k] == '(') - (text[k] == ')')
        if not depth:
            return k + 1
    return -1


def low(text):
    out, i, start = '', 0, 'vget_low_f32('
    while True:
        k = text.find(start, i)
        if k < 0:
            return out + text[i:]
        m = re.match(r'(\w+)\(', text[k + len(start):])
        if m and m.group(1) in LOW:
            end = close(text, k + len(start) - 1)
            inner = k + len(start) + len(m.group(1))
            if close(text, inner) == end - 1:
                args = liftorder.split_args(text[inner + 1:end - 2])
                out += text[i:k] + LOW[m.group(1)] + '(' + ', '.join('vget_low_f32(%s)' % a.strip() for a in args) + ')'
                i = end
                continue
        out += text[i:k + len(start)]
        i = k + len(start)


def cas(text):
    def form(m):
        rest, tail = text[m.end():], ';%s\n' % m.group('c')
        name = {'+': 'add', '-': 'sub'}[m.group('op')]
        args = '(%s, %s, __ATOMIC_ACQ_REL)' % (m.group('p'), m.group('k'))
        if used(m.group('a'), rest):
            new = m.group(1) + 'u32 %s = __atomic_fetch_%s%s' % (m.group('a'), name, args) + tail
            if used(m.group('n'), rest):
                new += m.group(1) + 'u32 %s = %s' % (m.group('n'), ' '.join(m.group('a', 'op', 'k'))) + tail
            return new
        return m.group(1) + ('u32 %s = ' % m.group('n') if used(m.group('n'), rest) else '') + '__atomic_%s_fetch%s' % (name, args) + tail
    return CAS.sub(form, text)


def loop(text, m):
    """the text with the loop that ends at m rewritten, or None"""
    n, k, o = m.group('n'), int(m.group('k'), 16), m.group('o')
    up = m.group('up').split('\n')[:-1]
    steps = [(q.group(1), q.group(2), int(q.group(3), 16)) for q in map(STEP.match, up) if q]
    if not steps:
        return None
    nxt, p, size = next((s for s in steps if s[2] == k), steps[-1])
    head = text.rfind('\n' + o + 'for (;;) {', 0, m.start()) + 1
    if not head or re.search(r'\n' + o + r'\}[^\n]*\n', text[head:m.start()]):
        return None
    first = text.index('\n', head) + 1
    body, rest = text[first:m.start()], text[m.end():]
    begin = {}
    for name in (n, p):
        for q in re.finditer(r'^%s(?:u64|void\*|u8\*) %s = ([^\n;]+);([^\n]*)\n' % (o, name), text[:head], re.M):
            begin[name] = q
    if len(begin) < 2 or re.search(r'^ *continue;', body, re.M) or used(n, body + m.group('mid') + rest) or used(p, rest):
        return None
    keep = [x for x in up if not any(used(v, x) for v in (n, nxt, 'n' + n))]
    if any(used(q.group(1), rest) for q in (re.match(r'\s*(\w+) = ', x) for x in keep) if q):
        return None
    a, b = sorted((begin[n], begin[p]), key=lambda q: q.start())
    between = text[a.end():b.start()] + text[b.end():head]
    if used(p, between) or used(n, between):
        return None
    start, count = begin[n].group(1), None
    d = re.search(r'^ *u64 %s = \(u64\)\((\w+) << (\d+)\);[^\n]*$' % re.escape(start), text[:head], re.M)
    if k == size and d and 1 << int(d.group(2)) == size:
        count = d.group(1)
    elif k == 1:
        count = '(%s)' % start
    kind = 'u%d' % (8 * size) if size in (1, 2, 4, 8) else None
    cast = '(%s*)' % kind if kind else '(u8 (*)[0x%x])' % size
    if count:
        end = '%s + %s' % (p, count)
    elif k == size:
        end = '%s((u8*)%s + (%s))' % (cast, p, start)
    else:
        return None
    e = 'e' + p[1:]
    if used(e, text):
        return None

    def decl(name):
        return '%s* %s' % (kind, name) if kind else 'u8 (*%s)[0x%x]' % (name, size)

    def number(s):  # everywhere else the pointer is a number
        return re.sub(r'(?<!\(void\*\))\b%s\b' % p, '((u64)%s)' % p, s)
    mark = re.search(r'//[^\n]*', text[head:first])
    mark = '  ' + mark.group(0) if mark else ''
    return (text[:a.start()] + '%s%s = %s(%s);%s\n' % (o, decl(p), cast, begin[p].group(1), begin[p].group(2)) + between +
            '%s%s = %s;%s\n' % (o, decl(e), end, mark) + '%sfor (; %s != %s; ++%s) {%s\n' % (o, p, e, p, mark) +
            number(body + m.group('mid') + re.sub(r'(?m)^    ', '', ''.join(x + '\n' for x in keep))) + o + '}\n' + rest)


def loops(text):
    pos = 0
    while True:
        m = TAIL.search(text, pos)
        if not m:
            return text
        new = loop(text, m)
        text, pos = (new, 0) if new else (text, m.end())


FORMS = {'cas': cas, 'low': low, 'loops': loops}


def _work(job):
    path, addr = job
    t = liftorder.Lift(path, addr)
    if t.fn.status not in ('M', 'm'):
        return None
    try:
        cur = t.old
        first = best = t.score(tuple(cur.split('\n')))
        taken = []
        for name, form in FORMS.items():
            new = form(cur)
            s = t.score(tuple(new.split('\n')))
            if s <= best - 1:
                best, cur = s, new
                taken.append(name)
        return path, addr, first, best, taken, t.old, cur
    finally:
        for ext in ('.cpp', '.o', '.o.d', '.o.ll', '.prof'):
            if os.path.exists(t.base + ext):
                os.remove(t.base + ext)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addresses', nargs='*', type=lambda v: int(v, 16))
    ap.add_argument('--write', action='store_true', help='write the closer versions into the source')
    ap.add_argument('--dir', default='ctor', help='folder of src/ (default ctor)')
    a = ap.parse_args()
    os.makedirs(liftorder.OUT, exist_ok=True)
    jobs = []
    for path in sorted(glob.glob(os.path.join(liftorder.ROOT, 'src', a.dir, '*.cpp'))):
        with open(path, encoding='utf-8') as f:
            for addr, text in liftorder.split_file(f.read())[1]:
                if (not a.addresses or addr in a.addresses) and any(form(text) != text for form in FORMS.values()):
                    jobs.append((path, addr))
    print('%d functions with one of the forms' % len(jobs), flush=True)
    count = collections.Counter()
    with ProcessPoolExecutor(initializer=liftorder._init, initargs=('forms',)) as pool:
        for r in pool.map(_work, jobs, chunksize=8):
            if not r or not r[4]:
                continue
            path, addr, first, best, taken, old, new = r
            count['closer'] += 1
            count['match'] += not best
            count.update(taken)
            print('0x%X: %.2f -> %s (%s)' % (addr, first, '%.2f' % best if best else 'MATCH', ', '.join(taken)), flush=True)
            if a.write:
                with open(path, encoding='utf-8', newline='') as f:
                    raw = f.read()
                text = raw.replace('\r\n', '\n')
                assert text.count(old) == 1, path
                text = text.replace(old, new)
                with open(path, 'w', encoding='utf-8', newline='') as f:
                    f.write(text.replace('\n', '\r\n') if '\r\n' in raw else text)
    print(dict(count))


if __name__ == '__main__':
    main()
