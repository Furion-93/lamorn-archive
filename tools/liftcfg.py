r"""Two rewrites for tools/liftfix.py that look at the blocks of lifted code (src/lifted) instead of single lines.

    behind   blocks that the original keeps behind the `ret` stand there by falling frequency. The labels of lifted
             code are the original offsets, so the order can be read off: the first one gets the highest count.
    lookup   the inlined search for a name in a ParamSet (src/unk/ParamSet.h; other offsets too) becomes a loop over
             typed pointers with the default value as a rare block

Not a tool of its own: `liftfix.py --only lookup,behind`. docs/compiler.md, "Blöcke hinter dem ret nach Häufigkeit".
"""
import re

MARK = re.compile(r'[ ]*// (hot|cold|warm|count|inline)\b[^\n]*$')
DECL = re.compile(r'    (u64|u32|u16|u8|s32|s64|s16|s8|f32|f64|bool|Big|F2|F3|F4|U2|V16|alignas|extern|static|const)\b')
REG = re.compile(r'\b(?:x|t|e|it|en|cn|s|d|v)\d+\b')
RETURN = re.compile(r'\s+return\b|.*; return;$')
COLD = '[[gnu::cold]] '


def plain(x):
    return MARK.sub('', x)


def counted(x, n):
    return x + ('  // count %d' % n if n > 0 else '  // cold')


def positions(lines):
    """original position (label offset, block behind it) of every statement; None for labels and braces"""
    out, cur, stack = [], (0, 0), []
    for x in lines:
        if m := re.match(r'\s+L_([0-9A-F]+):;$', x):
            cur = (int(m[1], 16), 0)
            out.append(None)
        elif re.match(r'\s+\}', x) and stack:
            at = stack.pop()
            cur = (at[0], at[1] + 1)
            out.append(None)
            if x.rstrip().endswith('{'):
                stack.append(cur)
        else:
            out.append(cur if x.startswith('    ') else None)
            if x.startswith('    ') and x.rstrip().endswith('{'):
                stack.append(cur)
                cur = (cur[0], cur[1] + 1)
            elif re.match(r'\s+(if|goto|return)\b', x):
                cur = (cur[0], cur[1] + 1)
    return out


def ranks(lines, which=0):
    """{line: rank} of the statements behind the `ret` (the n-th one of the function), last block of the original = 1"""
    at = positions(lines)
    rets = sorted({k for x, k in zip(lines, at) if k and RETURN.match(x)})
    if len(rets) <= which:
        return {}
    ret = rets[which]
    far = sorted({k[0] for k in at if k and k > ret})
    rank = {a: len(far) - i for i, a in enumerate(far)}
    return {i: rank[k[0]] for i, k in enumerate(at) if k and k > ret and not DECL.match(lines[i])}


def head_of(lines):
    return next(i for i, x in enumerate(lines) if x[:1] != ' ' and plain(x).rstrip().endswith('{'))


def behind(t):
    """counts by falling frequency for the blocks behind the `ret`, nothing or a hot entry in front of it: with a hot
    entry the blocks in front share its count by the compiler's own guesses"""
    if '#pragma' in t or 'switch' in t:
        return
    cold = t.startswith(COLD)
    old = (t[len(COLD):] if cold else t).split('\n')
    lines = [plain(x) for x in old]
    head, at = head_of(lines), positions(lines)
    for which in 0, 1:
        rank = ranks(lines, which)
        if not rank or len(set(rank.values())) > 60:
            continue
        for scale in (lambda n: n), (lambda n: n - 1), (lambda n: 0), (lambda n: 20 * n), (lambda n: 100 * n):
            for entry, main in (('', 0), ('  // hot', 0), ('  // hot 100000', 50000), ('  // hot 100000', 90000),
                                (None, 0), ('  // hot 100000', 0), ('  // hot 1000', 0), ('  // hot 1000000', 0)):
                out = list(old if entry is None else lines)
                if entry is not None:
                    out[head] += entry
                for i, n in rank.items():
                    out[i] = counted(lines[i], scale(n))
                if main:
                    for i, k in enumerate(at):
                        if k and k[0] and i not in rank and i > head and not DECL.match(lines[i]):
                            out[i] = counted(lines[i], main)
                for attr in (COLD, '') if cold else ('',):
                    yield attr + '\n'.join(out)


def bare(x):
    """without the doubled casts of liftorder.py"""
    while True:
        y = re.sub(r'\(\(u32\)\(\(u32\)(x\d+|\(\(u32\)x\d+\))\)\)', lambda m: '((u32)%s)' % REG.search(m[1])[0], x)
        y = re.sub(r'\(u32\)\(\(u32\)\(\(u32\)(x\d+)\)\)', r'(u32)((u32)\1)', y)
        if y == x:
            return x
        x = y


def flat(t):
    """`if (c) {` as `if (!(c)) goto`; None when there is nothing to do or too much"""
    out, stack, n, inside = [], [], 0, False
    for x in t.split('\n'):
        c = plain(x)
        if not inside or not c.startswith(' '):
            out.append(x)
            inside = inside or '{' in c
        elif m := re.match(r'\s+if \((.*)\) \{$', c):
            n += 1
            stack.append('L_N%d' % n)
            out.append('    if (!(%s)) goto L_N%d;%s' % (m[1], n, x[len(c):]))
        elif re.match(r'\s+\}$', c):
            if not stack:
                return None
            out.append('    %s:;' % stack.pop())
        elif '{' in c and '= {' not in c or '} else' in c:
            return None
        else:
            out.append('    ' + x.strip())
    return '\n'.join(out) if n and not stack else None


class Block:
    def __init__(self):
        self.labels, self.at, self.lines, self.next, self.test, self.body = [], [], [], [], None, []


class Graph:
    """the blocks of a function in goto form"""

    def __init__(self, t):
        self.raw = t.split('\n')
        self.lines = [bare(plain(x)) for x in self.raw]
        self.top = head_of(self.lines) + 1
        while self.top < len(self.lines) and (DECL.match(self.lines[self.top]) or not self.lines[self.top].strip()):
            self.top += 1
        self.blocks, done = [], True
        for i in range(self.top, len(self.lines) - 1):
            x = self.lines[i]
            label = re.match(r'\s+(L_\w+):;$', x)
            if done or label and self.blocks[-1].lines:
                self.blocks.append(Block())
            b, done = self.blocks[-1], False
            if label:
                b.labels.append(label[1])
                b.at.append(i)
                continue
            b.lines.append(i)
            done = bool('goto L_' in x or RETURN.match(x))
        where = {n: k for k, b in enumerate(self.blocks) for n in b.labels}
        for k, b in enumerate(self.blocks):
            x = self.lines[b.lines[-1]] if b.lines else ''
            b.body, b.next = b.lines, [k + 1]
            if m := re.match(r'\s+goto (L_\w+);$', x):
                b.next, b.body = [where.get(m[1])], b.lines[:-1]
            elif m := re.match(r'\s+if \((.*)\) goto (L_\w+);$', x):
                b.next, b.test, b.body = [where.get(m[2]), k + 1], m[1], b.lines[:-1]
            elif RETURN.match(x):
                b.next = []
        self.before = {}
        for k, b in enumerate(self.blocks):
            for q in b.next:
                self.before.setdefault(q, []).append(k)

    def text(self, k):
        return [self.lines[i] for i in self.blocks[k].body]

    def valid(self, *ks):
        return all(k is not None and k < len(self.blocks) for k in ks)

    def compare(self, k):
        """(target when equal, when different, two registers) of a block's test"""
        b = self.blocks[k]
        c, turned = b.test, False
        while c and (m := re.fullmatch(r'!\((.*)\)', c)):
            c, turned = m[1], not turned
        m = c and re.fullmatch(r'\(\((u32|u64)\)(\(\(u32\)x\d+\)|\w+) (==|!=) \(\1\)(\(\(u32\)x\d+\)|\w+)\)', c)
        if not m or not self.valid(*b.next):
            return None
        copies = {q[1]: q[2] for x in self.text(k)
                  if (q := re.match(r'\s+(t\d+) = (?:\(u32\))?\(?(?:\(u32\))?(x\d+)\)?;$', x))}
        a, z = (copies.get(q, q) for q in (REG.search(v)[0] if REG.search(v) else v for v in (m[2], m[4])))
        return (*(b.next if (m[3] == '==') != turned else b.next[::-1]), a, z)


POINTER = r'\s+%s = (?:\(u64\)\*\(u8\*\*\)|\*\(u64\*\))\(\(u8\*\)(x\d+)(?: \+ (\d+))?\);$'
COUNT = r'\s+%s = \(u64\)\(s64\)\*\(s32\*\)\(\(u8\*\)(x\d+)(?: \+ (\d+))?\);$'


def first(pattern, lines):
    return next((m for x in lines if (m := re.match(pattern, x))), None)


def live(g, start, name):
    """is a register read from block `start` on before it gets a new value?"""
    todo, seen = [start], set()
    while todo:
        k = todo.pop()
        if k in seen or not g.valid(k):
            continue
        seen.add(k)
        for i in g.blocks[k].lines:
            m = re.match(r'\s+(\w+) = (.*)$', g.lines[i])
            if re.search(r'\b%s\b' % name, m[2] if m else g.lines[i]):
                return True
            if m and m[1] == name:
                break
        else:
            todo += g.blocks[k].next
    return False


def search(g, k):
    """the lookup whose loop starts with block k, as a dict; None if there is none"""
    load = first(r'\s+(x\d+) = \(u32\)\(\*\(u32\*\)\(\(u8\*\)(x\d+)\)\);$', g.text(k))
    c = g.compare(k)
    if not load or not c or load[1] not in c[2:]:
        return None
    value, it = load[1], load[2]
    found, step, key = c[0], c[1], c[3] if c[2] == value else c[2]
    s = g.blocks[step]
    if not re.match(r'x\d+$', key) or g.before.get(step) != [k] or not s.test or k not in s.next or len(s.body) > 5:
        return None
    if not first(r'\s+%s = (?:\(u64\)\(\(u8\*\)%s \+ 4\)|%s \+ 0x4ULL);$' % (it, it, it), g.text(step)):
        return None
    over, last, blocks = next(q for q in s.next if q != k) if set(s.next) != {k} else None, step, {k, step, found}
    while g.valid(over) and not g.blocks[over].body and len(g.blocks[over].next) == 1 and g.before[over] == [last]:
        blocks.add(over)
        last, over = over, g.blocks[over].next[0]
    c = g.compare(found)
    if not c or it not in c[2:] or not g.valid(over, c[0], c[1]):
        return None
    rare, values, end = c[0], c[1], c[3] if c[2] == it else c[2]
    default = [re.match(r'\s+(x\d+) = \(u64\)(G_\w+);$', x) for x in g.text(rare)]
    use = g.blocks[rare].next
    if len(default) != 1 or not default[0] or len(use) != 1 or g.blocks[values].next != use:
        return None
    result, use, table = default[0][1], use[0], first(POINTER % r'(x\d+)', g.text(values))
    if not table or len(g.text(values)) > 4 or not g.valid(use) or not g.blocks[use].labels:
        return None
    base, blocks = table[2], blocks | {rare, values}
    if over != use:
        if g.blocks[over].next != [use] or g.before[over] != [last] or \
                [x.strip() for x in g.text(over)] != [default[0][0].strip()]:
            return None
        blocks.add(over)
    # the blocks in front: count, keys, and the way round the loop for an empty set
    pre = [q for q in g.before.get(k, []) if q != step]
    other = [q for q in g.before.get(found, []) if q != k]
    if len(pre) != 1 or len(other) != 1:
        return None
    entry = other[0]
    if not g.blocks[entry].test:
        if len(g.text(entry)) != 1 or not re.match(r'\s+%s = (?:Opaque\(\(u64\))?x\d+\)?;$' % it, g.text(entry)[0]) or \
                len(g.before.get(entry, [])) != 1:
            return None
        blocks.add(entry)
        entry = g.before[entry][0]
    if pre[0] != entry and g.before.get(pre[0]) != [entry] or not g.blocks[entry].test:
        return None
    n = re.fullmatch(r'!?\(+(?:\(u32\))?(x\d+)\)+', g.blocks[entry].test.replace('!(', '('))
    if not n:
        return None
    chain = [entry] if pre[0] == entry else [entry, pre[0]]
    blocks |= set(chain)
    body = [i for q in chain for i in g.blocks[q].body]

    def newest(pattern):
        return next(((i, m) for i in reversed(body) if (m := re.match(pattern, g.lines[i]))), (None, None))

    at_n, count = newest(COUNT % n[1])
    if not count and (copy := newest(r'\s+%s = (t\d+);$' % n[1])[1]):
        at_n, count = newest(COUNT % copy[1])
    start = newest(r'\s+%s = (x\d+);$' % it)[1]
    at_k, keys = newest(POINTER % start[1]) if start else (None, None)
    if not count or not keys or count[1] != base or keys[1] != base:
        return None
    if any(z not in blocks for q in blocks - {entry} for z in g.before.get(q, [])):
        return None
    begin = min(at_n, at_k)
    moved = next(((i, int((m[1] or m[2]).replace('ULL', ''), 0)) for i in body if i > begin and
                  (m := re.match(r'\s+%s = (?:\(u64\)\(\(u8\*\)%s \+ (\d+)\)|%s \+ (\w+));$' % (base, base, base),
                                 g.lines[i]))), (1 << 30, 0))

    def offset(i, text):
        return int(text or 0) + (moved[1] if i > moved[0] else 0)

    own = {n[1], start[1], it, value, result, end} | {REG.search(x)[0] for x in g.text(values)}
    for i in body + g.blocks[step].body + g.blocks[found].body:
        m = re.match(r'\s+((?:e|t|x)\d+) = (.*);$', g.lines[i])
        used = set(REG.findall(m[2])) if m else set()
        if m and m[1] != key and (n[1] in used or used and used <= own):
            own.add(m[1])
    own -= {key, base}
    kept = [i for i in body if i > begin and not
            ((m := re.match(r'\s+(\w+) = ', g.lines[i])) and (m[1] in own or m[1][0] in 'te'))]
    lost = {m[1] for i in body if i > begin and i not in kept and (m := re.match(r'\s+(\w+) = ', g.lines[i]))}
    if any(live(g, use, x) for x in lost - {result}):         # the code behind still needs what would go
        return None
    return dict(entry=entry, blocks=blocks, front=[i for i in body if i < begin], kept=kept, base=base, key=key,
                result=result, default=default[0][2], use=use, rare=rare,
                offsets=(offset(at_k, keys[2]), offset(at_n, count[2]), offset(1 << 31, table[3])))


LOOP = ['    if (n_ != 0) {', '    for (; i_ != e_; ++i_)', '    if (*i_ == k_)', '    break;']
EMPTY = ['    } else {', '    asm("");', '    }']
SELECT = ['    const u32* r_ = (const u32*)DEFAULT;', '    if (i_ != e_)', '    r_ = &(*(const u32* const*)(p_ + VALUES))[i_ - b_];']
BRANCH = ['    const u32* r_;', '    if (i_ == e_)', '    r_ = (const u32*)DEFAULT;', '    else',
          '    r_ = &(*(const u32* const*)(p_ + VALUES))[i_ - b_];']
FORMS = {'empty': LOOP + EMPTY + BRANCH, 'plain': LOOP + ['    }'] + BRANCH, 'select': LOOP + EMPTY + SELECT,
         'find': LOOP[1:] + SELECT}


def rebuilt(g, found, form, empty, entry, scale):
    """the function with the lookups written as loops; `empty`: count of the empty set (None: no counts in the loop)"""
    rank = ranks(g.lines) if scale else {}
    drop, new, seen = set(), {}, set()
    for number, s in enumerate(found):
        if s['blocks'] & seen:
            return None
        seen |= s['blocks']
        keys, count, values = s['offsets']
        lines = ['    p_ = (const u8*)%s;' % s['base']] + [g.lines[i] for i in s['kept']] + [
            '    {', '    const u32* b_ = *(const u32* const*)(p_ + %d);' % keys,
            '    s32 n_ = *(const s32*)(p_ + %d);' % count, '    u32 k_ = (u32)%s;' % s['key'],
            '    const u32* i_ = b_;', '    const u32* e_ = b_ + n_;']
        for x in FORMS[form]:
            x = x.replace('DEFAULT', s['default']).replace('VALUES', str(values))
            if empty is not None and ('for (' in x or '*i_ == k_' in x):
                x = counted(x, 10000)
            elif empty is not None and 'asm(' in x:
                x = counted(x, empty)
            elif scale and x.startswith('    r_ = (const u32*)G_'):
                x = counted(x, scale(rank.get(g.blocks[s['rare']].body[0], 1)))
            lines.append(x)
        front = [counted(g.lines[i], scale(rank[i])) if i in rank else g.lines[i] for i in s['front']]
        new[min(g.blocks[s['entry']].lines)] = front + lines + [
            '    %s = (u64)r_;' % s['result'], '    }', '    goto %s;' % g.blocks[s['use']].labels[0]]
        for q in s['blocks']:
            drop |= set(g.blocks[q].lines) | (set(g.blocks[q].at) if q != s['entry'] else set())
    out = []
    for i, x in enumerate(g.lines):
        out += new.get(i, [])
        if i not in drop:
            out.append(counted(x, scale(rank[i])) if i in rank and i >= g.top else x)
    slim = []
    for i, x in enumerate(out):                               # a goto to the next line, labels nobody jumps to
        m = re.match(r'\s+goto (L_\w+);$', plain(x))
        q = i + 1
        while m and q < len(out) and re.match(r'\s+L_\w+:;$', out[q]) and out[q].strip() != m[1] + ':;':
            q += 1
        if not m or q >= len(out) or out[q].strip() != m[1] + ':;':
            slim.append(x)
    used = set(re.findall(r'goto (L_\w+);', '\n'.join(slim)))
    slim = [x for x in slim if not (m := re.match(r'\s+(L_\w+):;$', x)) or m[1] in used]
    head = head_of(slim)
    slim[head] += entry
    slim.insert(head + 1, '    const u8* p_;')
    return '\n'.join(slim)


def lookup(t):
    cold = t.startswith(COLD)
    t = t[len(COLD):] if cold else t
    if 'const u8* p_;' in t:
        return
    for text in t, flat(t):
        g = Graph(text) if text else None
        found = [s for k in range(len(g.blocks)) if (s := search(g, k))] if g else []
        if found:
            break
    else:
        return
    for form in FORMS:
        for scale in ((lambda n: n), (lambda n: 0), None):
            for entry in '', '  // hot 100000':
                for empty in (0, 500, 1, None) if form in ('empty', 'select') else (0, None):
                    if scale is None and (empty is None) == bool(entry):
                        continue
                    v = rebuilt(g, found, form, empty, entry, scale)
                    if v:
                        yield COLD + v
                        yield v


SEARCHED = re.compile(r'    const u32\* b_ = (.*?);.*\n    s32 n_ = (.*?);.*\n    u32 k_ = (.*?);.*\n(?:    .*\n)+?'
                      r'.*?(G_71013CE3C0)(?:.*\n)+?    (x\d+) = \(u64\)r_;.*')
VALUES = re.compile(r'&\((.*?)\)\[i_ - b_\]')
# how often each part of the search ran: the name is rare in the first, in no set of the profile in the second
# (FindRareSiblingOfClass and FindMissingSiblingOfClass in ui/ComponentLinks.h)
RUNS = (('', '600', 'if (i_ != e_) {  // cold', '100', '10'), ('  // count 10', '600', 'if (i_ == e_) {  // count 1', 'cold', '1'))


def _mark(x):
    return '  // cold' if x == 'cold' else '  // count ' + x


def _searches(t):
    g = Graph(t)
    return sum(search(g, k) is not None for k in range(len(g.blocks)))


def _counted_down(t):
    """searches that liftfix.py's `loops` gave typed pointers, as lift.py had them (what search() knows)"""
    for n in dict.fromkeys(re.findall(r'\bit(\d+) = \(u8 \(\*\)\[4\]\)', t)):
        start = re.search(r'    it%s = \(u8 \(\*\)\[4\]\)(x\d+);' % n, t)
        if not start:
            continue
        x, v = start[1], []
        for line in t.split('\n'):
            if re.match(r'    (cn%s|it%s|en%s) = |    %s = \(u64\)it%s;' % (n, n, n, x, n), line):
                continue
            if re.match(r'    \+\+it%s;' % n, line):
                line = '    %s = %s + 0x4ULL;' % (x, x)
            v.append(re.sub(r'if \(it%s != en%s\)' % (n, n), 'if (%s)' % x, re.sub(r'\(u8\*\)it%s\b' % n, '(u8*)' + x, line)))
        v = '\n'.join(v)
        if not re.search(r'\b(it|en)%s\b' % n, v.split('{', 1)[1].replace(', *', ' ').split(';\n', 6)[-1]) and _searches(v) > _searches(t):
            t = v
    return t


def missed(t):
    """a search that usually ends at the end of the names, written with a way out of its own for that"""
    def block(m, runs):
        found, end, test, value, default = runs
        values = VALUES.search(m[0])
        if not values or m[0].count('u32* b_') != 1:
            return m[0]
        ways = ['    r_ = &(%s)[i_ - b_];%s' % (values[1], _mark(value)), '    r_ = (const u32*)G_71013CE3C0;%s' % _mark(default)]
        if '==' in test:
            ways.reverse()
        return '\n'.join([
            '    const u32* b_ = %s;' % m[1], '    s32 n_ = %s;' % m[2], '    u32 k_ = %s;' % m[3],
            '    const u32* e_ = b_ + n_;', '    const u32* i_ = b_;', '    const u32* r_ = (const u32*)G_71013CE3C0;',
            '    if (n_ != 0) {', '    for (; i_ != e_; ++i_)  // count 10000', '    if (*i_ == k_)  // count 10000',
            '    goto found_%s;%s' % (m[5], found), '    goto done_%s;%s' % (m[5], _mark(end)), '    }',
            '    found_%s:;' % m[5], '    ' + test, ways[0], '    } else {', ways[1], '    }', '    done_%s:;' % m[5],
            '    %s = (u64)r_;' % m[5]])
    if 'found_x' in t:
        return
    if not SEARCHED.search(t):
        t = _counted_down(t)
    first = [t] if SEARCHED.search(t) else [v for v, _ in zip(lookup(t), range(1))]
    for u in first:
        plainly = [plain(x) for x in u.split('\n')]
        plainly[head_of(plainly)] += '  // hot'
        whole = '\n'.join(plainly)
        for v in dict.fromkeys((whole.replace(COLD, ''), whole, u)):
            for runs in RUNS:
                k = iter(range(99))
                w = SEARCHED.sub(lambda m: re.sub(r'\b(found|done)_', lambda q: q[0] + '%d_' % n, block(m, runs)) if (n := next(k)) + 1 else '', v)
                if w != v:
                    yield w

