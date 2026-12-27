r"""One more rewrite for tools/liftfix.py: registers that hold pointers as pointers.

    typed    `x10 = x8 + 16; *(u64*)x10 = ...` on integers gives an `add` that clang keeps apart from the load or
             store. With `(u8*)x8 + 16`, loaded and stored as `u8*`, it is one address for every pass: a store with
             pre-increment (`str x11, [x10, #0x10]!`), other bases, other operand orders. Each form also with the
             loads directly before the lines that use them, and with constants written into the store.

    turned   the same with neighbouring stores the other way round

Not a tool of its own. docs/compiler.md, "Zeiger als Zeiger".
"""
import re

import liftmem

NAME = r'(?:x|t|e|it)\d+'
COPY = re.compile(r'\s+(%s) = (?:Opaque\()?(%s)\)?;' % (NAME, NAME))
PLUS = re.compile(r'^(\s+(%s) = )(%s) ([+-]) ((?:0x[0-9A-Fa-f]+|\d+)(?:ULL|LL)?|%s)(;.*)$' % (NAME, NAME, NAME))
LOAD = re.compile(r'^(\s+(%s) = )\*\(u64\*\)(\(.*\))(;.*)$' % NAME)
STORE = re.compile(r'^(\s+)\*\(u64\*\)(\(.*\)) = \(u64\)(%s)(;.*)$' % NAME)
PICK = re.compile(r'^(\s+(%s) = )(\(.*\)) \? (%s|0) : (%s|0)(;.*)$' % (NAME, NAME, NAME))
SAME = re.compile(r'\(u64\)(%s) (==|!=|<|>|<=|>=) \(u64\)(?:\(u64\))?(%s|0LL|0)\b' % (NAME, NAME))
HIDDEN = re.compile(r'^(\s+(%s) = )Opaque\((%s)\)(;.*)$' % (NAME, NAME))
TAKEN = re.compile(r'^\s+(%s) = (?:\(u64\))?\*\((?:u64\*|u8\*\*|u32\*)\)\((.*)\);' % NAME)
FIXED = re.compile(r'\s+(?:L_\w+:|goto\b|if\b|return\b|\}|\{)|.*(?:\(\*\)\(|__atomic|__builtin|asm|operator new)')
WRITES = re.compile(r'\s+\*\(\w+\*+\)\((.*?)\) = ')
CONST = re.compile(r'^\s+(%s) = (\(u64\)G_\w+|\(u32\)\(0x[0-9A-F]+ULL\));(\s*//.*)?$' % NAME)
START = re.compile(r'^\s+(x\d+) = (?:Opaque\()?(x\d+)\)?;(\s*//.*)?$')
CALL = re.compile(r'^(\s+(x0) = )(\(\()u64( \(\*\)\(.*)$')


def pointers(lines):
    """the registers used as an address, also through copies and sums with a number"""
    text = '\n'.join(lines)
    found = set(re.findall(r'\(u8\*\)(%s)\b' % NAME, text))
    links = [m.groups() for x in lines if (m := COPY.match(x))]
    links += [(m[2], m[3]) for x in lines if (m := PLUS.match(x)) and m[5][0].isdigit()]
    more = True
    while more:
        more = False
        for a, b in links:
            if (a in found) != (b in found):
                found |= {a, b}
                more = True
    return found


def sunk(text):
    """a load goes down to the line that uses its value: lift.py puts the halves of an `ldp` where the scheduler left it"""
    lines = text.split('\n')
    for i in range(len(lines) - 1, -1, -1):
        m = TAKEN.match(lines[i])
        if not m:
            continue
        used = set(re.findall(r'\b%s\b' % NAME, m[2]))
        local = re.match(r'L_\w+', m[2])
        k = i + 1
        while k < len(lines) and not FIXED.match(lines[k]) and not re.search(r'\b%s\b' % m[1], lines[k]):
            w = WRITES.match(lines[k])
            if w and (not local or w[1].startswith('L_')):      # may be the same place
                break
            if re.match(r'\s+(?:%s) = ' % '|'.join(used | {'-'}), lines[k]):
                break
            k += 1
        if k > i + 1:
            lines.insert(k, lines[i])
            del lines[i]
    return '\n'.join(lines)


def direct(text):
    """a constant that is only stored stands in the store: a variable for it has a place of its own in the order"""
    lines = text.split('\n')
    for i in range(len(lines) - 1, -1, -1):
        m = CONST.match(lines[i])
        if not m:
            continue
        uses, k = [], i + 1
        while k < len(lines) and not FIXED.match(lines[k]):
            if re.match(r'\s+%s = ' % m[1], lines[k]) and not re.search(r'= .*\b%s\b' % m[1], lines[k]):
                break
            if re.search(r'\b%s\b' % m[1], lines[k]):
                uses.append(k)
            k += 1
        else:
            continue                                        # may live on
        end = re.compile(r'(= .*)\b%s;' % m[1])
        if uses and all(re.match(r'\s+\*\(', lines[u]) and len(re.findall(r'\b%s\b' % m[1], lines[u])) == 1 and
                        end.search(lines[u]) for u in uses):
            for u in uses:
                lines[u] = end.sub(lambda e: e[1] + m[2] + ';', lines[u])
            del lines[i]
    return '\n'.join(lines)


def address(text):
    """`x10 = x8; *(x10 + 16) = v; x10 = x10 + 16` (a store with pre-increment) as `x10 = x8 + 16; *x10 = v`"""
    lines = text.split('\n')
    for i, x in enumerate(lines):
        m = START.match(x)
        if not m:
            continue
        name = r'\b%s\b' % m[1]
        plus = re.compile(r'\s+%s = (?:\(u64\)\(\(u8\*\)%s \+ (\w+)\)|%s \+ (\w+));' % (m[1], m[1], m[1]))
        for k in range(i + 1, len(lines)):
            step = plus.match(lines[k])
            if step or FIXED.match(lines[k]) or re.match(r'\s+(?:%s|%s) = ' % (m[1], m[2]), lines[k]):
                break
            if len(re.findall(name, lines[k])) != len(re.findall(r'\(u8\*\)%s\b' % m[1], lines[k])):
                break
        else:
            continue
        if not step or not (step[1] or step[2])[0].isdigit():
            continue
        by = int(re.sub('[UL]+$', '', step[1] or step[2]), 0)

        def moved(e):
            d = int((e[1] or '0').replace(' ', '')) - by
            return '(u8*)%s%s' % (m[1], ' %s %d' % ('+' if d > 0 else '-', abs(d)) if d else '')
        lines[i] = '    %s = (u64)((u8*)%s + %d);%s' % (m[1], m[2], by, m[3] or '')
        for j in range(i + 1, k):
            lines[j] = re.sub(r'\(u8\*\)%s\b(?: ([+-] \d+)\b)?' % m[1], moved, lines[j])
        lines[k] = None
        return address('\n'.join(y for y in lines if y is not None))
    return '\n'.join(lines)


def early(text):
    """`v = *(x8 + 104); ...; x8 = x8 + 104` (a load with pre-increment): the sum comes first"""
    lines = text.split('\n')
    for k in range(len(lines)):
        m = re.match(r'(\s+(x\d+) = )(?:\(u64\)\(\(u8\*\)(x\d+) \+ (\w+)\)|(x\d+) \+ (\w+));', lines[k])
        if not m or (m[3] or m[5]) != m[2] or not (m[4] or m[6])[0].isdigit():
            continue
        by, name = int(re.sub('[UL]+$', '', m[4] or m[6]), 0), r'\b%s\b' % m[2]
        first = None
        for i in range(k - 1, 0, -1):
            if FIXED.match(lines[i]) or re.match(r'\s+%s = ' % m[2], lines[i]):
                break
            uses = len(re.findall(name, lines[i]))
            if uses != len(re.findall(r'\(u8\*\)%s\b' % m[2], lines[i])):
                break
            if uses and re.search(r'\(u8\*\)%s \+ %d\b' % (m[2], by), lines[i]):
                first = i
        if first is None:
            continue

        def moved(e):
            d = int((e[1] or '0').replace(' ', '')) - by
            return '(u8*)%s%s' % (m[2], ' %s %d' % ('+' if d > 0 else '-', abs(d)) if d else '')
        for j in range(first, k):
            lines[j] = re.sub(r'\(u8\*\)%s\b(?: ([+-] \d+)\b)?' % m[2], moved, lines[j])
        lines.insert(first, lines.pop(k))
    return '\n'.join(lines)


def typed(text):
    lines = text.split('\n')
    ptr = pointers(lines)
    if not ptr:
        return

    def build(what):
        out = []
        for x in lines:
            if 'l' in what and (m := LOAD.match(x)) and m[2] in ptr:
                x = '%s(u64)*(u8**)%s%s' % (m[1], m[3], m[4])
            elif 'a' in what and (m := PLUS.match(x)) and m[3] in ptr and m[5] not in ptr:
                x = '%s(u64)((u8*)%s %s %s)%s' % m.group(1, 3, 4, 5, 6)
            elif 'a' in what and (m := PLUS.match(x)) and m[5] in ptr and m[3] not in ptr and m[4] == '+':
                x = '%s(u64)((u8*)%s + %s)%s' % m.group(1, 5, 3, 6)
            elif 's' in what and (m := STORE.match(x)) and m[3] in ptr:
                x = '%s*(u8**)%s = (u8*)%s%s' % m.group(1, 2, 3, 4)
            elif 'p' in what and (m := PICK.match(x)) and {m[4], m[5]} - {'0'} <= ptr:
                x = '%s(u64)(%s ? (u8*)%s : (u8*)%s)%s' % m.group(1, 3, 4, 5, 6)
            elif 'o' in what and (m := HIDDEN.match(x)) and m[2] in ptr:
                x = m[1] + m[3] + m[4]
            elif 'c' in what and (m := CALL.match(x)):
                x = m[1] + '(u64)' + m[3] + 'u8*' + m[4]
            if 'p' in what:
                x = SAME.sub(lambda m: '(u8*)%s %s (u8*)%s' % (m[1], m[2], '0' if m[3][0] == '0' else m[3])
                             if m[1] in ptr and (m[3] in ptr or m[3][0] == '0') else m[0], x)
            out.append(x)
        return '\n'.join(out)
    seen = {text}
    for what in 'lasp', 'laspo', 'laspc', 'laspoc', 'las', 'laso', 'a', 'ao', 'la', 'l', 's', 'p', 'o':
        v = build(what)
        for x in (address(direct(sunk(v))), early(address(direct(sunk(v)))), v, sunk(v), direct(sunk(v)), address(v), early(v)):
            if x not in seen:
                seen.add(x)
                yield x


def turned(text):
    """typed, and neighbouring stores the other way round at once: neither helps alone"""
    for v in list(typed(text))[:12]:
        yield from liftmem.stores(v)
