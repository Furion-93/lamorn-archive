r"""Generate C++ for whole groups of same-shaped functions from one hand-written pattern per group.

A shape group (tools/dupes.py: the same instructions once call targets and addresses are masked) is
usually one template or inline helper instantiated for many types: deleting destructors, vtable
thunks, container helpers. The members differ only in what they call and which globals they use. One
pattern in src/shapes/<Name>.h covers all of them; this tool reads each member's targets from the
original, writes one small function per member that instantiates the pattern with them, compiles
everything and keeps only what matches byte for byte.

    .venv\Scripts\python tools\gen_shapes.py                 generate every pattern, check, update the csv
    .venv\Scripts\python tools\gen_shapes.py DeletingDtor    only these patterns (others stay as they are)
    .venv\Scripts\python tools\gen_shapes.py --dry-run       only show how many members each pattern gets
    .venv\Scripts\python tools\gen_shapes.py --refs 7100..   the references of a group, numbered, with
                                                             which of them differ between members
    .venv\Scripts\python tools\gen_shapes.py --family 7100.. groups whose code differs from this group's
                                                             only in immediates (other sizes, offsets):
                                                             candidates for more `shape: ... args:` lines

A pattern header (src/shapes/<Name>.h) starts with comment lines the tool reads:

    // shape: 0x7100D34CE4            any member of the group (several `shape:` lines: several groups)
    // shape: 0x7100DA8318 args: 0x20  ... with literal template arguments after the parameters
    // member: void (void* self)      signature of every generated function (named arguments)
    // refs: Dtor _ _                 one word per reference of the group in code order (see --refs):
    //                                a template parameter, or _ for one the pattern spells out itself
    // param Dtor: void (void*)       a called function's type; `data` (the default) for an address;
    //                                `data8` for data loaded with a folded offset (8-byte aligned);
    //                                `got` for a GOT slot (the object it points at, as ENGINE_API)
    // profile: hot                   optional: puts every member into the PGO profile (`// hot` on
    //                                the definition), e.g. when a cold block must jump back
    // keep: mismatch                optional: keep members that compile but do not match (status M,
    //                                functionally equivalent; use only for a verified pattern)
    // attrs: cold                    optional: more attributes for every member ([[gnu::cold]]: a
    //                                function that never ran in the original's profile, optimized
    //                                for size, layout from the static branch heuristics)
    // flags: -Os                     optional: compiler flags for the generated files (`// build-flags:`), e.g.
    //                                where the original also optimized the inlined helpers for size

and defines the template, named like the header, e.g.

    template <void (*Dtor)(void*)>
    [[gnu::always_inline]] inline void DeletingDtor(void* self) { Dtor(self); HeapFree(self); }

A `_` reference must be the same in every member (the tool leaves out members where it is not). Every parameter is passed in `refs`
order. Called functions are declared under their csv name or Fn_<address>, data as g_<address>, so the
generated code calls what the original calls.

Output: src/shapes/gen_<Name>_NN.cpp (do not edit, rerun the tool). Members get their csv name or the
placeholder Fn_<address> and status O; of members whose targets are all the same (exact duplicates) only
the first is generated, check.py --write / dupes.py mark the rest D. Members that do not match are
dropped and stay U. Members decompiled by hand (or by gen_trivial.py) are left alone.
"""
import argparse
import glob
import os
import re
import struct
import sys
from collections import defaultdict

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import BASE, ROOT, find_function, load_functions, open_orig, regs_access, save_functions  # noqa: E402

import nso  # noqa: E402
import capstone  # noqa: E402
from capstone import arm64 as A  # noqa: E402

SHAPES_DIR = os.path.join(ROOT, 'src', 'shapes')
PER_FILE = 1000
PLACEHOLDER = re.compile(r'^Fn_71[0-9A-F]{8}$')
GEN_ADDR = re.compile(r'^// 0x(71[0-9A-F]{8})\b', re.M)

_md = None


def _disasm():
    global _md
    if _md is None:
        _md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
        _md.detail = True
    return _md


def refs(image, addr, size, at=None):
    """-> [(kind, address)] in code order: 'call' (bl), 'jump' (b / b.cc / cbz / tbz out of the
    function), 'data' (adrp + add/ldr/str, adr, ldr literal, an adrp page used as it is). `at` (a set)
    collects the addresses of the instructions that hold address bits."""
    out = []
    page = {}  # register -> page address of an adrp not yet consumed
    code = bytes(image[addr - BASE:addr - BASE + size])
    for i in _disasm().disasm(code, addr):
        mn = i.mnemonic
        ops = i.operands
        reads, writes = regs_access(i)
        n = len(out)
        if mn == 'adrp':
            page[ops[0].reg] = ops[1].imm
            if at is not None:
                at.add(i.address)
            continue
        if mn == 'adr' or (mn.startswith('ldr') and len(ops) == 2 and ops[1].type == A.ARM64_OP_IMM):
            out.append(('data', ops[1].imm))
        elif i.group(capstone.CS_GRP_JUMP) or i.group(capstone.CS_GRP_CALL):
            imms = [o.imm for o in ops if o.type == A.ARM64_OP_IMM]
            if imms and mn not in ('br', 'blr', 'ret'):
                t = imms[-1]
                if not (addr <= t < addr + size):
                    out.append(('call' if mn == 'bl' else 'jump', t))
        else:
            used = False
            mem = [o for o in ops if o.type == A.ARM64_OP_MEM]
            if mn == 'add' and len(ops) == 3 and ops[1].type == A.ARM64_OP_REG and ops[1].reg in page \
                    and ops[2].type == A.ARM64_OP_IMM:
                out.append(('data', page[ops[1].reg] + ops[2].imm))
                used = True
            elif mem and mem[0].mem.base in page and not mem[0].mem.index:
                out.append(('data', page[mem[0].mem.base] + mem[0].mem.disp))
                used = True
            if not used:
                for r in reads:
                    if r in page:  # the page itself is used as a value
                        out.append(('data', page[r]))
        if at is not None and len(out) > n:
            at.add(i.address)
        for r in writes:
            page.pop(r, None)
    return out


def load_pattern(path):
    text = open(path, encoding='utf-8').read()
    name = os.path.splitext(os.path.basename(path))[0]
    p = {'name': name, 'path': path, 'shapes': [], 'literals': {}, 'member': None, 'refs': None, 'params': {}}
    for line in text.split('\n'):
        m = re.match(r'^//\s*(shape|member|refs|profile|attrs|flags|keep|param\s+\w+)\s*:\s*(.*?)\s*$', line)
        if not m:
            continue
        key, val = m.group(1), m.group(2)
        if key == 'shape':
            val, _, args = val.partition('args:')
            for v in re.findall(r'0x[0-9A-Fa-f]+', val):
                p['shapes'].append(int(v, 16))
                p['literals'][int(v, 16)] = [x.strip() for x in args.split(',') if x.strip()]
        elif key == 'member':
            p['member'] = val
        elif key == 'refs':
            p['refs'] = val.split()
        elif key in ('profile', 'attrs', 'flags', 'keep'):
            p[key] = val
        else:
            p['params'][key.split()[1]] = val
    if not p['shapes'] or not p['member'] or p['refs'] is None:
        raise SystemExit('%s: needs `// shape:`, `// member:` and `// refs:` lines' % path)
    m = re.match(r'^(.*?)\s*\((.*)\)\s*$', p['member'])
    if not m:
        raise SystemExit('%s: `// member:` must look like `void (void* self)`' % path)
    p['ret'] = m.group(1).strip()
    p['args'] = m.group(2).strip()
    p['argnames'] = [re.findall(r'\w+', a)[-1] for a in p['args'].split(',') if a.strip() and a.strip() != 'void']
    p['order'] = []  # parameter names in the order they are first named in refs
    for r in p['refs']:
        if r != '_' and r not in p['order']:
            p['order'].append(r)
    return p


def load_patterns(only=None):
    out = []
    for path in sorted(glob.glob(os.path.join(SHAPES_DIR, '*.h'))):
        name = os.path.splitext(os.path.basename(path))[0]
        if only and name not in only:
            continue
        if not re.search(r'^//\s*shape:', open(path, encoding='utf-8').read(), re.M):
            continue  # a helper header that patterns include
        out.append(load_pattern(path))
    if only:
        missing = set(only) - {p['name'] for p in out}
        if missing:
            raise SystemExit('no pattern %s in src/shapes' % ', '.join(sorted(missing)))
    return out


def generated_addrs(names=None):
    """{address: pattern name} of every function in src/shapes/gen_*.cpp (optionally only these patterns)"""
    out = {}
    for path in glob.glob(os.path.join(SHAPES_DIR, 'gen_*.cpp')):
        pname = re.match(r'gen_(.*)_\d+\.cpp$', os.path.basename(path)).group(1)
        if names is not None and pname not in names:
            continue
        for a in GEN_ADDR.findall(open(path, encoding='utf-8').read()):
            out[int(a, 16)] = pname
    return out


def shape_groups(funcs, m):
    """{address: list of member Functions} for every function: its shape group (dupes.py), a group of
    one when no other function has its shape (a pattern can still cover it, see --family)"""
    import dupes
    by_key = defaultdict(list)
    for f in funcs:
        if f.size < dupes.MIN_SIZE or f.size % 4:
            continue
        s, _e = dupes.signature(m.image, f.addr - BASE, f.size)
        by_key[(f.size, s)].append(f)
    out = {}
    for g in by_key.values():
        for f in g:
            out[f.addr] = g
    return out


class Sym:
    def __init__(self, names, image=None, got_range=(0, 0)):
        self.names = names
        self.image = image
        self.got_range = got_range

    def got(self, slot):
        """the object a GOT slot points at (the image holds the module offset). Where the linker relaxed
        the GOT load to adrp + add, the reference is the object itself."""
        if not self.got_range[0] <= slot - BASE < self.got_range[1]:
            return slot
        return BASE + struct.unpack_from('<Q', self.image, slot - BASE)[0]

    def fn(self, addr):
        return self.names.get(addr) or 'Fn_%010X' % addr

    def data(self, addr):
        return self.names.get(addr) or 'g_%010X' % addr


def show_refs(fn, group, m, sym):
    rs = {f.addr: refs(m.image, f.addr, f.size) for f in group}
    first = rs[fn.addr]
    print('group of 0x%X: %d members x %d bytes, %d references' % (fn.addr, len(group), fn.size, len(first)))
    for k, (kind, t) in enumerate(first):
        vals = {r[k][1] for r in rs.values() if len(r) > k}
        what = 'differs (%d values)' % len(vals) if len(vals) > 1 else 'same in all'
        s = sym.fn(t) if kind in ('call', 'jump') else sym.data(t)
        print('  %2d  %-4s  0x%010X  %-40s %s' % (k, kind, t, s[:40], what))


def masked_form(image, addr, size):
    """mnemonics and registers with every immediate replaced (branches inside the function kept as
    offsets)"""
    code = bytes(image[addr - BASE:addr - BASE + size])
    out = []
    for i in _disasm().disasm(code, addr):
        ops = i.op_str
        if i.group(capstone.CS_GRP_JUMP):
            ops = re.sub(r'#0x([0-9a-f]+)', lambda mm: '@%X' % (int(mm.group(1), 16) - addr)
                         if addr <= int(mm.group(1), 16) < addr + size else '#', ops)
        out.append(i.mnemonic + ' ' + re.sub(r'#-?(0x)?[0-9a-f]+', '#', ops))
    return tuple(out)


def show_family(fn, groups, m):
    form = masked_form(m.image, fn.addr, fn.size)
    seen = set()
    rows = []
    for a, g in groups.items():
        if id(g) in seen or g[0].size != fn.size:
            continue
        seen.add(id(g))
        if masked_form(m.image, g[0].addr, g[0].size) == form:
            todo = [f for f in g if f.status == 'U']
            rows.append((sum(f.size for f in todo), len(g), len(todo), g[0].addr))
    rows.sort(reverse=True)

    def imms(addr):
        code = bytes(m.image[addr - BASE:addr - BASE + fn.size])
        skip = set()
        refs(m.image, addr, fn.size, skip)
        return [re.findall(r'#(-?(?:0x)?[0-9a-f]+)', i.op_str)
                if not i.group(capstone.CS_GRP_JUMP) and i.address not in skip else []
                for i in _disasm().disasm(code, addr)]
    base = imms(fn.addr)
    for b, n, t, a in rows:
        diff = sorted({v for x, y in zip(imms(a), base) for v, w in zip(x, y) if v != w})
        print('0x%X  %4d members, %4d open (%5d bytes)  immediates: %s' % (a, n, t, b, ', '.join(diff) or 'same'))


def plan(p, groups, funcs, m, sym, generated, log, lifted=frozenset()):
    """-> [(Function, [(param, kind, address)])] the members this pattern generates"""
    members = {}
    shape_of = {}
    for s in p['shapes']:
        g = groups.get(s)
        if g is None:
            raise SystemExit('%s: 0x%X is too small for a shape group' % (p['path'], s))
        for f in g:
            members[f.addr] = f
            shape_of[f.addr] = s
    nref = len(p['refs'])
    example = {}
    for s in p['shapes']:
        r = refs(m.image, s, groups[s][0].size)
        if len(r) != nref:
            raise SystemExit('%s: `refs:` has %d words, the group of 0x%X has %d references (--refs)'
                             % (p['path'], nref, s, len(r)))
        example[s] = r
    out = []
    seen = set()
    skipped = defaultdict(int)
    for a in sorted(members):
        f = members[a]
        if not (f.status == 'U' or generated.get(a) == p['name'] or a in lifted):
            skipped['done or D'] += 1
            continue
        if a in generated and generated[a] != p['name']:
            skipped['other pattern'] += 1
            continue
        r = refs(m.image, a, f.size)
        if len(r) != nref:
            skipped['other references'] += 1
            continue
        fixed = [r[k] for k, w in enumerate(p['refs']) if w == '_']
        if fixed != [example[shape_of[a]][k] for k, w in enumerate(p['refs']) if w == '_']:
            skipped['fixed reference differs'] += 1
            continue
        params = {}
        ok = True
        for k, w in enumerate(p['refs']):
            if w == '_':
                continue
            if w in params and params[w][1] != r[k][1]:
                ok = False  # the same parameter at two places, but different targets
            params[w] = r[k]
        if not ok:
            skipped['parameter used twice differs'] += 1
            continue
        key = (shape_of[a], tuple(r))  # exact duplicates: same group, same targets
        if key in seen:
            skipped['exact duplicate'] += 1
            continue
        seen.add(key)
        out.append((f, [(w,) + params[w] for w in p['order']] + [(x, 'lit', None) for x in p['literals'][shape_of[a]]]))
    log('%-24s %5d members, %s' % (p['name'], len(out), dict(skipped)))
    return out


def decl(p, w, kind, addr, sym):
    """-> (C name, declaration) for one parameter value"""
    t = p['params'].get(w, 'data').strip()
    if t == 'got':
        # an ENGINE_API object: clang loads its address from the GOT like the original
        target = sym.got(addr)
        c = 'G_%010X' % target
        return c, 'extern ENGINE_API u8 %s[] __asm__("%s");' % (c, sym.data(target))
    aligned = re.match(r'^data(\d+)$', t)
    if aligned:
        # data loaded with an offset folded into the load (`ldr x0, [x8, :lo12:g]`): the symbol must be
        # aligned like the load, u8[] alone gives adrp + add + ldr
        c = 'G_%010X' % addr
        return c, 'extern u8 %s[] __asm__("%s") __attribute__((aligned(%s)));' % (c, sym.data(addr), aligned.group(1))
    if t == 'data' or kind == 'data':
        if t != 'data' and kind == 'data':
            # a function whose address is taken
            ret, args = re.match(r'^(.*?)\s*\((.*)\)\s*$', t).groups()
            c = 'A_%s_%010X' % (w, addr)
            return '&' + c, '%s %s(%s) __asm__("%s");' % (ret, c, args, sym.fn(addr))
        c = 'G_%010X' % addr
        return c, 'extern u8 %s[] __asm__("%s");' % (c, sym.data(addr))
    ret, args = re.match(r'^(.*?)\s*\((.*)\)\s*$', t).groups()
    c = 'T_%s_%010X' % (w, addr)
    return c, '%s %s(%s) __asm__("%s");' % (ret, c, args, sym.fn(addr))


def member_code(p, f, params, sym):
    label = 'F_%010X' % f.addr
    asm = f.name or 'Fn_%010X' % f.addr
    targs, decls = [], []
    for w, kind, a in params:
        if kind == 'lit':
            targs.append(w)
            continue
        c, d = decl(p, w, kind, a, sym)
        targs.append(c)
        decls.append(d)
    call = '%s%s(%s)' % (p['name'], '<%s>' % ', '.join(targs) if targs else '', ', '.join(p['argnames']))
    body = ('%s;' if p['ret'] == 'void' else 'return %s;') % call
    # noinline: a member that another member of the same file calls must stay a call
    attrs = ''.join(', gnu::' + a for a in p.get('attrs', '').split())
    code = '%s %s(%s) __asm__("%s");\n[[gnu::noinline%s]] %s %s(%s) { %s }%s' % (
        p['ret'], label, p['args'], asm, attrs, p['ret'], label, p['args'], body,
        '  // %s' % p['profile'] if p.get('profile') else '')
    return code, decls


def remove_generated(path):
    """delete a generated source and its object (check.py reads every object in build/obj)"""
    import build
    os.remove(path)
    o = build.obj_for(path)
    for x in (o, o + '.d', o + '.pgo'):
        if os.path.isfile(x):
            os.remove(x)


def write_files(p, items, sym):
    for old in glob.glob(os.path.join(SHAPES_DIR, 'gen_%s_*.cpp' % p['name'])):
        remove_generated(old)
    for k in range(0, len(items), PER_FILE):
        chunk = items[k:k + PER_FILE]
        codes = [(f,) + member_code(p, f, params, sym) for f, params in chunk]
        decls = sorted({d for _f, _c, ds in codes for d in ds})
        path = os.path.join(SHAPES_DIR, 'gen_%s_%02d.cpp' % (p['name'], k // PER_FILE))
        with open(path, 'w', newline='\n') as fh:
            if p.get('flags'):
                fh.write('// build-flags: %s\n' % p['flags'])
            fh.write('// Generated by tools/gen_shapes.py from src/shapes/%s.h. Do not edit: rerun the tool.\n'
                     % p['name'])
            fh.write('// Every function here matches the original byte for byte.\n')
            fh.write('#include "shapes/%s.h"\n\n' % p['name'])
            fh.write('\n'.join(decls) + '\n\n')
            for f, code, _ds in codes:
                decl, definition = code.split('\n', 1)
                # the address comment right above the definition: tools/pgo.py reads `// hot` there
                fh.write('%s\n// 0x%010X\n%s\n\n' % (decl, f.addr, definition))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('patterns', nargs='*', help='pattern names (src/shapes/<Name>.h); default: all')
    ap.add_argument('--dry-run', action='store_true')
    ap.add_argument('--refs', metavar='FUNC', help='list the references of the group of FUNC and stop')
    ap.add_argument('--family', metavar='FUNC', help='list groups whose code differs only in immediates and stop')
    ap.add_argument('--why', action='store_true', help='show the differences of the first dropped member per pattern')
    ap.add_argument('--take-lifted', action='store_true',
                    help='also take M members that only src/lifted defines (placeholder name): they get the name '
                         '<Pattern>_<address> so the lifted copy no longer counts (lift_equal drops it on its next run)')
    a = ap.parse_args()

    m = open_orig()
    funcs = load_functions()
    names = {f.addr: f.name for f in funcs if f.name}
    names.update({BASE + o: n for o, n in m.plt_stubs().items()})
    slots = [o for o, typ, _s, _a in m.relocs if typ in (nso.R_AARCH64_GLOB_DAT, nso.R_AARCH64_JUMP_SLOT)]
    sym = Sym(names, m.image, (m.dynamic, (max(slots) + 0xFFF) & ~0xFFF))  # .got and .got.plt
    groups = shape_groups(funcs, m)

    if a.family:
        fn = find_function(funcs, a.family)
        show_family(fn, groups, m)
        return

    if a.refs:
        fn = find_function(funcs, a.refs)
        g = groups.get(fn.addr)
        if g is None:
            raise SystemExit('%s is too small for a shape group' % fn.label)
        show_refs(fn, g, m, sym)
        return

    pats = load_patterns(a.patterns or None)
    pnames = {p['name'] for p in pats}
    generated = generated_addrs()
    if not a.patterns and not a.dry_run:
        # generated files of patterns that no longer exist: their members go back to U
        gone = {n for n in generated.values() if not os.path.isfile(os.path.join(SHAPES_DIR, n + '.h'))}
        for n in gone:
            for path in glob.glob(os.path.join(SHAPES_DIR, 'gen_%s_*.cpp' % n)):
                remove_generated(path)
            print('%s.h is gone: removed its generated files' % n)
        pnames |= gone
    # members of a pattern that is gone (renamed) may go to another one
    free = {a: n for a, n in generated.items() if n in pnames and n not in {p['name'] for p in pats}}
    live = {a: n for a, n in generated.items() if a not in free}
    for f in funcs:
        if f.addr in free and f.status == 'O':
            f.status = 'U'  # open again unless a pattern generates it below
    lifted = frozenset()
    if a.take_lifted:
        import lift_equal
        placeholder = re.compile(r'^Fn_71[0-9A-F]{8}$')
        in_lifted = lift_equal.in_files()
        lifted = frozenset(f.addr for f in funcs if f.addr in in_lifted and f.status == 'M'
                           and (not f.name or placeholder.match(f.name)))
    plans = {p['name']: plan(p, groups, funcs, m, sym, live, print, lifted) for p in pats}
    claimed = defaultdict(list)
    for n, items in plans.items():
        for f, _ in items:
            claimed[f.addr].append(n)
    for addr, ns in claimed.items():
        if len(ns) > 1:
            raise SystemExit('0x%X is claimed by several patterns: %s' % (addr, ', '.join(ns)))
    if a.dry_run:
        return

    import build
    import check
    os.makedirs(SHAPES_DIR, exist_ok=True)
    # tools/pgo.py names profile entries (`profile: hot`) from functions.csv: placeholder names first
    named = set()
    old_name = {}
    for pname, items in plans.items():
        for f, _ in items:
            if f.addr in lifted:
                old_name[f.addr] = f.name
                f.name = '%s_%010X' % (pname, f.addr)
                named.add(f.addr)
            elif not f.name:
                f.name = 'Fn_%010X' % f.addr
                named.add(f.addr)
    if named:
        save_functions(funcs)
    for p in pats:
        write_files(p, plans[p['name']], sym)
    print('compiling ...')
    if not build.build(verbose=False):
        raise SystemExit('build failed')
    objs = check.load_objects()
    # compare every call by name, also calls to functions without a csv name (Fn_<address>): a member
    # calling another member must not have it inlined
    check_names = dict(names)
    for items in plans.values():
        for f, _ in items:
            for kind, t in refs(m.image, f.addr, f.size):
                if kind in ('call', 'jump'):
                    check_names.setdefault(t, sym.fn(t))
    keep = set()
    keep_m = set()
    for p in pats:
        ok, bad = [], 0
        for f, params in plans[p['name']]:
            of = objs.get(f.name or 'Fn_%010X' % f.addr)
            issues = check.compare(f, of, m, check_names) if of is not None else [(None, 'not compiled')]
            if not issues:
                ok.append((f, params))
                keep.add(f.addr)
                continue
            if of is not None and p.get('keep') == 'mismatch':
                ok.append((f, params))
                keep_m.add(f.addr)
            if a.why and not bad:
                print('%s: 0x%X does not match' % (p['name'], f.addr))
                if of is not None:
                    check.show_diff(f, of, m, issues, 3)
            bad += 1
        print('%-24s matching %5d (%d bytes), dropped %d' % (
            p['name'], len(ok), sum(f.size for f, _ in ok), bad))
        plans[p['name']] = ok
        write_files(p, ok, sym)
    build.build(verbose=False)

    by = {f.addr: f for f in funcs}
    for addr in named - keep - keep_m:
        by[addr].name = old_name.get(addr, '')
    for addr in keep_m:
        f = by[addr]
        if not f.name:
            f.name = 'Fn_%010X' % addr
        f.status = 'M'
    for addr in keep:
        f = by[addr]
        if not f.name:
            f.name = 'Fn_%010X' % addr
        f.status = 'O'
    if a.why:
        print('(--why: functions.csv and the generated files are updated as usual)')
    for addr, pname in generated.items():
        if pname in pnames and addr not in keep and addr not in keep_m and by[addr].status in ('O', 'M'):
            by[addr].status = 'U'  # no longer generated
    import dupes
    dupes.apply(funcs)
    save_functions(funcs)
    print('functions.csv updated')


if __name__ == '__main__':
    main()
