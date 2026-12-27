r"""Search the block counts (`// cold`, `// count <n>`) of functions that differ only in their block order (CPU only).

coldsearch.py marks one line after the other and compiles the whole file for each try, which is too slow for
src/lifted (40 000 lines a file). This tool compiles only the declarations and the one function, like
rewrite.py, and marks whole basic blocks: it starts from guesses (the last blocks cold, loops with many runs)
and then changes the count of one block at a time.

Where the original has a loop that tests the same thing before it and at its end (`cbz x19, out; ...; cbz x19,
out; b loop`), src/lifted has two tests. Written as one (`while (x19)`), clang doubles it again, and only then both
branches get the same weight. The tool tries that, too (joined_loops), and rewrite.py's steps for the last few
instructions.

    .venv\Scripts\python tools\blockfit.py <name|0x71...>... [--write] [--seconds 60] [--jobs 3]
    .venv\Scripts\python tools\blockfit.py --list <file> --write     addresses from a file (first word of a line)
    .venv\Scripts\python tools\blockfit.py --find <file>             write a list of the functions worth trying:
                                                                     the original's blocks in another order

Only a function that equals the original byte for byte afterwards is written.
"""
import argparse
import os
import random
import re
import sys
import time
from collections import Counter
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, load_functions, open_orig  # noqa: E402
import build as builder  # noqa: E402
import check  # noqa: E402
import refit  # noqa: E402
import rewrite  # noqa: E402

MARK = re.compile(r'\s*//\s*(?:cold|warm(?:\s+\d+)?|count\s+\d+|hot(?:\s+\d+)?)\s*(?=//|$)')
LABEL = re.compile(r'^\s*(L_\w+):;?\s*$')
GOTO = re.compile(r'\bgoto (L_\w+)')
LEAVES = re.compile(r'\b(?:goto|return|break|continue)\b')
SKIP = re.compile(r'^\s*(?:[{}\s]*|else|do|} else {|} while.*|//.*|#.*|\w+:;?|(?:u|s|f|bool)\w* \w+(?:, \w+)*;)\s*$')
COUNTS = ('cold', 'count 1', 'count 10', 'count 100', None, 'count 3000', 'count 100000')


def segments(body, b):
    """-> ([lines of each block], {label: block}) of the function body that starts after line b"""
    out, cur, labels = [], [], {}
    for i in range(b + 1, len(body)):
        code = rewrite.code_of(body[i])
        m = LABEL.match(code)
        if m or re.match(r'^\s*(?:}|{|else|do\b)', code):
            if cur:
                out.append(tuple(cur))
                cur = []
            if m:
                labels[m.group(1)] = len(out)
        if SKIP.match(code):
            continue
        cur.append(i)
        if LEAVES.search(code) or re.match(r'^\s*(?:if|for|while|switch)\b', code) or code.rstrip().endswith('{'):
            out.append(tuple(cur))
            cur = []
    if cur:
        out.append(tuple(cur))
    return out, labels


def loops(body, segs, labels):
    """blocks inside a loop: between a label and a later goto to it, or in a written loop"""
    out = set()
    for k, seg in enumerate(segs):
        for i in seg:
            for name in GOTO.findall(rewrite.code_of(body[i])):
                if labels.get(name, k + 1) <= k:
                    out.update(range(labels[name], k + 1))
    many = rewrite.counted(body)
    for k, seg in enumerate(segs):
        if any(many[i] != body[i] for i in seg):
            out.add(k)
    return out


VAR = re.compile(r'\b[a-z]\d+\b')
TYPE = re.compile(r'^[usf](?:8|16|32|64)$')
OPPOSITE = {'!=': '==', '>=': '<', '>': '<='}


def condition(text):
    """-> (what is tested, its variables) of an `if (...)`; a test and its opposite give the same"""
    c = text.strip()
    while True:
        if c.startswith('!'):
            c = c[1:]
        elif c.startswith('(') and rewrite.right_end(c, 0) == len(c) and _pair(c) == len(c) - 1:
            c = c[1:-1]
        else:
            break
    if '(' in c:  # integers: a >= b is the opposite of a < b (not so for floats, which have no cast)
        c = re.sub(r' (!=|>=|>) ', lambda m: ' %s ' % OPPOSITE[m.group(1)], c)
    names = [m for m in VAR.finditer(c) if not (TYPE.match(m.group()) and re.match(r'\)[\w(*]', c[m.end():]))]
    shape = c
    for m in reversed(names):
        shape = shape[:m.start()] + '$' + shape[m.end():]
    return shape, [m.group() for m in names]


def _pair(c):
    depth = 0
    for i, x in enumerate(c):
        depth += (x == '(') - (x == ')')
        if depth == 0:
            return i
    return -1


COUNTDOWN = re.compile(r'^(\w+) = (?:\(u32\)\(\(u32\))?(\w+)\)?; '
                       r'(\w+) = (?:\(u32\)\(\(u32\)\(\(u32\))?(\w+)\)?\)? - 0x([0-9A-F]+)ULL\)?;$')
BRANCH = re.compile(r'^(\s*)if \((.*)\) goto (L_\w+);\s*$')


def joined_loops(body, b):
    """the body with a loop's two tests written as one, for each such loop of a src/lifted function: before the
    first test, with the statements between it and the loop in front of it or not"""
    code = [rewrite.code_of(x).rstrip() for x in body]
    where = {LABEL.match(x).group(1): i for i, x in enumerate(code) if LABEL.match(x)}

    def after(i):
        while i < len(code) and (not code[i].strip() or LABEL.match(code[i])):
            i += 1
        return i

    kinds = {}
    for line in code[:b + 1] + code[b + 1:]:
        m = re.match(r'^\s*(u8|u16|u32|u64|s32|s64|f32|f64) (\w+(?:, \w+)*);$', line)
        if m:
            kinds.update((v, m.group(1)) for v in m.group(2).split(', '))
    used = 0
    for i in range(b + 1, len(code)):
        m = BRANCH.match(code[i])
        if not m:
            continue
        nxt = re.match(r'^\s*goto (L_\w+);$', code[i + 1]) if i + 1 < len(code) else None
        ways = [(nxt.group(1), m.group(3), i + 2)] if nxt else []
        ways.append((m.group(3), nxt.group(1) if nxt else None, i + 2 if nxt else i + 1))
        for back, out, end in ways:
            top = where.get(back, len(code))
            leave = after(where[out]) if out in where else after(end)
            if top > i:
                continue
            first = top
            while first > b + 1 and not LABEL.match(code[first - 1]) and 'goto ' not in code[first - 1] and '{' not in code[first - 1]:
                first -= 1
            names = []
            k = first - 1
            while k > b and LABEL.match(code[k]):
                names.append(LABEL.match(code[k]).group(1))
                k -= 1
            shape, last = condition(m.group(2))
            for g in range(b + 1, i):
                mg = BRANCH.match(code[g])
                if not mg or top <= g:
                    continue
                enters = mg.group(3) in names + [back] and after(g + 1) == leave
                skips = g == k and mg.group(3) in where and after(where[mg.group(3)]) == leave
                if not (enters or skips):
                    continue
                shape0, start = condition(mg.group(2))
                between = list(body[first:top])
                n = COUNTDOWN.match(' '.join(x.strip() for x in code[i - 2:i])) if len(last) == 1 else None
                step = n and n.group(2) == n.group(3) == n.group(4) and re.search(r'\D%dLL$' % int(n.group(5), 16), shape)
                if step and n.group(1) == last[0] and len(start) == 1:
                    # `for (i = 0; i < n; i++)`, which clang counts down
                    i0, size = 'w%d_i' % used, int(n.group(5), 16)
                    used += 1
                    limit = start[0] if size == 1 else n.group(2)
                    whole = [x for x in code[b + 1:g] if re.match(r'^\s*%s = \(u32\)\(\(u32\)\w+\);$' % limit, x)]
                    for t in ('s32', 'u32', 's64', 's64 ') if size == 1 else ('u64',):
                        if t == 's64 ' and not whole:
                            continue
                        for less in ('', '!'):
                            kind = '(s64)(s32)' if t == 's64' else '(%s)' % t.strip()
                            limit = whole[-1].split('(u32)')[-1][:-2] if t == 's64 ' else limit
                            test = '(%s)%s %s %s%s' % (t.strip(), i0, '<' if size == 1 and not less else '!=', kind, limit)
                            if skips and not enters:
                                test = '!(%s)' % test
                            for moved in ((), between) if size == 1 and between else (between,):
                                new = list(body[:b + 1]) + ['    %s %s;' % (t.strip(), i0)] + list(body[b + 1:g]) + list(moved)
                                new += ['    %s = 0;' % i0, '    L_%s:;' % i0, '    if (%s) goto %s;' % (test, mg.group(3))]
                                new += list(body[g + 1:first]) + list(() if moved else between) + list(body[top:i - 2])
                                yield i, tuple(new + ['    %s = %s + %d;' % (i0, i0, size), '    goto L_%s;' % i0] + list(body[end:]))
                if shape0 != shape or len(start) != len(last):
                    continue
                fresh = ['w%d_%d' % (used, n) for n in range(len(start))]
                used += 1
                test = mg.group(2)
                for v, f in dict(zip(start, fresh)).items():
                    test = re.sub(r'(?<!\()\b%s\b|(?<=\()%s(?=\)(?![\w(*]))|\b%s(?= )' % (v, v, v), f, test)
                decl = ['    %s %s;' % (kinds.get(v, 'u64'), f) for v, f in zip(start, fresh)]
                setup = ['    %s = %s;' % (f, v) for v, f in zip(start, fresh)]
                again = ['    %s = %s;' % (f, v) for v, f in zip(last, fresh)] + ['    goto L_%s;' % fresh[0]]
                head = decl, setup + ['    L_%s:;' % fresh[0], '    if (%s) goto %s;' % (test, mg.group(3))]
                for moved in ((), between) if between else ((),):
                    new = list(body[:b + 1]) + head[0] + list(body[b + 1:g]) + list(moved) + head[1] + list(body[g + 1:first])
                    new += list(() if moved else between) + list(body[top:i]) + again + list(body[end:])
                    yield i, tuple(new)


def all_joined(body, b):
    """every loop of the function joined, the same way for all"""
    for way in (0, 1):
        now, done = body, False
        for _ in range(12):
            found = {}
            for i, v in joined_loops(now, b):
                found.setdefault(i, []).append(v)
            if not found:
                break
            forms = found[min(found)]
            now, done = forms[min(way, len(forms) - 1)], True
        if done:
            yield now


def made(body, b, segs, counts, entry):
    """the body with a count for each block"""
    lines = list(body)
    for seg, c in zip(segs, counts):
        if c:
            for i in seg:
                lines[i] = lines[i].rstrip() + '  // ' + c
    lines[b] = lines[b].rstrip() + '  // ' + entry
    return tuple(lines)


class Blocks(rewrite.Rewriter):
    outer = ()  # changed lines before the function (its prototype)

    def score(self, state):
        return super().score((state[0], self.changed(state)))

    def changed(self, state):
        if not self.outer or ' bool F_' not in ' ' + state[0][0].replace(']] ', ' '):
            return state[1]
        return tuple(sorted({**dict(self.outer), **dict(state[1])}.items()))

    def fit(self, seconds):
        t0 = time.time()
        self._via = builder.uses_nocapture([self.path] + (builder.deps(builder.obj_for(self.path)) or []))
        old = tuple(self.lines[self.start:self.end + 1])
        first = self.score((old, ()))
        b = self.brace - self.start
        plain = tuple(MARK.sub('', x) if i >= b else x for i, x in enumerate(old))
        bodies = [plain]
        proto = plain[0].split('{')[0].rstrip()
        if re.search(r'\bu32 F_', proto) and any('return (u32)x0;' in x for x in plain) and '& 0x1ULL' in ''.join(plain):
            hits = [i for i in range(self.start) if self.lines[i].startswith(proto.replace('[[gnu::cold]] ', ''))]
            out = tuple((i, self.lines[i].replace('u32 F_', 'bool F_', 1)) for i in hits)
            v = tuple(x.replace('u32 F_', 'bool F_', 1) if k == 0 else x.replace('return (u32)x0;', 'return (x0 & 1) != 0;')
                      for k, x in enumerate(plain))
            if hits and self.score((v, out)) < refit.WORST:
                self.outer = out
                bodies = [plain, v]
        bodies += [v for v in dict.fromkeys(list(all_joined(plain, b)) + [v for _i, v in joined_loops(plain, b)]) if v != plain]
        top = (first, old, ())

        def left():
            return time.time() - t0 < seconds and top[0]

        def tried(body, segs, starts):
            nonlocal top
            for c in {tuple(c): c for c in starts}.values():
                if not left():
                    break
                v = made(body, b, segs, c, 'hot')
                if (v, self.changed((v, ()))) in self.seen:
                    continue
                s = self.score((v, ()))
                ranked.append((s, len(ranked), body, segs, c, 'hot'))
                if s < top[0]:
                    top = (s, v, segs)

        ranked = []
        shapes = {}
        for body in bodies:  # a few guesses for each form, then more for the best forms
            segs, labels = segments(body, b)
            inside, n = loops(body, segs, labels), len(segs)
            shapes[body] = segs, inside
            ends = [[None] * k + ['cold'] * (n - k) for k in range(n - 1, max(n - 4, 0), -1)]
            tried(body, segs, [[x if k in inside else None for k in range(n)]
                               for x in (None, 'cold', 'count 100', 'count 100000')] + ends)
        ranked.sort(key=lambda r: r[:2])
        for body in list(dict.fromkeys(r[2] for r in ranked))[:4]:
            segs, inside = shapes[body]
            n, starts = len(segs), []
            for many in ('count 100000', None):
                base = [many if k in inside else None for k in range(n)]
                for rare in ('cold', 'count 100'):
                    starts.extend(base[:k] + [rare] * (n - k) for k in range(n, 0, -1))
                starts.extend(base[:k] + ['cold'] + base[k + 1:] for k in range(n))
            tried(body, segs, starts)
        ranked.sort(key=lambda r: r[:2])
        rng = random.Random(1)
        for s, _k, body, segs, c, entry in ranked[:4]:
            n = len(segs)
            while left():
                tries = [(c[:k] + [v] + c[k + 1:], entry) for k in range(n) for v in COUNTS if v != c[k]]
                tries += [(c, e) for e in ('hot', 'hot 2', 'hot 100', 'hot 100000') if e != entry]
                rng.shuffle(tries)
                better = None
                for c2, e2 in tries:
                    if not left():
                        break
                    s2 = self.score((made(body, b, segs, c2, e2), ()))
                    if s2 < s:
                        s, better = s2, (c2, e2)
                        break
                if better is None:
                    break
                c, entry = better
                if s < top[0]:
                    top = (s, made(body, b, segs, c, entry), segs)
        best, new, segs = top
        if best == 0 and first:
            new = self.tidy(new, b, segs)
        outer = ()
        if 0 < best <= 5:
            self.lines[self.start:self.end + 1] = new
            self.end = self.start + len(new) - 1
            _f, best, (new, outer) = self.run(seconds / 2, 5)
        return first, best, old, (new, self.changed((new, outer)))

    def tidy(self, body, b, segs):
        """drop the markers the match does not need"""
        for seg in segs:
            v = tuple(MARK.sub('', x) if i in seg else x for i, x in enumerate(body))
            if v != body and self.score((v, ())) == 0:
                body = v
        for v in (body[:b] + (MARK.sub('', body[b]),) + body[b + 1:],
                  body[:b] + (MARK.sub('', body[b]) + '  // hot',) + body[b + 1:]):
            if v != body and self.score((v, ())) == 0:
                return v
        return body


def _work(path, start, addr, seconds):
    t = rewrite.opened(Blocks, path, start, addr)
    try:
        first, best, old, new = t.fit(seconds)
    finally:
        for ext in ('.cpp', '.o', '.prof', '.o.d', '.o.ll'):
            try:
                os.remove(t.base + ext)
            except OSError:
                pass
    outer = [(t.lines[i], x) for i, x in new[1]]
    need = not t.has_opaque and any('Opaque(' in x for x in new[0])
    return addr, first, best, list(old), list(new[0]), outer, need, len(t.seen)


def _blocks(code, relocs):
    """the blocks of a function, sorted and without what the block order changes"""
    import capstone
    cs = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    ins = list(cs.disasm(code, 0))
    jump = re.compile(r'^(?:b|b\..*|cbn?z|tbn?z)$')
    lead = {0}
    for i in ins:
        if jump.match(i.mnemonic):
            lead.add(i.address + 4)
            if i.address not in relocs and '#' in i.op_str:
                lead.add(int(i.op_str.split('#')[-1], 16))
        elif i.mnemonic in ('ret', 'br'):
            lead.add(i.address + 4)
    out = []
    for i in ins:
        if i.address in lead:
            out.append([])
        if jump.match(i.mnemonic):
            continue
        ops = '' if i.mnemonic in ('bl', 'adrp') else i.op_str
        out[-1].append(i.mnemonic + ' ' + (ops.split('#')[0] if i.mnemonic in ('add', 'ldr', 'str', 'ldrsw') else ops))
    return Counter(tuple(b) for b in out if b)


def find(path):
    m, objs, rows = open_orig(), check.load_objects(), []
    for f in load_functions():
        of = objs.get(f.name or 'Fn_%010X' % f.addr) if f.status in 'mM' and f.status else None
        if of and abs(len(of.code) - f.size) < 64:
            orig = bytes(m.image[f.addr - BASE:f.addr - BASE + f.size])
            if _blocks(bytes(of.code), of.relocs) == _blocks(orig, {}):
                rows.append('0x%X %d %s' % (f.addr, f.size, f.name))
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        f.write('\n'.join(rows) + '\n')
    print('%d functions -> %s' % (len(rows), path))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--list', help='file with one address per line')
    ap.add_argument('--find', metavar='FILE', help='write the list of functions with only another block order')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--seconds', type=float, default=60)
    ap.add_argument('--jobs', type=int, default=builder.jobs())
    a = ap.parse_args()
    if a.find:
        return find(a.find)
    asked = {x.lower() for x in a.functions}
    if a.list:
        with open(a.list, encoding='utf-8') as f:
            asked |= {x.split()[0].lower() for x in f if x.strip()}
    if not asked:
        ap.error('name functions or give --list')
    os.makedirs(refit.OUT, exist_ok=True)
    want = {f.addr: f for f in load_functions() if f.name and f.status in 'mM' and
            (f.name.lower() in asked or '0x%010x' % f.addr in asked)}
    todo = sorted(rewrite.sources(want), key=lambda t: want[t[2]].size)
    print('%d functions' % len(todo), flush=True)
    done = 0
    with ProcessPoolExecutor(a.jobs, initializer=refit._init) as pool:
        futs = {pool.submit(_work, p, j, addr, a.seconds): (p, addr) for p, j, addr in todo}
        for k, fu in enumerate(as_completed(futs)):
            p, addr = futs[fu]
            try:
                _a, first, best, old, new, outer, need, n = fu.result()
            except Exception as e:
                print('%s 0x%X: %s %s' % (os.path.basename(p), addr, type(e).__name__, str(e)[:150]), flush=True)
                continue
            note = ''
            if best == 0 and first:
                if a.write and not rewrite.apply(p, old, new, outer, need):
                    note = ' NOT WRITTEN'
                else:
                    done += 1
            print('%4d/%d %s 0x%X %s: %d -> %s (%d)%s' % (k + 1, len(todo), want[addr].status, addr, want[addr].name, first,
                                                        'MATCH' if best == 0 else best, n, note), flush=True)
    print('%d of %d match now' % (done, len(todo)))


if __name__ == '__main__':
    main()
