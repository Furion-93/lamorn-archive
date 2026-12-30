r"""Random walk over small changes of a function that is a few instructions away (CPU only).

liftfix.py, rewrite.py and refit.py try fixed lists of changes. This tool changes the lines behind the differing
instructions (from the debug information) at random and keeps what comes closer, also on the way through other code of
the same distance:

    barriers on a value (`asm volatile("" : "+r"(x))`: volatile ones keep their order, plain ones may move), on memory
    statements moved, operands swapped, `x = a + b` in two statements
    casts between the integer types, Opaque()
    counts of a block, the function's entry count, [[gnu::cold]]
    blocks of lifted code in another place of the source, which decides between `cmp x, #2; b.le` and `cmp x, #3; b.lt`
    a condition turned round (`c ? a : b`, `if (c) goto A; goto B;`), operands of a nested expression swapped
    the integer types a call through a cast passes and returns, arguments the callee never reads
    another integer type for a variable, a variable of its own for one value of a reused one, one without debug information

About 30 variants a second (quickscore.py). A variant that reads a value before it is set is no match, even when the
bytes are equal. A match then loses every change it does not need, and is checked once more the way the other tools do it.

    .venv\Scripts\python tools\permute.py <name|0x71...>... [--write] [--seconds 30] [--jobs 3] [--seed 1]
    .venv\Scripts\python tools\permute.py --list <file> --keep <results.jsonl>     addresses from a file; a stopped run
                                                                                   goes on where it was
    .venv\Scripts\python tools\permute.py --list <file> --near <results.jsonl>   goes on from what came closer
    .venv\Scripts\python tools\permute.py --apply <results.jsonl>                  writes the matches of such a run
"""
import argparse
import contextlib
import difflib
import functools
import io
import json
import multiprocessing
import os
import random
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

import capstone

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import check  # noqa: E402
import formfit  # noqa: E402
import intarg  # noqa: E402
import liftaim  # noqa: E402
import propfit  # noqa: E402
import quickscore  # noqa: E402
import refit  # noqa: E402
from common import BASE, ROOT, load_functions, open_orig  # noqa: E402

BARRIER = re.compile(r'^\s*asm(?: volatile)?\(')
JUMP = re.compile(r'\bgoto\b|^\s*L_\w+:|\breturn\b|[{}]\s*$')
DECLARATION = re.compile(r'\s*(?:\[\[gnu::nodebug\]\] )?(?:bool|[usf]\d+) \w+(?:, \w+)*;$')
FIXED = re.compile(r'\s*(?:L_\w+:|(?:goto|return|if|else|case|default|break|continue)\b)')
OPERANDS = re.compile(r'(\([^()]*\)\w*|\b\w+\b|\([us]\d+\)\w+) (\+|\*|&|\||\^|==|!=|<|>|<=|>=) (\([^()]*\)\w*|\w+\b)')
MIRROR = {'<': '>', '>': '<', '<=': '>=', '>=': '<='}
INVERSE = {'==': '!=', '!=': '==', '<': '>=', '>': '<=', '<=': '>', '>=': '<'}
SHARES = (0, 1e-4, 1e-3, .01, .1, .3, .5, .9, 1, 1.1, 2, 10, 30)
CALL = re.compile(r'\(\((\w+\*?) \(\*\)\(([^()]*)\)\)(?:C_(71\w{8})|\w+)\)\(')  # of lifted code
OTHER = {'u64': ('u32', 's32'), 'u8*': ('u32', 'u64'), 'u32': ('u64', 's32', 'u8', 'bool'), 's32': ('u32', 'u64')}
WHOLE = ('u64', 's64', 'u32', 's32', 'u8', 'bool')
FUNCTIONS, IMAGE = {}, []
READS = {}  # function -> the argument registers it reads, as bits (intarg.py)
LOST = 25  # a differing instruction that is nowhere in the other code


def split(line):
    """-> (code, marker or comment)"""
    i = line.find('  // ')
    return (line, '') if i < 0 else (line[:i], line[i:])


def group(code, i):
    """the brackets around position i of a line, or its right side -> (start, end)"""
    a, depth = i, 0
    while a > 0:
        c = code[a - 1]
        depth += (c == ')') - (c == '(')
        if depth < 0 or not depth and (code.startswith(' = ', a - 3) or code.startswith('return ', a - 7)):
            break
        a -= 1
    e, depth = i, 0
    while e < len(code):
        depth += (code[e] == '(') - (code[e] == ')')
        if depth < 0 or code[e] in ';,':
            break
        e += 1
    return a, e


def operators(text, ops):
    """[(position, operator)] of the operators outside brackets"""
    out, depth = [], 0
    for i, c in enumerate(text):
        depth += (c == '(') - (c == ')')
        if not depth and c == ' ':
            m = re.match(r' (\S+) ', text[i:])
            if m and m[1] in ops:
                out.append((i, m[1]))
    return out


def inverse(cond):
    if cond.startswith('!(') and group(cond, 2) == (2, len(cond) - 1):
        return cond[2:-1]
    found = operators(cond, set(INVERSE) | {'&&', '||'})
    if len(found) == 1 and found[0][1] in INVERSE:
        i, op = found[0]
        return '%s %s %s' % (cond[:i], INVERSE[op], cond[i + len(op) + 2:])
    return cond[1:] if re.match(r'!\w+$', cond) else '!%s' % cond if re.match(r'\w+$', cond) else '!(%s)' % cond


def closing(code, a):
    """the position of the bracket that closes the one at a"""
    depth = 0
    for e in range(a, len(code)):
        depth += (code[e] == '(') - (code[e] == ')')
        if depth == 0:
            return e
    return len(code) - 1


def orders(body, head):
    """variants of lifted code with one block somewhere else

    A compare against a constant is `cmp x, #2; b.le` or `cmp x, #3; b.lt` depending on which of the two next blocks
    follows it in the source, whatever the order in the object: clang turns the condition once for the block behind it
    and once more when it lays out the blocks."""
    body = list(body)
    for k, x in enumerate(body):
        m = re.match(r'(\s*)if \((.*)\) {} else (goto \w+;)$', split(x)[0])
        if m:
            body[k] = '%sif (%s) %s%s' % (m[1], inverse(m[2]), m[3], split(x)[1])
    code = [split(x)[0].strip() for x in body]
    mark = [split(x)[1] for x in body]
    depth, d = [], 0
    for x in code:
        depth.append(d - x.startswith('}'))
        d += x.count('{') - x.count('}')
    last = len(body) - 1
    labels = {m[1]: k for k, x in enumerate(code) for m in [re.match(r'([LX]_\w+):;?$', x)] if m}
    leaves = re.compile(r'(?:goto|return)\b.*;$')

    def block(k):
        """end of the block that begins at line k, or None; the line behind it must be reached otherwise"""
        e = k
        while e < last and depth[e] >= depth[k]:
            if e > k and depth[e] == depth[k] and code[e] in ('', '}') or e > k and re.match(r'[LX]_\w+:', code[e]):
                break
            e += 1
            if depth[e - 1] == depth[k] and leaves.match(code[e - 1]):
                break
        return e if e > k and all(depth[i] >= depth[k] for i in range(k, e)) else None

    def onward(k, e):
        """the jump that leaves the block [k, e) for where it fell through, None when that has no label"""
        if leaves.match(code[e - 1]) and depth[e - 1] == depth[k]:
            return []
        m = re.match(r'([LX]_\w+):', code[e])
        return ['    goto %s;%s' % (m[1], mark[e - 1])] if m else ['    return;%s' % mark[e - 1]] if e == last else None

    def late(new, moved):
        """moved blocks behind the last line of the function"""
        end = split(new[-2])[0].strip()
        return tuple(new[:-1] + ([] if leaves.match(end) else ['    return;']) + moved + new[-1:])

    fresh = next('L_N%d' % n for n in range(1, 999) if not any('L_N%d' % n in x for x in code))
    for k in range(head + 1, last - 1):
        m = re.match(r'if \((.*)\) goto ([LX]_\w+);$', code[k])
        if m and closing(code[k], 3) != len(m[1]) + 4:
            m = None
        pad = body[k][:len(body[k]) - len(body[k].lstrip())]
        if m:
            t = labels.get(m[2])
            there = mark[min(t + 1, last)] if t is not None else ''
            e = block(k + 1)
            if e and code[k + 1] != 'goto %s;' % m[2]:
                on = onward(k + 1, e)
                own = re.match(r'([LX]_\w+):', code[k + 1])
                name = own[1] if own else fresh
                if on is not None:
                    new = list(body[:k]) + ['%sif (%s) goto %s;%s' % (pad, inverse(m[1]), name, mark[k]),
                                            '%sgoto %s;%s' % (pad, m[2], there)] + list(body[e:])
                    yield late(new, ([] if own else ['    %s:;%s' % (fresh, mark[k + 1])]) + list(body[k + 1:e]) + on)
            if t is not None and t > head and depth[t] == depth[k] and not k <= t <= k + 1:
                e, before = block(t), next((x for x in reversed(code[head + 1:t]) if x), '')
                on = onward(t, e) if e else None
                if on is not None and leaves.match(before) and not before.startswith('if'):
                    moved = list(body[t:e]) + on
                    rest = (lambda a, b: list(body[a:t]) + list(body[e:b])) if t > k else (lambda a, b: list(body[a:b]))
                    front = list(body[:k]) if t > k else list(body[:t]) + list(body[e:k])
                    tail = rest(k + 1, None) if t > k else list(body[k + 1:])
                    yield tuple(front + ['%sif (%s) {%s' % (pad, m[1], mark[k])] + moved + [pad + '}' + there] + tail)
                    yield tuple(front + ['%sif (%s) goto %s;%s' % (pad, inverse(m[1]), fresh, mark[k])] + moved +
                                ['%s%s:;' % (pad, fresh)] + tail)
        m = re.match(r'if \((.*)\) \{$', code[k])
        if m:
            e = next((i for i in range(k + 1, last) if depth[i] == depth[k] and code[i] == '}'), None)
            if e and e + 1 < last:
                after = re.match(r'([LX]_\w+):', code[e + 1])
                leave = leaves.match(code[e - 1]) and depth[e - 1] == depth[k + 1]
                moved = list(body[k + 1:e])
                if not leave:
                    moved.append('    goto %s;%s' % (after[1] if after else fresh + 'B', mark[e - 1]))
                new = list(body[:k]) + ['%sif (%s) goto %s;%s' % (pad, m[1], fresh, mark[k])]
                new += ([] if leave or after else ['%s%sB:;' % (pad, fresh)]) + list(body[e + 1:])
                yield late(new, ['    %s:;%s' % (fresh, mark[k + 1])] + moved)
        if k > head + 1 and code[k].startswith(('L_', 'X_')) and leaves.match(code[k - 1]) \
                and depth[k] == depth[head + 1]:
            e = block(k)
            on = onward(k, e) if e else None
            if on is not None and e < last:
                yield late(list(body[:k]) + list(body[e:]), list(body[k:e]) + on)


def code_of(lines):
    return [split(x)[0] for x in lines]


def length(body):
    """of the code: among equal variants the plainer one is the better start"""
    return sum(len(x.strip()) for x in body)


def arguments(code, a):
    """([argument], place of the closing bracket) of the call whose '(' is code[a]"""
    e, out, now, depth = closing(code, a), [], '', 0
    for c in code[a + 1:e]:
        depth += (c == '(') - (c == ')')
        if c == ',' and not depth:
            out.append(now.strip())
            now = ''
        else:
            now += c
    return out + [now.strip()] if now.strip() else out, e


@functools.lru_cache(None)
def wide(addr, r):
    """does the function read all 64 bits of argument register r? (its first use, straight through the code)"""
    if addr not in FUNCTIONS:
        return False
    a, size = addr, FUNCTIONS[addr]
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    for i in md.disasm(bytes(IMAGE[0][a - BASE:a - BASE + size]), a):
        names = re.findall(r'\b([wx])%d\b' % r, i.op_str)
        if names:
            store = i.mnemonic[:2] in ('st', 'cb', 'tb') or i.mnemonic in ('cmp', 'cmn', 'tst')
            if len(names) == 1 and not store and re.match(r'[wx]%d\b' % r, i.op_str):
                return False  # only written
            return 'x' in (names if store else names[-1:] if re.match(r'[wx]%d\b' % r, i.op_str) else names)
        if i.mnemonic == 'bl' or i.mnemonic == 'blr':
            return False
    return False


def signatures(code):
    """the line with one other type in the cast of its call, or without an argument the callee never reads"""
    m = CALL.search(code)
    if not m:
        return
    kinds = [x.strip() for x in m[2].split(',') if x.strip()]
    args, e = arguments(code, m.end() - 1)
    if len(args) != len(kinds):
        return

    def line(ret, kinds, args):
        head = m[0][:m.start(2) - m.start()] + ', '.join(kinds) + m[0][m.end(2) - m.start():]
        head = '((' + ret + head[2 + len(m[1]):]
        return code[:m.start()] + head + ', '.join(args) + code[e:]
    for i, x in enumerate(kinds):
        r = sum(y in WHOLE or y.endswith('*') for y in kinds[:i])
        for new in OTHER.get(x, ()):
            if x in ('u64', 's64', 'u8*') and new in ('u32', 's32') and (not m[3] or wide(int(m[3], 16), r)):
                continue  # a pointer would be cut short on x86; nobody knows what an indirect call reads
            plain = re.sub(r'^(?:\((?:u8\*|u32|s32|u64|s64)\))+(?=\(*\w+\)*$)', '', args[i])
            yield line(m[1], kinds[:i] + [new] + kinds[i + 1:], args[:i] + [plain] + args[i + 1:])
    if m[1] in WHOLE:
        for new in WHOLE:
            if new != m[1]:
                yield line(new, kinds, args)
    whole = [i for i, x in enumerate(kinds) if x in WHOLE or x.endswith('*')]
    if whole and m[3] and not READS.get(int(m[3], 16), 0xFF) >> (len(whole) - 1):
        i = whole[-1]
        yield line(m[1], kinds[:i] + kinds[i + 1:], args[:i] + args[i + 1:])


def target(word, i):
    """the instruction that the jump `word` at place i goes to"""
    if word >> 26 == 5:
        at, bits = 0, 26
    elif word >> 24 in (0x54, 0x34, 0x35, 0xB4, 0xB5):
        at, bits = 5, 19
    elif word >> 24 in (0x36, 0x37, 0xB6, 0xB7):
        at, bits = 5, 14
    else:
        return None
    v = word >> at & (1 << bits) - 1
    return i + v - (v >> bits - 1 << bits)


def far(want, have):
    """how far the differing instructions are from their places: tells variants of the same score apart"""
    left, right, out = [], [], 0
    for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, want, have, False).get_opcodes():
        if op != 'equal':
            left += [(want[k], k) for k in range(i1, i2)]
            right += [(have[k], k) for k in range(j1, j2)]
    for word, k in left:
        near = [abs(k - n) for w, n in right if w == word]
        out += min(near) + 1 if near else LOST
    return out


class Walk:
    def __init__(self, path, addr, seed):
        self.b = formfit.blocks(path, addr, 'w%d' % os.getpid())
        self.quick = quickscore.Quick(self.b)
        self.start = tuple(self.b.lines[self.b.start:self.b.end + 1])
        self.names = liftaim.Names(self.b, self.start)
        self.rng = random.Random(seed * 7919 + addr)
        self.head = next((k for k, x in enumerate(self.start) if split(x)[0].rstrip().endswith('{')), None)
        if self.head is None:
            raise ValueError('nothing to change in a body of one line')
        self.seen, self.words = {}, {}
        fn = self.b.fn
        self.original = bytes(refit._W['m'].image[fn.addr - BASE:fn.addr - BASE + fn.size])

    def cost(self, body):
        """(score, far()); (WORST, 0) when it does not compile"""
        if body not in self.seen:
            s, d = self.quick.score(body), 0
            if s == 0 and body != self.start and self.quick.unset(body) - self.quick.unset(self.start):
                s = 1  # equal by chance: it reads a value that is not set
            if s and s < refit.WORST:
                self.words[body] = propfit.words(self.quick.obj.code, {})
                d = far(self.b.want, self.words[body]) or len(self.jumps())
            self.seen[body] = s, d
        return self.seen[body]

    def jumps(self):
        """[(our target, the original's)] of the jumps that go elsewhere, as instruction numbers, when the last body has
        the original's instructions: only blocks that look the same stand in another order"""
        mine, want, out = self.quick.obj, self.original, []
        if not mine or len(mine.code) != len(want):
            return out
        for i in range(0, len(want), 4):
            a, b = (int.from_bytes(x[i:i + 4], 'little') for x in (mine.code, want))
            if a != b and i not in mine.relocs:
                x, y = target(a, i // 4), target(b, i // 4)
                if x is not None and y is not None:
                    out.append((x, y))
        return out

    def ranked(self, body):
        """variants in which these blocks have changed counts so that they follow the original's order"""
        self.quick.score(body)
        pairs = sorted(set(self.jumps()), key=lambda x: x[1])
        rows = self.quick.lines(body) if pairs else ()
        lines = {x: rows[x] for x, _y in pairs if 0 <= x < len(rows) and rows[x] is not None and self.head < rows[x] < len(body) - 1}
        pairs = [x for x, _y in pairs if x in lines]
        have = {x: self.counted(body[lines[x]]) for x in pairs}
        for k in range(len(pairs) - 1):
            want = pairs[k:]
            counts = [have[x] for x in sorted(want)]  # as they stand now
            low = min(counts)
            for given in (counts, [c + low + n for n, c in zip(range(len(counts), 0, -1), counts)],
                          [low + n for n in range(len(counts) - 1, -1, -1)], [low + 10 * n for n in range(1, len(counts) + 1)]):
                t = list(body)
                for x, c in zip(want, given):
                    self.count(t, lines[x], c)
                yield tuple(t)

    def counted(self, line):
        """the count that the markers of a line give it"""
        mark, m = split(line)[1], re.search(r'// hot (\d+)', self.start[self.head])
        q = re.search(r'// (?:count|warm) (\d+)', mark)
        return 0 if 'cold' in mark else int(q[1]) if q else int(m[1]) if m else 1000

    def weights(self, body):
        """how often to change each line"""
        w = [1] * len(body)
        rows, have = self.quick.lines(body), self.words.get(body, ())
        for op, _i1, _i2, j1, j2 in difflib.SequenceMatcher(None, self.b.want, have, False).get_opcodes():
            for k in range(max(0, j1 - 1), min(len(rows), j2 + 1)) if op != 'equal' else ():
                for near, more in ((0, 30), (1, 12), (-1, 12), (2, 5), (-2, 5)):
                    if rows[k] is not None and 0 <= rows[k] + near < len(body):
                        w[rows[k] + near] += more
        for x, _y in self.jumps() if self.seen.get(body, (0,))[0] == 1 == self.quick.score(body) else ():
            if 0 <= x < len(rows) and rows[x] is not None and 0 <= rows[x] < len(body):
                w[rows[x]] += 30
        return w

    def used(self, code):
        return list(dict.fromkeys(m[0] for m in self.names.any.finditer(code)))

    def change(self, body, w):
        """a variant one change away, or None"""
        k = self.rng.choices(range(len(body)), w)[0]
        k = min(max(k, self.head + 1), len(body) - 2)
        kind = self.rng.choices((self.barrier, self.unbarrier, self.move, self.swap, self.cast, self.halve, self.count,
                                 self.entry, self.commute, self.flip, self.branch, self.retype, self.fresh,
                                 self.turn, self.widen, self.place, self.sign, self.quiet),
                                (24, 10, 24, 5, 8, 4, 6, 2, 8, 6, 6, 5, 8, 6, 4, 6, 8, 3))[0]
        t = list(body)
        return tuple(t) if kind(t, k) and tuple(t) != body else None

    def barrier(self, t, k):
        code, mark = split(t[k])
        names = self.used(code)
        if not names:
            return False
        v = self.rng.choice(names)
        r = self.names.kind(v)
        text = self.rng.choices(('asm volatile("" : "+%s"(%s));' % (r, v), 'asm volatile("" : : "%s"(%s));' % (r, v),
                                 'asm("" : "+%s"(%s));' % (r, v), 'asm volatile("" : : : "memory");'), (50, 25, 15, 10))[0]
        t.insert(max(k + self.rng.choice((0, 1, 1)), self.head + 1), re.match(r'\s*', code)[0] + text + mark)
        return True

    def unbarrier(self, t, k):
        found = [i for i in range(self.head + 1, len(t)) if BARRIER.match(t[i]) or 'Opaque(' in t[i]]
        if not found:
            return False
        i = min(found, key=lambda i: abs(i - k)) if self.rng.random() < .6 else self.rng.choice(found)
        if BARRIER.match(t[i]):
            del t[i]
            return True
        a, depth = t[i].index('Opaque('), 0
        for e in range(a + 6, len(t[i])):
            depth += (t[i][e] == '(') - (t[i][e] == ')')
            if depth == 0:
                break
        t[i] = t[i][:a] + t[i][a + 6:e + 1] + t[i][e + 1:]
        return True

    def move(self, t, k):
        x = t[k]
        code, mark = split(x)
        if not code.rstrip().endswith(';') or '{' in code or FIXED.match(code) or DECLARATION.match(code):
            return False
        d = self.rng.choice((-3, -2, -1, -1, 1, 1, 2, 3)) * (3 if self.rng.random() < .1 else 1)
        if not self.head < k + d < len(t) - 1:
            return False
        between = [split(t[i])[0] for i in range(min(k, k + d), max(k, k + d) + 1) if i != k]
        if any(JUMP.search(y) for y in between) and self.rng.random() < .8:
            return False
        del t[k]
        t.insert(k + d, x)
        t[k + d] = code + split(t[k + d - 1 if d > 0 else k + d + 1])[1]  # the marker of its new block
        return True

    def swap(self, t, k):
        code, mark = split(t[k])
        found = list(OPERANDS.finditer(code))
        if not found:
            return False
        m = self.rng.choice(found)
        t[k] = code[:m.start()] + '%s %s %s' % (m[3], MIRROR.get(m[2], m[2]), m[1]) + code[m.end():] + mark
        return True

    def commute(self, t, k):
        """swap() for operands that contain brackets"""
        code, mark = split(t[k])
        ops = set('+*&|^') | set(INVERSE)
        found = [m.start() for m in re.finditer(r' (?:[-+*&|^<>]|[=!<>]=) ', code) if m[0].strip() in ops]
        if not found:
            return False
        a, e = group(code, self.rng.choice(found))
        inner = operators(code[a:e], ops | {'-', '/', '%', '<<', '>>', '&&', '||', '?', ':', '='})
        if len(inner) != 1 or inner[0][1] not in ops:
            return False
        i, op = inner[0]
        right = code[a + i + len(op) + 2:e]
        t[k] = '%s%s %s %s%s%s' % (code[:a], right, MIRROR.get(op, op), code[a:a + i], code[e:], mark)
        return True

    def flip(self, t, k):
        """`c ? a : b` -> `!c ? b : a`"""
        near = [i for i in range(max(self.head + 1, k - 4), min(len(t) - 1, k + 5)) if ' ? ' in split(t[i])[0]]
        if not near:
            return False
        k = self.rng.choice(near)
        code, mark = split(t[k])
        a, e = group(code, code.index(' ? '))
        inner = operators(code[a:e], {'?', ':'})
        if [op for _i, op in inner] != ['?', ':']:
            return False
        (q, _), (c, _) = inner
        text = code[a:e]
        t[k] = '%s%s ? %s : %s%s%s' % (code[:a], inverse(text[:q]), text[c + 3:], text[q + 3:c], code[e:], mark)
        return True

    def branch(self, t, k):
        """`if (c) goto A; goto B;` <-> `if (!c) goto B; goto A;`; before `B:;` the second jump is left out"""
        near = [i for i in range(max(self.head + 1, k - 4), min(len(t) - 2, k + 5))
                if re.match(r'\s*if \(.*\) goto \w+;$', split(t[i])[0])]
        if not near:
            return False
        k = self.rng.choice(near)
        code, mark = split(t[k])
        m = re.match(r'(\s*)if \((.*)\) goto (\w+);$', code)
        after, mark2 = split(t[k + 1])
        g, label = re.match(r'\s*goto (\w+);$', after), re.match(r'\s*(\w+):;?$', after)
        if g:
            t[k + 1] = '%sgoto %s;%s' % (m[1], m[3], mark2)
        elif label:
            t.insert(k + 1, '%sgoto %s;%s' % (m[1], m[3], mark))
        else:
            return False
        t[k] = '%sif (%s) goto %s;%s' % (m[1], inverse(m[2]), (g or label)[1], mark)
        return True

    def place(self, t, _k):
        """a block somewhere else"""
        found = list(orders(tuple(t), self.head))
        if not found:
            return False
        t[:] = self.rng.choice(found)
        return True

    def turn(self, t, k):
        """`if (c) goto A;` <-> `if (!c) {} else goto A;`, the same for `if (c) {`"""
        near = [i for i in range(max(self.head + 1, k - 4), min(len(t) - 1, k + 5))
                if re.match(r'\s*if \(.*\) (?:goto \w+;|{|return\b.*;)$', split(t[i])[0])]
        if not near:
            return False
        k = self.rng.choice(near)
        code, mark = split(t[k])
        a = code.index('(')
        e = closing(code, a)
        cond, rest = code[a + 1:e], code[e + 1:]
        rest = rest[8:] if rest.startswith(' {} else') else ' {} else' + rest
        t[k] = '%s(%s)%s%s' % (code[:a], inverse(cond), rest, mark)
        return True

    def sign(self, t, k):
        """signatures() of a call near the line"""
        near = [i for i in range(self.head + 1, len(t) - 1) if CALL.search(t[i])]
        if not near:
            return False
        i = min(near, key=lambda i: abs(i - k)) if self.rng.random() < .8 else self.rng.choice(near)
        code, mark = split(t[i])
        found = list(signatures(code))
        if not found:
            return False
        t[i] = self.rng.choice(found) + mark
        return True

    def widen(self, t, k):
        """`(s64)(s32)Opaque(x)` -> `Opaque((s64)(s32)x)`: the sign extension itself instead of a copy before it"""
        near = [i for i in range(max(self.head + 1, k - 4), min(len(t) - 1, k + 5)) if ')Opaque(' in t[i]]
        if not near:
            return False
        k = self.rng.choice(near)
        found = list(re.finditer(r'((?:\((?:u64|s64|u32|s32)\))+)Opaque\(', t[k]))
        if not found:
            return False
        m = self.rng.choice(found)
        x = '%sOpaque(%s(%s' % (t[k][:m.start()], m[1], t[k][m.end():])
        e = closing(x, m.start() + 7 + len(m[1]))
        t[k] = x[:e] + ')' + x[e:]
        return True

    def retype(self, t, k):
        """another integer type for a variable of the line"""
        names = self.used(split(t[k])[0])
        if not names:
            return False
        v = self.rng.choice(names)
        for i in range(self.head + 1, len(t)):
            code, mark = split(t[i])
            m = re.match(r'(\s*)([us](?:32|64)) (.*);$', code) if DECLARATION.match(code) else None
            if m and v in m[3].split(', '):
                rest = [x for x in m[3].split(', ') if x != v]
                new = self.rng.choice([x for x in ('u32', 's32', 'u64', 's64') if x != m[2]])
                t[i:i + 1] = (['%s%s %s;%s' % (m[1], m[2], ', '.join(rest), mark)] if rest else []) + [
                    '%s%s %s;' % (m[1], new, v)]
                return True
        return False

    def quiet(self, t, k):
        """a variable without debug information, as when the original had none there"""
        names = [v for v in self.used(split(t[k])[0]) if self.names.kind(v) == 'w' or self.rng.random() < .1]
        if not names:
            return False
        v = self.rng.choice(names)
        for i in range(self.head + 1, len(t)):
            code, mark = split(t[i])
            m = re.match(r'(\s*)(\[\[gnu::nodebug\]\] )?(\w+) (.*);$', code) if DECLARATION.match(code) else None
            if m and v in m[4].split(', '):
                rest = [x for x in m[4].split(', ') if x != v]
                other = '' if m[2] else '[[gnu::nodebug]] '
                t[i:i + 1] = (['%s%s%s %s;%s' % (m[1], m[2] or '', m[3], ', '.join(rest), mark)] if rest else []) + [
                    '%s%s%s %s;' % (m[1], other, m[3], v)]
                return True
        return False

    def fresh(self, t, k):
        """a variable of its own for the value set in the line, up to the next one in the same block"""
        code, mark = split(t[k])
        m = re.match(r'(\s*)(\w+) = (.*;)$', code)
        if not m or not self.names.any.fullmatch(m[2]):
            return False
        v, name = m[2], 'x%d' % self.rng.randrange(100, 1000)
        found = [re.match(r'\s*(?:\[\[gnu::nodebug\]\] )?(\w+) (.*);$', y) for y in code_of(t[self.head + 1:]) if DECLARATION.match(y)]
        kind = next((x for x in found if v in x[2].split(', ')), None)
        if not kind or any(re.search(r'\b%s\b' % name, y) for y in t):
            return False
        e = k + 1
        while e < len(t) - 1 and not JUMP.search(split(t[e])[0]) and not re.match(r'\s*%s = ' % v, split(t[e])[0]):
            e += 1
        end = re.match(r'(\s*%s = )(.*)$' % v, t[e])
        for i in range(k + 1, e):
            t[i] = re.sub(r'\b%s\b' % v, name, t[i])
        t[k] = '%s%s = %s%s' % (m[1], name, m[3], mark)
        if end:
            t[e] = end[1] + re.sub(r'\b%s\b' % v, name, end[2])
        else:  # still used behind the block
            t.insert(e, '%s%s = %s;%s' % (m[1], v, name, mark))
        t.insert(self.head + 1, '%s%s %s;' % (m[1], self.rng.choice((kind[1], kind[1], 'u64', 'u32', 's64')), name))
        return True

    def cast(self, t, k):
        code, mark = split(t[k])
        names = self.used(code.split(' = ', 1)[-1])
        if names and self.rng.random() < .6:
            v = self.rng.choice(names)
            m = list(re.finditer(r'(?<![\w.])%s\b' % v, code))[-1]
            if re.match(r'\s*=[^=]', code[m.end():]):
                return False
            new = self.rng.choice(('%s', 'Opaque(%s)', '(u32)%s', '(u64)(u32)%s', '(u64)(s64)(s32)%s', '(s64)%s')) % v
            before = re.sub(r'(?:\((?:u32|s32|s64|u64)\))+$', '', code[:m.start()])  # instead of its casts, not on top
            t[k] = before + new + code[m.end():] + mark
            return True
        else:
            found = list(re.finditer(r'\((?:u32|s32|s64|u64)\)(?!\()', code))
            if not found:
                return False
            m, new = self.rng.choice(found), self.rng.choice(('', '(u32)', '(u64)', '(s32)', '(s64)'))
        t[k] = code[:m.start()] + new + code[m.end():] + mark
        return True

    def halve(self, t, k):
        code, mark = split(t[k])
        m = re.match(r'^(\s+)(\w+) = (.*) (\+|-|<<|>>|&|\|) (.*);$', code)
        if not m or m[3].count('(') != m[3].count(')'):
            return False
        t[k:k + 1] = ['%s%s = %s;%s' % (m[1], m[2], m[3], mark), '%s%s = %s %s %s;%s' % (m[1], m[2], m[2], m[4], m[5], mark)]
        return True

    def count(self, t, k, n=None):
        def edge(i):
            return JUMP.search(split(t[i])[0])
        a = e = k
        while a > self.head + 1 and not edge(a - 1):
            a -= 1
        while e < len(t) - 2 and not edge(e):
            e += 1
        m = re.search(r'// hot (\d+)', t[self.head])
        whole = int(m[1]) if m else 1000
        n = int(whole * self.rng.choice(SHARES)) if n is None else n
        mark = '  // cold' if n == 0 else '' if n == whole else '  // count %d' % n
        for i in range(a, e + 1):
            code = split(t[i])[0]
            if code.strip(' }') and not DECLARATION.match(code):
                t[i] = code + mark
        if '// hot' not in t[self.head]:
            t[self.head] = split(t[self.head])[0] + '  // hot 1000'
        return True

    def entry(self, t, _k):
        head = split(t[self.head])[0]
        if self.head == 0 and self.rng.random() < .5:
            head = head.replace('[[gnu::cold]] ', '') if '[[gnu::cold]] ' in head else '[[gnu::cold]] ' + head
        t[self.head] = head + self.rng.choice(('', '  // hot', '  // hot 100', '  // hot 100000'))
        return True

    def ordered(self, now, c, end):
        """the best order of the blocks, one move after the other"""
        more = True
        while more and c[0] and time.time() < end:
            found = []
            for t in orders(now, self.head):
                found.append((self.cost(t), len(found), t))
                if time.time() > end or found[-1][0][0] == 0:
                    break
            x = min(found, default=None)
            more = x is not None and x[0] < c
            if more:
                c, _n, now = x
        return now, c

    def signed(self, now, c, end):
        """the best types of the calls, one after the other"""
        more = True
        while more and c[0] and time.time() < end:
            more = False
            for k in range(self.head + 1, len(now) - 1):
                code, mark = split(now[k])
                found = [(self.cost(t), n, t) for n, x in enumerate(signatures(code))
                         for t in [now[:k] + (x + mark,) + now[k + 1:]] if time.time() < end]
                x = min(found, default=None)
                if x and x[0] < c:
                    c, _n, now = x
                    more = True
        return now, c

    def run(self, seconds, near=None, order=False):
        """near: a body to start from; order: try the types of the calls and the order of the blocks first
        -> (score of the source, best score, best body)"""
        first = self.cost(self.start)
        if first[0] == 0 or first[0] >= refit.WORST:
            return first[0], first[0], self.start
        end, still = time.time() + seconds, 0
        now, c = self.start, first
        if near and self.cost(near) < c:
            now, c = near, self.cost(near)
        if order:
            now, c = self.signed(now, c, time.time() + seconds / 3)
            now, c = self.ordered(now, c, end)
        best, w, tried = (c, now), self.weights(now), set()
        while time.time() < end and best[0][0]:
            if c[0] == 1 and now not in tried:
                tried.add(now)
                for t in self.ranked(now):
                    if self.cost(t) < best[0]:
                        best = self.cost(t), t
                if best[0] < c:
                    c, now = best
                    w = self.weights(now)
                    continue
            t = self.change(now, w)
            if t and self.rng.random() < .3:
                t = self.change(t, (w + [1] * len(t))[:len(t)]) or t
            if t is None:
                continue
            x = self.cost(t)
            if x < c or x == c and (length(t) <= length(now) or self.rng.random() < .3) or x[0] <= c[0] + 1 and self.rng.random() < .04:
                still = 0 if x < c else still
                now, c = t, x
                best = min(best, (x, t))
                w = self.weights(now) if x[0] else w
            else:
                still += 1
            if still > 120:
                (c, now), still = best, 0
                w = self.weights(now)
        body = best[1]
        if best[0][0] == 0:
            body = self.reduced(body)
            self.b.seen.clear()
            slow = self.b.score((body, ()))
            return first[0], slow, body
        return first[0], best[0][0], body

    def reduced(self, body):
        """the match without the changes it does not need"""
        def fits(t):
            return self.cost(tuple(t))[0] == 0

        org = list(self.start)
        now = [split(x)[0] if split(x)[0].strip() == '}' else x for x in body]
        if not fits(now):
            now = list(body)
        marked = list(now)  # with the original markers on the lines that are still there
        for op, i1, i2, j1, j2 in difflib.SequenceMatcher(None, code_of(org), code_of(now), False).get_opcodes():
            if op == 'equal':
                marked[j1:j2] = org[i1:i2]
        for t in (marked, code_of(now), now[:1] + code_of(now[1:])):
            if fits(t):
                now = t
                break
        tried, more = {tuple(now)}, True
        while more:
            more = False
            for op, i1, i2, j1, j2 in reversed(difflib.SequenceMatcher(None, org, now, False).get_opcodes()):
                for t in self.less(org, now, i1, i2, j1, j2) if op != 'equal' else ():
                    if tuple(t) not in tried:
                        tried.add(tuple(t))
                        if fits(t):
                            now, more = t, True
                            break
                if more:
                    break
        for k in range(len(now) - 1, self.head, -1):
            if BARRIER.match(now[k]) and fits(now[:k] + now[k + 1:]):
                del now[k]
        return tuple(now)

    @staticmethod
    def less(org, now, i1, i2, j1, j2):
        """variants with one difference to the original source less"""
        yield now[:j1] + org[i1:i2] + now[j2:]
        old = {split(x)[0]: x for x in org[i1:i2]}
        for k in range(j1, j2):
            code, mark = split(now[k])
            rest = now[k + 1:]
            if i2 - i1 == j2 - j1:
                yield now[:k] + [org[i1 + k - j1]] + rest
            if BARRIER.match(code):
                yield now[:k] + rest
            if code in old:
                yield now[:k] + [old[code]] + rest
            if mark:
                yield now[:k] + [code] + rest
            if m := CALL.search(code):  # one type of its call as before
                for m2 in filter(None, (CALL.search(y) for y in old)):
                    x, y = m[2].split(', '), m2[2].split(', ')
                    if m[0].split('))')[-1] == m2[0].split('))')[-1] and len(x) == len(y):
                        for n in (n for n in range(len(x)) if x[n] != y[n]):
                            kinds = ', '.join(x[:n] + [y[n]] + x[n + 1:])
                            yield now[:k] + [code[:m.start(2)] + kinds + code[m.end(2):] + mark] + rest
                        if m[1] != m2[1]:
                            yield now[:k] + [code[:m.start(1)] + m2[1] + code[m.end(1):] + mark] + rest
            for m in re.finditer(r'\((?:u32|s32|s64|u64)\)(?=\(?\w)', code):
                yield now[:k] + [code[:m.start()] + code[m.end():] + mark] + rest


def sources(addrs):
    """{address: source file} of the definitions; of a function that src/lifted holds a copy of, the readable one"""
    out, lifted = {}, os.sep + 'lifted' + os.sep
    for dp, _dn, files in os.walk(os.path.join(ROOT, 'src')):
        for name in files:
            if name.endswith('.cpp') and not name.startswith('gen_') and 'FieldsGen_' not in name and os.sep + 'auto' not in dp:
                with open(os.path.join(dp, name), encoding='utf-8') as f:
                    for m in re.finditer(r'^// 0x(71[0-9A-F]{8})\b', f.read(), re.M):
                        addr = int(m[1], 16)
                        if addr in addrs and (addr not in out or lifted in out[addr]):
                            out[addr] = os.path.join(dp, name)
    return out


def work(path, addr, seconds, seed, near, order=False):
    walk = None
    try:
        walk = Walk(path, addr, seed)
        first, best, body = walk.run(seconds, near and tuple(near.split('\n')), order)
        return [addr, first, best, '\n'.join(body)]
    except Exception as e:  # noqa: BLE001 - one odd source must not end the run
        return [addr, -1, -1, repr(e)[:300]]
    finally:
        if walk:
            walk.quick.clean()


def write(results):
    """puts the matches into the sources"""
    where = sources({r[0] for r in results})
    for addr, _first, _best, body in results:
        path = where[addr]
        with open(path, encoding='utf-8') as f:
            lines = f.read().split('\n')
        i, e = formfit.definition(lines, addr)
        lines[i:e + 1] = body.split('\n')
        if 'Opaque(' in body and not any('util/Opaque.h' in x for x in lines):
            lines.insert(next(k for k, x in enumerate(lines) if x.startswith('#include')), '#include "util/Opaque.h"')
        with open(path, 'w', encoding='utf-8', newline='\n') as f:
            f.write('\n'.join(lines))
        print('written: 0x%X %s' % (addr, os.path.relpath(path, ROOT)))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('name', nargs='*')
    ap.add_argument('--list')
    ap.add_argument('--keep', help='add every result to this file and skip the functions in it')
    ap.add_argument('--near', metavar='FILE', nargs='+', help='start from the best variants of earlier runs')
    ap.add_argument('--order', action='store_true', help='first try the types of the calls and each block of lifted code somewhere else')
    ap.add_argument('--apply', metavar='FILE')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--seconds', type=float, default=30)
    ap.add_argument('--jobs', type=int, default=3)
    ap.add_argument('--seed', type=int, default=1)
    a = ap.parse_args()
    if a.apply:
        with open(a.apply, encoding='utf-8') as f:
            write([r for r in map(json.loads, f) if r[2] == 0 and r[1]])
        return
    names = list(a.name)
    if a.list:
        with open(a.list, encoding='utf-8') as f:
            names += [x.split()[0] for x in f if x.strip()]
    by_name = {f.name: f.addr for f in load_functions() if f.name}
    addrs = [int(x, 16) if re.match(r'(?:0x)?71[0-9A-Fa-f]{8}$', x) else by_name[x] for x in names]
    if a.keep and os.path.exists(a.keep):
        with open(a.keep, encoding='utf-8') as f:
            done = {json.loads(x)[0] for x in f}
        addrs = [x for x in addrs if x not in done]
    where = sources(set(addrs))
    near, best = {}, {}
    for path in a.near or ():
        with open(path, encoding='utf-8') as f:
            for r in map(json.loads, f):
                if 0 < r[2] < best.get(r[0], refit.WORST):
                    near[r[0]], best[r[0]] = r[3], r[2]
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        refit._init()
    # read once, before the workers are made
    quickscore.summary(refit.pgo._filler())
    check.Addresses.of(refit._W['m'])
    IMAGE.append(open_orig().image)
    FUNCTIONS.update({f.addr: f.size for f in load_functions()})
    if a.list or a.order:  # half a minute
        READS.update({x: v[1] for x, v in intarg.analyse()[0].items()})
    kind = 'fork' if 'fork' in multiprocessing.get_all_start_methods() else 'spawn'
    hits = []
    with ProcessPoolExecutor(a.jobs, mp_context=multiprocessing.get_context(kind),
                             initializer=None if kind == 'fork' else refit._init) as ex:
        jobs = [ex.submit(work, where[x], x, a.seconds, a.seed, near.get(x), a.order) for x in addrs if x in where]
        for n, job in enumerate(as_completed(jobs), 1):
            r = job.result()
            print('%d/%d 0x%X %s' % (n, len(jobs), r[0], r[3] if r[1] < 0 else '%d -> %d' % (r[1], r[2])), flush=True)
            if a.keep:
                with open(a.keep, 'a', encoding='utf-8') as f:
                    f.write(json.dumps(r) + '\n')
            if r[2] == 0 and r[1]:
                hits.append(r)
                if not a.write and not a.keep:
                    print(r[3])
    if a.write:
        write(hits)


if __name__ == '__main__':
    main()
