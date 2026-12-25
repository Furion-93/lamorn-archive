#!/usr/bin/env python3
r"""Accesses in src/lifted/ that leave their stack object.

    .venv\Scripts\python tools\liftframe.py            list them
    .venv\Scripts\python tools\liftframe.py --write    rewrite them to the object they mean

lift.py cuts the stack frame into objects (`L_150[168]`: 0x150 below the entry's sp, 168 bytes). The original
may reach a neighbour from the same base register (`x28 + 207` with x28 = L_150 is byte 39 of L_A8); in C++ that
is outside of the array, so clang may read or write anything. The place in the frame is known, so the
access can name the right object: `L_A8 + 39`.

Follows the registers through the function's gotos. Only accesses that can have no other address are rewritten;
places in a loop (several addresses) are not reported, as the loop's end is not known here.
"""
import argparse
import glob
import os
import re
import sys

from common import ROOT

ACCESS = re.compile(r'\*\((u8|u16|u32|u64|f32|f64)\*\)\(\(u8\*\)([xt]\d+)(?: ([+-]) (\d+))?\)')
MAX_PLACES = 40


def offset(sign, digits):
    return int(digits or 0) * (-1 if sign == '-' else 1)


def flow(lines, size):
    """-> {(line, access text): (object, offset)} of the accesses that always leave their object"""
    label = {m[1]: i for i, s in enumerate(lines) for m in [re.match(r'(L_[0-9A-F]+):;', s)] if m}
    stack, end = [], {}
    for i, s in enumerate(lines):
        if s.endswith('{'):
            stack.append(i)
        elif s.startswith('}') and stack:
            end[stack.pop()] = i
    begin = {b: a for a, b in end.items()}

    def successors(i):
        s, out = lines[i], []
        m = re.search(r'goto (L_[0-9A-F]+);', s)
        if m and m[1] in label:
            out.append(label[m[1]])
        if re.match(r'goto |return', s):
            return out
        out.append(i + 1)
        if i in end and re.match(r'if|while|for', s):
            out.append(end[i])
        if i in begin and re.match(r'while|for|do', lines[begin[i]]):
            out.append(begin[i])
        return [x for x in out if x < len(lines)]

    first = next((i for i, s in enumerate(lines) if s.endswith('{')), None)
    if first is None:
        return {}
    unknown = frozenset({(None, 0)})
    state = {first: {}}
    todo, found = [first], {}
    while todo:
        i = todo.pop()
        regs, s = state[i], lines[i]
        for m in ACCESS.finditer(s):
            places = regs.get(m[2], unknown)
            d, width = offset(m[3], m[4]), int(m[1][1:]) // 8
            (obj, at) = next(iter(places))
            out = len(places) == 1 and obj and not 0 <= at + d <= size[obj] - width
            found[i, m[0]] = (obj, at + d, width) if out else None
        m = re.match(r'([xt]\d+) = (.*);$', s)
        if m:
            regs, value = dict(regs), unknown
            a = re.fullmatch(r'\(u64\)\((L_[0-9A-F]+)(?: \+ (\d+))?\)', m[2])
            b = re.fullmatch(r'\(u64\)\(\(u8\*\)([xt]\d+)(?: ([+-]) (\d+))?\)', m[2])
            if a and a[1] in size:
                value = frozenset({(a[1], int(a[2] or 0))})
            elif b and b[1] in regs:
                value = frozenset((o, at + offset(b[2], b[3]) if o else 0) for o, at in regs[b[1]])
            elif m[2] in regs:
                value = regs[m[2]]
            regs[m[1]] = value
        for j in successors(i):
            if j not in state:
                state[j] = dict(regs)
                todo.append(j)
                continue
            changed = False
            # a register without a value on one of the paths can hold anything there
            for r in set(state[j]) | set(regs):
                both = state[j].get(r, unknown) | regs.get(r, unknown)
                if len(both) > MAX_PLACES:
                    both = unknown
                if both != state[j].get(r):
                    if state[j].get(r) == unknown:
                        continue
                    state[j][r] = both
                    changed = True
            if changed:
                todo.append(j)
    return {k: v for k, v in found.items() if v}


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--write', action='store_true')
    args = ap.parse_args()
    functions = places = left = 0
    for path in sorted(glob.glob(os.path.join(ROOT, 'src', 'lifted', '*.cpp'))):
        with open(path, encoding='utf-8', newline='') as f:
            text = f.read()
        parts = re.split(r'(?=^// 0x71[0-9A-Fa-f]{8})', text, flags=re.M)
        for k, part in enumerate(parts):
            size = {o: int(n) for o, n in re.findall(r'u8 (L_[0-9A-F]+)\[(\d+)\];', part)}
            if not size or not re.search(r'= \(u64\)\(L_', part):
                continue
            raw = part.split('\n')
            hits = flow([s.strip() for s in raw], size)
            if not hits:
                continue
            functions += 1
            for (i, access), (obj, at, width) in sorted(hits.items()):
                depth = int(obj[2:], 16) - at  # below the entry's sp
                to = [(o, int(o[2:], 16) - depth) for o, n in size.items()
                      if 0 <= int(o[2:], 16) - depth <= n - width]
                print('%s  %s  %s[%d] + %d -> %s' % (part[3:15], os.path.basename(path), obj, size[obj], at,
                                                     '%s + %d' % to[0] if len(to) == 1 else 'no single object'))
                if len(to) != 1:
                    left += 1
                    continue
                places += 1
                kind = ACCESS.match(access)[1]
                raw[i] = raw[i].replace(access, '*(%s*)(%s + %d)' % (kind, *to[0]))
            parts[k] = '\n'.join(raw)
        new = ''.join(parts)
        if args.write and new != text:
            with open(path, 'w', encoding='utf-8', newline='') as f:
                f.write(new)
    print('%d functions, %d accesses %s, %d without a single object' %
          (functions, places, 'rewritten' if args.write else 'to rewrite', left))


if __name__ == '__main__':
    sys.exit(main())
