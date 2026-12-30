r"""The compare tree of a large `switch`: read from the original, and computed from how often each case runs (CPU only).

    .venv\Scripts\python tools\switchtree.py 0x7100851530 ...     the tree of these functions and weights that give it

LLVM 17 lowers a switch over scattered ids by the profile: it halves the sorted cases where both sides are equally likely
(splitWorkItem) and asks the up to three cases of a leaf one after the other, the most likely first (lowerWorkItem). So the
original's compares tell which cases ran more often than others. `tree()` reads them, `lower()` does what LLVM does,
`fit()` looks for weights whose tree is the original's: thousands of tries a second, as nothing is compiled.
The bodies behind the compares mostly stand in the order of their counts, too (block placement): `bodies()`.
"""
import os
import random
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, find_function, load_functions, open_orig  # noqa: E402

ONE = 1 << 31  # of a branch probability
PEEL = 66  # percent: a case this likely is asked before the tree


def signed(v):
    return (v & 0xFFFFFFFF) - (1 << 32) if v & 0x80000000 else v & 0xFFFFFFFF


def shares(weights, default):
    """[probability of each case], of the default: out of ONE, rounded as LLVM does"""
    total = sum(weights) + default
    if not total:
        n = len(weights) + 1
        return [ONE // n] * len(weights), ONE // n
    return [(w * ONE + total // 2) // total for w in weights], (default * ONE + total // 2) // total


def leaf(cases):
    return tuple(v for v, p in sorted(cases, key=lambda c: (-c[1], c[0])))


def lower(cases, default, small=False):
    """the tree for [(id as s32, probability)] sorted by id: (pivot, left, right) or a leaf (id, id, id)"""
    if not small and len(cases) > 1:  # peelDominantCaseCluster
        top = max(cases, key=lambda c: c[1])
        if top[1] * 100 >= PEEL * ONE and sum(c[1] == top[1] for c in cases) == 1:
            rest = max(ONE - top[1], 1)
            scale = [(v, min(ONE, p * ONE // rest)) for v, p in cases if v != top[0]]
            return 'peel', top[0], split(scale, min(ONE, default * ONE // rest))
    return split(cases, default)


def split(c, default):
    if len(c) <= 3:
        return leaf(c)
    left, right, i = 0, len(c) - 1, 0
    lp, rp = c[0][1] + default // 2, c[-1][1] + default // 2
    while left + 1 < right:
        if lp < rp or lp == rp and i & 1:
            left += 1
            lp += c[left][1]
        else:
            right -= 1
            rp += c[right][1]
        i += 1

    def rank(k, a, b):
        return sum(c[x][1] > c[k][1] if c[x][1] != c[k][1] else x < k for x in range(a, b + 1))
    while True:  # leaves hold up to three cases
        nl, nr = left + 1, len(c) - right
        if min(nl, nr) < 3 < max(nl, nr):
            if nl < nr:
                if rank(right, 0, left) <= rank(right, right, len(c) - 1):
                    left, right = left + 1, right + 1
                    continue
            elif rank(left, right, len(c) - 1) <= rank(left, 0, left):
                left, right = left - 1, right - 1
                continue
        break
    return c[right][0], split(c[:right], default // 2), split(c[right:], default // 2)


class Reader:
    """the compares of one id in the original"""

    def __init__(self, code, addr, ids):
        from capstone import CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN, Cs
        self.ins = {i.address: (i.mnemonic, i.op_str) for i in Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN).disasm(code, addr)}
        self.ids = sorted(map(signed, ids))
        self.known = {signed(x) for x in ids} | {signed(x - 1) for x in ids} | {signed(x + 1) for x in ids}
        self.regs, self.start, self.reg = {}, None, None
        for a in sorted(self.ins):
            m, o = self.ins[a]
            if m == 'cmp' and (k := re.match(r'(w\d+), (w\d+|#\S+)$', o)) and self.value(k[2], self.regs) in self.known:
                self.start, self.reg = a, k[1]
                break
            self.move(m, o, self.regs)
        else:
            raise ValueError('no compare of an id')
        while self.ins.get(self.start - 4, ('',))[0] in ('mov', 'movk') and self.ins[self.start - 4][1].split(',')[0] != self.reg:
            self.start -= 4
        self.at = {}  # id: address of its code

    @staticmethod
    def value(o, regs):
        if o[0] == '#':
            return signed(int(o[1:].split(',')[0], 0) << (12 if 'lsl #12' in o else 0))
        return 0 if o == 'wzr' else signed(regs[o]) if o in regs else None

    @staticmethod
    def move(m, o, regs):
        k = re.match(r'(w\d+), #(\S+?)(?:, lsl #(\d+))?$', o)
        if m == 'mov' and k:
            regs[k[1]] = int(k[2], 0) & 0xFFFFFFFF
        elif m == 'movk' and k and k[1] in regs:
            s = int(k[3] or 0)
            regs[k[1]] = regs[k[1]] & ~(0xFFFF << s) | int(k[2], 0) << s
        elif m[:2] not in ('st', 'cm', 'b.', 'cb', 'tb') and re.match(r'[wx]\d+', o):
            regs.pop('w' + o.split(',')[0][1:], None)

    def tree(self):
        return self.walk(self.start, dict(self.regs), self.ids)

    def walk(self, a, regs, ids):
        """the tree from address a for these ids"""
        asked = []
        for _ in range(200):
            m, o = self.ins.get(a, ('', ''))
            if m in ('mov', 'movk') and '#' in o:
                self.move(m, o, regs)
                a += 4
                continue
            if m == 'b':
                t = int(o[1:], 0)
                if t not in self.ins:
                    break
                n, q = self.ins[t]
                if n in ('mov', 'movk', 'cmp', 'cmn', 'b', 'b.eq', 'b.ne', 'b.gt', 'b.le', 'b.lt', 'b.ge'):
                    a = t
                    continue
                break
            if m != 'cmp' or not (k := re.match(r'(w\d+), (\S+.*)$', o)) or k[1] != self.reg:
                break
            c = self.value(k[2], regs)
            m, o = self.ins[a + 4]
            if c is None or m not in ('b.eq', 'b.ne', 'b.gt', 'b.le', 'b.lt', 'b.ge'):
                break
            t = int(o.split('#')[1], 0)
            if m in ('b.eq', 'b.ne'):
                if c not in ids:
                    break
                asked.append(c)
                hit, a = (t, a + 8) if m == 'b.eq' else (a + 8, t)
                while self.ins.get(hit, ('',))[0] == 'b' and int(self.ins[hit][1][1:], 0) in self.ins:
                    hit = int(self.ins[hit][1][1:], 0)
                self.at[c] = hit
                continue
            high = [v for v in ids if (v > c if m in ('b.gt', 'b.le') else v >= c)]
            low = [v for v in ids if v not in high]
            up, down = (t, a + 8) if m in ('b.gt', 'b.ge') else (a + 8, t)
            if not high or not low:
                raise ValueError('odd pivot')
            tree = high[0], self.walk(down, dict(regs), low), self.walk(up, dict(regs), high)
            return ('peel', asked[0], tree) if asked else tree
        return tuple(asked)

    def shared(self):
        """groups of ids whose compares go to the same code"""
        out = {}
        for v, a in self.at.items():
            out.setdefault(a, []).append(v)
        return [sorted(g) for g in out.values() if len(g) > 1]

    def bodies(self):
        """the ids in the order their code stands in: [(id, more with the same code)]"""
        return [tuple(v for v in sorted(self.at) if self.at[v] == a) for a in sorted(set(self.at.values()))]


def flat(t):
    """[(what, where)] of a tree, to compare two"""
    if t and t[0] == 'peel':
        if not isinstance(t[2][1:2], tuple) or not any(isinstance(x, tuple) for x in t[2]):
            return [('leaf', t[1], *t[2])]  # looks the same as a leaf
        return [('peel', t[1])] + flat(t[2])
    if len(t) == 3 and isinstance(t[1], tuple):
        return [('split', t[0])] + flat(t[1]) + flat(t[2])
    return [('leaf', *t)]


def misses(a, b):
    """how many nodes differ; the order they are asked in counts, too"""
    x, y = flat(a), flat(b)
    return len(set(x) ^ set(y)) + len(set(zip(x, x[1:])) ^ set(zip(y, y[1:]))) / 2 + (x != y)


def rising(w, bodies):
    """how many of the bodies (groups of ids with the same code) run more often than the one in front of them"""
    top = [max(w[v] for v in g) for g in bodies]
    return sum(a < b for a, b in zip(top, top[1:]))


def fit(want, ids, seconds=1.0, seed=1, default=None, small=False, many=1, bodies=(), same=()):
    """[(weights by id, default)] whose tree is the wanted one; with the bodies in falling order as far as that goes.
    same: groups of ids with one body, which all have its count"""
    import time
    dice, end, out = random.Random(seed), time.time() + seconds, []
    ids = sorted(map(signed, ids))
    grid = (1, 2, 3, 5, 8, 10, 12, 16, 24, 32, 50, 64, 100, 128, 200, 256, 400, 512, 800, 1000, 2000, 4000)

    def rate(w, d):
        for g in same:
            for v in g[1:]:
                w[v] = w[g[0]]
        p, q = shares([w[i] for i in ids], d)
        return misses(want, lower(list(zip(ids, p)), q, small)) + rising(w, bodies) * .1
    while time.time() < end and len(out) < many:
        w = {i: 100 for i in ids} if not out and dice.random() < .5 else {i: dice.choice(grid) for i in ids}
        d = dice.choice((0, 1, 10, 100, 1000)) if default is None else default
        level, still = rate(w, d), 0
        while level and still < (300 if level < 1 else 400) and time.time() < end:
            new, e = dict(w), d
            x = dice.random()
            if x < .45:
                new[dice.choice(ids)] = dice.choice(grid)
            elif x < .7:
                i = dice.choice(ids)
                new[i] = max(1, int(new[i] * dice.choice((.5, .8, .9, 1.1, 1.25, 2))))
            elif x < .9:
                i, j = dice.choice(ids), dice.choice(ids)
                new[i], new[j] = new[j], new[i]
            elif default is None:
                e = dice.choice((0, 1, 10, 100, 1000, 10000))
            s = rate(new, e)
            still = 0 if s < level else still + 1
            if s <= level:
                level, w, d = s, new, e
        if level < 1:
            out.append((level, len(out), w, d))
    return [x[2:] for x in sorted(out)]


def ids_of(text):
    """the ids of the cases of a source text"""
    return [int(x, 0) for x in re.findall(r'\bcase (0x[0-9A-Fa-f]+|\d+)u?:', text)]


def main():
    import permute
    import formfit
    funcs, image = load_functions(), open_orig().image
    for name in sys.argv[1:]:
        f = find_function(funcs, name)
        path = permute.sources({f.addr})[f.addr]
        with open(path, encoding='utf-8') as h:
            lines = h.read().split('\n')
        i, e = formfit.definition(lines, f.addr)
        ids = ids_of('\n'.join(lines[i:e + 1]))
        r = Reader(bytes(image[f.addr - BASE:f.addr - BASE + f.size]), f.addr, ids)
        t = r.tree()
        print('0x%X %d cases' % (f.addr, len(ids)))
        for x in flat(t):
            print('   ', x[0], *('0x%08X' % (v & 0xFFFFFFFF) for v in x[1:]))
        print('    bodies', *('/'.join('0x%08X' % (v & 0xFFFFFFFF) for v in g) for g in r.bodies()))
        for w, d in fit(t, ids, bodies=r.bodies()):
            print('    weights', {'0x%08X' % (k & 0xFFFFFFFF): v for k, v in w.items()}, 'default', d)


if __name__ == '__main__':
    main()
