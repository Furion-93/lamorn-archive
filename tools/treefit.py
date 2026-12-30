r"""Match property loaders and measuring passes with the profile their compare tree tells (tools/switchtree.py; CPU only).

    .venv\Scripts\python tools\treefit.py                        every open function of src/props
    .venv\Scripts\python tools\treefit.py 0x710067A254 --seconds 40 --write
    .venv\Scripts\python tools\treefit.py --sample 24 --keep build/work/tree.out

propcount.py guesses the count of every case. Here only counts are tried whose tree of compares is the original's, with the
cases in the order of their code; what is left to search is the spelling of the loop and of the reads and a few counts
(the loop, the default, the entry). Variants are compiled by quickscore.py. A match keeps only the markers it needs.
"""
import argparse
import contextlib
import io
import json
import os
import random
import re
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import capstone  # noqa: E402
import check  # noqa: E402
import formfit  # noqa: E402
import liftcount  # noqa: E402
import permute  # noqa: E402
import pgo  # noqa: E402
import propcount  # noqa: E402
import quickscore  # noqa: E402
import refit  # noqa: E402
import rewrite  # noqa: E402
import switchtree  # noqa: E402
from common import BASE, ROOT, load_functions  # noqa: E402

PROFILES = []  # filled once by profiles()
_MD = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_LITTLE_ENDIAN)
KNOBS = ('entry', 'loop', 'default', 'end', 'rest', 'rare', 'id', 'size', 'mSize', 'whole', 'last', 'part')
PLAIN = ('', '', '', 'cold', '1', '100', '10000', '1000000', '10000000', '100000000')
RARE = ('', '', '', 'cold', '1', '2', '3', '6', '10', '1000000', '100000000', '250000000', '500000000', '3000000000')


def labels(line_block):
    return [switchtree.signed(x) for x in switchtree.ids_of('\n'.join(line_block))]


def joint(text, same):
    """the text with one body for the cases that have the same code in the original"""
    lines = text.split('\n')
    for g in same:
        blocks = liftcount.cases(lines)
        mine = [(a, b) for a, b in blocks if set(labels(lines[a:b + 1])) & set(g)]
        for a, b in reversed(mine[1:]):
            head = [x for x in lines[a:b + 1] if re.match(r'\s*case\b', x)]
            del lines[a:b + 1]
            lines[mine[0][0]:mine[0][0]] = head
    return '\n'.join(lines)


def folded(lines, blocks, knob):
    """the knobs where only what a non-empty part adds to the sum is rare, not the whole sum of the case"""
    out = dict(knob)
    for k, (a, b) in enumerate(blocks):
        deep = None
        for i in range(a, b + 1):
            pad = len(lines[i]) - len(lines[i].lstrip())
            if re.match(r'\s*if \(r\.mSize != 0\) \{', lines[i]):
                deep, out[i] = pad, ('edge', k)
            elif deep is not None and pad == deep and lines[i].lstrip().startswith('}'):
                deep, out[i] = None, ('edge', k)
            elif deep is None and out.get(i) == 'rare':
                out[i] = k
    return out


def layout(code, addr):
    """what the loop of a loader looks like: slow reads, how it is left and closed, where the `ret` stands"""
    ins = [(m, o) for _, _, m, o in _MD.disasm_lite(code, addr)]
    ends = [k for k, (m, o) in enumerate(ins) if m == 'subs' and o.endswith('#1')]
    ret = [k for k, (m, _) in enumerate(ins) if m == 'ret']
    first = next((m for m, _ in ins if m.startswith('b.') or m.startswith('cb')), '')
    close = tuple(sorted({tuple(m if m[0] == 'b' else '' for m, _ in ins[k + 1:k + 3]) for k in ends}))
    return first, len(ends), close, len(ret), bool(ret) and ret[0] < len(ins) * .4


def profiles(funcs, image):
    """[(layout, slow reads, number of cases, counts as in Fit.start)] of the matching loaders"""
    here, out = os.path.join(ROOT, 'src', 'props'), []
    done = {f.addr: f for f in funcs if f.status == 'O'}
    for name in sorted(os.listdir(here)):
        with open(os.path.join(here, name), encoding='utf-8') as f:
            lines = f.read().split('\n')
        for m in filter(None, (re.match(r'// 0x(71[0-9A-F]{8})\b', x) for x in lines)):
            fn = done.get(int(m[1], 16))
            if not fn:
                continue
            try:
                i, e = formfit.definition(lines, fn.addr)
                body = lines[i:e + 1]
                bare = [re.sub(r'  // (?:count \d+|cold|hot).*$', '', x) for x in body]
                blocks, knob = propcount.knobs(bare)
            except (ValueError, IndexError, TypeError):
                continue
            if not blocks:
                continue
            seen = {}
            for i, k in knob.items():
                if re.match(r'\s*(?:break|default|case)\b', bare[i]):
                    continue
                c = re.search(r'  // (?:count (\d+)|(cold))', body[i])
                k = k if isinstance(k, str) else 'part' if isinstance(k, tuple) else 0
                seen.setdefault(k, []).append((c[1] or c[2]) if c else '')
            rare = 'Rare(' in '\n'.join(bare)
            s = {k: max(set(v), key=v.count) for k, v in seen.items() if k in KNOBS}
            if rare:  # Fit.put scales the small ones again
                s = {k: 'cold' if v == '999' else str(int(v) // 1000) if v.isdigit() and int(v) % 1000 == 999 else v for k, v in s.items()}
            cases = [int(x) for x in seen.get(0, ()) if x.isdigit()]
            head = re.search(r'  // hot.*$', body[0])
            s |= {'use': bool(cases), 'scale': max(cases, default=1000), 'cold': 'gnu::cold' in body[0], 'head': head[0] if head else ''}
            out.append((layout(bytes(image[fn.addr - BASE:fn.addr - BASE + fn.size]), fn.addr), rare, len(blocks), s))
    return out


class Fit:
    def __init__(self, path, addr, seed):
        self.addr, self.dice, self.jumps = addr, random.Random(seed), {}
        with open(path, encoding='utf-8') as f:
            lines = f.read().split('\n')
        i, e = formfit.definition(lines, addr)
        self.old = lines[i:e + 1]
        self.walk = permute.Walk(path, addr, seed)
        self.walk.quick.ir = True  # mostly the counts change: the IR is kept
        self.jumps, self.other = {}, {}
        self.want = bytes(refit._W['m'].image[addr - BASE:addr - BASE + self.walk.b.fn.size])
        text = '\n'.join(re.sub(r'\s*// inline Read\w+$', '', x.rstrip()) for x in self.old)
        self.texts = list(dict.fromkeys(y for x in propcount.loops(text, self.want) for y in propcount.spelled(x, self.want)))
        ids = self.names = switchtree.ids_of(text)
        self.ids, self.tried, self.tree, same = sorted(map(switchtree.signed, ids)), 0, None, []
        self.bodies = [(v,) for v in self.ids]
        try:
            r = switchtree.Reader(self.want, addr, ids)
            tree = r.tree()
            if len(r.at) == len(ids):
                self.tree, self.bodies, same = tree, r.bodies(), r.shared()
        except (ValueError, IndexError, KeyError, StopIteration):
            pass
        self.orders = [[v for g in self.bodies for v in g], [switchtree.signed(x) for x in ids], self.ids]
        joined = [joint(x, same) for x in self.texts] if same else []
        self.groups = [[]] * len(self.texts) + [same] * len(joined)
        self.texts += joined
        self.made = [(x.split('\n'), *propcount.knobs(x.split('\n'))) for x in self.texts]
        own = layout(self.want, addr)
        self.like = {}
        for rare in (False, True):
            some = [p for p in PROFILES if p[1] == rare]
            near = [p for p in some if p[0] == own]
            self.like[rare] = [p[3] for p in sorted(near or some, key=lambda p: abs(p[2] - len(ids)))]
        self.made = [(x, y, z if 'Rare(' in '\n'.join(x) else folded(x, y, z)) for x, y, z in self.made]
        self.weights = {}
        for g in ([], same) if same else ([],):
            w = switchtree.fit(self.tree, ids, seconds=2, seed=seed, many=12, bodies=self.bodies, same=g) if self.tree and len(ids) > 1 else []
            self.weights[bool(g)] = w or [({v: 100 for v in self.ids}, 100)]
            self.exact = bool(w)

    def fits(self, w, d):
        if not self.exact:
            return True
        p, q = switchtree.shares([w[i] for i in self.ids], d)
        return not switchtree.misses(self.tree, switchtree.lower(list(zip(self.ids, p)), q))

    def put(self, s):
        """the source text of a state"""
        lines, blocks, knob = self.made[s['text']]
        out, rare = list(lines), 'Rare(' in self.texts[s['text']]
        lab = [labels(lines[a:b + 1]) for a, b in blocks]
        top = max(s['w'].values(), default=1) or 1
        least = min([x for x in (*s['w'].values(), s['d']) if x], default=1)
        scale = min(max(s['scale'] / top, 10 / least), 4000000000 / top)  # small counts lose the order
        inner = {i for a, b in blocks for i in range(a, b + 1)}
        for i, k in knob.items():
            if i in inner and k in ('rest', 'loop', 'entry') or re.match(r'\s*(?:break|default|case)\b', lines[i]):
                continue  # a block has the largest count of its lines
            if isinstance(k, tuple) and k[0] == 'edge':
                if not s['edges']:
                    continue
                k = k[1]
            if isinstance(k, tuple):
                k = 'part' if s['part'] else k[1] if k[1] is not None else 'part'
            own = isinstance(k, int)
            if own:
                c = str(int(max(s['w'][v] for v in lab[k]) * scale)) if s['use'] else ''
            elif k == 'default' and s['use'] and s['default'] == '=':
                c = str(int(s['d'] * scale)) if s['d'] else 'cold'
            else:
                c = s[k] if s[k] != '=' else ''
            if c and c != '0':
                if rare and not own and (c == 'cold' or len(c) < 4):
                    c = str(999 if c == 'cold' else (int(c) + 1) * 1000 - 1)
                out[i] += '  // cold' if c == 'cold' else '  // count ' + c
        out[0] = ('[[gnu::cold]] ' if s['cold'] else '') + out[0].replace('[[gnu::cold]] ', '') + s['head']
        rank = {v: i for i, v in enumerate(s['order'])}
        order = sorted(range(len(blocks)), key=lambda k: min((rank.get(v, 999) for v in lab[k]), default=999))
        return tuple(liftcount.ordered(out, blocks, order))

    def rate(self, s):
        self.tried += 1
        return self.cost(self.put(s))

    def cost(self, body):
        c, far = self.walk.cost(body)
        if c == 1 and self.walk.quick.obj is not None:  # equal but for where branches go: blocks in another order
            if body not in self.jumps:
                w = refit._W
                self.walk.quick.score(body)
                self.jumps[body] = len(check.compare(self.walk.b.fn, self.walk.quick.obj, w['m'], w['names']))
            far = self.jumps[body]
        if self.tree and 1 < c < refit.WORST:  # another tree of compares cannot become equal by small steps
            if body not in self.other:
                self.walk.quick.score(body)
                try:
                    r = switchtree.Reader(bytes(self.walk.quick.obj.code), 0, self.names)
                    self.other[body] = switchtree.flat(r.tree()) != switchtree.flat(self.tree)
                except (ValueError, IndexError, KeyError, StopIteration, AttributeError):
                    self.other[body] = True
            c += 25 * self.other[body]
        return c, far

    def start(self, text, first=False):
        rare, dice = 'Rare(' in self.texts[text], self.dice
        some = self.weights[bool(self.groups[text])]
        w, d = some[0 if first else dice.randrange(len(some))]
        s = {k: '' for k in KNOBS} | dict(text=text, w=w, d=d, use=True, edges=True, cold=True, head='', order=self.orders[0 if first else dice.randrange(len(self.orders))], scale=1000000)
        s['default'] = '='
        if rare:
            s |= {'head': '  // hot 1000000000', 'scale': 500000000, 'rare': '1', 'entry': '250000000', 'whole': '3', 'default': ''}
        if not first:
            pick = dice.choice
            s['cold'] = dice.random() < (.9 if rare else .6)
            s['order'] = list(pick(self.orders))
            some = self.like[rare]
            if some and dice.random() < .6:  # the counts of a matching function with the same loop
                n = min(len(some), 60)
                s |= {k: '' for k in KNOBS} | some[min(dice.randrange(n), dice.randrange(n))]
                if s['default'] and dice.random() < .7:
                    s['default'] = '='
                return s
            if not rare and dice.random() < .25:  # a loop that hardly repeats: the early way out stands in front of it
                once, often = pick((('1', '2'), ('2', '3'), ('10', '20'), ('1', '3'), ('100', '150')))
                s |= {'cold': dice.random() < .5, 'head': '  // hot ' + once, 'entry': '', 'end': '', 'last': '',
                      'loop': pick((often, often, '')), 'rest': pick(('', '', often)), 'id': often, 'size': often,
                      'rare': '', 'default': pick(('=', '=', 'cold', '1', '')), 'scale': pick((5, 50, 500, 5000, 100000))}
                return s
            if dice.random() < .4:  # counts that fit together, as in a real run: the loop runs `turns` times each call
                calls, turns = pick((1, 10, 1000, 100000, 10000000)), pick((1, 2, 3, 5, 10, 50))
                once, often = str(calls), str(calls * turns)
                share = max(1, sum(w.values()) + d)
                s |= {'head': '  // hot 1000000000' if rare else '  // hot ' + once, 'entry': once, 'end': once, 'last': once, 'whole': pick((once, '3')),
                      'loop': often, 'rest': pick(('', often)), 'id': pick(('', often)), 'size': pick(('', often)),
                      'rare': pick(('1', 'cold', '')), 'scale': max(1, calls * turns * max(w.values(), default=1) // share)}
                return s
            if rare:  # counts far above those of the slow reads
                s |= {'rare': pick(('1', '1', '2', '10', '', 'cold')), 'whole': pick(('3', '3', '4', '6', '2', '20')),
                      'default': pick(('', '=', '=', '3000000000', '100000000', '10000000', '1000000', '1', '3', '10')),
                      'entry': pick(('500000000', '250000000', '100000000', '', '', '')),
                      'scale': pick((100000000, 123456789, 300000000, 500000000, 623456789, 1000000000)), 'use': dice.random() < .9}
                s['id'], s['size'] = pick((('', ''), ('', ''), ('', '3000000000'), ('3000000000', ''), ('3000000000', '')))
            else:
                s |= {'rare': pick(('', 'cold')), 'default': pick(('=', '=', '=', 'cold', '', '1000000')), 'head': pick(liftcount.HEADS),
                      'loop': pick(('', '', '10000000', '100000000')), 'scale': pick((1000, 100000, 10000000, 100000000))}
        return s

    def near(self, s):
        dice, new = self.dice, dict(s)
        rare = 'Rare(' in self.texts[s['text']]
        x = dice.random()
        if x < .30 and len(self.ids) > 1:  # other counts with the same tree
            if dice.random() < .4:
                new['w'], new['d'] = dice.choice(self.weights[bool(self.groups[s['text']])])
            else:
                for _ in range(40):
                    w, d = dict(s['w']), s['d']
                    a, b = dice.sample(self.ids, 2)
                    y = dice.random()
                    if y < .3:
                        w[a], w[b] = w[b], w[a]
                    elif y < .6:
                        w[a] = w[b]
                    elif y < .9:
                        w[a] = max(1, int(w[a] * dice.choice((.3, .7, .9, 1.1, 1.5, 3))))
                    else:
                        d = dice.choice((0, 1, 10, 100, 1000, 10000))
                    for g in self.groups[s['text']]:
                        for v in g:
                            w[v] = w[g[0]]
                    if (w, d) != (s['w'], s['d']) and self.fits(w, d):
                        new['w'], new['d'] = w, d
                        break
        elif x < .50:
            new[dice.choice(KNOBS)] = dice.choice(RARE if rare else PLAIN)
        elif x < .55:
            new['default'] = '='
        elif x < .60:
            new['scale'] = dice.choice((1000, 100000, 1000000, 100000000, 300000000, 500000000, 1000000000, 3000000000))
        elif x < .64:
            new['cold'] = not s['cold']
        elif x < .67:
            new['head'] = dice.choice(liftcount.HEADS + ('  // hot 1000000000',) * (1 + 6 * rare))
        elif x < .70:
            new['use'] = not s['use']
        elif x < .72:
            new['edges'] = not s['edges']
        elif x < .92 and len(self.ids) > 1:
            order = list(s['order'])
            if dice.random() < .15:
                order = list(dice.choice(self.orders))
            v = order.pop(dice.randrange(len(order)))
            order.insert(dice.randrange(len(order) + 1), v)
            new['order'] = order
        else:
            new['text'] = dice.randrange(len(self.texts))
            if self.groups[new['text']] != self.groups[s['text']]:
                new['w'], new['d'] = dice.choice(self.weights[bool(self.groups[new['text']])])
        return new

    def run(self, until):
        first = self.cost(tuple(self.old))
        best = first, tuple(self.old), None
        begins, third = [], time.time() + (until - time.time()) * .4
        for k in range(10 ** 6):  # every spelling once, then random starts with the better spellings
            if k < 2 * len(self.texts):
                s = self.start(k // 2, True) | {'cold': not k % 2}
            else:
                if k == 2 * len(self.texts):
                    fit = [b[2]['text'] for b in sorted(begins, key=lambda b: b[:2])]
                    fit = list(dict.fromkeys(fit))
                n = len(fit)
                s = self.start(fit[min(self.dice.randrange(n), self.dice.randrange(n))])
            begins.append((self.rate(s), k, s))
            if not begins[-1][0][0]:
                return first, (begins[-1][0], self.put(s))
            if time.time() > third:
                break
        begins.sort(key=lambda b: b[:2])
        k = 0
        while time.time() < until and best[0][0]:
            level, _, now = begins[k % min(len(begins), 8)]
            k += 1
            still = 0
            while still < 120 + 10 * len(self.ids) and time.time() < until and level[0]:
                new = self.near(now)
                if self.dice.random() < .3:
                    new = self.near(new)
                c = self.rate(new)
                still = 0 if c < level else still + 1
                if c <= level:
                    level, now = c, new
            if level < best[0]:
                best = level, self.put(now), now
        return first, best[:2]


def work(path, addr, seconds, seed):
    with contextlib.redirect_stdout(io.StringIO()):
        t = Fit(path, addr, seed)
        first, (cost, body) = t.run(time.time() + seconds * (1 + len(t.ids) / 10))
        if not cost[0] and first[0]:
            body = tuple(liftcount.thinned(lambda x: t.walk.cost(tuple(x.split('\n')))[0], '\n'.join(body)).split('\n'))
        t.walk.quick.clean()
    return addr, path, cost[0], '\n'.join(body), first[0], t.tried, t.exact, len(t.ids)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('names', nargs='*')
    ap.add_argument('--seconds', type=float, default=30)
    ap.add_argument('--sample', type=int)
    ap.add_argument('--seed', type=int, default=1)
    ap.add_argument('--jobs', type=int, default=max(1, (os.cpu_count() or 2) - 1))
    ap.add_argument('--keep', help='add the results to this file; what it holds is not searched again')
    ap.add_argument('--write', action='store_true')
    a = ap.parse_args()
    funcs = load_functions()
    if a.names:
        todo = [int(x, 16) for x in a.names]
    else:
        here = os.path.join(ROOT, 'src', 'props')
        have = {int(x, 16) for f in sorted(os.listdir(here)) for x in
                re.findall(r'^// 0x(71[0-9A-F]{8})\b', open(os.path.join(here, f), encoding='utf-8').read(), re.M)}
        todo = [f.addr for f in sorted(funcs, key=lambda f: f.size) if f.addr in have and f.status in ('M', 'm')]
        if a.sample:
            todo = random.Random(a.seed).sample(todo, min(a.sample, len(todo)))
    if a.keep and os.path.exists(a.keep):
        with open(a.keep, encoding='utf-8') as f:
            seen = {json.loads(x)[0] for x in f}
        todo = [x for x in todo if x not in seen]
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        refit._init()
    os.makedirs(refit.OUT, exist_ok=True)
    quickscore.summary(refit.pgo._filler())
    check.Addresses.of(refit._W['m'])
    PROFILES.extend(profiles(funcs, refit._W['m'].image))
    where, good = permute.sources(set(todo)), 0
    with ProcessPoolExecutor(a.jobs) as pool:
        jobs = {pool.submit(work, where[x], x, a.seconds, a.seed): x for x in todo if x in where}
        for k, job in enumerate(as_completed(jobs), 1):
            try:
                r = job.result()
            except Exception as e:
                print('%d/%d 0x%X failed: %r' % (k, len(jobs), jobs[job], e), flush=True)
                continue
            note = ''
            if not r[2] and r[4]:
                good += 1
                if a.write:
                    permute.write([(r[0], r[1], 0, r[3])])
                    note = '  written'
            if a.keep:
                with open(a.keep, 'a', encoding='utf-8') as f:
                    f.write(json.dumps(r[:4]) + '\n')
            print('%d/%d 0x%X: %d -> %s (%d tries, %d cases%s)%s' % (
                k, len(jobs), r[0], r[4], r[2] or 'MATCH', r[5], r[7], '' if r[6] else ', tree not known', note), flush=True)
    print('%d of %d match' % (good, len(jobs)))


if __name__ == '__main__':
    main()
