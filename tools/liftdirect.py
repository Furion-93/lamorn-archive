r"""Rewrites for tools/liftfix.py: values written where they are used, not into a variable first.

    direct   `s0 = *(f32*)(x21 + 144); ...; x0 = call(x0, x1, s0);` as `call(x0, x1, *(f32*)(x21 + 144))`: a variable takes
             its value where it stands, an argument or operand is worked out in the order of the expression, and with `-g`
             a variable costs a note that moves the instructions around it. One value, all of a statement, all of the body

Not a tool of its own. docs/compiler.md, "Werte ohne eigene Variable".
"""
import re

NOTE = re.compile(r'\s*// (?:hot|cold|warm|count|inline)\b[^/\n]*$')
SET = re.compile(r'    ([xsdqt]\d+) = (.*);$')
STOP = re.compile(r'\s*(?:\w+:;|goto |if |return|\}|asm|while|do\b|for\b)|.*\)\(.*\(\*\)|.*\(\*\)\(')
STORE = re.compile(r'    \*\(')
NAME = re.compile(r'\b[xsdqt]\d+\b')


def uses(line, name):
    """how often the line reads the variable; its own left side does not count"""
    m = SET.match(line)
    return len(re.findall(r'\b%s\b' % name, m[2] if m else line))


def chances(bare):
    """[(line of the value, line of its only use)]"""
    found = []
    for i, x in enumerate(bare):
        m = SET.match(x)
        if not m or '(*)(' in m[2] or 'Opaque(' in m[2] or '__atomic' in m[2] or m[2].count('(') > 14:
            continue
        name, value = m[1], m[2]
        reads, loads = set(NAME.findall(value)), bool(re.search(r'\*\(\w+[ *]*\)|\*\(u8\*\*\)', value))
        at, k, over = None, i + 1, False
        while k < len(bare):
            y = bare[k]
            n = uses(y, name)
            if n:
                if at is not None or n > 1 or re.search(r'"\+?[rwm=]"?\(?.*\b%s\b' % name, y) and 'asm' in y:
                    at = None
                    break
                at = k
            w = SET.match(y)
            if w and w[1] == name:
                over = True
                break
            stop = STOP.match(y) or '(*)(' in y
            if at is None and (stop or w and w[1] in reads or loads and STORE.match(y)):
                break
            if at is not None and stop and at != k:
                # the value must not be read behind the jump or label
                rest = '\n'.join(bare[k:])
                over = not re.search(r'\b%s\b' % name, rest)
                break
            if at == k and stop:
                rest = bare[k + 1:]
                q = next((r for r in rest if re.search(r'\b%s\b' % name, r)), None)
                over = q is None or bool((s := SET.match(q)) and s[1] == name and not uses(q, name)) or w and w[1] == name
                break
            k += 1
        if at is not None and (over or k >= len(bare)):
            found.append((i, at))
    return found


def put(lines, bare, pairs):
    """the text with the values of the pairs written at their use"""
    now, gone = list(lines), set()
    for i, at in sorted(pairs):                         # a value may go on into the next one
        note = NOTE.sub('', now[i])
        m = SET.match(note)
        if not m:
            continue
        name, value = m[1], m[2]
        x = now[at]
        s = SET.match(NOTE.sub('', x))
        head = x[:x.index('=') + 1] if s else ''
        body = x[len(head):]
        new = re.sub(r'\b%s\b' % name, lambda _m: '(%s)' % value, body, count=1)
        if len(new) > 700:
            continue
        now[at] = head + new
        gone.add(i)
    return '\n'.join(y for k, y in enumerate(now) if k not in gone)


def direct(text):
    lines = text.split('\n')
    bare = [NOTE.sub('', x) for x in lines]
    pairs = chances(bare)
    if not pairs:
        return
    by = {}
    for i, at in pairs:
        by.setdefault(at, []).append((i, at))
    calls = [p for p in pairs if '(*)(' in bare[p[1]]]
    if calls:
        yield put(lines, bare, calls)
    for at, some in by.items():
        for p in some:
            yield put(lines, bare, [p])
        if len(some) > 1:
            yield put(lines, bare, some)
        if len(some) > 2:                               # all but one
            for p in some:
                yield put(lines, bare, [q for q in some if q != p])
    if len(pairs) > 1:
        yield put(lines, bare, pairs)
