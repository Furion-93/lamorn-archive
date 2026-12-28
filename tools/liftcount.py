r"""Rewrites for tools/liftfix.py: the profile of a function guessed from scratch.

    profile  a function whose instructions are right and only stand in another order: all markers go, then random counts for
             straight pieces of the source, step by step, a step kept when it is not worse. liftplace.climb does the same
             with code of labels and gotos only; this one takes any code (loops, blocks in braces)

Not a tool of its own. docs/compiler.md, "Profil von Null an raten".
"""
import random
import re
import time

NOTE = re.compile(r'\s*// (?:hot|cold|warm|count)\b[^/\n]*$')
EDGE = re.compile(r'\s*(?:if|for|while|do|else|switch|case|default|\}|\{|\w+:;?$|goto|break|continue|return)')
BARE = re.compile(r'\s*(?:\w+:;?|[{}]|const [\w ]+\* *\w+;|(?:alignas\(\d+\) )?\w+ [\w\[\], *]+;)$')
COUNTS = ('', '1', '1', '2', '5', '20', '100', '500', '1000', '10000', '100000', 'cold')
HEADS = ('', '  // hot', '  // hot 100000', '  // hot 2')


def pieces(text):
    """(lines without markers, piece of every line that can have one)"""
    lines = [NOTE.sub('', x) for x in text.split('\n')]
    piece, k, last = {}, 0, ''
    for i, x in enumerate(lines[1:-1], 1):
        if EDGE.match(x) or EDGE.match(last):
            k += 1
        last = x
        if x.strip() and not BARE.match(x) and '//' not in x:
            piece[i] = k
    names = {k: n for n, k in enumerate(sorted(set(piece.values())))}
    return lines, {i: names[k] for i, k in piece.items()}


def written(lines, piece, counts, head, cold):
    out = list(lines)
    for i, k in piece.items():
        if counts[k]:
            out[i] += '  // cold' if counts[k] == 'cold' else '  // count ' + counts[k]
    out[0] = ('[[gnu::cold]] ' if cold else '') + out[0].replace('[[gnu::cold]] ', '') + head
    return '\n'.join(out)


def standing(text, piece, size):
    """the profile that the text has now: (counts, head, cold), None without one"""
    lines, counts = text.split('\n'), [''] * size
    for i, k in piece.items():
        m = re.search(r'// (?:(cold)|count (\d+))$', lines[i])
        if m and not counts[k]:
            counts[k] = m[1] or m[2]
    head = re.search(r'  // hot.*$', lines[0])
    return (counts, head[0] if head else '', '[[gnu::cold]]' in lines[0]) if any(counts) else None


def cases(lines):
    """[(first line, last line)] of the cases of the largest switch that can stand in any order"""
    best = []
    for i, x in enumerate(lines):
        m = re.match(r'(\s*)switch \(.*\) \{$', NOTE.sub('', x))
        if not m:
            continue
        end = next((k for k in range(i + 1, len(lines)) if NOTE.sub('', lines[k]) == m[1] + '}'), None)
        if end is None:
            continue
        heads = [k for k in range(i + 1, end) if re.match(m[1] + r'(?:    )?(?:case\b|default\b)', lines[k])]
        heads = [k for k in heads if k - 1 not in heads]
        out = []
        for a, b in zip(heads, heads[1:] + [end]):
            last = NOTE.sub('', lines[b - 1]).strip()
            if 'default' not in lines[a] and re.match(r'(?:break|return|goto|continue)\b.*;$', last):
                out.append((a, b - 1))
        best = max(best, out, key=len)
    return best


def ordered(lines, blocks, order):
    """the lines with the blocks in another order"""
    out, at = [], 0
    for (a, b), k in zip(blocks, order):
        out += lines[at:a] + lines[blocks[k][0]:blocks[k][1] + 1]
        at = b + 1
    return out + lines[at:]


def thinned(rate, text):
    """a matching text without the markers that it does not need"""
    lines = text.split('\n')
    for i in range(len(lines)):
        bare = NOTE.sub('', lines[i])
        if bare != lines[i] and not rate('\n'.join(lines[:i] + [bare] + lines[i + 1:])):
            lines[i] = bare
    return '\n'.join(lines)


def search(rate, text, score, until, seed=1, cold_share=0.7):
    """(score, text, variants tried)"""
    lines, piece = pieces(text)
    size = max(piece.values(), default=-1) + 1
    dice, best, n = random.Random(seed), (score, text), 0
    if not size or '// inline' in text:
        return score, text, 0
    first = standing(text, piece, size)
    blocks = cases(lines)

    def put(counts, head, cold, order):
        return '\n'.join(ordered(written(lines, piece, counts, head, cold).split('\n'), blocks, order))
    while time.time() < until and best[0]:
        order = list(range(len(blocks)))
        if n:
            dice.shuffle(order)
        now = (*(first or ([dice.choice(COUNTS) for _ in range(size)], dice.choice(HEADS), dice.random() < cold_share)), order)
        first = None
        level, still = rate(put(*now)), 0
        while still < 120 + 15 * size and time.time() < until and level:
            counts, head, cold, order = list(now[0]), *now[1:]
            if len(blocks) > 1 and dice.random() < 0.25:
                order = list(order)
                a, b = dice.sample(range(len(order)), 2)
                if dice.random() < 0.5:
                    order[a], order[b] = order[b], order[a]
                else:
                    order.insert(b, order.pop(a))
            for _ in range(dice.choice((1, 1, 2, 3))):
                counts[dice.randrange(size)] = dice.choice(COUNTS)
            if dice.random() < 0.15:
                head = dice.choice(HEADS)
            if dice.random() < 0.08:
                cold = not cold
            s = rate(put(counts, head, cold, order))
            n += 1
            still += 1
            if s <= level:
                still = 0 if s < level else still
                level, now = s, (counts, head, cold, order)
        if level < best[0]:
            best = level, put(*now)
    return (*best, n)
