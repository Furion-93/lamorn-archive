r"""Search the `// cold` / `// warm` markers that make a function's block layout match (greedy, CPU only).

    .venv\Scripts\python tools\coldsearch.py <name|addr>            show the best markers found
    .venv\Scripts\python tools\coldsearch.py <name|addr> --write    keep them in the source if it matches then
    .venv\Scripts\python tools\coldsearch.py --all-m --write        every `m` function with an address comment
    .venv\Scripts\python tools\coldsearch.py --all-m --status mM --hot --no-markers --write
                                        only `// hot <n>`: the register choice of the original's real counts
    .venv\Scripts\python tools\coldsearch.py <name|addr> --loops --write
                                        only the loops: how often they run (see loop_trials)
    .venv\Scripts\python tools\coldsearch.py <name|addr> --counts --write
                                        exact counts instead of cold/warm (see search_counts): same blocks,
                                        other order
    .venv\Scripts\python tools\coldsearch.py --list <file> --loops --write
                                        the functions (address or name) of a list, one per line
    .venv\Scripts\python tools\coldsearch.py --trait jumps --write
                                        the functions with this trait in build/classify.tsv (check.py
                                        --classify), smallest first: `jumps` (missing cold blocks),
                                        `callee-saved: original saves fewer` (with --hot)

Each round puts a marker on each unmarked line of the function's body in turn, rebuilds (only that file:
build.py keys the profile per object), and counts the differences with check.py. The trials of a round run
in parallel (--jobs, default MP4_JOBS or the number of CPUs): each in a copy of the source next to it
(`.<name>.cs<k>.tmp`), with the profile of the tree with only that copy changed (build/coldsearch/), and a
scratch object; the real source and object stay untouched until the end. --jobs 1 is the old serial way. The best line is kept
and the next round starts from there, until the function matches or no line helps. Without --write the
source is restored at the end. Lines that are only braces, `else`, comments or empty are skipped.
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, BUILD, ROOT, find_function, load_functions, open_orig, save_functions  # noqa: E402

SKIP = re.compile(r'^\s*(?:[{}]\s*;?|else|else\s*\{|\}\s*else\s*\{?|//.*|)\s*$')


_INDEX = {}


def index_sources():
    """remember which files name which addresses: find_source() then reads only those (long lists)"""
    for dp, _dn, fn in os.walk(os.path.join(ROOT, 'src')):
        for f in fn:
            if f.endswith('.cpp'):
                path = os.path.join(dp, f)
                with open(path, encoding='utf-8', errors='replace') as fh:
                    for x in re.findall(r'^\s*//\s*0x(71[0-9A-Fa-f]{8})\b', fh.read(), re.M):
                        _INDEX.setdefault(int(x, 16), set()).add(path)


def find_source(addr):
    """-> (path, line index of the definition) of the function with this address comment in src/"""
    import pgo
    pat = re.compile(r'^\s*//\s*0x%010X\b' % addr, re.I)
    src = os.path.join(ROOT, 'src')
    lifted = None  # src/lifted only counts when no hand-written definition has the address (it goes on the next lift_equal run)
    for dp, _dn, fn in os.walk(src):
        top = os.path.relpath(dp, src).split(os.sep)[0]
        if top == 'auto':
            continue
        for f in sorted(fn):
            if not f.endswith('.cpp'):
                continue
            path = os.path.join(dp, f)
            if _INDEX and path not in _INDEX.get(addr, ()):
                continue
            lines = open(path, encoding='utf-8', errors='replace').read().split('\n')
            for i, line in enumerate(lines):
                if pat.match(line):
                    j = i + 1
                    while j < len(lines) and not lines[j].strip():
                        j += 1
                    if pgo.asm_label(lines, j):  # src/lifted/: declaration first
                        j = pgo.skip_asm_decl(lines, j)
                    if top != 'lifted':
                        return path, j
                    if lifted is None:
                        lifted = (path, j)
                    break
    return lifted or (None, None)


def candidate_lines(lines, start):
    """indices of the body lines that can take a marker"""
    import pgo
    found = pgo.body_counts(lines, start)
    if found is None:
        return []
    body, _marked = found
    out = []
    for off in sorted(body):
        i = start + off
        text = lines[i]
        if i == start or SKIP.match(text) or pgo.COLD.search(text) or pgo.WARM.search(text):
            continue
        out.append(i)
    return out


LABEL = re.compile(r'^\s*L_\w+:;?\s*$')


def label_blocks(lines, cands):
    """src/lifted/ code is one statement per instruction, and a basic block runs from one `L_xx:;` label to
    the next: -> the candidate lines of each such stretch (two or more), as tuples to mark at once"""
    out, cur = [], []
    for i in sorted(cands):
        if cur and any(LABEL.match(lines[k]) or lines[k].lstrip().startswith(('goto ', 'if ', 'return'))
                       for k in range(cur[-1], i)):
            if len(cur) > 1:
                out.append(tuple(cur))
            cur = []
        cur.append(i)
    if len(cur) > 1:
        out.append(tuple(cur))
    return out


HOT_COUNTS = (10000, 100000, 1000000)
HOT_ANY = re.compile(r'//.*\bhot\b')


def mark(line, kind):
    # always a comment of its own: `// inline A cold` would read `cold` as a callee name
    return line.rstrip() + '  // ' + kind


def search(lines, cands, score, kinds=('cold',), max_rounds=6, log=print):
    """greedy search: -> (best lines, best score). score(lines) -> number of differences (0 = match);
    score.many(list of lines), when there, scores a whole round at once (same result as one by one)"""
    many = getattr(score, 'many', None) or (lambda trials: [score(t) for t in trials])
    best = list(lines)
    best_score = score(best)
    log('start: %d difference(s)' % best_score)
    used = set()
    for rnd in range(max_rounds):
        if best_score == 0:
            break
        round_best = None
        tries = []
        for i in cands:
            if i in used:
                continue
            for kind in kinds:
                trial = list(best)
                for k in (i if isinstance(i, tuple) else (i,)):
                    trial[k] = mark(trial[k], kind)
                tries.append((i, kind, trial))
        for (i, kind, trial), s in zip(tries, many([t for _i, _k, t in tries])):
            if s < best_score and (round_best is None or s < round_best[0]):
                round_best = (s, i, kind, trial)
        if round_best is None:
            break
        best_score, i, kind, best = round_best
        used.add(i)
        if isinstance(i, tuple):
            used.update(i)
            log('round %d: `// %s` on lines %d-%d -> %d difference(s)   %s' % (
                rnd + 1, kind, i[0] + 1, i[-1] + 1, best_score, lines[i[0]].strip()[:60]))
        else:
            log('round %d: `// %s` on line %d -> %d difference(s)   %s' % (rnd + 1, kind, i + 1, best_score,
                                                                          lines[i].strip()[:60]))
    return best, best_score


LOOP = re.compile(r'^\s*(?:for|while|do)\b')
MARKS = re.compile(r'\s*//\s*(?:cold|warm(?:\s+\d+)?|count\s+\d+)\s*(?=//|$)')
COLD_BLOCK = re.compile(r'//\s*(?:cold|warm(?:\s+\d+)?)\s*(?=//|$)')


def loop_ranges(lines, start):
    """[(first line, last line)] of the loops in the function that starts at line index start"""
    out, end, depth, seen = [], len(lines), 0, False
    code = [re.sub(r'//.*|"(?:\\.|[^"\\])*"', '', x) for x in lines]
    for i in range(start, len(lines)):
        depth += code[i].count('{') - code[i].count('}')
        seen = seen or '{' in code[i]
        if seen and depth <= 0:
            end = i
            break
    for i in range(start, end):
        if not LOOP.match(code[i]) or re.match(r'^\s*while\b.*\)\s*;\s*$', code[i]):
            continue
        depth, j, braces = 0, i, False
        while j < end:
            depth += code[j].count('{') - code[j].count('}')
            braces = braces or '{' in code[j]
            if depth <= 0 and (braces or (j > i or code[i].rstrip().endswith(';')) and code[j].rstrip().endswith(';')):
                break
            j += 1
        out.append((i, min(j, end - 1)))
    return out


def again_lines(lines, i, j):
    """the lines of the last block in the loop i..j that ends with `continue;`"""
    for k in range(j, i, -1):
        if re.match(r'^\s*continue;', lines[k]):
            first = k
            while first > i + 1 and not re.search(r'\{\s*(?://.*)?$', lines[first - 1]):
                first -= 1
            return list(range(first, k + 1))
    return []


SIMPLE = re.compile(r'^\s*(?:\w+\s+)?(\w+) = ([^();]*(?:\(u(?:8|16|32|64)\)[^();]*)*);\s*$')


def as_do_while(lines, i, j):
    """tools/gen_ctor.py's `for (;;) { ...; if (c) { a; break; } else { b; continue; } }` (or the branches the
    other way round) in the lines i..j as `do { ...; a; b; } while (again)`, or None. Clang loses `#pragma
    nounroll` on the first form. Only where running a and b on every round changes nothing: plain
    assignments, a's targets not used in the loop, b's not after it"""
    if not re.match(r'^\s*for \(;;\) \{', lines[i]) or not re.match(r'^\s*\}\s*$', lines[j]):
        return None
    code = [MARKS.sub('', x).rstrip() for x in lines[i:j + 1]]
    if any(LOOP.match(x) or re.match(r'^\s*(?:switch|goto|return)\b', x) for x in code[1:]):
        return None
    if sum(x.strip() == 'break;' for x in code) != 1 or sum(x.strip() == 'continue;' for x in code) != 1:
        return None
    n = len(code)
    mid = next((k for k in range(n - 3, 0, -1) if re.match(r'^\s*\} else \{$', code[k])), None)
    if mid is None or code[n - 2].strip() != '}':
        return None
    indent = re.match(r'\s*', code[mid]).group()
    top = next((k for k in range(mid - 1, 0, -1) if re.match(indent + r'if \(.*\) \{$', code[k])), None)
    if top is None:
        return None
    one, two = code[top + 1:mid], code[mid + 1:n - 2]
    if not one or not two or {one[-1].strip(), two[-1].strip()} != {'break;', 'continue;'}:
        return None
    cond = re.match(r'\s*if \((.*)\) \{$', code[top]).group(1)
    stays = one[-1].strip() == 'continue;'
    out_, again = (two, one) if stays else (one, two)
    sets = []
    for part in (out_, again):
        ms = [SIMPLE.match(x) for x in part[:-1]]
        if not all(ms):
            return None
        sets.append({m.group(1) for m in ms})
    inside = '\n'.join(code[1:top]) + '\n' + cond + '\n' + '\n'.join(again)
    end = j + 1
    while end < len(lines) and not lines[end].startswith('}'):
        end += 1
    after = '\n'.join(lines[j + 1:end] + out_)
    if any(re.search(r'\b%s\b' % v, inside) for v in sets[0]) or any(re.search(r'\b%s\b' % v, after) for v in sets[1]):
        return None
    if any(re.search(r'\bagain\b', x) for x in lines[i:end]):
        return None
    pad = re.match(r'\s*', code[0]).group()
    return ([pad + 'bool again;', pad + 'do {'] + code[1:top] +
            [indent + 'again = %s;' % (cond if stays else '!(%s)' % cond)] +
            [indent + x.strip() for x in out_[:-1] + again[:-1]] + [pad + '} while (again);'])


def loop_trials(lines, start):
    """copies of the source with another idea of how often one loop runs. With `// cold` on a whole loop its
    way back and its exit count the same and clang writes `b.ne loop; b exit` at the end of the function; the
    original often has `b.eq exit; b loop`: the loop runs about once per entry there, so the exit is the
    likelier target. `// warm` on all its lines says that, `#pragma nounroll` keeps clang from peeling it"""
    out = []
    for i, j in loop_ranges(lines, start):
        first = i
        while first > start + 1 and COLD_BLOCK.search(lines[first - 1]):
            first -= 1  # the cold lines that lead to the loop
        do = as_do_while(lines, i, j)
        if do:
            for kind in ('warm', 'warm 1', 'warm 10', None):
                lead = [x if kind is None or SKIP.match(x) or x.lstrip().startswith('#') else mark(x, kind)
                        for x in (MARKS.sub('', y).rstrip() for y in lines[first:i])]
                body = [x if kind is None or SKIP.match(x) or x.endswith('bool again;') else mark(x, kind) for x in do]
                out.append(lines[:first] + lead + body[:1] + ['#pragma nounroll'] + body[1:] + lines[j + 1:])
        pragma = i > 0 and lines[i - 1].lstrip().startswith('#pragma')
        if j > i and re.match(r'^\s*(?:for|while)\b', lines[i]):
            # the condition is on the first line: it runs more often than the body when the loop ends early
            for head, body in (('warm', 'warm 10'), ('warm', 'cold'), ('warm 10', 'cold'), ('warm 2', 'warm 1'), (None, 'warm')):
                for lead in ((i, first) if first != i else (i,)):
                    trial = list(lines)
                    for k in range(lead, j + 1):
                        text = MARKS.sub('', lines[k]).rstrip()
                        kind = head if k <= i else body
                        if not lines[k].lstrip().startswith('#'):
                            trial[k] = text if kind is None or SKIP.match(text) else mark(text, kind)
                    out.append(trial)
                    if not pragma:
                        out.append(trial[:i] + ['#pragma nounroll'] + trial[i:])
        for kind in ('warm', 'warm 1', 'warm 10', None):
            for lead in ((i, first) if first != i else (i,)):
                for keep in (False, True):  # keep: a branch inside the loop that is colder stays so
                    if keep and not any('// cold' in x for x in lines[i + 1:j + 1]):
                        continue
                    trial = list(lines)
                    for k in range(lead, j + 1):
                        if keep and k > i and '// cold' in lines[k] or lines[k].lstrip().startswith('#'):
                            continue
                        text = MARKS.sub('', lines[k]).rstrip()
                        trial[k] = text if kind is None or SKIP.match(text) else mark(text, kind)
                    again = again_lines(lines, i, j) if kind else []
                    for rare in ((False, True) if again else (False,)):
                        if rare:  # `for (;;) { ... else { ...; continue; } }`: going round again is the rare way
                            trial = list(trial)
                            for k in again:
                                text = MARKS.sub('', lines[k]).rstrip()
                                trial[k] = text if SKIP.match(text) else mark(text, 'cold')
                        if trial != lines:
                            out.append(trial)
                        if not pragma:
                            out.append(trial[:i] + ['#pragma nounroll'] + trial[i:])
    return out


def search_loops(lines, start, score, rounds):
    """greedy over loop_trials(): -> (best lines, best score)"""
    best, best_score = list(lines), score(lines)
    print('start: %d difference(s)' % best_score)
    for rnd in range(rounds):
        trials = loop_trials(best, start) if best_score else []
        if not trials:
            break
        s, k = min((s, k) for k, s in enumerate(score.many(trials)))
        if s >= best_score:
            break
        best, best_score = trials[k], s
        print('round %d: loop markers -> %d difference(s)' % (rnd + 1, best_score))
    return best, best_score


ONE_LINE_IF = re.compile(r'^(\s*)((?:\} )?(?:else )?if \(.*\)) ((?:return\b|goto |break|continue|\w[\w.>\[\]-]* = |\w+\()[^{}]*;)$')
COUNTS = (None, 0, 1, 5, 10, 50, 100, 300, 600)


def split_ifs(lines, start):
    """`if (a) return b;` on two lines, so that the exit can have a count of its own"""
    import pgo
    found = pgo.body_counts(lines, start)
    if found is None:
        return list(lines)
    last = start + max(found[0], default=0)
    out = list(lines[:start + 1])
    for i in range(start + 1, len(lines)):
        m = ONE_LINE_IF.match(lines[i]) if i <= last and '//' not in lines[i] else None
        if m and m.group(2).count('(') == m.group(2).count(')'):
            out += [m.group(1) + m.group(2), m.group(1) + '    ' + m.group(3)]
        else:
            out.append(lines[i])
    return out


def split_conditions(lines, start):
    """each operand of && and || on a line of its own: operands on one line share one count"""
    import pgo
    found = pgo.body_counts(lines, start)
    if found is None:
        return list(lines)
    last = start + max(found[0], default=0)
    out = list(lines[:start + 1])
    for i in range(start + 1, len(lines)):
        text = lines[i]
        if i > last or not re.search(r' (?:&&|\|\|) ', text) or '"' in text or "'" in text or \
                '//' in MARKS.sub('', text):
            out.append(text)
            continue
        code = MARKS.sub('', text).rstrip()
        note = text[len(code):] if text.startswith(code) else ''
        pad = ' ' * (len(code) - len(code.lstrip()) + 4)
        parts = re.split(r'(?<= &&) |(?<= \|\|) ', code)
        out += [(x if k == 0 else pad + x.strip()) + note for k, x in enumerate(parts)]
    return out


_TYPE = r'((?:const )?(?!return\b|delete\b|else\b|goto\b|auto\b|static\b|case\b)[A-Za-z_][\w:]*(?:<[^<>;=]*>)?(?: const)?)(?: (\**)|(\*+) )'
DECL = re.compile(r'^(\s*)' + _TYPE + r'(\w+) = (.+)$')
DECL_FOR = re.compile(r'^(\s*(?:\} )?(?:else )?for \()' + _TYPE + r'(\w+) = (.+)$')
DECL_IF = re.compile(r'^(\s*(?:\} )?(?:else )?(?:if|while) \()' + _TYPE + r'(\w+) = ([^;]+)\)( \{.*|\s*//.*|)$')
DECL_BARE = re.compile(r'^(\s*)' + _TYPE + r'(\w+);(.*)$')


def hoist(lines, start):
    """the variables of inner blocks declared at the top of the function. A `return` out of a block that has
    variables goes through a helper variable in clang (cleanup.dest: the lifetimes end there); the sample
    profile then puts its weights on the test of that helper and the source's own branches get none.
    -> the new lines, or None when there is nothing to move"""
    import pgo
    found = pgo.body_counts(lines, start)
    if found is None or not found[0]:
        return None
    last = start + max(found[0])
    head = next((i for i in range(start, last + 1) if '{' in lines[i]), None)
    if head is None:
        return None
    out, moved, depth = list(lines), {}, 0
    for i in range(head, last + 1):
        code = lines[i].split('//')[0]
        if i > head:
            for pat in (DECL_FOR, DECL_IF, DECL, DECL_BARE):
                m = pat.match(lines[i])
                if not m or pat in (DECL, DECL_BARE) and depth < 2:
                    continue
                kind, stars, name = m.group(2), m.group(3) or m.group(4) or '', m.group(5)
                if not stars:
                    kind = kind.replace('const ', '').replace(' const', '')
                if moved.setdefault(name, (kind, stars)) != (kind, stars):
                    return None
                if pat is DECL_IF:
                    out[i] = '%s(%s = %s))%s' % (m.group(1), name, m.group(6), m.group(7))
                elif pat is DECL_BARE:
                    out[i] = None
                else:
                    out[i] = '%s%s = %s' % (m.group(1), name, m.group(6))
                break
        depth += code.count('{') - code.count('}')
    if not moved:
        return None
    pad = re.match(r'\s*', lines[start]).group(0) + '    '
    top = ['%s%s%s %s;' % (pad, kind, stars, name) for name, (kind, stars) in moved.items()]
    return [x for x in out[:head + 1] + top + out[head + 1:] if x is not None]


def lower(lines, start, score):
    """after hoist(): put each variable back to its first assignment(s) as long as the function still matches"""
    top = [x for x in range(start, min(start + 80, len(lines))) if DECL_BARE.match(lines[x])]
    for text in [lines[x] for x in top]:
        m = DECL_BARE.match(text)
        kind, stars, name = m.group(2), m.group(3) or m.group(4) or '', m.group(5)
        at = next(i for i in range(start, len(lines)) if lines[i] == text)
        end = next((i for i in range(at, len(lines)) if lines[i].startswith(('}', '    }')) and
                    len(lines[i]) - len(lines[i].lstrip()) < len(text) - len(text.lstrip())), len(lines))
        plain_use = re.compile(r'^(\s*|\s*(?:\} )?(?:else )?for \()%s = ' % name)
        test_use = re.compile(r'^(\s*(?:\} )?(?:else )?(?:if|while) \()\(%s = (.*)\)\)((?: \{.*|\s*//.*|))$' % name)
        new, forms = list(lines), []
        for i in range(at + 1, end):
            decl = '%s%s %s' % (kind, stars, name)
            if plain_use.match(new[i]):
                new[i] = plain_use.sub(lambda k: '%s%s = ' % (k.group(1), decl), new[i])
            elif test_use.match(new[i]):
                new[i] = test_use.sub(lambda k: '%s%s = %s)%s' % (k.group(1), decl, k.group(2), k.group(3)), new[i])
            else:
                continue
            forms.append(new[:at] + new[at + 1:])
        for form in dict.fromkeys(map(tuple, forms[:1] + forms[-1:])):
            if not score(list(form)):
                lines = list(form)
                break
    return lines


def search_counts(lines, start, score, seconds, jobs, seed):
    """`// hot` on the function, then the counts of single lines or indented blocks changed at random, keeping
    what is not worse (the order of the blocks depends on ratios, not only on cold or not); a match loses the
    marks it does not need. -> (best lines, best score)"""
    import random
    import time
    rnd = random.Random(seed)
    head = next((i for i in range(start, len(lines)) if '{' in lines[i]), start)

    def plain(text):
        return MARKS.sub('', text).rstrip()

    def hot(ls):
        ls = list(ls)
        if not HOT_ANY.search(ls[head]):
            ls[head] = ls[head].rstrip() + '  // hot'
        return ls

    def strip(ls):
        out = list(ls)
        for i in candidate_lines([plain(x) for x in ls], start):
            out[i] = plain(ls[i])
        return out

    split = split_ifs(lines, start)
    up = hoist(lines, start)
    up_split = split_ifs(up, start) if up else None
    first = [hot(split), hot(strip(split)), split]
    if split_conditions(split, start) != split:
        first.append(hot(split_conditions(split, start)))
    second = [hot(up_split), hot(strip(up_split)), up_split, up] if up else []
    if up and split_conditions(up_split, start) != up_split:
        second.append(hot(split_conditions(up_split, start)))
    scores = score.many(first + second)
    forms = sorted(zip(scores[len(first):], second), key=lambda x: x[0])[:1] + \
        sorted(zip(scores, first), key=lambda x: x[0])[:1]
    print('start: %.2f%s' % (forms[-1][0], ', variables at the top %.2f' % forms[0][0] if up else ''))
    if not min(forms, key=lambda x: x[0])[0]:
        best, cur = min(forms, key=lambda x: x[0])
        forms = []
    result = None
    for best, cur in forms:
        base = list(cur)
        cands = [i for i in candidate_lines([plain(x) for x in base], start) if 'inline' not in base[i]]

        def indent(i):
            return len(base[i]) - len(base[i].lstrip())

        groups = [(i,) for i in cands]
        for n, i in enumerate(cands):
            run = [i]
            for k in cands[n + 1:]:
                if indent(k) < indent(i):
                    break
                run.append(k)
            if len(run) > 1:
                groups.append(tuple(run))
        if best >= 1 << 30 or not groups:
            continue
        end, stale, seen = time.time() + seconds / len(forms), 0, set()
        while best and time.time() < end and stale < 60:
            batch = []
            for _ in range(200):
                new = list(cur)
                for g in rnd.sample(groups, min(len(groups), rnd.choice((1, 1, 2, 3)))):
                    c = rnd.choice(COUNTS)
                    for i in g:
                        new[i] = plain(new[i]) + ('' if c is None else '  // count %d' % c if c else '  // cold')
                if tuple(new) not in seen:
                    seen.add(tuple(new))
                    batch.append(new)
                if len(batch) == jobs:
                    break
            if not batch:
                break
            s, k = min((s, k) for k, s in enumerate(score.many(batch)))
            stale = 0 if s < best else stale + 1
            if s <= best:
                best, cur = s, batch[k]
        if result is None or best < result[0]:
            result = (best, cur)
        if not best:
            break
    if result:
        best, cur = result
    if not best:
        cands = [i for i in candidate_lines([plain(x) for x in cur], start) if 'inline' not in cur[i]]
        groups = [(i,) for i in cands]
        for g in sorted(groups, key=len, reverse=True):
            new = list(cur)
            for i in g:
                new[i] = plain(new[i])
            if new != cur and not score(new):
                cur = new
        if up:
            cur = lower(cur, start, score)
        whole = list(cur)
        whole[head] = lines[head]
        if not score(whole):
            cur = whole
    return cur, best


def _write(path, text):
    """write through a temporary file: a run stopped in the middle never leaves a truncated source"""
    tmp = path + '.coldsearch.tmp'
    with open(tmp, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)
    os.replace(tmp, path)


class Trials:
    """score() for trials in copies of the source, a.jobs at a time (see the module docstring)"""

    near = False  # score by an alignment of the instructions instead of by position

    def __init__(self, fn, path, nl, m, names, jobs):
        import queue
        import build as builder
        import pgo
        self.fn, self.path, self.nl, self.m, self.names, self.jobs = fn, path, nl, m, names, jobs
        pgo.write_profile()
        self.around = pgo.profile_around(path)
        if self.around is None:
            raise RuntimeError('no cached profile for ' + path)
        self.cmd0 = [builder.find_clang()] + builder.flags()
        self.ff = builder.file_flags(path)
        real = builder.obj_for(path)
        self.via_ir = os.environ.get('MP4_IR_ALL') == '1' or builder.uses_nocapture([path] + (builder.deps(real) or []))
        self.dir = os.path.join(BUILD, 'coldsearch')
        os.makedirs(self.dir, exist_ok=True)
        d, base = os.path.split(path)
        self.copies = [os.path.join(d, '.%s.cs%d.tmp' % (base, k)) for k in range(jobs)]
        self.slots = queue.Queue()
        for k in range(jobs):
            self.slots.put(k)

    def __call__(self, lines):
        import build as builder
        import check
        import pgo
        k = self.slots.get()
        try:
            copy = self.copies[k]
            _write(copy, self.nl.join(lines))
            prof = os.path.join(self.dir, 'w%d.prof' % k)
            with open(prof, 'w', newline='\n') as f:
                f.write(self.around[0] + pgo.trial_entries(copy) + self.around[1])
            obj = os.path.join(self.dir, 'w%d.o' % k)
            cmd = self.cmd0 + builder.profile_flags(prof) + self.ff + [
                '-MD', '-MF', obj + '.d', '-x', 'c++', '-c', copy, '-o', obj]
            rc, _out = (builder.compile_via_ir if self.via_ir else builder.compile_direct)(cmd, obj)
            if rc != 0:
                return 1 << 30
            for name, code, relocs, shndx, start in check.parse_object(obj):
                if name == self.fn.name:
                    of = check.ObjFunc(name, code, relocs, obj)
                    of.loc = (obj, shndx, start)
                    break
            else:
                return 1 << 30
            issues = check.compare(self.fn, of, self.m, self.names)
            if self.near and issues:  # moved blocks: positions say little
                import difflib
                import propfit
                at = self.fn.addr - BASE
                old = propfit.words(bytes(self.m.image[at:at + self.fn.size]), {})
                new = propfit.words(bytes(code), {})
                same = sum(b.size for b in difflib.SequenceMatcher(None, old, new, False).get_matching_blocks())
                return max(len(old), len(new)) - same + min(len(issues), 99) / 100
            return sum(50 if o is None else 1 for o, _p in issues)
        finally:
            self.slots.put(k)

    def many(self, trials):
        from concurrent.futures import ThreadPoolExecutor
        if len(trials) <= 1:
            return [self(t) for t in trials]
        with ThreadPoolExecutor(max_workers=min(self.jobs, len(trials))) as pool:
            return list(pool.map(self, trials))

    def close(self):
        import pgo
        for c in self.copies:
            pgo.drop_trial(c)
            try:
                os.remove(c)
            except OSError:
                pass


def run_one(fn, m, names, a):
    import build as builder
    import check
    path, start = find_source(fn.addr)
    if path is None:
        print('%s: no `// 0x%010X` comment in src/' % (fn.label, fn.addr))
        return None
    if getattr(a, 'skip_lifted', False) and os.sep + 'lifted' + os.sep in path:
        return None
    if os.path.basename(path).startswith('gen_'):
        print('%s: generated (%s): markers go into the shape header' % (fn.label, os.path.relpath(path, ROOT)))
        return None
    original = open(path, encoding='utf-8', newline='').read()
    nl = '\r\n' if '\r\n' in original else '\n'
    lines = original.split(nl)
    cands = candidate_lines(lines, start)
    blocks = label_blocks(lines, cands)
    print('%s in %s: %d candidate lines%s' % (fn.label, os.path.relpath(path, ROOT), len(cands),
                                              ', %d label blocks' % len(blocks) if blocks else ''))

    def score(trial):
        _write(path, nl.join(trial))
        try:  # rebuild for sure, even when the file system's timestamps are coarse
            os.remove(builder.obj_for(path))
        except OSError:
            pass
        if not builder.build(verbose=False, only=[path]):
            return 1 << 30
        of = check.load_objects(only=fn.name).get(fn.name)
        if of is None:
            return 1 << 30
        issues = check.compare(fn, of, m, names)
        # a size difference outweighs single instructions
        return sum(50 if o is None else 1 for o, _p in issues)

    trials = None
    if a.jobs > 1:
        try:
            trials = score = Trials(fn, path, nl, m, names, a.jobs)
        except RuntimeError as e:
            print('  %s: serial' % e)

    kinds = ('cold', 'warm') if a.warm else ('cold',)
    prof = None
    if a.profile:
        # the port's block profile (tools/blockprof.py): only the lines that never / rarely ran are candidates
        import blockprof
        _p, per, entry = blockprof.line_counts(fn, m, a.funcs, a.ent, a.tk)
        sug = blockprof.suggest(per, entry)
        cands = [i for i in cands if (i + 1) in sug]
        print('  profile: entered %d times, %d candidate lines never / rarely ran' % (entry, len(cands)))
        if not cands:
            return None
        prof = list(lines)
        for i in cands:
            prof[i] = mark(prof[i], sug[i + 1])
        kinds = ('cold', 'warm')
    try:
        start_lines = lines
        if a.counts:
            if trials is None:
                return None
            trials.near = True
            best, s = search_counts(lines, start, score, a.seconds, a.jobs, fn.addr)
            prof = None
        elif a.loops:
            if trials is None:
                return None
            best, s = search_loops(lines, start, score, a.rounds)
            if best != lines and s and not a.no_markers:
                more, s_more = search(best, candidate_lines(best, start), score, kinds, a.rounds)
                best, s = (more, s_more) if s_more < s else (best, s)
            prof = None
        if prof is not None:
            base, all_at_once = score(lines), score(prof)
            print('  profile: %d -> %d difference(s) with all its markers at once' % (base, all_at_once))
            if all_at_once < base:
                start_lines = prof
        if a.loops or a.counts:
            pass
        elif a.hot and not HOT_ANY.search(lines[start]):
            # `// hot <n>` first: with large counts the cold blocks are cold enough that the register
            # allocator spills around their calls instead of taking a callee-saved register (pgo.py)
            base = score(lines)
            print('start: %d difference(s)' % base)
            best_hot = (base, None, lines)
            for n in HOT_COUNTS:
                trial = list(lines)
                trial[start] = trial[start].rstrip() + '  // hot %d' % n
                sc = score(trial)
                if sc < best_hot[0]:
                    best_hot = (sc, n, trial)
            if best_hot[1] is not None:
                print('`// hot %d` -> %d difference(s)' % (best_hot[1], best_hot[0]))
                start_lines = best_hot[2]
        if a.loops or a.counts:
            pass
        elif prof is not None and start_lines is prof:
            # all markers helped: keep them, then try the candidates one by one on their own
            best, s = prof, score(prof)
            alone, s_alone = search(lines, blocks + cands, score, kinds, a.rounds) if s else (prof, s)
            if s_alone < s:
                best, s = alone, s_alone
        elif a.no_markers or (start_lines is not lines and score(start_lines) == 0):
            best, s = start_lines, score(start_lines)
        else:
            best, s = search(start_lines, blocks + cands, score, kinds, a.rounds)
    finally:
        if trials is not None:
            trials.close()
        if open(path, encoding='utf-8', newline='').read() != original:
            _write(path, original)  # only when changed: a new timestamp would rebuild the file
    changed = [i for i in range(len(best)) if i >= len(lines) or best[i] != lines[i]]
    if not changed:
        print('  no marker helps')
        return None
    print('  best: %s with %s' % ('MATCH' if s == 0 else '%s difference(s)' % round(s, 2),
                                   ', '.join('line %d' % (i + 1) for i in changed)))
    if a.write and (s == 0 or a.partial):
        _write(path, nl.join(best))
        print('  written to', os.path.relpath(path, ROOT))
    builder.build(verbose=False)
    return s


def _stop(signum, frame):
    # SIGTERM (a stopped background run) as KeyboardInterrupt: the `finally` in run_one restores the source
    raise KeyboardInterrupt


def main():
    import signal
    signal.signal(signal.SIGTERM, _stop)
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function', nargs='?')
    ap.add_argument('--all-m', action='store_true', help='every function with status m (see --status)')
    ap.add_argument('--status', default='m', help='with --all-m: the statuses to work on (default m; mM for both)')
    ap.add_argument('--hot', action='store_true', help='first try `// hot 10000/100000/1000000` on the definition')
    ap.add_argument('--no-markers', action='store_true', help='with --hot: no `// cold` search afterwards')
    ap.add_argument('--write', action='store_true', help='keep the markers in the source when the function matches')
    ap.add_argument('--partial', action='store_true', help='with --write: keep them also when they only reduce the differences')
    ap.add_argument('--warm', action='store_true', help='also try `// warm`')
    ap.add_argument('--loops', action='store_true', help='try how often each loop runs (`// warm`, nounroll)')
    ap.add_argument('--counts', action='store_true',
                    help='try exact counts on lines and blocks (`// hot` + `// count n`): the order of the blocks')
    ap.add_argument('--seconds', type=int, default=60, help='with --counts: at most this long per function')
    ap.add_argument('--list', help='work through the functions named in this file, one per line')
    ap.add_argument('--trait', help='the functions whose trait in build/classify.tsv contains this text')
    ap.add_argument('--max-size', type=lambda v: int(v, 0), default=0, help='with --trait: only up to this size')
    ap.add_argument('--skip-lifted', action='store_true',
                    help='leave src/lifted alone (generated: markers there are lost on the next lift_equal run)')
    ap.add_argument('--skip-log', action='append', default=[],
                    help='skip the functions an earlier run already tried (its log); repeatable')
    ap.add_argument('--small-first', action='store_true', help='with --trait: smallest functions first')
    ap.add_argument('--rounds', type=int, default=6, help='markers to add at most (default 6)')
    ap.add_argument('--jobs', type=int, default=0, help='trials at a time (default MP4_JOBS or the CPUs; 1: serial)')
    ap.add_argument('--profile', action='store_true',
                    help='use the block profile recorded in the port (tools/blockprof.py): only lines that never or '
                         'rarely ran, first all at once; with --all-m only functions that ran')
    a = ap.parse_args()
    if a.jobs <= 0:
        import build as builder
        a.jobs = builder.jobs()
    if not a.function and not a.all_m and not a.trait and not a.list:
        ap.error('a function, --all-m, --list or --trait')

    m = open_orig()
    funcs = load_functions()
    a.funcs = funcs
    if a.profile:
        import blockprof
        a.ent, a.tk = blockprof.load_counts()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + p: n for p, n in m.plt_stubs().items()})
    if a.trait:
        import classify
        by_addr = {f.addr: f for f in funcs}
        todo = [by_addr[x] for x in classify.load(a.trait) if x in by_addr]
        todo = [f for f in todo if not a.max_size or f.size <= a.max_size]
        if a.small_first:
            todo.sort(key=lambda f: f.size)
        print('%d functions with a trait containing %r' % (len(todo), a.trait))
    elif a.list:
        with open(a.list) as fh:
            todo = [find_function(funcs, x.split()[0]) for x in fh if x.strip()]
    else:
        todo = [find_function(funcs, a.function)] if a.function else \
            [f for f in funcs if f.status in a.status and f.name]
    if a.profile and not a.function:
        todo = [f for f in todo if f.addr in a.ent]
        print('%d of them ran in the recorded play' % len(todo))
    if a.skip_log:
        import re
        tried = set()
        for path in a.skip_log:
            with open(path, errors='replace') as fh:
                tried.update(re.findall(r'^(\S+)(?: in src/|: no )', fh.read(), re.M))
        todo = [f for f in todo if f.name not in tried]
        print('%d left after the earlier logs' % len(todo))
    matched = []
    if len(todo) > 5:
        index_sources()
    for fn in todo:
        if run_one(fn, m, names, a) == 0:
            matched.append(fn)
            if a.write:
                # right away and on a fresh read: a stopped run keeps what it found, other tools' changes stay
                fresh = load_functions()
                for f in fresh:
                    if f.addr == fn.addr:
                        f.status = 'O'
                save_functions(fresh)
                print('  functions.csv: O')
    if a.all_m or a.trait or a.list:
        print('\n%d of %d functions match with the markers found' % (len(matched), len(todo)))


if __name__ == '__main__':
    main()
