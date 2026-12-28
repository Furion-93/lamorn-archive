r"""Rewrites for tools/liftfix.py: lifted code as a person would have written it.

    natural  every value a variable of its own instead of one per register, copies and barriers gone, a value that is used once
             written where it is used, addresses and constants wherever they are used. The lifter keeps the registers of
             the original as variables; clang then orders the first instructions of a function by them, which the source
             of the original never told it

Not a tool of its own. docs/compiler.md, "Werte ohne eigene Variable".
"""
import re

NOTE = re.compile(r'\s*// (?:hot|cold|warm|count|inline)\b[^/\n]*$')
DECLARE = re.compile(r'    (?:\[\[gnu::nodebug\]\] )?([usf]\d+|bool|U\d\w*|F\d|D\d|Big)( [a-z]\w*(?:, [a-z]\w*)*);$')
SET = re.compile(r'(\s+)([a-z]\w*) = (.*);$')
LEAVES = re.compile(r'\s*return\b|.*; return;$')
JUMP = re.compile(r'\s*goto (\w+);$')
ASK = re.compile(r'\s*if \((.*)\) goto (\w+);$')
OPEN = re.compile(r'\s*if \((.*)\) \{$')
LABEL = re.compile(r'\s*(\w+):;?$')
STORE = re.compile(r'\s*\*\(.*?\) = |\s*__atomic')
CHEAP = re.compile(r'\((?:u32|u64)\)\(?-?(?:0x)?[0-9A-F]+(?:U?LL)?\)?|0|\(u64\)G_\w+|\(u64\)\(L_\w+ \+ \d+\)|'
                   r'\(u64\)\(\(u8\*\)(?:x\d+|L_\w+) \+ \w+\)|x\d+ \+ \w+|\(u(?:32|64)\)\(\(u(?:32|64)\)x\d+\)|\(u32\)x\d+')


class Unknown(Exception):
    pass


def unhidden(text):
    """without barriers"""
    out = []
    for x in text.split('\n'):
        if re.match(r'\s*asm\b', x):
            continue
        while (i := x.find('Opaque(')) >= 0:
            depth, k = 0, i + 6
            while k < len(x):
                depth += (x[k] == '(') - (x[k] == ')')
                if not depth:
                    break
                k += 1
            x = x[:i] + x[i + 6:k + 1] + x[k + 1:]
        out.append(re.sub(r' = \((x\d+)\);', r' = \1;', x))
    return '\n'.join(out)


class Body:
    def __init__(self, text):
        lines = text.split('\n')
        self.head, self.fixed, self.types, self.loose, at = lines[0], [], {}, set(), 1
        while at < len(lines):
            m = DECLARE.match(NOTE.sub('', lines[at]))
            if m:
                if 'nodebug' in lines[at] or m[1] == 'Big':
                    self.fixed.append(lines[at])
                    self.loose |= set(m[2].strip().split(', '))
                else:
                    self.types.update(dict.fromkeys(m[2].strip().split(', '), m[1]))
            elif re.fullmatch(r'    (?:const )?\w+ ?(?:\*+|\(\*)[^=()]*?(?:\)[^=]*)?;', NOTE.sub('', lines[at])):
                self.fixed.append(lines[at])
                self.loose |= set(re.findall(r'\*+ ?(\w+)', lines[at])) | set(re.findall(r', (\w+)', lines[at]))
            elif re.match(r'    (?:alignas|static|const|\[\[)', lines[at]):
                self.fixed.append(lines[at])
            else:
                break
            at += 1
        self.lines = lines[at:-1]
        self.last = lines[-1]
        for t, n in re.findall(r'(u64|u32|f32|f64|bool|u8\*) ([a-z]\w*)(?=[,)])', self.head):
            self.types.setdefault(n, t)
        for i, x in enumerate(list(self.lines)):        # `u64 x0 = (u64)p0;`
            if m := re.match(r'    (u64|u32) (x\d) = ', x):
                self.types[m[2]] = m[1]
                self.lines[i] = x.replace(m[1] + ' ', '', 1)
        self.names = re.compile(r'(?<![.>\w])(?:%s)\b' % '|'.join(sorted(map(re.escape, self.types), key=len, reverse=True)))
        self.params = set(re.findall(r'\b([a-z]\w*)(?=[,)])', self.head))

    def bare(self):
        return [NOTE.sub('', x) for x in self.lines]

    def flow(self):
        """[(names set, names read, following lines)]"""
        bare = self.bare()
        label = {m[1]: i for i, x in enumerate(bare) if (m := LABEL.match(x)) and 'case' not in x}
        close, stack, other = {}, [], {}
        for i, x in enumerate(bare):
            if OPEN.match(x):
                stack.append(i)
            elif x.strip() == '} else {':
                if not stack:
                    raise Unknown
                j = stack.pop()
                close[j] = i + 1
                stack.append(i)
                other[i] = True
            elif x.strip() == '}':
                if not stack:
                    raise Unknown
                close[stack.pop()] = i
            elif x.count('{') != x.count('}') or re.match(r'\s*(?:for|while|do|else|switch|case)\b', x) or 'else' in x:
                raise Unknown
        out = []
        for i, x in enumerate(bare):
            put, read, to = set(), set(), [i + 1]
            if '&' in x and re.search(r'(?<!&)&(?:%s)\b(?!\w)' % '|'.join(map(re.escape, self.types)), x):
                raise Unknown
            m = SET.match(x)
            if re.match(r'\s*asm\b', x):
                for k, c, n in re.findall(r'"([+=]?)(\w)"\((\w+)\)', x):
                    if n in self.types:
                        put |= {n} if k else set()
                        read |= {n} if k != '=' else set()
            elif m and m[2] in self.types:
                put, read = {m[2]}, set(self.names.findall(m[3]))
            elif m and m[2] in self.loose:
                read = set(self.names.findall(m[3]))
            elif (q := re.match(r'\s*(?:\+\+|--)?([a-z]\w*)(?:\+\+|--| [-+]= [^;]*)?;$', x)) and q[1] in self.loose:
                read = set(self.names.findall(x))
            elif re.match(r'\s*[a-z]\w* (?:[-+|&^*/]|<<|>>)?= ', x) or '++' in x or '--' in x:
                raise Unknown
            else:
                read = set(self.names.findall(x))
            if j := JUMP.match(x):
                to = [label[j[1]]]
            elif j := ASK.match(x):
                to = [i + 1, label[j[2]]]
            elif re.match(r'\s*if \(.*\)$', x):                 # `if (c)` and one statement
                to = [i + 1, i + 2]
            elif i in close and i not in other:
                to = [i + 1, close[i]]
            elif i in other:
                to = [close[i]]
            elif LEAVES.match(x):
                to = []
            out.append((put, read, [k for k in to if k < len(bare)]))
        return out

    def webs(self):
        """a name of its own for every value"""
        flow = self.flow()
        come = [None] * len(flow)
        begin = {n: frozenset([(-1, n)]) for n in self.types}
        work = [(0, begin)] if flow else []
        while work:
            i, now = work.pop()
            old = come[i]
            if old is not None:
                new = {n: old[n] | now[n] for n in now}
                if new == old:
                    continue
                now = new
            come[i] = now
            put, _read, to = flow[i]
            if put:
                now = dict(now)
                for n in put:
                    now[n] = frozenset([(i, n)])
            work += [(k, now) for k in to]
        above = {}

        def root(d):
            while above.get(d, d) != d:
                d = above[d]
            return d
        for i, (put, read, _to) in enumerate(flow):
            if come[i] is None:
                continue
            for n in read:
                d = sorted(come[i][n])
                for e in d[1:]:
                    a, b = root(d[0]), root(e)
                    above[max(a, b)] = min(a, b)
                if n in put and re.match(r'\s*asm\b', self.lines[i]):   # the barrier hands the same variable on
                    a, b = root(d[0]), root((i, n))
                    above[max(a, b)] = min(a, b)
        self.count, name = {}, {}

        def called(d):
            r = root(d)
            if r not in name:
                n = r[1]
                k = self.count[n] = self.count.get(n, -1) + 1
                m = re.fullmatch(r'([a-z])(\d+)', n)
                if r[0] < 0:
                    name[r] = n
                    self.count[n] -= 1
                elif k == 0 and n not in self.params and not self.entered(n, come, flow, root):
                    name[r] = n
                elif m:
                    name[r] = '%s%d' % (m[1], int(m[2]) + 100 * (k + 1))
                else:
                    name[r] = '%s%dv' % (n, k + 1)
                self.types[name[r]] = self.types[n]
            return name[r]
        out = []
        for i, (put, read, _to) in enumerate(flow):
            x = self.lines[i]
            if come[i] is None:
                out.append(x)
                continue
            m = SET.match(NOTE.sub('', x))
            use = {n: called(sorted(come[i][n])[0]) for n in read}
            if m and put:
                rest = x[x.index('=') + 1:]
                x = m[1] + called((i, m[2])) + ' =' + self.names.sub(lambda q: use.get(q[0], q[0]), rest)
            else:
                x = self.names.sub(lambda q: use.get(q[0], q[0]), x)
            out.append(x)
        self.lines = out
        self.names = re.compile(r'(?<![.>\w])(?:%s)\b' % '|'.join(sorted(map(re.escape, self.types), key=len, reverse=True)))

    @staticmethod
    def entered(n, come, flow, root):
        return any(come[i] and n in read and any(d[0] < 0 for d in come[i][n]) for i, (_p, read, _t) in enumerate(flow))

    def sets(self):
        """name -> [lines that set it], name -> [lines that read it, once per time]"""
        put, read = {}, {}
        for i, x in enumerate(self.bare()):
            m = SET.match(x)
            if re.match(r'\s*asm\b', x):
                for k, _c, n in re.findall(r'"([+=]?)(\w)"\((\w+)\)', x):
                    (put if k else read).setdefault(n, []).append(i)
                    read.setdefault(n, []).append(i)
                continue
            if m and m[2] in self.types:
                put.setdefault(m[2], []).append(i)
                x = m[3]
            for n in self.names.findall(x):
                read.setdefault(n, []).append(i)
        return put, read

    def free(self, x):
        """reads a variable that is not followed here"""
        return any(re.search(r'\b%s\b' % n, x) for n in self.loose)

    def once(self, n, put):
        return len(put.get(n, ())) + (n in self.params) == 1

    def copies(self, cheap=False):
        """copies of a value that stays read from where it came; cheap: addresses and constants as well"""
        for _ in range(400):
            put, read = self.sets()
            bare = self.bare()
            for n, d in put.items():
                if not self.once(n, put) or not read.get(n) or any(re.match(r'\s*asm\b', bare[i]) for i in d + read[n]):
                    continue
                m = SET.match(bare[d[0]])
                v = m[3]
                if self.free(v):
                    continue
                same = v in self.types and self.types[v] == self.types[n]
                if not same and not (cheap and CHEAP.fullmatch(v)):
                    continue
                if any(not self.once(q, put) for q in self.names.findall(v)):
                    continue
                for i in set(read[n]):
                    s = SET.match(NOTE.sub('', self.lines[i]))
                    k = self.lines[i].index('=') + 1 if s and s[2] in self.types else 0
                    self.lines[i] = self.lines[i][:k] + re.sub(
                        r'(?<![.>\w])%s\b' % n, lambda _m: v if same else '(%s)' % v, self.lines[i][k:])
                del self.lines[d[0]]
                break
            else:
                return

    def unused(self):
        while True:
            put, read = self.sets()
            gone = {i for n, d in put.items() if not read.get(n) for i in d
                    if '(*)(' not in self.lines[i] and '__atomic' not in self.lines[i]}
            if not gone:
                return
            self.lines = [x for i, x in enumerate(self.lines) if i not in gone]

    def inline(self, across=''):
        """values used once where they are used; across: 'late' loads also behind stores, 'early' the store moves up"""
        tried = set()
        while True:
            put, read = self.sets()
            bare = self.bare()
            for n, d in put.items():
                if n in tried or not self.once(n, put) or len(read.get(n, ())) != 1 or self.free(bare[d[0]]):
                    continue
                i, j = d[0], read[n][0]
                m = SET.match(bare[i])
                tried.add(n)
                if j <= i or re.match(r'\s*asm\b', bare[j]) or '__atomic' in m[3]:
                    continue
                inside, ok, stores = set(self.names.findall(m[3])), True, False
                called = '(*)(' in m[3]
                loads = bool(re.search(r'\*\([\w ]+\*+\)', re.sub(r'\(\*\)', '', m[3]))) or called
                for k in range(i + 1, j):
                    y = bare[k]
                    if LABEL.match(y) or JUMP.match(y) or ASK.match(y) or '{' in y or '}' in y or LEAVES.match(y):
                        ok = False
                    if '(*)(' in y or 'operator new' in y or 'asm' in y or '__atomic' in y:
                        ok = ok and not loads
                    s = SET.match(y)
                    if s and s[2] in inside or s and called and re.search(r'\*\(', s[3]):
                        ok = False
                    stores = stores or bool(STORE.match(y))
                if called and not (j == i + 1 and re.match(r'\s*(?:return|if|\*\(|[a-z]\w* = )', bare[j]) and '(*)(' not in bare[j]):
                    ok = False
                if not ok or len(self.lines[j]) + len(m[3]) > 900:
                    continue
                s = SET.match(bare[j])
                cut = self.lines[j].index('=') + 1 if s and s[2] in self.types else 0
                new = self.lines[j][:cut] + re.sub(r'(?<![.>\w])%s\b' % n, lambda _m: '(%s)' % m[3], self.lines[j][cut:])
                if loads and stores and not across:
                    continue
                if loads and stores and across == 'early':
                    if not STORE.match(bare[j]) or any(
                            (s := SET.match(bare[k])) and s[2] in self.names.findall(bare[j]) for k in range(i + 1, j)):
                        continue
                    self.lines[i] = new
                    del self.lines[j]
                else:
                    self.lines[j] = new
                    del self.lines[i]
                break
            else:
                return

    def text(self):
        used = set(self.names.findall('\n'.join(self.lines)))
        by = {}
        for n, t in self.types.items():
            if n in used and n not in self.params:
                by.setdefault(t, []).append(n)
        out = [self.head] + ['    %s %s;' % (t, ', '.join(n)) for t, n in by.items()] + self.fixed
        return '\n'.join(out + self.lines + [self.last])


FIELD = re.compile(r'\s*\*\((\w+\**)\*\)\((?:\(u8\*\))?(\w+)(?: \+ (\d+))?\) = (.*);$')
SIZE = {'u8': 1, 's8': 1, 'bool': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'f32': 4}


def ordered(text):
    """neighbouring stores to one object in the order of its fields, as a constructor has them"""
    lines, i = text.split('\n'), 0
    while i < len(lines):
        run, k = [], i
        while k < len(lines) and (m := FIELD.match(NOTE.sub('', lines[k]))) and (not run or m[2] == run[0][1]):
            loads = re.search(r'\*\(', m[4])
            if run and loads:
                break
            run.append((int(m[3] or 0), m[2], SIZE.get(m[1], 8), lines[k]))
            k += 1
        if len(run) > 1:
            r = sorted(run)
            if all(a[0] + a[2] <= b[0] for a, b in zip(r, r[1:])):
                lines[i:k] = [x[3] for x in r]
        i = max(k, i + 1)
    return '\n'.join(lines)


def natural(text):
    """[text], the most natural form first"""
    seen = {text}
    if text.count('\n') > 260:
        return
    for barrier in (False, True):
        base = text if barrier else unhidden(text)
        for cheap, across in ((True, 'late'), (True, 'early'), (True, None), (False, None), (False, 'none')):
            try:
                b = Body(base)
                b.webs()
                b.copies()
                b.unused()
                if across != 'none':
                    b.copies(cheap)
                    b.inline(across or '')
                    b.unused()
                v = b.text()
            except (Unknown, KeyError, ValueError, IndexError):
                continue
            for w in (v, ordered(v)):
                if w not in seen:
                    seen.add(w)
                    yield w
