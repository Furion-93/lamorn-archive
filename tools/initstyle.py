"""The readable spelling of the static initializers that tools/gen_init.py writes.

    .venv\\Scripts\\python tools\\initstyle.py [src/script/Init_*.cpp ...]    restyle these files (default: all)

gen_init.py runs `restyle()` on its output. It works on the source text and is idempotent:
- the constants of the shared headers get names and are stored by the helpers of src/script/InitTags.h,
- the functions of a registered type are called Make_<addr> and Layout_<addr> (or by their real name),
- variables that only differ in their address are declared together,
- numbers that are no hashes are written as such, hashes with a known meaning get it as a comment.
In a few files the grouped constants give other code, because other stores lay between them in the original. They
say `// order matters: tags` and keep one line per constant, and a few objects
need `SetIdFirst`; both are kept when the file is written again.
"""
import glob
import math
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from common import ROOT  # noqa: E402

LINKS = (0, 0x54484B41, 0x434F4D50, 0x54454D50)
STATES = (0, 0x41435456, 0x49435456)
MESSAGES = (0, 0x41435456, 0x49435456, 0x5844454C, 0x4C414354, 0x54414354, 0x41434D50, 0x49434D50)
ORDER = '// order matters: '
WIDTH = 120
_known = None


def known():
    """hash -> what the asset tables know about it (guesses of the asset work)."""
    global _known
    if _known is None:
        _known = {0x811C9DC5: 'FNV-1a of an empty text'}
        for kind, what in (('types', 'type'), ('msgs', 'message')):
            for p in sorted(glob.glob(os.path.join(ROOT, 'tools', 'assets', 'known', kind + '_s*.tsv'))):
                with open(p, encoding='utf-8') as fh:
                    for line in fh:
                        c = line.rstrip('\n').split('\t')
                        if len(c) > 1 and re.fullmatch('[0-9a-f]{8}', c[0]) and re.fullmatch(r'[\w.]+', c[1]):
                            _known.setdefault(int(c[0], 16), '%s %s' % (what, c[1]))
    return _known


def bits(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


def float_text(lit):
    """An f32 constant: a short decimal, an angle, or else a hash (see looks_like_float in gen_init.py)."""
    v = float(lit)
    b = bits(v)
    short = '%.6g' % v
    if bits(float(short)) == b and 1e-4 <= abs(v) <= 1e6:
        return (short if '.' in short or 'e' in short else short + '.0') + 'f', None
    for deg in (5, 10, 15, 20, 30, 45, 60, 90, 120, 180):
        if abs(abs(v) - math.radians(deg)) < 2e-7 * abs(v):
            return '%rf' % float('%.9g' % v), '%s%d degrees' % ('-' if v < 0 else '', deg)
    return 'HashAsFloat(0x%08X)' % b, None


def wrap(head, items, tail, indent):
    """head item, item, ... tail, broken before column WIDTH."""
    lines, cur = [], head
    for i, it in enumerate(items):
        piece = it + (tail if i == len(items) - 1 else ',')
        if cur.strip() and cur != head and len(cur) + 1 + len(piece) > WIDTH:
            lines.append(cur)
            cur = indent + piece
        else:
            cur += piece if cur == head else ' ' + piece
    lines.append(cur)
    return '\n'.join(lines)


def group_tags(body, names, order):
    """The 15 constants of the shared headers: their stores become the three calls at the place of the first."""
    stores = {}
    for i, line in enumerate(body):
        m = re.match(r'    (g_([0-9A-F]{10})) = (0x[0-9A-Fa-f]+|0);$', line)
        if m:
            stores[int(m[2], 16)] = (i, int(m[3], 16))
    want = LINKS + STATES + MESSAGES
    # the three groups lie behind each other, but the linker may have put other variables between them
    for start in sorted(stores):
        addrs, a = [], start
        for v in want:
            while a in stores and stores[a][1] != v and stores[a][1] > 0xFFFFFFFF:
                a += 8
            if a not in stores or stores[a][1] != v:
                break
            addrs.append(a)
            a += 4
        if len(addrs) == len(want):
            break
    else:
        return body, False
    text = (['gLinkNone', 'gLinkThka', 'gLinkComp', 'gLinkTemp', 'gStateNone', 'gStateActv', 'gStateIctv'] +
            ['gMessage' + x for x in ('None', 'Actv', 'Ictv', 'Xdel', 'Lact', 'Tact', 'Acmp', 'Icmp')])
    names.update({'g_%X' % a: t for a, t in zip(addrs, text)})
    if order:
        out = []
        for line in body:
            m = re.match(r'    (g_[0-9A-F]{10}) = (0x\w+);$', line)
            if m and m[1] in names and int(m[2], 16):
                line = '    %s = FourCC("%s");' % (m[1], struct.pack('>I', int(m[2], 16)).decode())
            out.append(line)
        return out, True
    drop = {stores[a][0] for a in addrs}
    first = min(drop)
    calls = []
    for fn, lo, hi in (('SetLinkKinds', 0, 4), ('SetStates', 4, 7), ('SetMessages', 7, 15)):
        head = '    %s(' % fn
        calls.append(wrap(head, text[lo:hi], ');', ' ' * len(head)))
    return body[:first] + calls + [x for i, x in enumerate(body) if i > first and i not in drop], True


COMPONENT = 0x28  # sizeof(ComponentType)
FIELDS = {0: ('mHash', ''), 8: ('mLayout', 'Layout'), 0x10: ('mCreate', 'Create'),
          0x18: ('mPropsLayout', 'PropsLayout'), 0x20: ('mMakeProps', 'MakeProps')}


def real_name(label):
    """The name in a mangled label, unless it is only a placeholder."""
    m = re.match(r'_ZN?(\d+)(\w+)', label)
    name = m and m[2][:int(m[1])]
    return None if not name or re.match(r'Init[0-9A-F]', name) else name


def component_tables(head, joined, funcs, labels):
    """A table of component types (InitTags.h): one struct of {hash, 4 functions} entries."""
    for m in list(re.finditer(r'struct [^{\n]*Obj_(\w+) \{\n((?:    .*\n)+)\};\n', head)):
        g, body = 'g_' + m[1], m[2]
        offs = [int(x, 16) for x in re.findall(r' f_(\w+);', body)]
        if len(offs) < 50 or any(o % COMPONENT not in FIELDS for o in offs) or 'Obj_%s{' % m[1] in joined:
            continue
        head = head.replace(m[0], '')
        head = re.sub(r'extern Obj_%s %s;.*' % (m[1], g), 'extern ComponentType gComponentTypes[%d] __asm__("%s");' % (
            offs[-1] // COMPONENT + 1, g), head)
        keep = r'const void\* (k\d+) = Opaque<const void\*>\(\(const void\*\)&(F_\w+)\);'
        held = dict(re.findall(keep, joined))
        joined = re.sub(keep, r'TypeFunction \1 = Opaque<TypeFunction>(\2);', joined)

        def field(x):
            o = int(x[1], 16)
            name, role = FIELDS[o % COMPONENT]
            value = re.sub(r'^\(const void\*\)&', '', x[2])
            f = held.get(value, value)
            if f in labels:
                funcs.setdefault(f, real_name(labels[f]) or '%s_%s' % (role, f[2:]))
            return '    gComponentTypes[%d].%s = %s;' % (o // COMPONENT, name, value)
        joined = re.sub(r'^    %s\.f_(\w+) = (.*);$' % g, field, joined, flags=re.M)
    return head, joined


def restyle(text, loose=None):
    """`loose`: the parts that must keep their own order 'tags', and the addresses of the
    objects that need `SetIdFirst` (see loose_of)."""
    if 'InitTags.h' in text:
        return text
    m = re.search(r'\nvoid Init\w+\(\) \{.*\n', text)
    if not m or 'gen_init.py' not in text:
        return text
    head, sig, body = text[:m.start() + 1], m[0].strip('\n'), text[m.end():]
    body = body[:body.rindex('}')].rstrip('\n').split('\n')
    loose = set(loose or ())
    names = {}

    # {hash, 0, 0}
    ids = {g for g in re.findall(r'^struct [^{]*Obj_([0-9A-F]+) \{\n    u32 f_0;\n    u64 f_4;\n    u64 f_C;\n\};',
                                 head, re.M)}
    ids = {g for g in ids if sorted(re.findall(r'^    g_%s\.(f_\w+) = ' % g, '\n'.join(body), re.M)) ==
           ['f_0', 'f_4', 'f_C'] and 'g_%s;' % g not in '\n'.join(body)}
    for g in ids:
        head = re.sub(r'struct [^{\n]*Obj_%s \{\n(?:    .*\n)*\};\n' % g, '', head)
        head = head.replace('extern Obj_%s ' % g, 'extern TypeHashAndId ')
    where = {}
    for i, line in enumerate(body):
        m = re.match(r'    g_(\w+)\.f_(0|4|C) = (.*);$', line)
        if m and m[1] in ids:
            where.setdefault(m[1], {})[m[2]] = (i, m[3])
    drop = set()
    for g, w in where.items():
        lines = sorted(i for i, _ in w.values())
        if w['4'][1] == w['C'][1] == '0' and re.fullmatch(r'0x\w+|0', w['0'][1]) \
                and not any('(' in x for x in body[lines[0]:lines[2]]):
            body[lines[0]] = '    g_%s.%s(0x%08X);' % (g, 'SetIdFirst' if g in loose else 'Set', int(w['0'][1], 16))
            drop.update(lines[1:])
        else:
            for f, new in (('0', 'mHash'), ('4', 'mIdLo'), ('C', 'mIdHi')):
                body[w[f][0]] = body[w[f][0]].replace('.f_%s ' % f, '.%s ' % new, 1)
    out = [x for i, x in enumerate(body) if i not in drop]
    body, tagged = group_tags(out, names, 'tags' in loose)

    joined = '\n'.join(body)
    # objects with a default type in front, destructors that run at exit
    joined = re.sub(r'    const u8\* r_71001CFE90 = \(const u8\*\)F_71001CFE90\(\);\n', '', joined)
    for g in re.findall(r'^    __builtin_memcpy\(&g_(\w+), (?:r_71001CFE90|g_71013CB294), 20\);$', joined, re.M):
        m = re.search(r'struct [^{\n]*Obj_%s \{\n((?:    .*\n)*)\};\n' % g, head)
        fields = m and re.sub(r'\s+', ' ', m[1]).strip()
        used = len(re.findall(r'\bg_%s\b' % g, joined))
        if fields == 'u64 f_0; u64 f_8; u32 f_10; u32 f_14;':
            t, member = 'TypedRef', '.mType'
        elif fields == 'u64 f_0; u64 f_8; u32 f_10;' and used == 1:
            t, member = 'TypeHashAndId', ''
        else:
            continue
        head = head.replace(m[0], '').replace('extern Obj_%s ' % g, 'extern %s ' % t)
        for src, new in (('r_71001CFE90', '*GetDefaultType()'), ('g_71013CB294', 'kDefaultType')):
            joined = joined.replace('__builtin_memcpy(&g_%s, %s, 20)' % (g, src), 'g_%s%s = %s' % (g, member, new))
        joined = joined.replace('g_%s.f_14 = ' % g, 'g_%s.mValue = ' % g)
    if 'r_71001CFE90' in joined:
        joined = joined.replace('r_71001CFE90', '(const u8*)GetDefaultType()')
    head = re.sub(r'^(?:const void\* F_71001CFE90|s32 RegisterExitHandler)\(.*\n', '', head, flags=re.M)
    head = re.sub(r'^extern u8 g_71017725E0;.*\n', '', head, flags=re.M)
    if 'g_71013CB294' not in joined:
        head = re.sub(r'^extern const \w+ g_71013CB294.*\n', '', head, flags=re.M)
    joined = re.sub(r'RegisterExitHandler\((.*), &g_71017725E0\);', r'DestroyAtExit(\1);', joined)

    # registered types
    funcs = {}  # F_<addr> -> name
    labels = dict(re.findall(r'^void (F_[0-9A-F]+)\(void\*\) __asm__\("([^"]+)"\);$', head, re.M))
    regs = re.findall(r'Register\w*Type\((0x\w+|\d+), \(const void\*\)&(F_\w+),\s*\(const void\*\)&(F_\w+)\)', joined)
    for role, k in (('Make', 1), ('Layout', 2)):
        for r in regs:
            f = r[k]
            real = real_name(labels.get(f, ''))
            funcs.setdefault(f, real or '%s_%s' % (role, f[2:]))
    joined = re.sub(r'(Register\w*Type\()(0x\w+|\d+), \(const void\*\)&(F_\w+),\s*\(const void\*\)&(F_\w+)\)',
                    lambda m: '%s0x%08X, %s, %s)' % (m[1], int(m[2], 0), funcs[m[3]], funcs[m[4]]), joined)
    lone = len(re.findall(r'^    g_\w+ = Register\w*Type\(', joined, re.M)) == 1
    for g, h in re.findall(r'^    (g_\w+) = Register\w*Type\((0x\w+)', joined, re.M):
        names[g] = 'gRegistered' if lone else 'gRegistered_' + h[2:]
    labels = dict(re.findall(r'void (F_\w+)\(void\*\) __asm__\("([^"]+)"', head))
    for f in re.findall(r'DestroyAtExit\((F_\w+),', joined):
        funcs.setdefault(f, 'Destroy%s_%s' % (real_name(labels.get(f, '')) or '', f[2:]))
    head, joined = component_tables(head, joined, funcs, labels)
    for f, n in funcs.items():
        joined = re.sub(r'\b%s\b' % f, n, joined)
        head = re.sub(r'\b%s\b' % f, n, head)

    # values
    joined = joined.replace('", 0x24);', '");')
    out, used = [], set()
    for line in joined.split('\n'):
        m = re.match(r'(    ((?:g_|gComponentTypes)[\w.\[\]]*) = )(-?[\d.]+(?:e-?\d+)?)f;$', line)
        if m:
            t, note = float_text(m[3])
            line = m[1].replace('.mHash ', '.mHashAsFloat ') + t + ';' + ('  // ' + note if note else '')
        m = re.match(r'(    ((?:g_|gComponentTypes)[\w.\[\]]*) = )(0x[0-9A-Fa-f]+);$', line)
        if m:
            v = int(m[3], 16)
            line = '%s0x%08X;' % (m[1], v)
            if v == 0xFFFFFFFFFFFFFFFF and 'gInvalid' not in names.values() and '.' not in m[1]:
                names[m[2]] = 'gInvalid'
        m = re.search(r'(?:= |HashAsFloat\(|Type\(|Set\(|SetIdFirst\()0x([0-9A-F]{8})\b', line)
        note = m and known().get(int(m[1], 16))
        if note and '//' not in line and not names.get(line.split()[0], '').startswith(('gState', 'gMessage')):
            line += '  // ' + note
        out.append(line)
        # a long list of values
        m = re.match(r'(    g_\w+ = Obj_\w+\{)(.*)\};$', line)
        if m and len(line) > WIDTH:
            out[-1] = wrap(m[1], m[2].split(', '), '};', ' ' * 8)
    joined = '\n'.join(out)

    # declarations
    head = re.sub(r'^typedef u64 u64a4 .*\n\n?', '', head, flags=re.M)
    decl = re.compile(r'^extern (u8|u16|u32|u64|u64a4|f32|f64|bool|Guid|TypeHashAndId) (g_([0-9A-F]{10}));  // 0x\3$')
    plain, named, rest = {}, [], []
    for line in head.split('\n'):
        m = decl.match(line)
        if m and m[2] in names:
            named.append((m[1], names[m[2]], m[2]))
        elif m:
            plain.setdefault(m[1], []).append(m[2])
        else:
            rest.append(line)
    for g, n in names.items():
        joined = re.sub(r'\b%s\b' % g, n, joined)
    new = []
    kinds = {}
    for t, n, g in named:
        kinds.setdefault((t, re.match(r'g(Link|State|Message|)', n)[1]), []).append('%s __asm__("%s")' % (n, g))
    for (t, _), items in kinds.items():
        new.append(wrap('extern %s ' % t, items, ';', '    '))
    for t, items in plain.items():
        new.append(wrap('extern %s ' % t, sorted(items), ';', '    '))
    last = max(i for i, x in enumerate(rest) if x.startswith('#include'))
    top = ['// Static initializer: the constants and ids of one source file%s.' % (
               ' and the types it registers' if regs else ''),
           '// Written by tools/gen_init.py, in the original\'s order.']
    if 'tags' in loose:
        top.append(ORDER + 'tags')
    inc = [x for x in rest[:last + 1] if x.startswith('#include')
           and x not in ('#include "types.h"', '#include "util/Guid.h"')]
    tail = '\n'.join(rest[last + 1:]).strip('\n')
    addr = ''
    if re.match(r'// 0x71[0-9A-F]{8}$', tail.split('\n')[-1]):  # the address line above the function
        tail, addr = re.sub(r'\n?(// 0x71[0-9A-F]{8})$', '', tail).rstrip('\n'), tail.split('\n')[-1] + '\n'
    parts = ['\n'.join(top + ['#include "InitTags.h"'] + inc)]
    structs = re.match(r'((?:struct [^\n]*\{\n(?:.*\n)*?\};\n?)*)', tail)[1].rstrip('\n')
    other = tail[len(structs):].strip('\n')
    if structs:
        parts.append(structs)
    parts.append('\n'.join(x for x in ('\n'.join(new), other) if x))
    return re.sub(r'\n{3,}', '\n\n', '\n\n'.join(parts) + '\n\n' + addr + sig + '\n' + joined + '\n}\n')


def loose_of(text):
    """What a restyled file keeps in its own order."""
    m = re.search(r'^%s(.*)$' % re.escape(ORDER), text, re.M)
    return (set(m[1].split(', ')) if m else set()) | set(re.findall(r'^    g_(\w+)\.SetIdFirst\(', text, re.M))


def main():
    paths = sys.argv[1:] or sorted(glob.glob(os.path.join(ROOT, 'src', 'script', 'Init_*.cpp')))
    n = 0
    for p in paths:
        with open(p, encoding='utf-8') as fh:
            old = fh.read()
        new = restyle(old)
        if new != old:
            n += 1
            with open(p, 'w', encoding='utf-8', newline='\n') as fh:
                fh.write(new)
    print('%d of %d files restyled' % (n, len(paths)))


if __name__ == '__main__':
    main()
