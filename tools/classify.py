"""Group the differences of all non-matching functions by kind (used by check.py --classify).

When the same kind of difference shows up in many functions, the cause is usually global (a compiler
flag, the LLVM version, a pass option) and not the source of each function. One fix then turns many
functions into matches at once.

Every mismatching function gets one category, the first that explains all its differences:

    calls     only call targets differ (a callee name in functions.csv / the source)
    regs      same instructions, other registers (register allocation)
    frame     also stack offsets / frame size differ
    branches  also branch conditions differ (b.eq <-> b.ne, cbz <-> cbnz: blocks swapped)
    order     the same instructions in another order (scheduling, block layout -> // cold)
    codegen   different instructions; these are split into patterns (below)
    size      like codegen, but the sizes differ as well

A pattern is one place where the original has other instructions than the compiled code, registers
and immediates erased, e.g. `madd w,w,w,w  ->  mul w,w,w ; add w,w,w`. Instructions that only moved
are not counted. Traits describe the whole function (callee-saved registers, frame size, number of
jumps / calls); `coldsearch.py --trait <text>` works through the functions with a trait, from the list
that check.py --classify saves in build/classify.tsv. `sole` counts functions whose only pattern is this one: a fix for that pattern alone
would make them match up to registers and order.
"""
import collections
import difflib
import re
import struct

import os

import capstone

from common import BASE, BUILD, ROOT

SAVED = os.path.join(BUILD, 'classify.tsv')

_REG = re.compile(r'\b(?:[wx](?:[12]?[0-9]|3[01])|[bhsdq](?:[12]?[0-9]|3[01])|v(?:[12]?[0-9]|3[01]))\b')
_IMM = re.compile(r'#-?(?:0x[0-9a-f]+|\d+(?:\.\d+)?(?:e[-+]?\d+)?)')
_SP_IMM = re.compile(r'(\[sp(?:, #-?(?:0x[0-9a-f]+|\d+))?\]!?|#-?(?:0x[0-9a-f]+|\d+)(?=$))')
_COND = ('eq', 'ne', 'hs', 'lo', 'mi', 'pl', 'vs', 'vc', 'hi', 'ls', 'ge', 'lt', 'gt', 'le', 'cs', 'cc')
_BRANCH = ('b', 'bl', 'cbz', 'cbnz', 'tbz', 'tbnz')
_FLIP = {'cbz': 'cbnz', 'cbnz': 'cbz', 'tbz': 'tbnz', 'tbnz': 'tbz'}

_md = None


def _cs():
    global _md
    if _md is None:
        _md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    return _md


def _decode(code):
    """-> [(mnemonic, operands)] one entry per 4-byte word (undecodable words as .word)"""
    out = []
    md = _cs()
    for o in range(0, len(code) - 3, 4):
        ins = next(md.disasm(code[o:o + 4], 0), None)
        if ins is None:
            out.append(('.word', '0x%08x' % struct.unpack_from('<I', code, o)[0]))
        else:
            out.append((ins.mnemonic, ins.op_str))
    return out


def _page_operands(ins, relocated):
    """adrp / :lo12: address parts -> '@' (the object holds 0 there, the original the address)"""
    out = []
    pages = set()  # registers that hold an adrp page (original only; the object has relocations)
    for i, (mn, ops) in enumerate(ins):
        if mn in ('adrp', 'adr'):
            r = ops.split(',')[0]
            pages.add(r)
            out.append((mn, r + ', @'))
            continue
        if i in relocated or any(re.search(r'\[%s(?:, #[^\]]+)?\]' % r, ops) or
                                 re.match(r'\w+, %s, #' % r, ops) for r in pages):
            ops = re.sub(r'(\[\w+)(?:, #[^\]]+)?\]', r'\1, @]', ops)
            if mn == 'add':
                ops = re.sub(r', #\S+$', ', @', ops)
        if mn in _BRANCH or mn.startswith('b.'):
            ops = re.sub(r'#0x[0-9a-f]+$', '>', ops)  # branch targets: compared by name / layout
        out.append((mn, ops))
        d = ops.split(',')[0]
        if d in pages and mn not in ('str', 'strb', 'strh', 'stp', 'stur'):
            pages.discard(d)
    return out


def _noreg(t):
    mn, ops = t
    return (mn, _REG.sub(lambda m: m.group(0)[0], ops))


def _noframe(t):
    mn, ops = _noreg(t)
    if 'sp' in ops:
        ops = _SP_IMM.sub('#', ops)
    return (mn, ops)


def _nocond(t):
    mn, ops = _noframe(t)
    if mn.startswith('b.'):
        mn = 'b.cc'
    elif mn in _FLIP:
        mn = min(mn, _FLIP[mn])
    ops = re.sub(r'\b(%s)$' % '|'.join(_COND), 'cc', ops)
    return (mn, ops)


def _shape(t):
    """pattern token: registers -> class letter, immediates -> #"""
    mn, ops = _noreg(t)
    ops = _IMM.sub('#', ops)
    return ('%s %s' % (mn, ops.replace(', ', ','))).strip()


def tokens(fn, of, m, names, issues):
    """-> (compiled, original) instruction lists, call targets replaced by names, address bits by '@';
    words that compare() accepted are taken over from the original so they never show as a pattern"""
    orig = bytes(m.image[fn.addr - BASE:fn.addr - BASE + fn.size])
    a = _decode(of.code)
    b = _decode(orig)
    relocated = set(o // 4 for o in of.relocs)
    a = _page_operands(a, relocated)
    b = _page_operands(b, set())
    for o, (typ, target, _add) in of.relocs.items():
        i = o // 4
        if typ in (282, 283) and i < len(a):
            pm = re.match(r'^Fn_([0-9A-Fa-f]{10})$', target)
            if pm:
                target = names.get(int(pm.group(1), 16), target)
            a[i] = (a[i][0], target)
    for i, (mn, ops) in enumerate(b):
        if mn in ('bl', 'b'):
            w = struct.unpack_from('<I', orig, i * 4)[0]
            imm = w & 0x03FFFFFF
            dest = fn.addr + i * 4 + (imm - 0x04000000 if imm & 0x02000000 else imm) * 4
            if not (fn.addr <= dest < fn.addr + fn.size):
                b[i] = (mn, names.get(dest, 'fn_%010X' % dest))
    bad = {o // 4 for o, _ in issues if o is not None}
    for i in range(min(len(a), len(b))):
        if i not in bad:
            a[i] = b[i]
    return a, b


def _calls_only(a, b):
    if len(a) != len(b):
        return False
    return all(x == y or (x[0] == y[0] and x[0] in ('bl', 'b')) for x, y in zip(a, b))


def patterns(a, b):
    """-> list of (original shape, compiled shape) for the places that really differ (moves dropped)"""
    na = [_nocond(t) for t in a]
    nb = [_nocond(t) for t in b]
    only_b = collections.Counter(nb) - collections.Counter(na)
    only_a = collections.Counter(na) - collections.Counter(nb)
    out = []
    sm = difflib.SequenceMatcher(a=nb, b=na, autojunk=False)
    for op, i1, i2, j1, j2 in sm.get_opcodes():
        if op == 'equal':
            continue
        left = []
        for k in range(i1, i2):
            if only_b[nb[k]] > 0:
                only_b[nb[k]] -= 1
                left.append(_shape(b[k]))
        right = []
        for k in range(j1, j2):
            if only_a[na[k]] > 0:
                only_a[na[k]] -= 1
                right.append(_shape(a[k]))
        if not left and not right:
            continue
        if len(left) > 5 or len(right) > 5:
            out.append(('(block of %s)' % _bucket(len(left)), '(block of %s)' % _bucket(len(right))))
        else:
            out.append((' ; '.join(left) or '-', ' ; '.join(right) or '-'))
    return out


_SAVED = re.compile(r'\b(?:x(?:19|2[0-8])|d(?:8|9|1[0-5]))\b')


def _prologue(ins):
    """-> (callee-saved registers stored, frame size) from the instructions before the first other one"""
    saved = set()
    size = 0
    for mn, ops in ins[:16]:
        if mn in ('stp', 'str') and '[sp' in ops:
            saved.update(_SAVED.findall(ops.split('[')[0]))
            mt = re.search(r'\[sp, #-(0x[0-9a-f]+|\d+)\]!', ops)
            if mt:
                size += int(mt.group(1), 0)
        elif mn == 'sub' and ops.startswith('sp, sp, #'):
            size += int(ops.split('#')[1].split(',')[0], 0)
        elif mn in ('mov', 'add') and ops.startswith('x29, sp'):
            pass
        else:
            break
    return len(saved), size


def traits(a, b):
    """-> set of trait strings: what differs between compiled (a) and original (b) as a whole"""
    out = set()
    sa, fa = _prologue(a)
    sb, fb = _prologue(b)
    if sa != sb:
        out.add('callee-saved: original saves %s' % ('fewer (spills; try coldsearch --hot)' if sb < sa
                                                      else 'more'))
    elif fa != fb:
        out.add('frame size: original %s' % ('smaller' if fb < fa else 'bigger'))

    def count(ins, pred):
        return sum(1 for t in ins if pred(t))

    jumps = lambda t: t[0] == 'b' and t[1] == '>'
    calls = lambda t: t[0] == 'bl'
    ja, jb = count(a, jumps), count(b, jumps)
    if ja != jb:
        out.add('jumps: original has %s unconditional jumps (block layout; try coldsearch)' % (
            'more' if jb > ja else 'fewer'))
    ca, cb = count(a, calls), count(b, calls)
    if ca != cb:
        out.add('calls: original has %s calls (inlining)' % ('more' if cb > ca else 'fewer'))
    tail_a, tail_b = count(a, lambda t: t[0] == 'b' and t[1] != '>'), count(b, lambda t: t[0] == 'b' and t[1] != '>')
    if tail_a != tail_b:
        out.add('tail calls: original has %s' % ('more' if tail_b > tail_a else 'fewer'))
    if not out and len(a) != len(b):
        out.add('size only')
    return out


def _bucket(n):
    return '%d' % n if n <= 5 else '6-15' if n <= 15 else '16+'


def classify(fn, of, m, names, issues):
    """-> (category, [patterns], {traits})"""
    a, b = tokens(fn, of, m, names, issues)
    tr = traits(a, b)
    cat, pats = _category(a, b)
    return cat, pats, tr


def _category(a, b):
    if _calls_only(a, b):
        return 'calls', []
    for cat, norm in (('regs', _noreg), ('frame', _noframe), ('branches', _nocond)):
        if len(a) == len(b) and all(norm(x) == norm(y) or (x[0] == y[0] == 'bl') for x, y in zip(a, b)):
            return cat, []
    sa = sorted(_nocond(t) if t[0] != 'bl' else ('bl', '') for t in a)
    sb = sorted(_nocond(t) if t[0] != 'bl' else ('bl', '') for t in b)
    if sa == sb:
        return 'order', []
    return ('size' if len(a) != len(b) else 'codegen'), patterns(a, b)


def report(results, statuses, limit=40, grep=None, examples=3, shapes=None):
    """results: [(function name, category, patterns, traits)]; statuses: {name: status letter}"""
    cats = collections.Counter(r[1] for r in results)
    by_cat_status = collections.defaultdict(collections.Counter)
    for n, c, *_rest in results:
        by_cat_status[c][statuses.get(n, '?')] += 1
    if grep is None:
        print('%d mismatching functions by category (status in functions.csv):' % len(results))
        for c in ('calls', 'regs', 'frame', 'branches', 'order', 'codegen', 'size'):
            if cats[c]:
                st = ' '.join('%s %d' % kv for kv in sorted(by_cat_status[c].items()))
                print('  %-9s %6d   (%s)' % (c, cats[c], st))
        tcount = collections.Counter(t for r in results for t in r[3])
        tsole = collections.Counter(next(iter(r[3])) for r in results if len(r[3]) == 1)
        print('\n%-6s %5s   trait (whole function; sole = the only trait)' % ('funcs', 'sole'))
        for t, k in tcount.most_common():
            print('%6d %5d   %s' % (k, tsole[t], t))
        if shapes:
            groups = collections.defaultdict(list)
            for r in results:
                if r[0] in shapes:
                    groups[shapes[r[0]]].append(r)
            print('\n%d mismatching members of generated shapes (fix once in src/shapes/<Name>.h):' % sum(
                len(v) for v in groups.values()))
            for g, rs in sorted(groups.items(), key=lambda kv: -len(kv[1]))[:15]:
                t = collections.Counter(t for r in rs for t in r[3]).most_common(1)
                known = ''
                try:
                    with open(os.path.join(ROOT, 'src', 'shapes', g + '.h'), encoding='utf-8') as f:
                        if '// keep: mismatch' in f.read():
                            known = '[keep: mismatch] '
                except OSError:
                    pass
                print('%6d   %-28s %s%s' % (len(rs), g, known, '%s (%d)' % t[0] if t else ''))
    funcs = collections.defaultdict(list)
    count = collections.Counter()
    sole = collections.Counter()
    for n, _c, pats, _t in results:
        distinct = set(pats)
        for p in distinct:
            funcs[p].append(n)
        for p in pats:
            count[p] += 1
        if len(distinct) == 1:
            sole[next(iter(distinct))] += 1
    rows = sorted(funcs, key=lambda p: (-len(funcs[p]), -sole[p], p))
    if grep is not None:
        rows = [p for p in rows if grep in p[0] or grep in p[1]]
        examples = None
    print('\n%-6s %5s %6s   %s' % ('funcs', 'sole', 'times', 'original  ->  compiled'))
    for p in rows[:limit]:
        ex = sorted(funcs[p], key=lambda n: (statuses.get(n) != 'm', n))
        print('%6d %5d %6d   %s  ->  %s' % (len(funcs[p]), sole[p], count[p], p[0], p[1]))
        for n in ex[:examples] if examples is not None else ex:
            print('                       %s' % n)
    if len(rows) > limit:
        print('... %d more patterns (--limit)' % (len(rows) - limit))


def save(results, by_name):
    """build/classify.tsv: one line per mismatching function (name, address, size, status, category, traits,
    patterns `original -> compiled` joined by ` || `)"""
    os.makedirs(BUILD, exist_ok=True)
    with open(SAVED, 'w', encoding='utf-8', newline='\n') as f:
        for n, cat, pats, tr in results:
            fn = by_name[n]
            ps = ' || '.join('%s -> %s' % p for p in sorted(set(pats)))
            f.write('%s\t0x%010X\t%d\t%s\t%s\t%s\t%s\n' % (n, fn.addr, fn.size, fn.status, cat, ' | '.join(sorted(tr)), ps))
    print('\nsaved %s (coldsearch.py --trait <text>)' % os.path.relpath(SAVED))


def load(trait):
    """-> addresses of the saved functions with a trait that contains `trait`, smallest first.
    `pattern:<text>`: a pattern (`original -> compiled`) contains the text; `sole:<text>`: it is the only pattern;
    `only:<text>`: the function has only this one trait"""
    out = []
    with open(SAVED, encoding='utf-8') as f:
        for line in f:
            n, addr, size, _st, _cat, tr, *ps = line.rstrip('\n').split('\t')
            ps = ps[0].split(' || ') if ps and ps[0] else []
            if trait.startswith('pattern:'):
                hit = any(trait[8:] in p for p in ps)
            elif trait.startswith('only:'):
                ts = tr.split(' | ') if tr else []
                hit = len(ts) == 1 and trait[5:] in ts[0]
            elif trait.startswith('sole:'):
                hit = len(ps) == 1 and trait[5:] in ps[0]
            else:
                hit = any(trait in t for t in tr.split(' | '))
            if hit:
                out.append((int(size), int(addr, 16)))
    return [addr for _s, addr in sorted(out)]
