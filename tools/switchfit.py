r"""Write trees of comparisons with constants as the `switch` they come from (CPU only).

clang turns a `switch` over far apart values (message ids, four character codes) into a binary search. Translated
back instruction by instruction it is a nest of `if (v > a) { if (v == b) ... }`, and clang then folds the
constants differently (`> a` and `== a + 1` share one). This tool follows such a nest for every constant in it,
writes the `switch` with the cases in the order of the original's blocks and tries which cases are rare: a case
that nearly always comes is compared before all others.

    .venv\Scripts\python tools\switchfit.py <name|0x71...>... [--write] [--jobs 3]
    .venv\Scripts\python tools\switchfit.py --list <file> --write     addresses from a file
    .venv\Scripts\python tools\switchfit.py ... --closer              write also what only comes closer (check it
                                                                      with equiv.py; blockfit.py may finish it)
Hand-written files only; for src/lifted, lift.py does it itself (vary 32).
"""
import argparse
import os
import re
import sys
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, load_functions  # noqa: E402
import blockfit  # noqa: E402
import build as builder  # noqa: E402
import lift  # noqa: E402
import refit  # noqa: E402
import rewrite  # noqa: E402

NUMBER = r'(?:\((?:s32|u32)\))?(0x[0-9A-Fa-f]+|\d+)[uU]?'
TEST = re.compile(r'^(?:\((s32|u32)\))?(\w+(?:->\w+)?) (==|!=|<|<=|>|>=) %s$' % NUMBER)
ENDS = re.compile(r'^(return\b.*|goto \w+|break|continue);$')


class If:
    def __init__(self, cond, a, b):
        self.cond, self.a, self.b = cond, a, b


def parse(lines, i, stop):
    """statements of lines[i:stop] as strings and If nodes; blocks other than if/else stay strings"""
    out = []
    while i < stop:
        text = re.sub(r'\s*//.*$', '', lines[i]).rstrip()
        s = text.strip()
        ind = len(text) - len(text.lstrip())
        if not s:
            i += 1
            continue

        def end(k):
            """line of the brace that closes the block opened in line k"""
            for j in range(k + 1, stop):
                t = lines[j]
                if len(t) - len(t.lstrip()) == ind and t.strip().startswith('}'):
                    return j
            raise ValueError('unbalanced')
        m = re.match(r'if \((.*)\) \{$', s)
        if m:
            e = end(i)
            a, b = parse(lines, i + 1, e), []
            close = re.sub(r'\s*//.*$', '', lines[e]).strip()
            if close == '} else {':
                e2 = end(e)
                b = parse(lines, e + 1, e2)
                e = e2
            elif close != '}':
                raise ValueError('else if')
            out.append(If(m.group(1), a, b))
            i = e + 1
        elif s.endswith('{'):
            e = end(i)
            while not re.match(r'\}[^{]*$', re.sub(r'\s*//.*$', '', lines[e]).strip()):
                raise ValueError('block')
            out += [re.sub(r'\s*// (cold|warm|hot|count)\b.*$', '', x) for x in lines[i:e + 1]]
            i = e + 1
        else:
            out.append(re.sub(r'\s*// (cold|warm|hot|count)\b.*$', '', lines[i]))
            i += 1
    return out


def text(nodes, ind):
    out = []
    for x in nodes:
        if isinstance(x, If):
            out.append(' ' * ind + 'if (%s) {' % x.cond)
            out += text(x.a, ind + 4)
            if x.b:
                out.append(' ' * ind + '} else {')
                out += text(x.b, ind + 4)
            out.append(' ' * ind + '}')
        else:
            out.append(('raw', x, ind))
    return out


def test_of(cond, var=None):
    m = TEST.match(cond)
    if not m or var and m.group(2) != var:
        return None
    return m.group(2), m.group(1) == 's32', m.group(3), int(m.group(4), 0) & 0xFFFFFFFF


def holds(t, v):
    _var, signed, op, c = t
    if signed:
        v, c = v - (v >> 31 << 32), c - (c >> 31 << 32)
    return {'==': v == c, '!=': v != c, '<': v < c, '<=': v <= c, '>': v > c, '>=': v >= c}[op]


def ended(nodes):
    if not nodes:
        return False
    x = nodes[-1]
    if isinstance(x, If):
        return ended(x.a) and ended(x.b)
    return bool(ENDS.match(x.strip()))


def constants(nodes, var):
    out = set()
    for x in nodes:
        if isinstance(x, If):
            t = test_of(x.cond, var)
            if t:
                out |= {t[3]} | constants(x.a, var) | constants(x.b, var)
    return out


EDGES = {0, 0x80000000}  # where the unsigned and the signed order begin


def ranges(cons):
    """[(first, last)] of the values between the constants; every test gives one result within a range"""
    out, points = [], sorted(cons | {0x100000000})
    low = 0
    for c in points:
        for lo, hi in ((low, min(c - 1, 0x7FFFFFFF)), (max(low, 0x80000000), c - 1)):
            if lo <= hi:
                out.append((lo, hi))
        low = c + 1
    return out


def leaves_loop(nodes):
    """is there a `break` of a loop around the tree (it would end the switch instead)"""
    return any(leaves_loop(x.a) or leaves_loop(x.b) if isinstance(x, If) else x.strip() == 'break;' for x in nodes)


def leaf(nodes, var, v):
    """(statements that run for the value v behind all tests, does it leave the function there)"""
    for k, x in enumerate(nodes):
        t = test_of(x.cond, var) if isinstance(x, If) else None
        if t is None:
            return nodes[k:], ended(nodes[k:])
        got, over = leaf(x.a if holds(t, v) else x.b, var, v)
        if over:
            return got, True
        rest = nodes[k + 1:]
        if not rest:
            return got, False
        if not got:
            continue
        return got + leaf(rest, var, v)[0], ended(rest)
    return [], False


def order_of(f):
    """{value: address of its block in the original}"""
    ins = list(blockfit_md().disasm(bytes(refit._W['m'].image[f.addr - BASE:f.addr - BASE + f.size]), f.addr))
    t = lift.Lift.__new__(lift.Lift)
    t.fn, t.ins, t.labels, t.gone = f, ins, set(), set()
    out = {}
    for _r, cases, default in t.scan_switches().values():
        out.update(cases)
        out.setdefault(None, default)
    return out


def blockfit_md():
    import capstone
    return capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)


def label(v):
    s = v.to_bytes(4, 'big')
    if all(0x20 <= c < 0x7F for c in s):
        return "0x%X:  // '%s'" % (v, s.decode())
    return '%s:' % (hex(v).replace('0x', '0x').upper().replace('0X', '0x') if v > 9 else v)


def converted(lines, where):
    """[(head lines, [(labels, lines of the case)], tail lines)] for every tree in the body lines[1:-1]"""
    nodes = parse(lines, 1, len(lines) - 1)
    out = []

    def search(seq, rebuild):
        for k, x in enumerate(seq):
            if not isinstance(x, If):
                continue
            t = test_of(x.cond)
            if t and len(constants(seq[k:], t[0])) >= 3 and not any(
                    isinstance(y, str) and re.search(r'\b%s = ' % re.escape(t[0]), y) and 'u32 ' not in y for y in seq[k:k + 1]):
                var = t[0]
                for whole in (True, False):  # the tree goes to the end of the block, or is one if/else
                    part = seq[k:] if whole else seq[k:k + 1]
                    cons = constants(part, var)
                    if len(cons) < 3 or leaves_loop(part):
                        continue
                    vals = set(cons) | {(c + d) & 0xFFFFFFFF for c in cons | EDGES for d in (-1, 0, 1)}
                    got = {v: leaf(part, var, v) for v in vals}
                    key = {v: '\n'.join(map(str, flat(text(g[0], 0)))) for v, g in got.items()}
                    other = [key[v] for v in vals if v not in cons]
                    if not other:
                        continue
                    default = max(set(other), key=other.count)
                    cases = {}
                    for v in vals:
                        if key[v] != default:
                            cases.setdefault(key[v], []).append(v)
                    # a range of values that aren't compared one by one must be the default
                    if any(key[v] != default for lo, hi in ranges(cons) if lo != hi for v in (lo, hi)):
                        continue
                    if sum(map(len, cases.values())) < 3 or sum(map(len, cases.values())) > 60:
                        continue
                    dv = next(v for v in vals if key[v] == default)
                    pos = lambda vs: min(where.get(v, 1 << 63) for v in vs)  # noqa: E731
                    items = sorted(((sorted(vs), got[vs[0]]) for vs in cases.values()), key=lambda c: pos(c[0]))
                    out.append((rebuild, seq[:k], var, items, got[dv], [] if whole else seq[k + 1:], where.get(None, 1 << 63), pos))
                    return
            search(x.a, lambda n, x=x, k=k: rebuild(seq[:k] + [If(x.cond, n, x.b)] + seq[k + 1:]))
            if not out:
                search(x.b, lambda n, x=x, k=k: rebuild(seq[:k] + [If(x.cond, x.a, n)] + seq[k + 1:]))
            if out:
                return
    search(nodes, lambda n: n)
    return out


def flat(ls):
    return [x[1].strip() if isinstance(x, tuple) else x.strip() for x in ls]


def printed(nodes, ind):
    """text of nodes at an indentation; raw lines are moved by the difference of their first line"""
    out, shift, level = [], None, None
    for x in text(nodes, ind):
        if isinstance(x, tuple):
            own = len(x[1]) - len(x[1].lstrip())
            if shift is None or level != x[2] or own + shift < level:
                shift, level = x[2] - own, x[2]
            out.append(' ' * (own + shift) + x[1].strip())
        else:
            out.append(x)
            shift = None
    return out


def variants(lines, where):
    """[(name, body)]: the switch without markers, then with the rare cases marked"""
    head, tail = re.sub(r'\s*// (hot|cold|count|warm)\b.*$', '', lines[0]), lines[-1]
    for rebuild, before, var, items, default, rest, dpos, pos in converted(lines, where):
        groups = []
        code = '\n'.join(lines)
        if re.search(r'\((?:s32|u32)\)%s (?:[=!]=|[<>])' % re.escape(var), code) and \
                not re.search(r'\b[us]32 %s\b' % re.escape(var), code):
            var = '(u32)' + var                                # a 64-bit variable compared as 32 bits
        for vs, (code, over) in items + [(None, default)]:
            g = ['    ' + 'case ' + label(v) for v in vs] if vs else ['    default:']
            decl = any(isinstance(x, str) and re.match(r'\s*[\w:]+[*&]* \w+( =|;)', x) and not x.strip().startswith('return')
                       for x in code)
            if decl:
                g[-1] = re.sub(r':(  //.*)?$', lambda m: ': {' + (m.group(1) or ''), g[-1])
            g += printed(code, 8) + ([] if over else ['        break;']) + (['    }'] if decl else [])
            groups.append(g)
        n = len(groups)

        def made(marks, entry):
            blk = ['switch (%s) {' % var]
            for g, m in zip(groups, marks):
                blk += [x + m for x in g]
            blk.append('}')
            node = before + ['@@'] + rest
            tree = printed(rebuild(node), 4)
            at = next(i for i, x in enumerate(tree) if x.strip() == '@@')
            ind = tree[at][:len(tree[at]) - 2]
            return [head + entry] + tree[:at] + [ind + x for x in blk] + tree[at + 1:] + [tail]
        yield 'plain', made([''] * n, '')
        for entry in ('', '  // hot'):
            for rare in ('  // cold', '  // count 100'):
                for i in range(n):
                    yield 'only %d' % i, made(['' if j == i else rare for j in range(n)], entry)
                yield 'default rare', made([''] * (n - 1) + [rare], entry)
                yield 'all rare', made([rare] * n, entry)
                if n < 9:
                    for i in range(n):
                        yield 'rare %d' % i, made([rare if j == i else '' for j in range(n)], entry)


def _work(path, start, addr):
    t = rewrite.opened(blockfit.Blocks, path, start, addr)
    t._via = builder.uses_nocapture([path] + (builder.deps(builder.obj_for(path)) or []))
    old = t.lines[t.start:t.end + 1]
    try:
        first = t.score((tuple(old), ()))
        best, new, n = first, old, 0
        if len(old[0].rstrip()) and '{' in old[0]:
            for _name, body in variants(old, order_of(refit._W['by'][addr])):
                n += 1
                s = t.score((tuple(body), ()))
                if s < best:
                    best, new = s, body
                if s == 0 or n == 12 and best > 60:
                    break
        return addr, first, best, old, new, n, getattr(t, 'err', '')
    finally:
        for ext in ('.cpp', '.o', '.prof', '.o.d', '.o.ll'):
            try:
                os.remove(t.base + ext)
            except OSError:
                pass


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('functions', nargs='*')
    ap.add_argument('--list', help='file with one address per line')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--closer', action='store_true')
    ap.add_argument('--show', action='store_true', help='print the best form')
    ap.add_argument('--jobs', type=int, default=builder.jobs())
    a = ap.parse_args()
    asked = {x.lower() for x in a.functions}
    if a.list:
        with open(a.list, encoding='utf-8') as f:
            asked |= {x.split()[0].lower() for x in f if x.strip()}
    if not asked:
        ap.error('name functions or give --list')
    os.makedirs(refit.OUT, exist_ok=True)
    want = {f.addr: f for f in load_functions() if f.name and f.status in 'mM' and
            (f.name.lower() in asked or '0x%010x' % f.addr in asked)}
    todo = sorted(refit.sources(want), key=lambda t: want[t[2]].size)
    print('%d functions' % len(todo), flush=True)
    done = closer = 0
    with ProcessPoolExecutor(a.jobs, initializer=refit._init) as pool:
        futs = {pool.submit(_work, p, j, addr): (p, addr) for p, j, addr in todo}
        for k, fu in enumerate(as_completed(futs)):
            p, addr = futs[fu]
            try:
                _a, first, best, old, new, n, _err = fu.result()
            except Exception as e:
                print('%s 0x%X: %s %s' % (os.path.basename(p), addr, type(e).__name__, str(e)[:150]), flush=True)
                continue
            note = ''
            if best < first and (best == 0 or a.closer):
                if a.write and not rewrite.apply(p, old, new, [], False):
                    note = ' NOT WRITTEN'
                else:
                    done += best == 0
                    closer += best != 0
            print('%4d/%d 0x%X %s: %d -> %s (%d)%s' % (k + 1, len(todo), addr, want[addr].name, first,
                                                       'MATCH' if best == 0 else best, n, note), flush=True)
            if a.show:
                print('\n'.join(new))
    print('%d of %d match now, %d come closer' % (done, len(todo), closer))


if __name__ == '__main__':
    main()
