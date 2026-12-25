r"""Find the statement order of src/lifted functions that have the original's instructions in another order.

lift.py writes one statement per instruction, but moves some (a compare to its use, an address to its
store). Instructions that do not depend on each other are scheduled in source order, so such a function
often misses the original by a few swapped instructions. This tool takes the M functions of src/lifted
that compile to the same instructions as the original in another order (or have float and other parameters), compiles each one alone (its
file's declarations and the one function) and moves single statements up or down inside their block while
that brings the code closer, never past one that needs its result. Before that it tries the float parameters at every place of the signature:
the registers do not depend on it, but the order in which the entry block saves the arguments does. Only a function that then equals the original byte for byte (check.compare)
is written back: the order of a wrong move could never match. Nothing in src/ changes without --write.

    .venv\Scripts\python tools\liftorder.py                    every candidate, report only
    .venv\Scripts\python tools\liftorder.py --write            keep the orders that match
    .venv\Scripts\python tools\liftorder.py --counts --write  the order of the blocks: how often each part runs
    .venv\Scripts\python tools\liftorder.py --switch --write  compares against constants as a `switch`
    .venv\Scripts\python tools\liftorder.py --forms --near 5 --write   other ways to write single statements
    .venv\Scripts\python tools\liftorder.py <addr>... --write  only these, whatever their instructions are
    .venv\Scripts\python tools\liftorder.py --dir ctor --near 12 --write   another folder of src/, by distance alone

--counts writes PGO markers (`// hot` on the definition, `// count 600`, `// count 10`, `// cold` on the lines
a goto skips or on the block it jumps to), up to three such parts together. An exit that only returns a
constant is folded before the profile is read, so its own count is lost: what counts is the part behind the
goto (600 of 1000 there makes the early return a common exit).

--switch turns the search tree clang makes of a `switch` (x > A? x == B? ...), which lift.py writes as single
`if (...) goto L;`, back into a `switch` whose cases jump to the same blocks.

--forms rewrites single statements into others with the same meaning for the machine code: fewer arguments
of a call (lift.py passes every register that is alive), the other name of a copied register, swapped
operands, a rare `if` for `?:`, pointer for integer additions, `+` for `|`, another result type, another order of the declared variables (it decides the order of
loop variables), a variable or parameter of 32 instead of 64 bits, another alignment of a local buffer, `// hot`; then also single moves, and near the
end the markers of --counts. The closest version of a function that does not match yet
is kept in build/liftorder/near and the next run goes on from there (until its source changes).

Afterwards: build.py, check.py --write (sets the status).
"""
import argparse
import collections
import difflib
import functools
import glob
import itertools
import json
import os
import random
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ROOT, load_functions  # noqa: E402
import build as builder  # noqa: E402
import check  # noqa: E402
import pgo  # noqa: E402
import propfit  # noqa: E402

OUT = os.path.join(BUILD, 'liftorder')
HEAD = re.compile(r'^// 0x(71[0-9A-F]{8})\b')
STATEMENT = re.compile(r'^ {4,}(?!return\b|goto\b|if\b|asm\b|L_\w+:)[^ /].*;(?: *// .*)?$')
DECLARATION = re.compile(r'^ {4,}(?:u8|u16|u32|u64|s8|s16|s32|s64|f32|f64|bool|alignas\S*|struct)\*? \w+(?:\[\w+\])?(?:, |;)')
SIGNATURE = re.compile(r'^((?:\[\[[\w:]+\]\] )*\w+\*? F_\w+\()([^()]+)(\)(?: __asm__\(.*\);| \{))$', re.M)
FLOAT = re.compile(r'(?:f32|f64|float32x\w+|V128|v128)\b')
LABEL = re.compile(r'^\s*(L_\w+):;')
JUMP = re.compile(r'^\s*(?:if \(.*\) )?goto (L_\w+);')
CASE = re.compile(r'^\s*(?:case \w+|default): goto (L_\w+);')
END = re.compile(r'^\s*(?:goto|return)\b')
HOT = re.compile(r'\s*// hot\b.*$')
MARK = re.compile(r'\s*// (?:cold|warm|count)\b.*$')
CALL = re.compile(r'\(\((\w+\*?) \(\*\)\(([^()]*)\)\)(\w+)\)\((.*)\);')
ALIAS = re.compile(r'^\s*([xs]\d+) = ([xs]\d+);$')
TEST = re.compile(r'\(\((\w+)\)(\w+) (==|!=|<=|>=|<|>) \((\w+)\)(\w+|\(u32\)-?\w+)\)')
VARS = re.compile(r'^    (u64|u32|f32) (\w+(?:, \w+)+);$')
FLIP = {'==': '==', '!=': '!=', '<': '>', '>': '<', '<=': '>=', '>=': '<='}
WORST = 1 << 30
_W = {}


def _init(mode=''):
    propfit._init()
    _W['mode'] = mode
    _W.update(propfit._W)
    _W['by_name'] = {f.name: f for f in _W['by'].values() if f.name}


def split_file(text):
    """(declarations, [(address, function text)]) of a src/lifted file"""
    parts = re.split(r'(?m)^(?=// 0x71[0-9A-F]{8}\b)', text)
    return parts[0], [(int(HEAD.match(p).group(1), 16), p) for p in parts[1:]]


MEMORY = re.compile(r'\*\((\w+\*?)\*\)\(?(?:\(u8\*\))?(\w+)(?: ([+-]) (\w+))?\)?')
SIZE = {'u8': 1, 's8': 1, 'bool': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'f32': 4}
NAME = re.compile(r'\b(?:[xst]\d+|r)\b')


# the names and accesses of gen_ctor.py's code (src/ctor)
DRAFT = re.compile(r'\bAt<|\bself\b|\b(?:Fn_|G_|Got_)\w+|__atomic|^\s*(?:[us]\d+|[fv]\d+f?|bool|void\*|u8\*) \w+ = |^\s*[lm]\d+ = |\bloc\w+|\bret\.')
ACCESS = re.compile(r'\bAt<(\w+\*?)>\(((?:\(\w+\*?\))*)&?(\w+), (-?\w+)\)|\b(\w+)(?:->|\.)(m\w+)')


def _draft_effects(line):
    m = re.match(r'^\s*(?:[\w:]+[*&]? )?(\w+) = (.*)$', line)
    writes, body = ({m.group(1)}, m.group(2)) if m else (set(), line)
    memory = []
    for q in ACCESS.finditer(line):
        store = not m and q.start() == len(line) - len(line.lstrip())
        off, size = None, 8
        if q.group(1) and re.match(r'-?(?:0x[0-9A-Fa-f]+|\d+)$', q.group(4)):
            off, size = int(q.group(4), 0), SIZE.get(q.group(1), 8)
        memory.append((store, q.group(3) or q.group(5), off, size))
    rest = ACCESS.sub('', line)
    call = bool(re.search(r'\bFn_\w+\(|\(\*\)\(|__atomic|__asm__|\bnew\b|\b[A-Z]\w+\(|\*\(|\*\w+ = ', rest))
    return writes, set(re.findall(r'\b[A-Za-z_]\w*\b', body)), memory, call


@functools.lru_cache(maxsize=1 << 16)
def _effects(line):
    """(variables written, variables read, [(is a store, base, offset or None, size)], is a call)"""
    line = line.split('//')[0]
    if DRAFT.search(line):
        return _draft_effects(line)
    m = re.match(r'^\s*(\w+) = (.*)$', line)
    call = bool(CALL.search(line)) or '(*)(' in line and ')((' in line or 'new (' in line
    writes, body = ({m.group(1)}, m.group(2)) if m else (set(), line)
    memory = []
    for q in MEMORY.finditer(line):
        store = not m and q.start() == len(line) - len(line.lstrip())
        off = q.group(4)
        off = 0 if off is None else None if not re.match(r'(?:0x[0-9A-F]+|\d+)$', off) else int(off, 0) * (-1 if q.group(3) == '-' else 1)
        memory.append((store, q.group(2), off, SIZE.get(q.group(1), 16 if q.group(1).startswith('V') else 8)))
    if not memory and ('*(' in line or 'Copy' in line):  # a form this does not read: treat it like a call
        call = True
    return writes, set(NAME.findall(body)), memory, call


def independent(a, b):
    """two statements that can change places: neither needs what the other writes, no store may meet the
    other's access (the scheduler keeps accesses that may meet, so their order is the original's)"""
    wa, ra, ma, ca = _effects(a)
    wb, rb, mb, cb = _effects(b)
    if wa & (wb | rb) or wb & ra or ca and cb or ca and mb or cb and ma:
        return False
    for sa, base_a, oa, na in ma:
        for sb, base_b, ob, nb in mb:
            if not sa and not sb:
                continue
            if base_a == base_b:
                if oa is None or ob is None or oa < ob + nb and ob < oa + na:
                    return False
            elif not base_a.startswith(('L_', 'loc')) and not base_b.startswith(('L_', 'loc')):
                return False
    return True


def split_args(s):
    """'(u8*)x0, f(a, b)' -> ['(u8*)x0', 'f(a, b)']"""
    out, depth, start = [], 0, 0
    for i, c in enumerate(s):
        depth += (c == '(') - (c == ')')
        if c == ',' and not depth:
            out.append(s[start:i])
            start = i + 2
    return out + [s[start:]]


CONST = re.compile(r'^\s*(\w+) = \(u(?:32|64)\)\((0x[0-9A-F]+|\d+)(?:U?LL)?\);$')
MOVK = re.compile(r'^\s*(\w+) = \(u32\)\(\(\(u32\)(\w+) & ~\(0xFFFFULL << 16\)\) \| \((0x[0-9A-F]+)ULL << 16\)\);$')
COPY = re.compile(r'^\s*(\w+) = \(u32\)\(\(u32\)(\w+)\);$')
COMPARE = re.compile(r'^\s*if \(\(\((u32|s32)\)(\w+) (==|!=|>=|<=|>|<) \((?:u32|s32)\)(?:\((?:u32|s32)\))?'
                     r'(-?\w+?)(?:U?LL)?\)\) goto (L_\w+);$')
BLOCK_IF = re.compile(r'^\s*if \(\(\((u32|s32)\)(\w+) (==|!=|>=|<=|>|<) (\((?:u32|s32)\)(?:\((?:u32|s32)\))?-?\w+)\)\) \{$')
PLAIN_GOTO = re.compile(r'^\s*goto (L_\w+);$')
LOW, HIGH = -(1 << 31), (1 << 31) - 1


def _split(ranges, op, c):
    """(values of the ranges for which `x op c` holds, the others); signed, inclusive ranges"""
    cut = {'==': [(c, c)], '!=': [(LOW, c - 1), (c + 1, HIGH)], '>': [(c + 1, HIGH)], '>=': [(c, HIGH)],
           '<': [(LOW, c - 1)], '<=': [(LOW, c)]}
    inverse = {'==': '!=', '!=': '==', '>': '<=', '>=': '<', '<': '>=', '<=': '>'}

    def clip(parts):
        return [(max(a, x), min(b, y)) for a, b in ranges for x, y in parts if max(a, x) <= min(b, y)]
    return clip(cut[op]), clip(cut[inverse[op]])


def flat(lines):
    """`if (a op b) { ... }` written as `if (a inverse-op b) goto L; ... L:;`, the form COMPARE reads"""
    if any('else' in x for x in lines):
        return lines
    inverse = {'==': '!=', '!=': '==', '>': '<=', '>=': '<', '<': '>=', '<=': '>'}
    out, open_blocks, n = [], [], 0
    for x in lines[:-1]:
        m = BLOCK_IF.match(x)
        if m:
            n += 1
            open_blocks.append('L_F%d' % n)
            out.append('    if (((%s)%s %s %s)) goto L_F%d;' % (m.group(1), m.group(2), inverse[m.group(3)], m.group(4), n))
        elif x.strip() == '}' and open_blocks:
            name = open_blocks.pop()
            if name:
                out.append('    %s:;' % name)
            else:
                out.append(x)
        else:
            if x.startswith('    ') and x.count('{') > x.count('}'):
                open_blocks.append(None)
            elif x == '}' or x.count('}') > x.count('{'):
                if x != '}':
                    return lines
            out.append(x)
    return tuple(out) + tuple(lines[-1:])


def switch_forms(lines):
    """the function with one search tree written as a `switch`, the largest trees first"""
    labels = {m.group(1): i for i, m in enumerate(map(LABEL.match, lines)) if m}
    forms = []
    for root, x in enumerate(lines):
        if not COMPARE.match(x):
            continue
        start = root
        while start and (CONST.match(lines[start - 1]) or MOVK.match(lines[start - 1]) or COPY.match(lines[start - 1])):
            start -= 1
        # what the compared registers hold there: the switched value is the root's left side without a constant
        leaves, dead, value, ok = collections.OrderedDict(), set(), [None], [True]

        def walk(pos, env, ranges, depth):
            if not ranges:
                return
            if depth > 60:
                ok[0] = False
                return
            i = pos
            env = dict(env)
            while True:
                s = lines[i]
                m = CONST.match(s)
                if m:
                    env[m.group(1)] = int(m.group(2), 0) & 0xFFFFFFFF
                elif MOVK.match(s) and isinstance(env.get(MOVK.match(s).group(2)), int):
                    m = MOVK.match(s)
                    env[m.group(1)] = env[m.group(2)] & 0xFFFF | int(m.group(3), 0) << 16
                elif COPY.match(s):
                    m = COPY.match(s)
                    env[m.group(1)] = env.get(m.group(2), m.group(2))
                elif not LABEL.match(s):
                    break
                i += 1
            m = COMPARE.match(lines[i])
            if PLAIN_GOTO.match(lines[i]) and depth and all(LABEL.match(y) for y in lines[pos:i]):
                return walk(labels[PLAIN_GOTO.match(lines[i]).group(1)], env, ranges, depth + 1)
            left = env.get(m.group(2), m.group(2)) if m else None
            right = m and m.group(4)
            if m:
                right = env.get(right, right)
                if isinstance(right, str):
                    try:
                        right = int(right, 0)
                    except ValueError:
                        right = None
            if value[0] is None and isinstance(left, str):
                value[0] = left
            if m is None or right is None or left != value[0] or m.group(1) == 'u32' and m.group(3) not in ('==', '!='):
                leaves.setdefault(pos, []).extend(ranges)
                return
            right &= 0xFFFFFFFF
            right -= (right >> 31) << 32
            yes, no = _split(ranges, m.group(3), right)
            dead.update(range(pos, i + 1))
            walk(labels[m.group(5)], env, yes, depth + 1)
            walk(i + 1, env, no, depth + 1)

        walk(start, {}, [(LOW, HIGH)], 0)
        if not ok[0] or value[0] is None or len(leaves) < 2:
            continue
        size = {q: sum(b - a + 1 for a, b in rs) for q, rs in leaves.items()}
        default = max(size, key=size.get)
        cases = [(v, q) for q, rs in leaves.items() if q != default for a, b in rs for v in range(a, min(b, a + 64) + 1)]
        if len(cases) < 2 or any(n > 64 for q, n in size.items() if q != default) or dead & set(leaves):
            continue
        inside = set(range(start, root + 1))
        dead -= inside
        names = {q: LABEL.match(lines[q]).group(1) if LABEL.match(lines[q]) else 'L_S%X' % q for q in leaves}
        gone = {LABEL.match(lines[i]).group(1) for i in dead if LABEL.match(lines[i])}
        kept = [i for i in range(len(lines)) if i not in dead and i != root]
        if any(JUMP.match(lines[i]) and JUMP.match(lines[i]).group(1) in gone for i in kept):
            continue
        if any(i - 1 not in dead and i - 1 != root and not re.match(r'^\s*(?:goto|return)\b|.*\breturn;$', lines[i - 1])
               for i in dead):
            continue
        for order in (sorted(cases), sorted(cases, key=lambda c: (c[1], c[0]))):
            out = []
            for i, s in enumerate(lines):
                if i == root:
                    out.append('    switch ((u32)%s) {' % value[0])
                    out += ['    case 0x%X: goto %s;' % (v & 0xFFFFFFFF, names[q]) for v, q in order]
                    out += ['    default: goto %s;' % names[default], '    }']
                elif i not in dead:
                    if i in names and not LABEL.match(s):
                        out.append('    %s:;' % names[i])
                    out.append(s)
            forms.append((-len(cases), tuple(out)))
    return [v for _n, v in sorted(forms, key=lambda f: f[0])]


def _without(name):
    if 'profile' not in _W:
        with open(pgo.PROFILE, encoding='utf-8') as f:
            _W['profile'] = f.read()
    return re.sub(r'(?m)^%s:.*\n(?: .*\n)*' % re.escape(name), '', _W['profile'])


class Lift:
    def __init__(self, path, addr):
        with open(path, encoding='utf-8') as f:
            text = f.read()
        self.head, funcs = split_file(text)
        self.tail = ''
        self.old = next(p for a, p in funcs if a == addr)
        self.path, self.fn = path, _W['by'][addr]
        im = _W['m'].image
        self.want = propfit.words(bytes(im[addr - BASE:addr - BASE + self.fn.size]), {})
        self.base = os.path.join(OUT, '%010X' % addr)
        self.via_ir = builder.uses_nocapture([path] + (builder.deps(builder.obj_for(path)) or []))
        self.flags = [builder.find_clang()] + builder.flags() + builder.profile_flags(
            builder.binary_profile(pgo.PROFILE)) + builder.file_flags(path)
        self.seen = {}
        if self.score(tuple(self.old.split('\n'))) == WORST:  # needs what stands between the functions
            self.head, self.tail = text.split(self.old, 1)
            self.seen = {}

    def score(self, lines):
        """instructions out of place (and issues / 100), 0 only for a byte-equal function"""
        if lines in self.seen:
            return self.seen[lines]
        src, obj = self.base + '.cpp', self.base + '.o'
        with open(src, 'w', encoding='utf-8', newline='\n') as f:
            f.write(self.head + '\n'.join(lines) + self.tail)
        flags = self.flags
        body = pgo.body_counts(lines, next((i for i, x in enumerate(lines) if x.endswith('{') or HOT.search(x)), 0))
        marked = bool(body and body[1])
        if marked or any(MARK.search(x) for x in self.old.split('\n')):
            with open(self.base + '.prof', 'w', encoding='utf-8', newline='\n') as f:
                if marked:
                    f.write(pgo._entry(pgo.body_name(self.fn.name), body[0])[1] + '\n')
                else:  # no marker left: the project's profile without this function, as the next build has it
                    f.write(_without(pgo.body_name(self.fn.name)))
            flags = [
                x if not x.startswith('-fprofile-sample-use=') else '-fprofile-sample-use=' + self.base + '.prof'
                for x in flags]
        cmd = flags + ['-I', os.path.dirname(self.path), '-MD', '-MF', obj + '.d', '-c', src, '-o', obj]
        rc, _out = (builder.compile_via_ir if self.via_ir else builder.compile_direct)(cmd, obj)
        s = WORST
        if rc == 0:
            mine = next((check.ObjFunc(n, c, r, obj) for n, c, r, _s, _o in check.parse_object(obj)
                         if n == self.fn.name), None)
            if mine:
                self.words = propfit.words(mine.code, {})
                sm = difflib.SequenceMatcher(a=self.want, b=self.words, autojunk=False)
                s = max(len(self.want), len(self.words)) - sum(b.size for b in sm.get_matching_blocks())
                issues = check.compare(self.fn, mine, _W['m'], _W['names'])
                # the number of issues also tells jumps to the wrong block apart
                s = s + 1 + min(len(issues), 99) / 100 if issues else 0
        self.seen[lines] = s
        return s

    def counts(self, lines):
        """the part a forward goto skips, or the block it jumps to, runs less often than the rest"""
        head = next(i for i, x in enumerate(lines) if x.endswith('{') or HOT.search(x))
        labels = {m.group(1): i for i, m in enumerate(map(LABEL.match, lines)) if m}
        parts, blocks = [], {}
        for i, x in enumerate(lines):
            m = JUMP.match(x) or CASE.match(x)
            j = labels.get(m.group(1), -1) if m else -1
            if j > i and not CASE.match(x):
                parts.append((i + 1, j))
            if j >= 0:
                k = j + 1
                while k < len(lines) - 1 and not END.match(lines[k]) and not LABEL.match(lines[k]):
                    k += 1
                blocks[j] = (j + 1, k + (k < len(lines) - 1 and not LABEL.match(lines[k])))
                parts.append(blocks[j])
        sets = [(p,) for p in dict.fromkeys(parts) if p[0] < p[1]]
        if len(blocks) > 2:  # one block the likeliest of all that are jumped to
            sets += [tuple(b for k, b in blocks.items() if k != j) for j in blocks]
        for ranges in sets:
            for mark in ('  // count 600', '  // count 10', '  // cold'):
                new = list(lines)
                new[head] = HOT.sub('', new[head]) + '  // hot'
                for i in (i for lo, hi in ranges for i in range(lo, hi)):
                    if new[i].strip() and not LABEL.match(new[i]):
                        new[i] = MARK.sub('', new[i]) + mark
                if tuple(new) != lines:
                    yield tuple(new)

    def run_counts(self, seconds, start=None):
        t0 = time.time()
        cur = start or tuple(self.old.split('\n'))
        first = self.score(cur)
        best = WORST if not first else first
        plain = tuple(x.replace('[[gnu::cold]] ', '') if x.startswith('[[gnu::cold]]') else x for x in cur)
        for start in dict.fromkeys((cur, plain)) if first and first < WORST else ():
            beam = [(first, start)]
            for _round in range(3):
                found = {}
                for _s, base in beam:
                    for v in self.counts(base):
                        found[v] = self.score(v)
                        if found[v] == 0:
                            return first, 0, '\n'.join(v), len(self.seen)
                        if time.time() - t0 > seconds:
                            return first, min([best, *found.values()]), self.old, len(self.seen)
                beam = sorted(((s, v) for v, s in found.items()), key=lambda x: x[0])[:3]
                best = min([best] + [s for s, _v in beam])
        return first, best if first else 0, self.old, len(self.seen)

    def case_counts(self, lines):
        """all blocks equally rare (5 or 50), one likelier or rarer (often the default), and one or none much
        likelier (1000: clang then tests that case before the search tree)"""
        head = next(i for i, x in enumerate(lines) if x.endswith('{'))
        starts = [i + 1 for i, x in enumerate(lines) if LABEL.match(x)]
        blocks = {}
        for i in starts:
            k = next(k for k in range(i, len(lines)) if LABEL.match(lines[k]) or lines[k] == '}')
            if k > i:
                blocks[i] = k
        switch = next((i for i, x in enumerate(lines) if x.startswith('    switch (')), 0)
        used = {CASE.match(x).group(1) for x in lines[switch:] if CASE.match(x)}
        used |= {CASE.match(x).group(1) for x in lines if x.strip().startswith('default: goto') and CASE.match(x)}
        likely = [i for i in blocks if LABEL.match(lines[i - 1]).group(1) in used]
        for (rest, other), hot in itertools.product(((5, 10), (50, 10), (50, 100)), [None] + likely):
            for top in [None] + likely:
                if hot is not None and hot == top or top is None and other == 100:
                    continue
                new = [MARK.sub('', x) for x in lines]
                new[head] = HOT.sub('', new[head]) + '  // hot'
                for i, k in blocks.items():
                    if i != hot:
                        for n in range(i, k):
                            if new[n].strip():
                                new[n] += '  // count %d' % (other if i == top else rest)
                yield tuple(new)

    def climb(self, lines, until):
        """change the counts of one or two blocks at a time, keep what is not worse; -> (score, lines)"""
        rnd = random.Random(self.fn.addr)
        head = next(i for i, x in enumerate(lines) if x.endswith('{') or HOT.search(x))
        cuts = [i for i, x in enumerate(lines) if i > head and (LABEL.match(x) or JUMP.match(x) or x == '}')]
        blocks = [(a + 1, b) for a, b in zip([head] + cuts, cuts + [len(lines)]) if b > a + 1]
        cur = list(lines)
        cur[head] = HOT.sub('', cur[head]) + '  // hot'
        best = self.score(tuple(cur))
        stale = 0
        while best and time.time() < until and stale < 400:
            new = list(cur)
            for lo, hi in rnd.sample(blocks, min(len(blocks), rnd.choice((1, 1, 2, 3)))):
                n = rnd.choice((None, 0, 1, 5, 10, 30, 100, 600))
                for i in range(lo, hi):
                    if new[i].strip() and not new[i].startswith('}'):
                        new[i] = MARK.sub('', new[i]) + ('' if n is None else '  // count %d' % n if n else '  // cold')
            s = self.score(tuple(new))
            stale = 0 if s < best else stale + 1
            if s <= best:
                best, cur = s, new
        return best, tuple(cur)

    def run_switch(self, seconds):
        t0 = time.time()
        cur = tuple(self.old.split('\n'))
        first = best = self.score(cur)
        seen, level = {cur}, [cur] if switch_forms(cur) else [flat(cur)]
        for _round in range(6 if first else 0):  # one tree after the other
            forms = [v for base in level for v in switch_forms(base) if v not in seen]
            seen.update(forms)
            level = sorted(dict.fromkeys(forms), key=self.score)[:3]
            if not level:
                break
            best = min(best, self.score(level[0]))
            if not best:
                return first, 0, '\n'.join(level[0]), len(self.seen)
            for v in dict.fromkeys(forms):
                for w in self.case_counts(v):
                    best = min(best, self.score(w))
                    if not best:
                        return first, 0, '\n'.join(w), len(self.seen)
                    if time.time() - t0 > seconds:
                        break
            near = sorted((v for v in self.seen if any('switch (' in x for x in v)), key=self.seen.get)[:2]
            for v in near:
                s, new = self.climb(v, time.time() + seconds / 4)
                best = min(best, s)
                if not s:
                    return first, 0, '\n'.join(new), len(self.seen)
            for v in level:  # the order of the blocks needs counts
                _f, s, new, _n = self.run_counts((seconds - time.time() + t0) / 3, v)
                best = min(best, s)
                if not s:
                    return first, 0, new, len(self.seen)
            if time.time() - t0 > seconds:
                break
        return first, best, self.old, len(self.seen)

    def moves(self, lines, reach):
        """every statement moved by 1..reach places inside its run of statements, the short moves first"""
        ok = [bool(STATEMENT.match(x)) and not DECLARATION.match(x) for x in lines]
        for step in range(1, reach + 1):
            for i in range(len(lines)):
                for j in (i - step, i + step):
                    lo, hi = min(i, j), max(i, j)
                    if lo < 0 or hi >= len(lines) or step == 1 and j < i or not all(ok[lo:hi + 1]):
                        continue
                    if not all(independent(lines[i], lines[k]) for k in range(lo, hi + 1) if k != i):
                        continue
                    rest = lines[:i] + lines[i + 1:]
                    yield rest[:j] + (lines[i],) + rest[j:]

    def forms(self, lines):
        """every rewriting of one statement (see --forms in the docstring)"""
        def put(i, s):
            return lines[:i] + (s,) + lines[i + 1:]

        head = next(i for i, x in enumerate(lines) if x.endswith('{') or HOT.search(x))
        yield put(head, HOT.sub('', lines[head]) + ('' if HOT.search(lines[head]) else '  // hot'))
        if lines[head].startswith('[[gnu::cold]] '):
            for mark in ('', '  // hot', '  // cold'):
                yield put(head, HOT.sub('', lines[head])[len('[[gnu::cold]] '):] + mark)
        for i, x in enumerate(lines):  # the lift guesses the alignment of a local from its place in the frame
            m = re.match(r'^(\s*alignas\()(\d+)(\) u8 .*)$', x)
            for k in (4, 8, 16, 1, 2) if m else ():
                if k != int(m.group(2)):
                    yield put(i, '%s%d%s' % (m.group(1), k, m.group(3)))
        for i, x in enumerate(lines):
            if i <= head:
                continue
            m = re.match(r'^(\s*[st]\d+ = )(-?[st]\d+) ([+*]) ([st]\d+)((?: [+-] [st]\d+)?);$', x)
            if m:
                yield put(i, '%s%s %s %s%s;' % m.group(1, 4, 3, 2, 5))
                if m.group(3) == '*' and m.group(5)[:3] == ' + ':
                    yield put(i, '%s%s + %s * %s;' % (m.group(1), m.group(5)[3:], m.group(2), m.group(4)))
            m = CALL.search(x)
            if m:
                types, args = m.group(2).split(', '), split_args(m.group(4))
                if len(types) == len(args) and types[0]:
                    for k in range(len(args) - 1, -1, -1):
                        yield put(i, '%s((%s (*)(%s))%s)(%s);%s' % (x[:m.start()], m.group(1), ', '.join(types[:k]), m.group(3),
                                                                ', '.join(args[:k]), x[m.end():]))
                for k, kind in enumerate(types if len(types) == len(args) else ()):
                    if kind == 'u64':
                        yield put(i, '%s((%s (*)(%s))%s%s' % (x[:m.start()], m.group(1), ', '.join(types[:k] + ['u32'] + types[k + 1:]),
                                                             m.group(3), x[m.end(3):]))
                for ret in ('u64', 'u32', 'bool', 'u8*'):
                    if x[:m.start()].strip() and ret != m.group(1):
                        yield put(i, x[:m.start()] + ('(u64)' if ret == 'u8*' else '') + '((%s (*)' % ret +
                                  x[m.start() + len(m.group(1)) + 6:])
            m = ALIAS.match(x)
            if m:
                a, b = m.groups()
                for j in range(i + 1, min(i + 40, len(lines))):
                    y = lines[j]
                    if LABEL.match(y):
                        break
                    left, eq, right = y.partition(' = ')
                    plain = re.match(r'\s*\w+$', left)
                    for old, new in ((b, a), (a, b)):
                        z = (left + eq + re.sub(r'\b%s\b' % old, new, right)) if plain and eq else re.sub(r'\b%s\b' % old, new, y)
                        if z != y:
                            yield put(j, z)
                    if plain and left.strip() in (a, b):
                        break
            m = TEST.search(x)
            if m:
                ta, a, op, tb, b = m.groups()
                yield put(i, x[:m.start()] + '((%s)%s %s (%s)%s)' % (tb, b, FLIP[op], ta, a) + x[m.end():])
            m = re.match(r'^(\s*\w+ = .*)\((\(\w+\*?\))?(x\d+) ([+|&*^]) (x\d+)\)(.*)$', x)
            if m:
                pre, cast, a, op, b, post = m.groups()
                yield put(i, '%s(%s%s %s %s)%s' % (pre, cast or '', b, op, a, post))
            m = re.match(r'^(\s*\w+ = )(.*?) \? (.*) : (.*);$', x)
            if m and x.count('?') == 1 and m.group(3).count('(') == m.group(3).count(')'):
                c = m.group(2)
                n = c.count('(') - c.count(')')
                if n >= 0 and TEST.search(c):
                    inverse = {'==': '!=', '!=': '==', '>': '<=', '>=': '<', '<': '>=', '<=': '>'}
                    q = TEST.search(c)
                    e = c[:q.start(3)] + inverse[q.group(3)] + c[q.end(3):]
                    tail = m.group(4)[len(m.group(4)) - n:] if n else ''
                    yield put(i, '%s%s ? %s : %s%s;' % (m.group(1), e, m.group(4)[:len(m.group(4)) - n], m.group(3), tail))
                    # a rare `if` instead: the backend makes the select out of it, with the opposite condition
                    yes, no = m.group(3), m.group(4)[:len(m.group(4)) - n]
                    for test, usual, rare in ((e, yes, no), (c, no, yes)):
                        k = re.search(r'\bx\d+\b', rare)
                        made = max([j for j in range(head + 1, i) if k and re.match(r'\s*%s = ' % k.group(0), lines[j])] or [0])
                        inner = [lines[made]] if made else []
                        q = TEST.search(test).group(0)
                        name = m.group(1).split()[0]
                        for rest in ({made} if made else set(), set()):
                            out = [HOT.sub('', y) + '  // hot' if j == head else y for j, y in enumerate(lines[:i]) if j not in rest]
                            out += ['    %s = %s;' % (name, usual), '    if %s {' % q]
                            out += ['    %s  // cold' % y for y in inner * bool(rest) + ['    %s = %s;' % (name, rare)]] + ['    }']
                            yield tuple(out) + tuple(lines[i + 1:])
            m = re.match(r'^(\s*\w+ = )(x\d+) \+ (x\d+|0x[0-9A-F]+ULL);$', x)  # an address: base register first
            if m:
                yield put(i, '%s(u64)((u8*)%s + %s);' % m.groups())
                if m.group(3)[0] == 'x':
                    yield put(i, '%s(u64)((u8*)%s + %s);' % m.group(1, 3, 2))
            m = re.match(r'^(\s*\w+ = )\(u64\)\(\(u8\*\)(x\d+) ([+-]) (\w+)\);$', x)
            if m:
                yield put(i, '%s%s %s %s;' % m.groups())
                if m.group(3) == '+' and m.group(4)[0] == 'x':
                    yield put(i, '%s(u64)((u8*)%s + %s);' % m.group(1, 4, 2))
            if re.search(r' \| 0x[0-9A-F]+ULL', x) and '<<' not in x:
                yield put(i, re.sub(r' \| (0x[0-9A-F]+ULL)', r' + \1', x, count=1))
            m = VARS.match(x)
            if m:
                names = m.group(2).split(', ')
                for k in range(len(names)):
                    for rest in ([names[k]] + names[:k] + names[k + 1:], names[:k] + names[k + 1:] + [names[k]]):
                        if rest != names:
                            yield put(i, '    %s %s;' % (m.group(1), ', '.join(rest)))
                for k in range(len(names)) if m.group(1) == 'u64' else ():  # a 32 bit value: other instructions
                    rest = ', '.join(names[:k] + names[k + 1:])
                    yield lines[:i] + (('    u64 %s;' % rest,) if rest else ()) + ('    u32 %s;' % names[k],) + lines[i + 1:]
            m = re.match(r'^(.*)\(u32\)\(\(u32\)(x\d+)\) ([+|&*^]) \(u32\)\(\(u32\)(x\d+)\)(.*)$', x)
            if m:
                yield put(i, '%s(u32)((u32)%s) %s (u32)((u32)%s)%s' % m.group(1, 4, 3, 2, 5))
        heads = [i for i, x in enumerate(lines) if SIGNATURE.match(x)]
        for kind, name in re.findall(r'\b(u64|u8\*) ([xp]\d)\b', lines[heads[0]]) if heads else ():
            yield tuple(x.replace('%s %s' % (kind, name), 'u32 ' + name) if i in heads else x for i, x in enumerate(lines))

    def run_forms(self, seconds, reach):
        """the first rewriting or move that is better, again and again; then steps that are not worse"""
        t0 = time.time()
        cur = tuple(self.old.split('\n'))
        first = best = self.score(cur)
        near = os.path.join(OUT, 'near', '%010X.json' % self.fn.addr)
        if os.path.exists(near):
            with open(near, encoding='utf-8') as f:
                kept = json.load(f)
            if kept['old'] == self.old and self.score(tuple(kept['new'].split('\n'))) < best:
                cur = tuple(kept['new'].split('\n'))
                best = self.score(cur)
        rnd = random.Random(self.fn.addr + int(best * 100))
        while 0 < best < WORST and time.time() - t0 < seconds:
            better = None
            level = []
            for v in itertools.chain(self.forms(cur), self.moves(cur, reach)):
                if v in self.seen:
                    continue
                s = self.score(v)
                if s < best:
                    better = s, v
                    break
                if s == best:
                    level.append(v)
                if time.time() - t0 > seconds:
                    break
            if better:
                best, cur = better
            elif level:  # as far away as before, but from there another step may help
                cur = rnd.choice(level)
            else:
                break
        if 0 < best < 6:  # what is left may be the place of a block
            _f, s, new, _n = self.run_counts(seconds / 2, cur)
            if not s:
                return first, 0, new, len(self.seen)
        if 0 < best < first:
            with open(near, 'w', encoding='utf-8', newline='\n') as f:
                json.dump({'old': self.old, 'new': '\n'.join(cur), 'score': best}, f)
        return first, best, '\n'.join(cur), len(self.seen)

    def signatures(self, lines):
        """the float parameters at every place among the others (the registers stay the same)"""
        heads = [i for i, x in enumerate(lines) if SIGNATURE.match(x)]
        params = [SIGNATURE.match(lines[i]).group(2).split(', ') for i in heads]
        if not heads or any(p != params[0] for p in params):
            return
        floats = [p for p in params[0] if FLOAT.match(p)]
        others = [p for p in params[0] if not FLOAT.match(p)]
        for k in range(len(others) + 1) if floats and '...' not in others else ():
            new = list(lines)
            for i in heads:
                m = SIGNATURE.match(lines[i])
                new[i] = m.group(1) + ', '.join(others[:k] + floats + others[k:]) + m.group(3)
            yield tuple(new)

    def run(self, seconds, reach):
        t0 = time.time()
        cur = tuple(self.old.split('\n'))
        first = best = self.score(cur)
        for v in self.signatures(cur) if best < WORST else ():
            if self.score(v) < best:
                best, cur = self.score(v), v
        while 0 < best < WORST:
            top = best
            for v in self.moves(cur, reach):
                s = self.score(v)
                if s < top:
                    top, nxt = s, v
                    break
                if time.time() - t0 > seconds:
                    break
            if top == best:
                break
            best, cur = top, nxt
        return first, best, '\n'.join(cur), len(self.seen)


def _work(path, addr, seconds, reach, mode):
    t = Lift(path, addr)
    try:
        first, best, new, n = t.run_switch(seconds) if mode == 'switch' else t.run_counts(seconds) if mode == 'counts' else t.run_forms(seconds, reach) if mode == 'forms' else t.run(seconds, reach)
    finally:
        for ext in ('.cpp', '.o', '.o.d', '.o.ll', '.prof'):
            if os.path.exists(t.base + ext):
                os.remove(t.base + ext)
    return first, best, t.old, new, n


def _straight(w):
    """not a branch (another block order needs other ones)"""
    return not ((w & 0x7C000000) == 0x14000000 or (w & 0xFF000010) == 0x54000000 or (w & 0x7C000000) == 0x34000000)


def _candidates(path, wanted=(), near=0):
    """addresses in this file whose compiled code has the original's instructions, in another order"""
    out = []
    obj = builder.obj_for(path)
    if not os.path.exists(obj):
        return out
    with open(path, encoding='utf-8') as f:
        here = dict(split_file(f.read())[1])
    for n, code, _r, _s, _o in check.parse_object(obj):
        fn = _W['by_name'].get(n)
        if fn is None or fn.status not in ('M', 'm') or fn.addr not in here or wanted and fn.addr not in wanted:
            continue
        want = propfit.words(bytes(_W['m'].image[fn.addr - BASE:fn.addr - BASE + fn.size]), {})
        mine = propfit.words(code, {})
        m = SIGNATURE.search(here[fn.addr])
        mixed = _W['mode'] == '' and m and len({bool(FLOAT.match(p)) for p in m.group(2).split(', ')}) == 2
        same = collections.Counter(want) == collections.Counter(mine)
        if _W['mode'] == 'counts':
            same = collections.Counter(filter(_straight, want)) == collections.Counter(filter(_straight, mine))
        if _W['mode'] == 'switch':
            text = tuple(here[fn.addr].split('\n'))
            same = bool(switch_forms(text) or switch_forms(flat(text)))
        if same or mixed or wanted or near:
            d = max(len(want), len(mine)) - sum(b.size for b in difflib.SequenceMatcher(a=want, b=mine, autojunk=False)
                                .get_matching_blocks())
            if not near or d <= near:
                out.append((d, fn.addr, path))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('addresses', nargs='*', type=lambda v: int(v, 16))
    ap.add_argument('--write', action='store_true', help='write the orders that match into the source')
    ap.add_argument('--counts', action='store_true', help='search PGO counts instead of the statement order')
    ap.add_argument('--switch', action='store_true', help='write search trees as a switch')
    ap.add_argument('--forms', action='store_true', help='other ways to write single statements')
    ap.add_argument('--seconds', type=float, default=60, help='per function (default 60)')
    ap.add_argument('--reach', type=int, default=8, help='move a statement by up to this many lines (default 8)')
    ap.add_argument('--max-score', type=int, default=12, help='skip functions further away (default 12)')
    ap.add_argument('--dir', default='lifted', help='folder of src/ to search (default lifted)')
    ap.add_argument('--near', type=int, default=0, help='every function up to this many instructions away')
    a = ap.parse_args()
    mode = 'forms' if a.forms else 'switch' if a.switch else 'counts' if a.counts else ''
    os.makedirs(os.path.join(OUT, 'near'), exist_ok=True)
    files = sorted(glob.glob(os.path.join(ROOT, 'src', a.dir, '**', '*.cpp'), recursive=True))
    done = 0
    with ProcessPoolExecutor(builder.jobs(), initializer=_init, initargs=(mode,)) as pool:
        todo = sorted(x for r in pool.map(_candidates, files, itertools.repeat(a.addresses), itertools.repeat(a.near)) for x in r)
        todo = [x for x in todo if a.addresses or x[0] <= a.max_score]
        print('%d functions' % len(todo), flush=True)
        futs = {pool.submit(_work, p, addr, a.seconds, a.reach, mode): (p, addr) for _d, addr, p in todo}
        for k, fu in enumerate(as_completed(futs)):
            path, addr = futs[fu]
            try:
                first, best, old, new, n = fu.result()
            except Exception as e:
                print('%4d/%d 0x%X: %s %s' % (k + 1, len(todo), addr, type(e).__name__, str(e)[:150]), flush=True)
                continue
            print('%4d/%d 0x%X: %.2f -> %s (%d)' % (k + 1, len(todo), addr, first, '%.2f' % best if best else 'MATCH', n), flush=True)
            if best:
                continue
            done += 1
            if a.write and new != old:
                with open(path, encoding='utf-8') as f:
                    text = f.read()
                if text.count(old) != 1:
                    print('  %s changed meanwhile' % path)
                    continue
                with open(path + '.new', 'w', encoding='utf-8', newline='\n') as f:
                    f.write(text.replace(old, new))
                os.replace(path + '.new', path)  # the workers read this file meanwhile
    print('%d of %d match now' % (done, len(todo)))


if __name__ == '__main__':
    main()
