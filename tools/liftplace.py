r"""Rewrites for tools/liftfix.py: where a block stands in the source.

    placed   a block at another place, first right before the block it jumps to. The layout at the end follows the counts,
             but clang decides earlier, by the order of the source, whether a comparison is turned round (`cmp w8, #2;
             b.hs` or `cmp w8, #1; b.hi`) and whether a jump to a `ret` becomes a `ret` of its own
    climb    blocks at another place and other counts at once, one step after the other from what is best so far: neither
             alone was enough for `b` to a `ret` far up or a loop whose way out stands before it
    level    the same after every `if (...) {...}` has become a jump to a block of its own

Not a tool of its own. docs/compiler.md, "Wo ein Block in der Quelle steht".
"""
import random
import re
import time

from liftbits import mark

NOTE = re.compile(r'\s*// (?:hot|cold|warm|count|inline)\b[^/\n]*$')
LEAVES = re.compile(r'    goto \w+;$|    return\b.*;$|.*; return;$')
LABEL = re.compile(r'    (L_\w+|Y_\w+|X_\w+):;')
OPEN = re.compile(r'    if \((.*)\) \{$')
MOST = 260


def plain(line):
    return NOTE.sub('', line)


def split(text):
    """(lines up to the first label, [(name, lines)], the end) with a jump or return at the end of each block"""
    lines = text.split('\n')
    end = len(lines) - 1
    while end and lines[end] != '}':
        end -= 1
    tops, depth = [], 0
    for i, x in enumerate(lines[:end]):
        x = plain(x)
        if depth == 1 and LABEL.fullmatch(x):
            tops.append(i)
        depth += x.count('{') - x.count('}')
    if not tops:
        return None
    names = [LABEL.match(lines[i])[1] for i in tops]
    parts = [lines[a:b] for a, b in zip([0] + tops, tops + [end])]
    for k, p in enumerate(parts):
        if not LEAVES.match(plain(p[-1])):
            p.append(('    goto %s;' % names[k] if k < len(names) else '    return;') + mark(p[-1]))
    return parts[0], list(zip(names, parts[1:])), lines[end:]


def joined(head, blocks, end):
    out = list(head)
    for name, lines in blocks:
        if plain(out[-1]) == '    goto %s;' % name and len(out) > 1:
            out.pop()
        out += lines
    return '\n'.join(out + end)


def placed(text):
    parts = split(text)
    if not parts:
        return
    head, blocks, end = parts
    names = [n for n, _ in blocks]
    goals = [set(re.findall(r'goto (\w+);', '\n'.join(b))) for _, b in blocks]
    size = range(len(blocks))
    moves = [(k, j) for k in size for j in size if j not in (k, k + 1) and names[j] in goals[k]]
    moves += [(k, len(blocks)) for k in size[:-1]]
    moves += sorted(((k, j) for k in size for j in size if j not in (k, k + 1) and names[j] not in goals[k]),
                    key=lambda m: abs(m[0] - m[1]))
    seen = {text}
    for k, j in moves[:MOST]:
        rest = blocks[:k] + blocks[k + 1:]
        at = j - (j > k)
        v = joined(head, rest[:at] + [blocks[k]] + rest[at:], end)
        if v not in seen:
            seen.add(v)
            yield v


def flat(text):
    """every outermost `if (c) {...}` without else as a jump to a block behind the function, or None"""
    lines = text.split('\n')
    last = len(lines) - 1
    while last and lines[last] != '}':
        last -= 1
    out, tail, i, n = [], [], 0, 0
    while i < last:
        m = OPEN.fullmatch(plain(lines[i]))
        if not m:
            out.append(lines[i])
            i += 1
            continue
        stop, depth = i + 1, 1
        while depth:
            depth += lines[stop].count('{') - lines[stop].count('}')
            stop += 1
        block = lines[i + 1:stop - 1]
        if not block or plain(lines[stop - 1]) != '    }' or any('{' in x for x in block):
            out += lines[i:stop]
            i = stop
            continue
        n += 1
        block = [re.sub(r'^ {4}(?= {4}\S)', '', x) for x in block]
        out.append('    if (%s) goto X_%d;%s' % (m[1], i, mark(lines[i])))
        tail.append('    X_%d:;%s' % (i, mark(block[-1])))
        tail += block
        if not LEAVES.match(plain(block[-1])):
            tail.append('    goto Y_%d;%s' % (i, mark(block[-1])))
            out.append('    Y_%d:;%s' % (i, mark(lines[i])))
        i = stop
    if not n:
        return None
    if not LEAVES.match(plain(out[-1])):
        out.append('    return;' + mark(out[-1]))
    return '\n'.join(out + tail + lines[last:])


def level(text):
    v = flat(text)
    if v:
        yield v
        yield from placed(v)


DECL = re.compile(r'    (?:(?:const )?(?:Big|u8|u16|u32|u64|s8|s16|s32|s64|f32|f64|F2|F3|F4|U2|V16|bool)|alignas\(\d+\) u8) '
                  r'\*?\w+(?:\[|,|;)')
STEPS = 1, 100, 3000, 20000, 50000, 90000, 100000, 300000


def written(head, order, blocks, counts, end):
    """the function with its blocks in this order, one count for each (None: as they are)"""
    done = []
    for k in order:
        name, lines = blocks[k]
        if counts[k] is not None:
            lines = [y if DECL.match(y) or not y.strip() else y + '  // count %d' % counts[k] for y in map(plain, lines)]
        done.append((name, lines))
    first = plain(head[0])
    head = [first + ('  // hot 100000' if '// hot' not in head[0] else NOTE.search(head[0])[0])] + head[1:]
    return joined(head, done, end)


def climb(rate, text, score, until, seed=1, more=()):
    """(score, text, variants tried): one block moved or counted anew at a time, kept when it is not worse; a new start
    when nothing helps for long. more: other forms of the function to start from"""
    dice, n = random.Random(seed), 0
    starts = [p for p in (split(text), split(flat(text) or '')) if p and (more or len(p[1]) > 1)]
    best = score, text
    if not starts:
        return score, text, 0
    starts = [p for p in map(split, more) if p] + starts * (not more)
    turn, known, again = 0, set(), 0
    while time.time() < until and best[0] and again < 600:
        head, blocks, end = starts[turn % len(starts)]
        size = len(blocks)
        now, still = ([*range(size)], [None] * size), 0
        level = rate(written(head, *now[:1], blocks, now[1], end))
        turn += 1
        n += 1
        while still < 60 + 25 * size and again < 600 and time.time() < until:
            order, counts = list(now[0]), list(now[1])
            for _ in range(dice.choice((1, 1, 2, 3))):
                k = dice.randrange(size)
                if dice.random() < 0.4:
                    order.remove(k)
                    order.insert(dice.randrange(size), k)
                else:
                    counts[k] = dice.choice(STEPS)
            v = written(head, order, blocks, counts, end)
            again = again + 1 if v in known else 0              # a small function: every form has been tried
            known.add(v)
            s = rate(v)
            n += 1
            still += 1
            if s <= level:
                still = 0 if s < level else still
                level, now = s, (order, counts)
                if s < best[0]:
                    best = s, v
                    if not s:
                        break
    return (*best, n)
