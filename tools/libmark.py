r"""Mark library code (libc++, NintendoSDK wrappers, middleware) as status L, by rules in config/library.txt.

    .venv\Scripts\python tools\libmark.py                 dry run: what each rule finds, with examples
    .venv\Scripts\python tools\libmark.py --write         set L on the open (U) functions found
    .venv\Scripts\python tools\libmark.py --callees       also open functions only library code calls

Rules: `str <regex>` (strings the function references), `name <regex>` (its name in functions.csv).
With --callees, an open function whose callers are all library code becomes library code too (repeated
until nothing changes): the helpers inside a library. Functions only reached through pointers have no
callers and are never taken. Only U functions change; nothing else is touched.
"""
import argparse
import bisect
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, load_functions, open_orig, save_functions  # noqa: E402

RULES = os.path.join(ROOT, 'config', 'library.txt')


def load_rules(path=RULES):
    out = []
    for line in open(path, encoding='utf-8'):
        line = line.strip()
        if not line or line.startswith('#'):
            continue
        kind, _, rx = line.partition(' ')
        if kind not in ('str', 'name') or not rx.strip():
            raise SystemExit('%s: bad rule %r' % (path, line))
        out.append((kind, rx.strip(), re.compile(rx.strip().encode() if kind == 'str' else rx.strip())))
    return out


def strings(m):
    """[(address, bytes)] of the C strings in .rodata/.data"""
    img = bytes(m.image)
    return [(BASE + m.rodata.off + mt.start(), mt.group()[:-1])
            for mt in re.finditer(rb'[\x20-\x7e\t\n]{3,}\0', img[m.rodata.off:m.data.end])]


def owner_index(funcs):
    starts = [f.addr for f in funcs]

    def owner(a):
        i = bisect.bisect_right(starts, a) - 1
        return funcs[i] if i >= 0 and a < funcs[i].addr + max(funcs[i].size, 1) else None
    return owner


def by_rules(funcs, rules, strs, refs, owner):
    """-> {rule text: {function address: example}}"""
    out = {}
    for kind, text, rx in rules:
        hits = {}
        if kind == 'name':
            for f in funcs:
                if f.name and rx.search(f.name):
                    hits[f.addr] = f.name
        else:
            for addr, s in strs:
                if not rx.search(s):
                    continue
                for x in refs.get(addr, ()):
                    f = owner(x)
                    if f is not None:
                        hits.setdefault(f.addr, s.decode(errors='replace')[:60])
        out['%s %s' % (kind, text)] = hits
    return out


def only_called_by(funcs, lib, callers_of):
    """open functions whose callers are all in lib, repeated until nothing changes"""
    status = {f.addr: f.status for f in funcs}
    lib = set(lib)
    added = set()
    while True:
        new = {a for a, cs in callers_of.items()
               if a not in lib and status.get(a) == 'U' and cs and all(c in lib for c in cs)}
        if not new:
            return added
        lib |= new
        added |= new


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--write', action='store_true')
    ap.add_argument('--callees', action='store_true', help='also open functions that only library code calls')
    ap.add_argument('--examples', type=int, default=5)
    a = ap.parse_args()

    import xref
    m = open_orig()
    funcs = load_functions()
    refs, calls = xref.load_index(m)
    owner = owner_index(funcs)
    found = by_rules(funcs, load_rules(), strings(m), refs, owner)
    status = {f.addr: f.status for f in funcs}
    lib = {f.addr for f in funcs if f.status == 'L'}
    take = set()
    for rule, hits in found.items():
        new = [x for x in hits if status[x] == 'U']
        print('%-60s %5d functions, %5d open' % (rule[:60], len(hits), len(new)))
        for x in new[:a.examples]:
            print('      0x%010X  %s' % (x, hits[x]))
        take |= set(new)
    if a.callees:
        callers_of = {}
        for target, sites in calls.items():
            f = owner(target)
            if f is None or f.addr != target:
                continue
            callers_of[target] = {o.addr for o in map(owner, sites) if o is not None and o.addr != target}
        extra = only_called_by(funcs, lib | take, callers_of)
        print('%-60s %5d open' % ('only called by library code', len(extra)))
        for x in sorted(extra)[:a.examples]:
            print('      0x%010X' % x)
        take |= extra
    size = sum(f.size for f in funcs if f.addr in take)
    print('\n%d open functions (%d bytes) are library code' % (len(take), size))
    if a.write and take:
        for f in funcs:
            if f.addr in take:
                f.status = 'L'
        save_functions(funcs)
        print('functions.csv updated')
    elif take:
        print('dry run: --write sets them to L')


if __name__ == '__main__':
    main()
