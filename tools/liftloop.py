r"""Two more rewrites of loops for tools/liftfix.py.

    whole    a loop whose test stands before it and at its end (`b.ge out; b top`) as a loop with one test: clang
             doubles it again, and only then "leave" is the more likely way at the end as well
    once     the same with the counts of every block kept, also where the way out is a block of its own
    field    the pointer of a loop points to the element, the offset of the field is added where it is used

Not a tool of its own. docs/compiler.md, "Schleifen, deren Test doppelt dasteht".
"""
import re

from liftcfg import COLD, counted, head_of, plain

TEST = re.compile(r'\s+if \((.*)\) goto (L_\w+);(?:/\*once\*/)?$')
JUMP = re.compile(r'\s+goto (L_\w+);$')
LABEL = re.compile(r'\s+(L_\w+):;$')
SET = re.compile(r'\s+(\S+) = (.*);$')
STOP = re.compile(r'\s+(L_\w+:|goto|if|return|\}|\{)')
RETURN = re.compile(r'\s+return\b|.*; return;$')
STEP = re.compile(r'\s+(x\d+) = (?:\(u64\)\(\(u8\*\)(x\d+) \+ (\d+)\)|(x\d+) \+ 0x([0-9A-F]+)ULL);$')


def negated(c):
    if c.startswith('!(') and c.endswith(')'):
        depth = 0
        for ch in c[2:-1]:
            depth += (ch == '(') - (ch == ')')
            if depth < 0:
                break
        if depth == 0:
            return c[2:-1]
    return '!(%s)' % c


def step(line):
    """(register, bytes) of `x += n`"""
    m = STEP.match(line)
    return (m[1], int(m[3]) if m[3] else int(m[5], 16)) if m and m[1] == (m[2] or m[4]) else None


def sets(name, lines):
    return [i for i, y in enumerate(lines) if (m := SET.match(y)) and m[1] == name]


class Loop:
    """lines[top] is the label, lines[test] the test at the end; None in .guard when it is no such loop"""
    def __init__(self, lines, i):
        self.lines, self.guard = lines, None
        self.at = at = {m[1]: k for k, x in enumerate(lines) if (m := LABEL.match(x))}
        m, after = TEST.match(lines[i]), JUMP.match(lines[i + 1]) if i + 1 < len(lines) else None
        if not m:
            return
        if after and at.get(after[1], i) < i:
            name, self.leaves, self.out, self.end = after[1], m[1], m[2], i + 2
        elif at.get(m[2], i) < i:
            name, self.leaves, self.out, self.end = m[2], negated(m[1]), after and after[1], i + 1 + bool(after)
        else:
            return
        self.top = top = at[name]
        if sum('goto %s;' % name in y for y in lines) != 1:
            return
        s = top
        while s > 1 and not STOP.match(lines[s - 1]) and not lines[s - 1].rstrip().endswith('{'):
            s -= 1
        self.setup, self.first, self.body = lines[s:top], s, lines[top + 1:i]
        before = LABEL.match(lines[s - 1])
        if before:
            jumps = [k for k, y in enumerate(lines) if 'goto %s;' % before[1] in y]
            if len(jumps) == 1 and TEST.match(lines[jumps[0]]):
                self.guard = jumps[0], '    goto %s;' % before[1]
        elif (g := TEST.match(lines[s - 1])) and self.real(at.get(g[2], 0)) == self.real(
                at.get(self.out, 0) if self.out else self.end):
            self.guard = s - 1, None

    def real(self, i):
        """the first statement from line i on, jumps followed"""
        seen = set()
        while i < len(self.lines) and i not in seen:
            seen.add(i)
            jump = JUMP.match(self.lines[i])
            if jump and jump[1] in self.at:
                i = self.at[jump[1]]
            elif LABEL.match(self.lines[i]):
                i += 1
            else:
                break
        return i

    def counter(self):
        """a counter that goes down to 0 in steps of n bytes: (register, n)"""
        m = (re.fullmatch(r'\(\(u64\)(t\d+) == \(u64\)\(u64\)(\d+)LL\)', self.leaves) or
             re.fullmatch(r'!\(\(\(u64\)(t\d+) != \(u64\)\(u64\)(\d+)LL\)\)', self.leaves))
        copy = sets(m[1], self.body) if m else []
        if len(copy) != 1:
            return None
        r, n = SET.match(self.body[copy[0]])[2], int(m[2])
        down = [k for k in sets(r, self.body) if k > copy[0]]
        if len(down) != 1 or SET.match(self.body[down[0]])[2] not in (
                '(u64)((u8*)%s - %d)' % (r, n), '%s - 0x%XULL' % (r, n)):
            return None
        self.body[down[0]] = '    %s = %s - %d;' % (r, r, n)     # as a pointer it would never be 0 for clang
        del self.body[copy[0]]
        return r, n

    def compared(self):
        """the statements of a test `i >= n` in front of the loop: n is loaded again each time"""
        m = re.search(r'\((?:\(s64\)|\(u64\))(t\d+) (?:>=|<|==|!=) (?:\(s64\)|\(u64\))(t\d+)\)', self.leaves)
        if not m:
            return None
        text, gone, load = self.leaves, set(), []
        for t in m.groups():
            copy = sets(t, self.body)
            if len(copy) != 1 or not re.fullmatch(r'x\d+', SET.match(self.body[copy[0]])[2]):
                return None
            gone.add(copy[0])
            text = re.sub(r'\b%s\b' % t, SET.match(self.body[copy[0]])[2], text)
            limit = SET.match(self.body[copy[0]])[2]
        made = sets(limit, self.body)
        if made:
            k = made[-1]
            if '*(' not in self.body[k] or any(re.search(r'\b%s\b' % limit, y) for j, y in enumerate(self.body)
                                               if j > k and j not in gone):
                return None
            load = [self.body[k]]
            gone.add(k)
        self.body = [y for k, y in enumerate(self.body) if k not in gone]
        return load + ['    if (%s) goto %%s;' % text]

    def forms(self):
        """[(statements of the loop, setup, declaration or None)]"""
        down = self.counter()
        if down:
            test = ['    if (%s == 0) goto %%s;' % down[0]]
        elif re.fullmatch(r'!?\(?\(\(u64\)x\d+ [!=]= \(u64\)\w+\)\)?|!?\(?it\d+ [!=]= en?\d+\)?', self.leaves):
            test = ['    if (%s) goto %%s;' % self.leaves]
        else:
            test = self.compared()
        if not test:
            return []
        found = [(test + self.body, self.setup, None)]
        steps = dict(s for y in self.body if (s := step(y)))
        zero = {SET.match(y)[1] for y in self.setup if SET.match(y) and SET.match(y)[2] == '0'}
        one = [r for r in steps if r in zero and steps[r] == 1]
        for r in steps if one else ():
            if r in zero and steps[r] != 1 and len(sets(r, self.lines)) == 2:       # runs along: i * n
                found.insert(0, ([re.sub(r'\b%s\b' % r, '(%s * %d)' % (one[0], steps[r]), y) for y in test + self.body
                                  if not (step(y) and step(y)[0] == r)],
                                 [y for y in self.setup if not (SET.match(y) and SET.match(y)[1] == r)], None))
        typed = self.typed(test, *down, steps) if down else None
        return [typed] + found if typed else found

    def typed(self, test, r, n, steps):
        """`for (it = p, end = p + count; it != end; ++it)` instead of a counter of bytes"""
        pointer = [p for p in steps if steps[p] == n and len(sets(p, self.body)) == 1]
        made = [SET.match(self.setup[k])[2] for k in sets(r, self.setup)]
        m = len(made) == 1 and (re.fullmatch(r'\(u64\)(x\d+) << (\d+)', made[0]) or
                                re.fullmatch(r'\(u64\)\(s64\)\(s32\)\(u32\)(x\d+) \* .*', made[0]))
        if not pointer or not m or m.lastindex == 2 and 1 << int(m[2]) != n:
            return None
        p, it, end = pointer[0], 'it_%d' % self.top, 'en_%d' % self.top
        setup = [y for y in self.setup if not (SET.match(y) and SET.match(y)[1] == r)]
        if any(re.search(r'\b%s\b' % r, y) for y in setup):
            return None
        setup += ['    %s = (u8 (*)[%d])%s;' % (it, n, p), '    %s = %s + (s64)(s32)%s;' % (end, it, m[1])]
        body = [test[0].replace('%s == 0' % r, '%s == %s' % (it, end)), '    %s = (u64)%s;' % (p, it)]
        for y in self.body:
            if step(y) and step(y)[0] == p:
                body.append('    ++%s;' % it)
            elif y != '    %s = %s - %d;' % (r, r, n):
                body.append(y)
        return body, setup, '    u8 (*%s)[%d], (*%s)[%d];' % (it, n, end, n)


def rewritten(lines, i):
    """the function with the loop that ends in line i written with one test"""
    loop = Loop(lines, i)
    if not loop.guard:
        return
    new, out = 'L_r%d' % loop.top, loop.out or 'L_q%d' % loop.top
    for body, setup, declaration in loop.forms():
        moving = [k for k, y in enumerate(body) if step(y)]
        swapped = list(body)
        if len(moving) > 1 and moving[-1] == moving[-2] + 1:
            a, b = moving[-2:]
            swapped[a], swapped[b] = body[b], body[a]
        written = [SET.match(y)[1] for y in setup if SET.match(y)]
        free = len(setup) > 1 and len(set(written)) == len(setup) and not any(
            re.search(r'\b%s\b' % w, SET.match(y)[2]) for w in written for y in setup)
        for statements in (body, swapped) if swapped != body else (body,):
            for start in (setup, setup[::-1]) if free else (setup,):
                result = list(lines)
                result[loop.top:loop.end] = (['    %s:;' % new] + [y.replace('goto %s;', 'goto %s;' % out)
                                                                 for y in statements] +
                                             ['    goto %s;' % new] + ([] if loop.out else ['    %s:;' % out]))
                result[loop.first:loop.top] = start
                line, jump = loop.guard
                result[line:line + 1] = [jump] if jump else []
                if declaration:
                    result.insert(head_of(result) + 1, declaration)
                yield result


def whole(t):
    lines = [plain(x) for x in t.split('\n')]
    head, cold = head_of(lines), t.startswith(COLD)
    lines[head] = lines[head].replace(COLD, '')
    ends = [i for i, x in enumerate(lines) if TEST.match(x)]
    found = [v for i in ends for v in rewritten(lines, i)]
    if len(found) > 1:
        now = lines                                                         # all loops
        for _ in range(8):
            v = next((v for i, x in enumerate(now) if TEST.match(x) for v in rewritten(now, i)), None)
            if not v:
                break
            now = v
        found.append(now)
    seen = set()
    for v in found[:12]:
        rets = [i for i, x in enumerate(v) if RETURN.match(x)]
        start = next(i for i, x in enumerate(v) if re.match(r'\s+L_r\d+:;$', x))
        far = next((r + 1 for r in rets if r < start), start)
        for entry in '  // hot 1000', '  // hot 100000', '  // hot', '':
            for n in 0, 1, None, 100:
                for since in far, start:
                    out = list(v)
                    out[head] += entry
                    for i in range(since, len(out) - 1) if n is not None else ():
                        if out[i].strip() not in ('{', '}', ''):
                            out[i] = counted(out[i], n)
                    for attr in (COLD, '') if cold else ('', COLD):
                        y = attr + '\n'.join(out)
                        if y not in seen:
                            seen.add(y)
                            yield y


# ---- field

def field(t):
    raw = t.split('\n')
    lines, found = [plain(x) for x in raw], []
    for i, x in enumerate(lines):
        m = re.match(r'\s+(it_?\d+|ps\d+) = \((u8 \(\*\)\[\d+\]|u8\*)\)(x\d+);', x)
        j = i - 1
        while m and j > max(0, i - 9) and not STOP.match(lines[j]) and not (SET.match(lines[j]) and
                                                                           SET.match(lines[j])[1] == m[3]):
            j -= 1
        s = m and SET.match(lines[j])
        v = s and s[1] == m[3] and re.fullmatch(r'\(u64\)\(\(u8\*\)(x\d+) \+ (\d+)\)|(x\d+) \+ 0x([0-9A-F]+)ULL', s[2])
        if v and not any(SET.match(y) and SET.match(y)[1] == (v[1] or v[3]) for y in lines[j + 1:i]):
            found.append((i, j, m[1], m[3], v[1] or v[3], int(v[2]) if v[2] else int(v[4], 16)))

    def written(some):
        out, gone = list(raw), set()
        for i, j, it, was, base, off in some:
            out[i] = out[i].replace(')%s;' % was, ')%s;' % base, 1)
            if not any(re.search(r'\b%s\b' % was, y) for y in lines[j + 1:i]):
                gone.add(j)
            for k, y in enumerate(lines):
                if k == i:
                    continue
                if re.match(r'\s+x\d+ = \(u64\)%s;' % it, y):
                    out[k] = out[k].replace('(u64)%s;' % it, '(u64)((u8*)%s + %d);' % (it, off))
                elif '(u8*)%s' % it in y and not re.match(r'\s+(en|pe)', y):
                    out[k] = re.sub(r'\(u8\*\)%s\b' % it, '((u8*)%s + %d)' % (it, off), out[k])
                elif re.search(r'\*\)%s\)' % it, y):
                    return None
        return [x for k, x in enumerate(out) if k not in gone]

    def read_later(name, rest):
        for y in rest:
            m = SET.match(y)
            if re.search(r'\b%s\b' % name, m[2] if m else y):
                return True
            if m and m[1] == name:
                return False
        return False

    for some in ([found] if found else []) + ([[f] for f in found[:6]] if len(found) > 1 else []):
        v = written(some)
        if v:
            code = [plain(x) for x in v]
            yield '\n'.join(x for k, x in enumerate(v) if not (
                (m := re.match(r'\s+(x\d+) = \(u64\)(?:\(\(u8\*\))?(?:it_?\d+|ps\d+)', code[k])) and
                not read_later(m[1], code[k + 1:])))
            yield '\n'.join(v)


BLOCK = re.compile(r'(\s+)if \((.*)\) \{(\s*//.*)?$')


def weight(line):
    m = re.search(r'// (?:count|warm|hot) (\d+)', line)
    return int(m[1]) if m else 0 if '// cold' in line else 1000


def once(t):
    seen = set()
    for v in _once_all(t):
        v = v.replace('/*once*/', '').replace('  /*end*/', '')
        if v not in seen:
            seen.add(v)
            yield v


def _once_all(t):
    """`if (n) { L: ...; if (it == end) { out } goto L; }` as `{ L: if (it == end) goto out; ...; goto L; }`"""
    lines = t.split('\n')
    found = []
    for turn in range(6):
        new = next((v for i in range(len(lines)) if (v := _once(lines, i))), None)
        if not new:
            break
        found.append(new)
        lines = new
    lines = t.split('\n')
    each = [v for i in range(len(lines)) if (v := _once(lines, i))]
    for v in found[::-1] + (each if len(each) > 1 else []):
        yield '\n'.join(v)
        head = head_of(v)
        for n in 1, 0:
            # leaving is the likely way: what follows the test is rarer than the test
            out, inside = [], False
            for x in v:
                inside = inside and '/*end*/' not in x
                out.append(counted(plain(x), n) if inside and x.strip() not in ('{', '}') else x)
                inside = inside or '/*once*/' in x
            yield '\n'.join(out)
        for scale in 1, 100:                # a rare block in it is rarer still, the way in and out as rare as the loop
            out, where = list(v), None
            for i, x in enumerate(v):
                if x.strip() in ('{', '}'):
                    continue
                if '/*once*/' in x:
                    where, top = 'body', weight(x)
                    k = i
                    while k > 1 and not (out[k - 1].strip() in ('{', '}') or JUMP.match(plain(out[k - 1]))):
                        k -= 1
                        out[k] = counted(plain(out[k]), 5 * scale)
                    out[i] = counted(plain(x), 20 * scale)
                elif where == 'body' and '/*end*/' in x:
                    out[i], where = counted(plain(x), 10 * scale), 'tail'
                elif where == 'body':
                    out[i] = counted(plain(x), (10 if weight(x) >= top else 1) * scale)
                elif where == 'tail':
                    out[i] = counted(plain(x), 5 * scale)
                    if JUMP.match(plain(x)):
                        where = None
            if scale == 1:                  # the other blocks keep their ranks, the loop follows its way in
                kept, k = list(v), next(i for i, x in enumerate(v) if '/*once*/' in x)
                c = weight(v[k - 2]) if k > 2 and '//' in v[k - 2] else 5
                top = weight(v[k])
                kept[k - 1], kept[k] = counted(plain(v[k - 1]), 4 * c), counted(plain(v[k]), 4 * c)
                for i in range(k + 1, len(v)):
                    if v[i].strip() not in ('{', '}'):
                        kept[i] = counted(plain(v[i]), 2 * c if weight(v[i]) >= top else min(weight(v[i]), c // 2))
                    if '/*end*/' in v[i]:
                        break
                yield '\n'.join(kept)
            for h in 1000, 100000:
                out[head] = plain(out[head]) + '  // hot %d' % (h * scale)
                yield '\n'.join(out)


def _once(lines, i):
    jump = JUMP.match(plain(lines[i]))
    if not jump:
        return None
    top = next((k for k in range(i) if (m := LABEL.match(plain(lines[k]))) and m[1] == jump[1]), None)
    if top is None or sum('goto %s;' % jump[1] in y for y in lines) != 1:
        return None
    note = re.search(r'\s*// (?:hot|cold|warm|count)\b.*$', lines[top + 1])
    note = note[0] if note else ''
    # the test at the end
    if plain(lines[i - 1]).strip() == '}':
        b = i - 2
        while b > top and not BLOCK.match(plain(lines[b])):
            if plain(lines[b]).strip() in ('}', '{'):
                return None
            b -= 1
        m = BLOCK.match(plain(lines[b]))
        inside = lines[b + 1:i - 1]
        if b <= top or not m or not LABEL.match(plain(inside[0])) or not JUMP.match(plain(inside[-1])):
            return None
        leaves, out, tail = m[2], LABEL.match(plain(inside[0]))[1], inside
    else:
        b = i - 1
        m = TEST.match(plain(lines[b]))
        if not m:
            return None
        leaves, out, tail = m[1], m[2], []
    body = lines[top + 1:b]
    # copies made for the test only
    names = re.findall(r'\b(?:t|x|it|en)\d+\b', leaves)
    for n in names:
        k = sets(n, [plain(y or '') for y in body])
        if n[0] == 't':
            if len(k) != 1 or not re.fullmatch(r'(?:\(u64\))?(?:x|it|en)\d+', SET.match(plain(body[k[0]]))[2]):
                return None
            value = SET.match(plain(body[k[0]]))[2]
            x = re.sub(r'^\(u64\)', '', value)
            later = [y for y in body[k[0] + 1:] if y and (q := SET.match(plain(y))) and q[1] == x]
            if later:                       # tested before it counts: at the top of the next round it has counted
                q = re.fullmatch(r'(?:\(u64\)\(\(u8\*\))?%s ([+-]) (\w+?)(?:ULL)?\)?' % x,
                                 SET.match(plain(later[0]))[2])
                if len(later) > 1 or not q:
                    return None
                value = '(%s %s %s)' % (value, '-' if q[1] == '+' else '+', q[2])
            leaves = re.sub(r'\b%s\b' % n, lambda _: value, leaves)
            body[k[0]] = None
    body = [y for y in body if y is not None]
    if body and (m := re.match(r'\s+(x\d+) = (x\d+);$', plain(body[-1]))):
        leaves = re.sub(r'\b%s\b' % m[2], m[1], leaves)
    # the test before it
    s = top - 1
    while s > 1 and not BLOCK.match(plain(lines[s])) and (
            not STOP.match(plain(lines[s])) or (m := LABEL.match(plain(lines[s]))) and
            not any('goto %s;' % m[1] in y for y in lines)):
        s -= 1
    result = list(lines)
    result[top + 1:i + 1] = ['    if (%s) goto %s;/*once*/%s' % (leaves, out, note)] + body + [
        '    goto %s;  /*end*/%s' % (jump[1], note)] + tail
    g = plain(lines[s])
    if (m := BLOCK.match(g)):
        result[s] = m[1] + '{'
    elif (m := LABEL.match(g)):
        jumps = [k for k, y in enumerate(lines) if 'goto %s;' % m[1] in y]
        if len(jumps) != 1 or not (q := TEST.match(plain(lines[jumps[0]]))) or q[2] != m[1]:
            return None
        if jumps[0] > top:
            return None
        result[jumps[0]] = '    goto %s;' % m[1]
    elif TEST.match(g):
        del result[s]
    else:
        return None
    return result
