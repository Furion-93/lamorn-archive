r"""Copy the short join blocks of a src/lifted function into the places that jump to them.

The register by register translation (lift.py) writes a block that several paths share once, with a
`goto` from each path. The original source often had the statements in each path (`if (a) p->f = 1; else if
(b) p->f = 0;`) and LLVM's branch folding merged the tails late, after block placement: the merged tail then
sits behind the last copy and the other paths jump to it (the `b > -> -` pattern of check.py --classify).
Written once in the source, the tail is placed before that, and the layout differs. This tool copies every
block of at most --max statements that is reached by an unconditional `goto L;` and ends in `goto` or
`return` into each such `goto`; the label stays for the conditional gotos (--cond: those get a copy too,
`if (c) { ... }`).

    .venv\Scripts\python tools\tailsplit.py <name|addr>            print the function with the copies
    .venv\Scripts\python tools\tailsplit.py <name|addr> --write    write it, keep it if check.py has fewer
                                                                  differences (with --coldsearch: after
                                                                  coldsearch.py's markers)
"""
import argparse
import os
import re
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT  # noqa: E402

LABEL = re.compile(r'^\s*(L_\w+):;\s*(//.*)?$')
GOTO = re.compile(r'^(\s*)goto (L_\w+);\s*(//.*)?$')
CGOTO = re.compile(r'^(\s*)if (\(.*\)) goto (L_\w+);\s*(//.*)?$')
END = re.compile(r'^\s*(goto L_\w+;|return\b[^;]*;)\s*(//.*)?$')


def function_range(lines, addr):
    """(first body line, closing brace line) of the function with the address comment `// 0x<addr>`"""
    pat = re.compile(r'^// 0x%010X\b' % addr, re.I)
    for i, l in enumerate(lines):
        if pat.match(l):
            j = i + 1
            while not lines[j].rstrip().endswith('{') or '__asm__' in lines[j]:
                j += 1
            k = j + 1
            while lines[k] != '}':
                k += 1
            return j + 1, k
    return None


def blocks(body):
    """{label: (statements of its block up to and with the terminator, or None when it falls through)}"""
    out = {}
    for i, l in enumerate(body):
        m = LABEL.match(l)
        if not m:
            continue
        st = []
        for l2 in body[i + 1:]:
            if LABEL.match(l2):
                st.append('    goto %s;' % LABEL.match(l2).group(1))  # falls into the next label
                break
            if l2.strip().startswith(('if ', 'if(', '}', 'switch', 'while', 'for', 'do')):
                st = None
                break
            st.append(l2)
            if END.match(l2):
                break
        else:
            st = None
        out[m.group(1)] = st
    return out


def split(body, max_stmts, cond=False):
    """the body with copies (cond: also into `if (c) goto L;` as `if (c) { ... }`); -> (new body, gotos replaced)"""
    bl = blocks(body)
    out, n = [], 0
    for l in body:
        c = CGOTO.match(l) if cond else None
        st = bl.get(c.group(3)) if c else None
        if st is not None and 0 < len(st) <= max_stmts:
            out.append('%sif %s {' % (c.group(1), c.group(2)))
            out.extend(c.group(1) + '    ' + s_.strip() for s_ in st)
            out.append(c.group(1) + '}')
            n += 1
            continue
        m = GOTO.match(l)
        st = bl.get(m.group(2)) if m else None
        if st is not None and 0 < len(st) <= max_stmts and not any(GOTO.match(s) and GOTO.match(s).group(2) ==
                                                                  m.group(2) for s in st):
            ind = m.group(1)
            out.extend(ind + s.strip() for s in st)
            n += 1
        else:
            out.append(l)
    return out, n


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function')
    ap.add_argument('--max', type=int, default=3, help='longest block copied, in statements (default 3)')
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--cond', action='store_true', help='also copy into conditional gotos')
    a = ap.parse_args()
    import common
    fn = common.find_function(common.load_functions(), a.function)
    src = subprocess.run(['grep', '-rliE', r'^// 0x%010X\b' % fn.addr, os.path.join(ROOT, 'src', 'lifted')],
                         capture_output=True, text=True).stdout.split()
    if len(src) != 1:
        raise SystemExit('no single src/lifted file for %s' % a.function)
    lines = open(src[0], encoding='utf-8').read().split('\n')
    s, e = function_range(lines, fn.addr)
    new, n = split(lines[s:e], a.max, a.cond)
    if not a.write:
        print('\n'.join(new))
        print('// %d goto(s) replaced' % n)
        return
    if n:
        lines[s:e] = new
        with open(src[0], 'w', encoding='utf-8', newline='\n') as f:
            f.write('\n'.join(lines))
    print('%s: %d goto(s) replaced in %s' % (a.function, n, os.path.relpath(src[0], ROOT)))


if __name__ == '__main__':
    main()
