r"""Match property loaders of src/props with a profile guessed from scratch (tools/liftcount.py; CPU only).

    .venv\Scripts\python tools\propcount.py                       every open function of src/props that propfit left
    .venv\Scripts\python tools\propcount.py 0x7100FBF378 --seconds 60 --write
    .venv\Scripts\python tools\propcount.py --sample 20

propfit.py changes one count per case of a fixed text. Here the entry, the loop, the default and the cases get
counts from random starts, the cases can stand in any order, and the loop is tried as `for` and as `if (n != 0) do .. while (--n != 0)`.
A match keeps only the markers it needs. docs/compiler.md, "Profil von Null an raten".
"""
import argparse
import contextlib
import io
import os
import random
import re
import struct
import sys
import time
from concurrent.futures import ProcessPoolExecutor, as_completed

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import blockfit  # noqa: E402
import build as builder  # noqa: E402
import liftcount  # noqa: E402
import pgo  # noqa: E402
import refit  # noqa: E402
import rewrite  # noqa: E402
from common import BASE, ROOT, load_functions  # noqa: E402

LOOP = re.compile(r'^(    )for \((?:u32 count = (.*?); count != 0; count--|s32 i = 0, n = (.*?); i < n; i\+\+)\) \{$')


def loops(text, want=b''):
    """the text with its property loop in every spelling"""
    lines = [liftcount.NOTE.sub('', re.sub(r'\s*// (?:inline|fold)\b.*$', '', x)) for x in text.split('\n')]
    ahead = re.compile(r'^    (?:u32|s32) (\w+) = (.*);$')
    for i, x in enumerate(lines):  # a count of its own before a loop that counts up
        m = re.match(r'^    for \((u16|[us]32) i = 0; i < (\w+); (?:i\+\+|\+\+i)\) \{$', x)
        k = next((k for k in range(i) if (h := ahead.match(lines[k])) and m and h[1] == m[2]), None)
        if k is not None and sum(m[2] in y for y in lines) == 2:
            lines[i] = '    for (s32 i = 0, n = %s; i < n; i++) {' % ahead.match(lines[k])[2]
            del lines[k]
            break
    at = [i for i, x in enumerate(lines) if LOOP.match(x)]
    if len(at) != 1:
        return ['\n'.join(lines)]
    i, m = at[0], LOOP.match(lines[at[0]])
    end = next(k for k in range(i, len(lines)) if lines[k] == '    }')
    top = i - 1 if lines[i - 1].startswith('#pragma') else i
    count, inner = m[2] or m[3], lines[i + 1:end]
    if re.search(r'\bcontinue;', '\n'.join(inner)):
        return ['\n'.join(lines)]
    counts = [count]
    if count in ('ReadShortHot(in)', 'in.ReadShortInline()') or re.match(r'Read(?:Count|Short)Rare(?:Select)?\(in\)$', count):
        counts = ['ReadCountRare(in)', 'ReadCountRareSelect(in)', 'ReadShortRare(in)', 'ReadShortRareSelect(in)']
    if count in ('in.ReadShort()', 'ReadShortWide(in)'):
        counts = ['ReadShortWide(in)', 'in.ReadShort()']
    out = []
    code = struct.unpack('<%dI' % (len(want) // 4), want)
    upward = any(x >> 10 == 0x44001 and x & 31 == x >> 5 & 31 and y & 0xFFE0FC1F == 0x6B00001F and y >> 5 & 31 == x & 31
                 for x, y in zip(code, code[1:]))  # `add i, i, #1; cmp i, n`
    if upward:
        counts = counts[:2]  # a u16 index is widened, which puts it in front of the other values of the loop
        return ['\n'.join(lines[:top] + new + lines[end + 1:]) for c in counts for new in (
            ['    u16 n = %s;' % c, '#pragma nounroll', '    for (u32 i = 0; i < n; i++) {', *inner, '    }'],
            ['    u32 n = %s;' % c, '#pragma nounroll', '    for (u16 i = 0; i < n; i++) {', *inner, '    }'],
            ['    s32 n = %s;' % c, '#pragma nounroll', '    for (u32 i = 0; i < n; i++) {', *inner, '    }'],
            ['#pragma nounroll', '    for (s32 i = 0, n = %s; i < n; i++) {' % c, *inner, '    }'])[slice(1) if 'Rare' in c else slice(1, 4)]]
    for c in counts:
        out.append(['    u32 n = %s;' % c, '    if (n != 0) {', '#pragma nounroll', '        do {', *('    ' + x for x in inner),
                    '        } while (--n != 0);', '    }'])
        if '    return;' not in lines[end:] and re.search(r'^(?:\[\[.*?\]\] )?void ', lines[0]) and end + 2 == len(lines):
            out.append(['    u32 n = %s;' % c, '    if (n == 0)', '        return;', '#pragma nounroll', '    do {', *inner,
                        '    } while (--n != 0);'])
    out += [['#pragma nounroll', '    for (s32 i = 0, n = %s; i < n; i++) {' % c, *inner, '    }'] for c in counts]
    return ['\n'.join(lines[:top] + new + lines[end + 1:]) for new in out]


def rare_reads(known=''):
    """the profile entries of include/stream/ReadRare.h and of AllocSize::AddPart*, which no object may have seen yet"""
    with open(os.path.join(ROOT, 'include', 'game', 'PropertySize.h'), encoding='utf-8') as f:
        lines = f.read().split('\n')
    parts = ''.join(pgo._entry('_ZN9AllocSize%d%sES_' % (len(m[1]), m[1]), pgo.body_counts(lines, i)[0], [])[1] + '\n'
                    for i, x in enumerate(lines) if (m := re.match(r'    void (AddPart\w*)\(', x)))
    with open(os.path.join(ROOT, 'include', 'stream', 'ReadRare.h'), encoding='utf-8') as f:
        lines = f.read().split('\n')
    made = parts + ''.join(pgo._entry('_Z%d%sR12CInputStream%s' % (len(m[1]), m[1], 'm' * ('u64' in x)), pgo.body_counts(lines, i)[0], [])[1] + '\n'
                   for i, x in enumerate(lines) if (m := re.match(r'(?:\[\[.*?\]\] )?inline \w+ (\w+)\(', x)))
    return ''.join(x + '\n' for x in re.split(r'\n(?=_)', made.rstrip('\n')) if x.split(':')[0] + ':' not in known)


def folded(text):
    """[the text; with every measured part added to `acc` directly; with the sum in a copy that is always written back]"""
    part = re.compile(r'^( *)(r = .*;)\n(?:(?! *(?:case|break|default)\b).*\n)*?\s*acc = sum;$', re.M)
    if not part.search(text):
        return [text]
    size, align = '%s.mSize = ((%s.mSize + r.mAlign - 1) & -r.mAlign) + r.mSize;', '%s.mAlign = %s.mAlign > r.mAlign ? %s.mAlign : r.mAlign;'

    def fold(name, *more):
        head, tail = more or ((), ())
        return part.sub(lambda m: '\n'.join(m[1] + x for x in (
            m[2], *head, 'if (r.mSize != 0) {', '    ' + size % (name, name), '    ' + align % (name, name, name), '}', *tail)), text)
    plain = re.sub(r'^    AllocSize sum;\n', '', fold('acc'), flags=re.M)
    return [plain, fold('sum', ('sum = acc;',), ('acc = sum;',)), text]


def numbered(text):
    """a copy of its own for every ReadLongRare and ReadBoolRare after the first (include/stream/ReadRare.h)"""
    seen = {}

    def name(m):
        seen[m[1]] = k = seen.get(m[1], 0) + 1
        return '%s%s(' % (m[1], '' if k == 1 else min(k, 4))
    return re.sub(r'\b(Read(?:Long|Bool)Rare)\d?\(', name, text)


def spelled(text, want):
    """the text with vectors copied number by number where the original does; [with other calls of ReadBool]"""
    if any(w & 0xFFC003FF == 0xBD4003E0 or w & 0xFFC003E0 == 0x2D4003E0 for w in struct.unpack('<%dI' % (len(want) // 4), want)):
        text = re.sub(r'\b(StreamVec[34] (\w+);\n(?:.*\n)??.*\n\s*)(\S+) = \2;', r'\1\3.CopyFrom(\2);', text)
    out = folded(text)
    for wide, names in (('ReadLong', ('ReadLongRare(in)',)), ('ReadShort', ('ReadShortRare(in)', 'ReadShortRareSelect(in)'))):
        # the inline reads: with a branch around the byte swap or with a csel
        call = re.compile(r'(?<== )(?:%sHot\(in\)|in\.%sInline\(\))(?=;)' % (wide, wide))
        if call.search(text):
            out = [call.sub(new, x) for x in out for new in names]
            text = call.sub(names[0], text)
    late = re.compile(r'^( *)(r = (.*);)\n *if \(r\.mSize != 0\) \{\n *(?:acc\.m.*\n *acc\.m.*|acc\.Add\(r\);)\n *\}$', re.M)
    more = re.compile(r'^( *)if \(r\.mSize != 0\) \{\n *(r\.mAlign = .*;)\n *(?:acc\.m.*\n *acc\.m.*|acc\.Add\(r\);)\n *\}$', re.M)  # the part is a sum itself
    up = any(re.search(r'for \([us]\d+ i = 0', x) for x in out)
    if up:  # the sum by a function that is inlined late: the counter comes first
        out = [y for x in out for y in ([late.sub(r'\1acc.%s(\3);' % new, more.sub(r'\1\2\n\1acc.%s(r);' % own, x))
                for new in ('AddPartRare', 'AddPartRarer', 'AddPartRarest', 'AddPart') for own in ((new, 'AddPart') if more.search(x) and late.search(x) else (new,))] if late.search(x) or more.search(x) else [x])]
        out = [x if re.search(r'\br\b(?=[ .)])', x.split('AllocSize r;')[-1]) else x.replace('    AllocSize r;\n', '') for x in out]
    whole = re.compile(r'^    if \(acc\.mSize == 0\)\n        return \{(\w+), (\w+)\};\n    AllocSize res;\n    res\.mAlign = (.*)\n    res\.mSize = (.*)\n'
                       r'    return res;$', re.M)  # the sizes of the block itself in two numbers, the total's first
    if 'Rare(in)' in text and any(whole.search(x) for x in out):
        out = [whole.sub(r'    u64 size = \2;\n    u64 align = \1;\n    if (acc.mSize != 0) {\n        align = \3\n        size = \4\n    }\n    return {align, size};', x)
               for x in out]
    if 'Rare(in)' in text:
        out = [re.sub(r'\bSkipHot\(in, size\);', 'SkipRare(in, size);', x) for x in out]
        out = [numbered(re.sub(r'\b(?:ReadBoolHot\(in\)|in\.ReadBoolInline\(\))', 'ReadBoolRare(in)', x)) for x in out]
    if 'ReadLongRare(in)' in text:  # where the swap of the id stands behind the slow read of the count
        out += [x.replace('ReadLongRare(in)', 'ReadLongRareLast(in)') for x in out]
    if re.search(r'\bReadBool\((.*), &in\);', text) and re.search(r'& ?scope\)', text.split('\n')[0]):
        out += [re.sub(r'\bReadBool\((.*), &in\);', r'ReadBool(\1, in, scope);', x) for x in out]
    if re.search(r'^\s*(?:IdAndGuid|StreamGuid) \w+;', text, re.M):
        out += [re.sub(r'^(\s*)((?:IdAndGuid|StreamGuid) \w+;)', r'\1alignas(8) \2', x, flags=re.M) for x in out]
        for kind in ('IdAndGuid', 'StreamGuid'):
            copy = re.compile(r'\b(%s (\w+);\n(?:.*\n)??.*\n\s*)(\S+) = \2;' % kind)
            if copy.search(text):
                out += [copy.sub(r'\1CopyByWord(&\3, \2);', x) for x in out]
    flags = re.compile(r'^( *)ReadByteFlags\(&(.*), in\);$', re.M)
    if flags.search(text):  # through a number on the stack
        out += [flags.sub(r'\1{\n\1    u32 tmp;\n\1    ReadByteFlags(&tmp, in);\n\1    \2 = tmp;\n\1}', x) for x in out]
    both = re.compile(r'^(\s*)(acc\.mSize = .*;)\n\s*(acc\.mAlign = .*;)$', re.M)
    if any(both.search(x) for x in out):
        out += [both.sub(r'\1\3\n\1\2', x) for x in out] + [
            both.sub(lambda m: '%su64 align = %s\n%s%s\n%sacc.mAlign = align;' % (
                m[1], m[3].split(' = ', 1)[1], m[1], m[2], m[1]), x) for x in out]
    return out


def knobs(lines):
    """{line: what its count stands for}: the entry, the loop head, each case, the default, the end"""
    blocks, out, at = liftcount.cases(lines), {}, 'entry'
    rare = 'Rare(' in '\n'.join(lines)  # how often they run decides how rare their slow reads are
    inside = {i: k for k, (a, b) in enumerate(blocks) for i in range(a, b + 1)}
    for i, x in enumerate(lines[1:-1], 1):
        if x == '        return;' and at == 'entry' or re.match(r'    return ', x):
            out[i] = 'end'
        elif rare and at != 'entry' and re.match(r'    (?:AllocSize res;|res\.|    (?:align|size) = )', x):
            out[i] = 'whole'  # what the rest of the block needs is added: rare, too
        elif re.match(r'\s*(?:acc|sum)\.m\w+ = |\s*u64 align = ', x):
            out[i] = 'rare'
        elif re.match(r'\s*acc\.AddPart', x):
            out[i] = 'part', inside.get(i)  # the case's own count, else one for all parts
        elif rare and (m := re.match(r'\s*(?:u32 (id)|u16 (size)) = |\s*if \(r\.(mSize) != 0', x)):
            out[i] = m[1] or m[2] or m[3]
        if re.match(r'\s*(?:do|for) ', x):
            at = 'loop'
        elif re.match(r'\s*default:', x):
            at = 'default'
        elif at == 'default' and re.match(r'\s*break;', x):
            at = 'end'
            continue
        if x.strip() and not liftcount.BARE.match(x) and '//' not in x and i not in out:
            out[i] = 'rest' if liftcount.EDGE.match(x) else inside.get(i, at)
    out[len(lines) - 1] = 'last' if rare else 'end'  # the line of the `ret`
    return blocks, out


def climb(rate, texts, until, seed):
    """(score, text, tried): one count per knob, the cases mostly with the same one"""
    dice, best, tried = random.Random(seed), (refit.WORST, texts[0]), 0
    texts = [x for x in texts if rate(x) < refit.WORST] or texts[:1]
    made = [(x.split('\n'), *knobs(x.split('\n'))) for x in texts]
    size = len(made[0][1])
    skips = 'SkipRare' in texts[0]  # the default is a loop of its own
    heads = ('  // hot 1000000000',) if 'Rare' in texts[0] else liftcount.HEADS
    names = ['entry', 'loop', 'default', 'end', 'all', 'rest', 'rare', 'id', 'size', 'mSize', 'whole', 'last', 'part', *range(size)]
    grid = ('', '', 'cold', '1', '2', '3', '10', '1000000', '123456789', '300000000', '500000000', '3000000000') if 'Rare' in texts[0] else liftcount.COUNTS

    def line(c):
        if 'Rare' in texts[0] and (c == 'cold' or len(c) < 4):  # small counts are per million entries, with the 1 LLVM adds
            c = str(999 if c == 'cold' else (int(c) + 1) * 1000 - 1)
        return '  // cold' if c == 'cold' else '  // count ' + c

    def put(state):
        which, order, counts, cold, head = state
        lines, blocks, knob = made[which]
        out = list(lines)
        for i, k in knob.items():
            if isinstance(k, tuple):
                c = counts['part'] if counts.get(k[1]) is None else counts[k[1]]
            else:
                c = counts['all'] if counts[k] is None and k != 'rest' else counts[k]
            if c:
                out[i] += line(c)
        out[0] = ('[[gnu::cold]] ' if cold else '') + out[0].replace('[[gnu::cold]] ', '') + head
        return '\n'.join(liftcount.ordered(out, blocks, order))

    # with no profile of its own, only those of the inline functions
    if 'Rare' in texts[0]:
        for x in texts:
            for text in dict.fromkeys(re.sub(r'\s*// (?:hot|count|cold|warm)\b.*', '', '[[gnu::cold]] ' * cold + x.replace('[[gnu::cold]] ', '')) for cold in (1, 0)):
                s = rate(text)
                tried += 1
                if s < best[0]:
                    best = s, text
                if not s:
                    return (*best, tried)

    if until - time.time() < 1:
        return (*best, tried)
    # the spellings that fit best with the usual profile come first
    usual = {k: '' if isinstance(k, str) else None for k in names} | ({'rare': '1', 'default': '' if skips else '100000000', 'entry': '250000000', 'whole': '3'} if 'Rare' in texts[0] else {
        'all': '10000000', 'default': '10000000', 'loop': '10000000'})
    fit = [rate(put((i, list(range(size)), usual, True, heads[0]))) for i in range(len(made))]
    made = [made[i] for i in sorted(range(len(made)), key=fit.__getitem__)]
    plain = False

    def spelling():
        return min(dice.randrange(len(made)) for _ in range(3))

    third = time.time() + (until - time.time()) / 3
    def start(plain, first):
        """a random start; plain: all cases as frequent as each other"""
        order = list(range(size))
        if not first and size:
            dice.shuffle(order)
        counts = {k: dice.choice(grid) if isinstance(k, str) else None for k in names}
        if dice.random() < 0.7:
            counts['rest'] = None
        if dice.random() < 0.5:
            counts['rare'] = 'cold'
        cold = dice.random() < 0.6
        if 'Rare' in texts[0]:  # counts far above the slow reads
            cold = plain or cold
            for k in counts:
                if plain or dice.random() < 0.7:
                    counts[k] = '' if isinstance(k, str) else None
            if plain or dice.random() < 0.7:
                counts['rare'], counts['default'] = dice.choice(('1', '1', '2', '10', '', 'cold')), dice.choice(('', '', '3000000000', '100000000', '1000000') if skips else ('100000000', '100000000', '10000000', '', '1', '3', '10'))
                counts['all'] = dice.choice(('', '', '300000000', '1000000000', '123456789', '323456789', '623456789'))
                counts['whole'], counts['part'] = dice.choice(('3', '3', '4', '6', '2', '20')), dice.choice(('', '', '500000000', '300000000', '200000000'))
                counts['entry'] = dice.choice(('500000000', '250000000', '100000000', '', '', ''))
                counts['id'], counts['size'] = dice.choice((('', ''), ('', ''), ('', '3000000000'), ('3000000000', ''), ('3000000000', '')))
        return spelling(), order, counts, cold, dice.choice(heads)

    top = None  # the state of the best text
    pool = []  # with inline reads a third of the time goes into plain starts alone: the best of them are climbed from first
    if 'Rare' in texts[0]:
        while time.time() < third and best[0]:
            now = start(True, not pool or dice.random() < 0.3)
            pool.append((rate(put(now)), len(pool), now))
            tried += 1
            if pool[-1][0] < best[0]:
                best, top = (pool[-1][0], put(now)), now
        pool = sorted(pool, key=lambda x: x[:2])[:6]
    swept = refit.WORST
    while time.time() < until and best[0]:
        if best[0] > 20 + 2 * size and time.time() > third:
            break  # something else than the counts is different
        plain = not plain
        now = pool.pop(0)[2] if pool else start(plain, not tried)
        level, still = rate(put(now)), 0
        while still < 60 + 12 * size + size * size and time.time() < until and level:
            which, order, counts, cold, head = now[0], list(now[1]), dict(now[2]), *now[3:]
            dart = dice.random()
            if dart < (0.75 if plain and level < 8 + size else 0.4) and size > 1:
                a, b = dice.sample(range(size), 2)
                if dice.random() < 0.5:
                    order[a], order[b] = order[b], order[a]
                else:
                    order.insert(b, order.pop(a))
            elif dart < 0.6 or not size or plain and dart < 0.85:
                counts[dice.choice(names[:13])] = dice.choice(grid)
            elif dart < 0.85:
                one, base = dice.randrange(size), counts['part'] or counts['all']
                base = int(base) if base and base.isdigit() else 1000000000
                # a little more or less than the others: its compare and its constant move ahead of or behind theirs
                counts[one] = str(int(base * dice.uniform(0.8, 1.2))) if base > 9999 and dice.random() < 0.4 else dice.choice((None, *grid))
            elif dart < 0.88:
                cold = not cold
            elif dart < 0.91:
                head = dice.choice(heads)
            else:
                which = spelling()
            new = which, order, counts, cold, head
            s = rate(put(new))
            tried += 1
            still += 1
            if s <= level:
                still = 0 if s < level else still
                level, now = s, new
        if level < best[0]:
            best, top = (level, put(now)), now
        if 0 < best[0] < min(10, swept) and top:  # nearly: vary the best state one by one
            swept = best[0]
            base = max((int(top[2][k]) for k in ('all', 'part') if (top[2][k] or '').isdigit()), default=1000000000)
            news = [(*top[:2], top[2] | {k: str(base * dice.choice((8, 9, 10, 11, 12)) // 10) for k in range(size)}, *top[3:]) for _ in range(30) if size > 1]
            news += [(*top[:2], top[2] | {k: c}, *top[3:]) for c in ('1', '10', '1000000') for k in range(size)]
            news += [(*top[:2], top[2] | {'default': c, 'whole': w}, *top[3:]) for c in ('1000000', '10000000') for w in ('3', '6', '20')]
            news = [(k, *top[1:]) for k in range(len(made))][:24] + news
            for new in news:  # every spelling, the cases a little more or less frequent, one case rare
                s = rate(put(new))
                tried += 1
                if s < best[0]:
                    best, top = (s, put(new)), new
                if not s or time.time() > until + 40:
                    break
    return (*best, tried)


def work(addr, seconds):
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        path, start, _ = max(rewrite.sources({addr}), key=lambda x: '/props/' in x[0].replace(os.sep, '/'))
        t = rewrite.opened(blockfit.Blocks, path, start, addr)
    t._via = builder.uses_nocapture([path] + (builder.deps(builder.obj_for(path)) or []))
    t.prof += rare_reads(t.prof)
    lines = [x.rstrip() for x in t.lines[t.start:t.end + 1]]

    def rate(text):
        t.seen.clear()
        return t.score((tuple(text.split('\n')), ()))

    first = rate('\n'.join(lines))
    want = bytes(t.w['m'].image[addr - BASE:addr - BASE + t.fn.size])
    best, tried = (first, '\n'.join(lines)), 0
    if first:
        s, text, tried = climb(rate, [y for x in loops('\n'.join(lines), want) for y in spelled(x, want)], time.time() + seconds * (1 + len(liftcount.cases(lines)) / 8), addr)
        best = min(best, (s, text))
    if os.environ.get('SHOW') and best[0]:
        open(os.path.join(refit.OUT, '%X.near' % addr), 'w').write(best[1])
        rate(best[1])
        import shutil
        shutil.copy(t.base + '.o', t.base + '.near.o')
    if not best[0] and first:
        best = 0, liftcount.thinned(rate, best[1])
    for e in ('.cpp', '.o', '.prof', '.o.d', '.o.ll'):
        with contextlib.suppress(OSError):
            os.remove(t.base + e)
    return path, t.lines[t.start:t.end + 1], first, best, tried


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('names', nargs='*')
    ap.add_argument('--seconds', type=float, default=60)
    ap.add_argument('--sample', type=int)
    ap.add_argument('--jobs', type=int, default=max(1, (os.cpu_count() or 2) - 1))
    ap.add_argument('--write', action='store_true')
    a = ap.parse_args()
    if a.names:
        todo = [int(x, 16) for x in a.names]
    else:
        here = os.path.join(ROOT, 'src', 'props')
        have = {int(x, 16) for f in sorted(os.listdir(here)) for x in
                re.findall(r'^// 0x(71[0-9A-F]{8})\b', open(os.path.join(here, f), encoding='utf-8').read(), re.M)}
        todo = [f.addr for f in sorted(load_functions(), key=lambda f: f.size) if f.addr in have and f.status in ('M', 'm')]
        if a.sample:
            todo = random.Random(1).sample(todo, min(a.sample, len(todo)))
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        refit._init()
    os.makedirs(refit.OUT, exist_ok=True)
    good = 0
    with ProcessPoolExecutor(a.jobs) as pool:
        jobs = {pool.submit(work, x, a.seconds): x for x in todo}
        for k, job in enumerate(as_completed(jobs), 1):
            try:
                path, old, first, (s, text), n = job.result()
            except Exception as e:
                print('%d/%d 0x%X failed: %r' % (k, len(todo), jobs[job], e), flush=True)
                continue
            note = ''
            if not s and first:
                good += 1
                if a.write:
                    note = '  written' if rewrite.apply(path, old, text.split('\n'), [], False) else '  NOT WRITTEN'
            print('%d/%d 0x%X: %d -> %s (%d)%s' % (k, len(todo), jobs[job], first, s or 'MATCH', n, note), flush=True)
    print('%d of %d match' % (good, len(todo)))


if __name__ == '__main__':
    main()
