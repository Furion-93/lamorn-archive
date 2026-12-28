r"""The readable spelling of the property block loaders and measuring passes that tools/gen_props.py writes.

    .venv\Scripts\python tools\propstyle.py                     every file in src/props written by gen_props.py
    .venv\Scripts\python tools\propstyle.py Props7D7A70 ...     only these

gen_props.py runs its own output through restyle(), so the tool is only needed again after a change here. The code
stays the same, only its spelling changes; running it twice changes nothing more:
- known readers come from include/stream/PropertyReaders.h (PropertyCurve.h, game/PropertySize.h) instead of being
  declared again in every file, and give the fields they fill a type
- bytes that are only passed on to another reader are a plain u8 array, `BlobN` is left where a value is copied
- a loader in src/props is called ReadProps<addr>, a measuring pass MeasureProps<addr>, wherever it is called; the
  names of the symbols stay (`__asm__`)
- a reader that src/shapes, src/stream or src/res has the code of is named after what it reads: ReadEnum<addr>,
  ReadArray<addr>, ReadSharedList<addr>, MeasureArray<addr>
- a property whose name tools/assets/known/ gives is named after it (these names are guesses, too)
- any other field is named after what reads it, with its offset: mAsset08, mCurve30, mEnum64, mProps50. A plain number,
  a flag or a field whose reader is not known stays mUnk<offset>
- `acc.Add(r)` instead of the sum spelled out, where that is the same code
"""
import functools
import glob
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
READERS_H = '#include "stream/PropertyReaders.h"'
CURVE_H = '#include "stream/PropertyCurve.h"'
SIZE_H = '#include "game/PropertySize.h"'
READ_HOT_H = '#include "stream/ReadHot.h"'

# type: (size, alignment)
TYPES = {'bool': (1, 1), 'u32': (4, 4), 'f32': (4, 4), 'StreamVec3': (12, 4), 'StreamVec4': (16, 4),
         'StreamGuid': (16, 4), 'IdAndGuid': (20, 4), 'StreamString': (24, 8), 'StreamSharedRef': (16, 8),
         'StreamCurve': (48, 8)}
SCOPED = 'void* out, CInputStream& in, const LooseDataScope& scope'
PLAIN = 'void* out, CInputStream& in'
# symbol: (name in the header, type it fills, the parameters gen_props.py declares it with)
READERS = {
    '_Z8ReadBoolPbP12CInputStream': ('ReadBool', 'bool', SCOPED),
    '_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope': ('ReadFloat', 'f32', SCOPED),
    'Fn_71003628D0': ('ReadLongValue', 'u32', SCOPED),
    '_Z13ReadByteFlagsPjR12CInputStream': ('ReadByteFlags', 'u32', PLAIN),
    '_Z17ReadLongSkipBlockPjR12CInputStream': ('ReadLongSkipBlock', 'u32', PLAIN),
    'Fn_7100784554': ('ReadLongSkipBlockTail', 'u32', PLAIN),
    '_Z11ReadVector3P10StreamVec3P12CInputStream': ('ReadVec3', 'StreamVec3', PLAIN),
    '_Z9ReadU32x4PjR12CInputStream': ('ReadVec4', 'StreamVec4', PLAIN),
    'Fn_7100144F8C': ('ReadGuid', 'StreamGuid', PLAIN),
    'Fn_710018F598': ('ReadAssetId', 'StreamGuid', PLAIN),
    '_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream': ('ReadIdAndGuid', 'IdAndGuid', PLAIN),
    '_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060': (
        'ReadString', 'StreamString', SCOPED),
    '_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv': ('ReadSharedRef', 'StreamSharedRef', SCOPED),
    'Fn_71001E2C20': ('ReadCurveInto', 'StreamCurve', SCOPED),
}
# measuring passes declared in game/PropertySize.h
MEASURES = {
    '_Z17MeasureValueDescsR12CInputStream': 'MeasureCurve',
    'Fn_7100154340': 'MeasureTypedObject',
    'Fn_710041DBE0': 'MeasureNothing41DBE0',
    'Fn_710066E204': 'MeasureNothing66E204',
    'Fn_71006597B0': 'MeasureNothing6597B0',
    'Fn_7100659964': 'MeasureNothing659964',
    'Fn_710058E0DC': 'MeasureNothing58E0DC',
}
# shape in src/shapes: what a function of it is called here
SHAPES = {'ReadMappedEnum': 'ReadEnum', 'AppendCount': 'ReadArray', 'ReadSharedPtrList': 'ReadSharedList',
          'ReadSharedPtrListPush': 'ReadSharedList', 'MeasureArrayResult': 'MeasureArray'}
# reader: what the field it fills is called, the first that fits
FIELD_NAMES = [(re.compile(r'(?:%s)$' % x), y) for x, y in (
    ('ReadAssetId', 'Asset'), ('ReadGuid', 'Guid'), ('ReadIdAndGuid', 'IdGuid'), ('ReadString', 'String'),
    ('ReadSharedRef', 'Ref'), (r'ReadSharedDirect\w*', 'Ref'), (r'ReadCurve(?:Into)?', 'Curve'),
    ('ReadByteFlags', 'Flags'), (r'ReadEnum[0-9A-F]+', 'Enum'), (r'ReadArray[0-9A-F]+', 'Array'),
    (r'ReadSharedList[0-9A-F]*', 'List'), (r'(?:ReadProps|LoadProps|ReadProperties)[0-9A-F]+', 'Props'))]
PLACED = r'm(?:Unk|%s)[0-9A-F]{2,}' % '|'.join(sorted({y for _, y in FIELD_NAMES}))
DECL = re.compile(r'^(NOCAPTURE )?(\w+) (\w+)\(([^;]*)\) __asm__\("([^"]+)"\);$')
FOLD = re.compile(r'^( +)acc\.mSize = \(\((acc\.mSize \+ r\.mAlign|r\.mAlign \+ acc\.mSize) - 1\) & -r\.mAlign\)'
                  r' \+ r\.mSize;(.*)$')
FOLD_ALIGN = re.compile(r'^ +acc\.mAlign = acc\.mAlign > r\.mAlign \? acc\.mAlign : r\.mAlign;(.*)$')
FIELD = re.compile(r'^    (\w+) (m\w+)(?:\[(\w+)\])?;(?: +// (0x[0-9A-F]+)(.*))?$')


def generated(text):
    return 'tools/gen_props.py' in text[:400]


@functools.lru_cache(None)
def known_names():
    """property id -> the name tools/assets/known/ gives it; one with a '?' is not certain enough"""
    out = {}
    for path in sorted(glob.glob(os.path.join(ROOT, 'tools', 'assets', 'known', 'props_s*.tsv'))):
        with open(path, encoding='utf-8') as f:
            for line in f:
                part = line.rstrip('\n').split('\t')
                if len(part) > 2 and re.fullmatch(r'[0-9a-f]{8}', part[0]) and \
                        re.fullmatch(r'\w+(\.\w+)+', part[1]) and '?' not in part[2]:
                    out.setdefault(int(part[0], 16), part[1])
    return out


@functools.lru_cache(None)
def local_functions():
    """address (without 0x7100...) -> name, of every function in src/props that gen_props.py names by its address"""
    out = {}
    for path in glob.glob(os.path.join(ROOT, 'src', 'props', '*.cpp')):
        with open(path, encoding='utf-8') as f:
            text = f.read()
        for mt in re.finditer(r'^// 0x71([0-9A-F]{8})\b.*\n(?:\[\[.*?\]\] )?(\w+) (\w+)\(', text, re.M):
            addr = '%X' % int(mt.group(1), 16)
            out[addr] = ('MeasureProps' if mt.group(2) == 'AllocSize' else 'ReadProps') + addr
    return out


@functools.lru_cache(None)
def shape_functions():
    """address (without 0x7100...) -> name, of the readers whose code src/shapes, src/stream and src/res have"""
    out = {}
    for path in glob.glob(os.path.join(ROOT, 'src', 'shapes', 'gen_*.cpp')):
        kind = SHAPES.get(re.sub(r'^gen_|_\d+\.cpp$', '', os.path.basename(path)))
        if kind:
            with open(path, encoding='utf-8') as f:
                for a in re.findall(r'\bF_71([0-9A-F]{8})\(', f.read()):
                    out['%X' % int(a, 16)] = '%s%X' % (kind, int(a, 16))
    for path in glob.glob(os.path.join(ROOT, 'src', 'stream', '*.cpp')) + \
            glob.glob(os.path.join(ROOT, 'src', 'res', '*.cpp')):
        with open(path, encoding='utf-8') as f:
            for a, name in re.findall(r'^// 0x71([0-9A-F]{8})\b.*\n(?:\[\[.*?\]\] )?\w+ ((?:Read|Measure)\w+)\(',
                                      f.read(), re.M):
                a = '%X' % int(a, 16)
                out[a] = name if name.endswith(a) else name + a
    return out


def own_name(text):
    """the function a source is about (it need not be in src/props yet)"""
    mt = re.search(r'^// 0x(71[0-9A-F]{8})\b.*\n(?:\[\[.*?\]\] )?(\w+) (\w+)\(', text, re.M)
    if not mt or mt.group(3) != 'Fn_' + mt.group(1):
        return {}
    kind = 'MeasureProps' if mt.group(2) == 'AllocSize' else 'ReadProps'
    return {mt.group(3): '%s%X' % (kind, int(mt.group(1)[2:], 16))}


def callee_name(name):
    mt = re.fullmatch(r'Fn_71([0-9A-F]{8})', name)
    if mt:
        a = '%X' % int(mt.group(1), 16)
        return local_functions().get(a) or shape_functions().get(a, name)
    mt = re.fullmatch(r'Fn_(Props\w+)_Load', name)
    if mt:
        return 'Load' + mt.group(1)
    return name[3:] if re.match(r'Fn_[A-Z]', name) else name


def split_code(line):
    """the code of a line and its comment"""
    k = line.find('//')
    return (line, '') if k < 0 else (line[:k], line[k:])


def rename(lines, names):
    if not names:
        return lines
    rx = re.compile(r'\b(%s)\b' % '|'.join(map(re.escape, sorted(names, key=len, reverse=True))))
    out = []
    for x in lines:
        code, note = split_code(x)
        # the names of symbols stay
        parts = re.split(r'("[^"]*")', code)
        out.append(''.join(p if p.startswith('"') else rx.sub(lambda m: names[m.group(1)], p) for p in parts) + note)
    return out


def drop_struct(lines, name):
    k = lines.index('struct %s {' % name)
    e = lines.index('};', k)
    del lines[k:e + 1]


def style_callees(lines):
    """known readers out of the headers -> (lines, {reader: type}, headers that are needed)"""
    names, types, need, drop = own_name('\n'.join(lines)), {}, set(), []
    for i, x in enumerate(lines):
        mt = DECL.match(x)
        if not mt:
            continue
        _, ret, name, params, symbol = mt.groups()
        if symbol in READERS and ret == 'void' and params == READERS[symbol][2]:
            names[name], types[READERS[symbol][0]] = READERS[symbol][0], READERS[symbol][1]
            need.add(CURVE_H if READERS[symbol][1] == 'StreamCurve' else READERS_H)
            drop.append(i)
        elif symbol in MEASURES and ret == 'AllocSize' and params == 'CInputStream& in':
            names[name] = MEASURES[symbol]
            drop.append(i)
        elif callee_name(name) != name:
            names[name] = callee_name(name)
    # two symbols must not end up with one name
    seen = {}
    for old, new in names.items():
        seen.setdefault(new, []).append(old)
    for new, old in seen.items():
        if len(old) > 1:
            for x in old:
                if x.startswith('Fn_71'):
                    names.pop(x)
    lines = [x for i, x in enumerate(lines) if i not in drop]
    lines = rename(lines, names)
    # this one is declared for a pointer
    lines = [re.sub(r'\bReadGuid\((.*), in\)', r'ReadGuid(\1, &in)', x) for x in lines]
    return lines, types, need


def style_curves(lines, need):
    """the KeyList that older output spells out in every file -> stream/PropertyCurve.h"""
    if 'struct KeyList {' not in lines:
        return lines
    a = lines.index('struct ShapeArena;')
    b = max(i for i, x in enumerate(lines) if x == '    __builtin_memcpy(&d->m20, &s->m20, 11);')
    del lines[a:b + 2]
    need.add(CURVE_H)
    return rename(lines, {'KeyList': 'StreamCurve', 'ReadKeyList': 'ReadCurve', 'MoveKeyList': 'MoveCurve',
                          'MoveKeyListFree': 'MoveCurveFree'})


def block_struct(lines):
    """the lines of the block's struct: (first member, end), its members have an offset in a comment"""
    for i, x in enumerate(lines):
        if re.match(r'struct Prop\w+ \{$', x):
            return i + 1, lines.index('};', i)
    return None


def style_fields(lines, types):
    """give the fields the type of what is read into them"""
    at = block_struct(lines)
    if not at:
        return lines
    a, b = at
    text = '\n'.join(split_code(x)[0] for x in lines[b:])
    # what a temporary is filled by
    temps = {}  # line of the declaration: type
    field_types = {}
    for reader, target in re.findall(r'\b(\w+)\(&p->(m\w+), &?in\b', text):
        field_types.setdefault(target, set()).add(types.get(reader))
    cur = None
    for i in range(b, len(lines)):
        code = split_code(lines[i])[0].strip()
        mt = re.match(r'(Blob\d+) tmp;$', code)
        if mt:
            cur = i
        elif cur is not None and '(&tmp, ' in code:
            temps[cur] = types.get(re.match(r'(\w+)\(', code).group(1))
        elif cur is not None and (code.endswith(' = tmp;') or code.endswith('.CopyFrom(tmp);')):
            target = re.match(r'p->(m\w+)', code).group(1)
            field_types.setdefault(target, set()).add(temps.get(cur) or 'copied')
            cur = None
        elif re.match(r'p->(m\w+) = ', code):
            field_types.setdefault(re.match(r'p->(m\w+)', code).group(1), set()).add('own')
    members, keep, casts = [], set(), {}
    # a value that is copied as two u64 keeps its struct
    own = {k for k in {x.split()[1] for x in lines if re.match(r'struct Blob\d+ \{', x)}
           if 'u64' in lines[lines.index('struct %s {' % k) + 1]}
    for i in [i for i in temps if lines[i].split()[0] in own]:
        for j in range(i, i + 3):
            lines[j] = lines[j].replace('(&tmp, ', '((%s*)&tmp, ' % temps[i])
        del temps[i]
    for x in lines[a:b]:
        mt = FIELD.match(x)
        if not mt:
            members.append(x)
            continue
        kind, name, count, off, note = mt.groups()
        pad = re.match(r'mPadUnk(\w+)$', name)
        if kind == 'u8' and pad:
            members.append('    u8 _%s[%s];' % (pad.group(1), count))
            continue
        blob = re.match(r'Blob(\d+)$', kind)
        if not blob or kind in own:
            members.append(x)
            continue
        size, off = int(blob.group(1)), int(off, 16)
        got = field_types.get(name, set())
        one = next(iter(got)) if len(got) == 1 else None
        last = x == [y for y in lines[a:b] if FIELD.match(y)][-1]
        if one in TYPES and off % TYPES[one][1] == 0 and (TYPES[one][0] <= size or (size == 1 and last)):
            members.append('    %s %s;  // 0x%02X%s' % (one, name, off, note))
            if size > TYPES[one][0]:
                members.append('    u8 _%02X[0x%X];' % (off + TYPES[one][0], size - TYPES[one][0]))
        elif got & {'copied', 'own'} or any(t in TYPES for t in got if t) and any(
                i for i, t in temps.items() if kind in lines[i]):
            members.append(x)
            keep.add(name)
        else:
            members.append('    u8 %s[0x%X];  // 0x%02X%s' % (name, size, off, note))
        if one not in TYPES or name in keep or members[-1].startswith('    u8 m'):
            casts[name] = True
    lines[a:b] = members
    out = []
    copied = {}
    cur = None
    for i, x in enumerate(lines):
        code, note = split_code(x)
        mt = re.match(r'( +)(Blob\d+) tmp;', code)
        j = i - len(members) + (b - a)  # the line it was before
        if mt and temps.get(j) in TYPES:
            copied[i] = temps[j]
            code = code.replace(mt.group(2), temps[j])
        mt = re.search(r'\b(\w+)\(&p->(m\w+), &?in\b', code)
        if mt and mt.group(2) in casts and mt.group(1) in types:
            code = code.replace('&p->' + mt.group(2), '(%s*)&p->%s' % (types[mt.group(1)], mt.group(2)))
        out.append(code + note)
    return out


def style_copies(lines):
    """a Blob that is read into and copied must have the type on both sides, else the file keeps its Blobs"""
    text = '\n'.join(lines)
    for mt in list(re.finditer(r'^struct (Blob\d+) \{$', text, re.M)):
        if len(re.findall(r'\b%s\b' % mt.group(1), text)) == 1 or \
                not re.search(r'^ +%s \w+;' % mt.group(1), text, re.M):
            drop_struct(lines, mt.group(1))
            text = '\n'.join(lines)
    return lines


def style_sums(lines):
    """`acc.Add(r)`. Only where it is the same code: in the rare folds, and where the alignment comes first; the others
    keep the sum spelled out (clang then sets a register to zero elsewhere)."""
    out = []
    i = 0
    while i < len(lines):
        a = FOLD.match(lines[i])
        b = FOLD_ALIGN.match(lines[i + 1]) if a and i + 1 < len(lines) else None
        if a and b and a.group(3) == b.group(1) and (a.group(2).startswith('r.') or '// cold' in a.group(3)):
            out.append('%sacc.Add(r);%s' % (a.group(1), a.group(3)))
            i += 2
            continue
        out.append(lines[i])
        i += 1
    return out


def style_known(lines):
    """`case 0x5464863B:  // Text.WrapWidth`, and its field is mWrapWidth"""
    known = known_names()
    names, taken = {}, {x for y in lines for x in re.findall(r'\bm\w+', split_code(y)[0])}
    for i, x in enumerate(lines):
        mt = re.match(r'(        case (0x[0-9A-F]{8}):)$', x)
        if not mt or int(mt.group(2), 16) not in known:
            continue
        name = known[int(mt.group(2), 16)]
        lines[i] = '%s  // %s' % (mt.group(1), name)
        field = None
        for y in lines[i + 1:]:
            if re.match(r'        (case|default)\b', y):
                break
            f = re.search(r'(?:\bp->|\bprops->|(?<![\w.>]))(%s)\b' % PLACED, y)
            field = field or f and f.group(1)
        new = 'm' + name.split('.')[-1][:1].upper() + name.split('.')[-1][1:]
        if field and new not in taken and field not in names:
            names[field] = new
            taken.add(new)
    return rename(lines, names)


def style_names(lines):
    """a field without a name is named after what reads it: `StreamGuid mAsset08;`"""
    text = '\n'.join(split_code(x)[0] for x in lines)
    own = set(re.findall(r'^    \w+ (%s)(?:\[\w+\])?;' % PLACED, text, re.M))
    readers, last = {}, {}
    for x in text.split('\n'):
        if re.match(r' +(case|default)\b', x):
            last = {}
        for reader, target in re.findall(r'\b(\w+)\((?:\(\w+\*\))?&(?:p->|props->)?(m?\w+)\b(?![\w.\[]|->)', x):
            if target in own:
                readers.setdefault(target, set()).add(reader)
            else:
                last[target] = reader
        mt = re.match(r' +(?:p->|props->)?(m\w+) = (\w+)(\(|;)', x)
        if mt and mt.group(1) in own:
            readers.setdefault(mt.group(1), set()).add(mt.group(2) if mt.group(3) == '(' else last.get(mt.group(2), ''))
    names, taken = {}, set(re.findall(r'\bm\w+', text))
    for field, by in readers.items():
        kinds = {next((y for rx, y in FIELD_NAMES if rx.match(x)), 'Unk') for x in by}
        new = 'm%s%s' % (kinds.pop() if len(kinds) == 1 else 'Unk', re.search(r'[0-9A-F]+$', field).group())
        if new != field and new not in taken:
            names[field] = new
            taken.add(new)
    return rename(lines, names)


def headers(lines, need):
    if CURVE_H in need:
        need.discard(READERS_H)
        lines = [x for x in lines if x != '#include "util/Heap.h"']
    for h in need:
        if h not in lines:
            k = lines.index(READ_HOT_H) if READ_HOT_H in lines else max(
                i for i, x in enumerate(lines) if x.startswith('#include'))
            lines.insert(k, h)
    if need & {READERS_H, CURVE_H}:
        lines = [x for x in lines if x not in (READ_HOT_H, 'struct LooseDataScope;')]
    inc = [i for i, x in enumerate(lines) if x.startswith('#include')]
    lines[inc[0]:inc[-1] + 1] = sorted(x for x in lines[inc[0]:inc[-1] + 1] if x)
    return lines


def align_members(lines):
    at = block_struct(lines)
    if at:
        a, b = at
        width = max([len(split_code(x)[0].rstrip()) for x in lines[a:b] if '  // 0x' in x] or [0])
        for i in range(a, b):
            code, note = split_code(lines[i])
            if note.startswith('// 0x'):
                lines[i] = code.rstrip().ljust(width) + '  ' + note
    return lines


def wrap(line):
    """a declaration of more than 120 columns: its label on a line of its own"""
    if len(line) <= 120 or ' __asm__(' not in line or not line.endswith(';'):
        return [line]
    k = line.index(' __asm__(')
    return [line[:k], '   ' + line[k:]]


def restyle(text):
    if not generated(text):
        return text
    nl = '\r\n' if '\r\n' in text else '\n'
    lines = text.replace('\r\n', '\n').split('\n')
    need = set()
    # a declaration that an earlier run wrapped
    joined = []
    for x in lines:
        if x.startswith('    __asm__(') and joined and joined[-1].endswith(')'):
            joined[-1] += x[3:]
        else:
            joined.append(x)
    lines, types, more = style_callees(joined)
    need |= more
    lines = style_curves(lines, need)
    lines = style_fields(lines, types)
    lines = style_copies(lines)
    lines = style_sums(lines)
    lines = style_known(lines)
    lines = style_names(lines)
    lines = align_members(headers(lines, need))
    lines = [y for x in lines for y in wrap(x)]
    text = re.sub(r'\n{3,}', '\n\n', '\n'.join(lines))
    return text.replace('\n', nl)


def main():
    want = set(sys.argv[1:])
    n = changed = 0
    for path in sorted(glob.glob(os.path.join(ROOT, 'src', 'props', '*.cpp'))):
        if want and os.path.basename(path)[:-4] not in want:
            continue
        with open(path, encoding='utf-8', newline='') as f:
            text = f.read()
        if not generated(text):
            continue
        n += 1
        new = restyle(text)
        if new != text:
            changed += 1
            with open(path, 'w', encoding='utf-8', newline='') as f:
                f.write(new)
    print('%d of %d files changed' % (changed, n))


if __name__ == '__main__':
    main()
