r"""Everything needed to start on one function, in one compact listing.

    .venv\Scripts\python tools\ctx.py <name|addr>
    .venv\Scripts\python tools\ctx.py <name|addr> --no-asm --pseudo 40

Shows: status and size; the callees with status and, when the source already declares them (address
comment `// 0x71...`), the C++ declaration; up to 10 callers; strings and globals the code references;
functions with the same code (tools/similar.py) that are done already; then the disassembly and
Ghidra's pseudo-C (cut after --pseudo lines).
"""
import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, DONE, ROOT, find_function, load_functions, open_orig  # noqa: E402
from disasm import Symbolizer, disasm_bytes  # noqa: E402

ADDR_COMMENT = re.compile(r'//.*\b0x(71[0-9A-Fa-f]{8})\b')


def declarations():
    """{address: (relative path, line text)} for every line in include/ and src/ with an address comment"""
    out = {}
    for top in ('include', 'src'):
        for dp, _dn, fn in os.walk(os.path.join(ROOT, top)):
            if os.path.relpath(dp, os.path.join(ROOT, 'src')).split(os.sep)[0] == 'auto':
                continue
            for f in fn:
                if not f.endswith(('.h', '.hpp', '.cpp', '.inc')):
                    continue
                path = os.path.join(dp, f)
                lines = open(path, encoding='utf-8', errors='replace').read().split('\n')
                for i, line in enumerate(lines):
                    m = ADDR_COMMENT.search(line)
                    if not m:
                        continue
                    a = int(m.group(1), 16)
                    text = line[:line.index('//')].strip()
                    # comment on its own line above a definition: show the definition's first line
                    if not text and i + 1 < len(lines):
                        text = lines[i + 1].strip()
                    rel = os.path.relpath(path, ROOT)
                    # a declaration in a header beats a definition in a .cpp
                    if a not in out or path.endswith(('.h', '.hpp')):
                        out[a] = (rel, text)
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('function')
    ap.add_argument('--no-asm', action='store_true')
    ap.add_argument('--pseudo', type=int, default=120, help='lines of pseudo-C at most (0: none)')
    ap.add_argument('--callers', type=int, default=10)
    a = ap.parse_args()

    m = open_orig()
    funcs = load_functions()
    f = find_function(funcs, a.function)
    by_addr = {x.addr: x for x in funcs}
    decls = declarations()
    print('%s  0x%010X  size 0x%X  status %s' % (f.label, f.addr, f.size, f.status))
    if f.addr in decls:
        print('  source: %s: %s' % decls[f.addr])

    import next as nx
    code = bytes(m.image[f.addr - BASE:f.addr - BASE + f.size])
    plt = {BASE + p: n for p, n in m.plt_stubs().items()}
    targets = sorted(nx.callees(code, f.addr))
    if targets:
        print('\ncallees:')
        sym = Symbolizer(m, funcs)
        for t in targets:
            g = by_addr.get(t)
            if t in plt:
                print('  SDK %s' % plt[t])
            elif g is None:
                print('  ?   %s' % (sym.name(t) or '0x%010X' % t))
            else:
                d = decls.get(t)
                print('  %s   %s%s' % (g.status, g.label, ('    // ' + d[1]) if d and d[1] else ''))

    import xref
    _refs, calls = xref.load_index(m)
    starts = [x.addr for x in funcs]
    users = sorted({xref.owner(funcs, starts, x) for x in calls.get(f.addr, [])})
    if users:
        print('\ncallers (%d):' % len(users))
        for u in users[:a.callers]:
            print('  ' + u)
        if len(users) > a.callers:
            print('  ...')

    lines = disasm_bytes(code, f.addr, Symbolizer(m, funcs))
    refs = []
    for _addr, _b, text, note in lines:
        if note and not text.startswith(('bl ', 'b ', 'b.', 'cb', 'tb')) and note not in refs:
            refs.append(note)
    if refs:
        print('\nreferences:')
        for r in refs:
            print('  ' + r)

    import similar
    if os.path.isfile(similar.CACHE):
        h = similar.hashes(m, funcs)
        same = [x for x in funcs if x.addr != f.addr and x.addr in h and h[x.addr] == h.get(f.addr)
                and x.status in DONE]
        if same:
            print('\nsame code, done already (copy with other types):')
            for x in same[:5]:
                d = decls.get(x.addr)
                print('  %s %s%s' % (x.status, x.label, ('  in ' + d[0]) if d else ''))

    if not a.no_asm:
        print('\ndisassembly:')
        for addr, _b, text, note in lines:
            print('  %04X  %-40s%s' % (addr - f.addr, text, ('; ' + note) if note else ''))

    if a.pseudo:
        import pseudo
        p = pseudo.path_for(f.addr)
        if os.path.isfile(p):
            text = open(p, encoding='utf-8', errors='replace').read().rstrip('\n').split('\n')
            print('\npseudo-C (Ghidra):')
            for line in text[:a.pseudo]:
                print(line)
            if len(text) > a.pseudo:
                print('... (%d more lines, tools/pseudo.py shows all)' % (len(text) - a.pseudo))


if __name__ == '__main__':
    main()
