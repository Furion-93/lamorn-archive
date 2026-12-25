"""Property hashes over the three UI ROOMs: owner types, sizes and a value-structure class.
usage: propstat.py [N] [hash ...]      N most frequent props not yet in known/props*.tsv (default 60), or the given ones
       propstat.py --tsv N             print TSV lines (hash, name, meaning, evidence) for the N most frequent unknown
Classes (from the values over all uses): TypedObj(kind) (u32 kind or 0 = none, u16 size, property list),
List (u16 count + entries), VarSize, Bool (u8 0/1), U8, Float, Int, Hash (u32 that looks like a hash: enum value),
StringKey (u32 STRP offset + length), Vec2/Vec3, ColorRGBA (4 floats 0..1), CompRef (GUID of a component in the same
ROOM), GUID (other GUID: asset/object), Ref40 (40-byte object reference), Struct (nested property list), Raw."""
import sys, os, struct, collections, math
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
import room, ui_progress

TYPE_NAME = {}
for f in ('types_s1.tsv', 'types_s3.tsv', 'types_readme.tsv'):
    p = os.path.join(HERE, 'known', f)
    if os.path.exists(p):
        for l in open(p, encoding='utf-8'):
            c = l.rstrip('\n').split('\t')
            if len(c) >= 2 and not l.startswith('#') and c[1] and c[1] != 'readme' and not c[1].startswith('?'):
                try: TYPE_NAME.setdefault(int(c[0], 16), c[1].split('.')[0].split(' ')[0])
                except ValueError: pass

def isfloat(b):
    f = struct.unpack('<f', b)[0]
    return math.isfinite(f) and (f == 0 or 1e-6 < abs(f) < 1e7)

def classify(vals, R_any):
    sizes = collections.Counter(len(v) for v in vals)
    sz = sizes.most_common(1)[0][0]; vs = [v for v in vals if len(v) == sz]
    def typed(v): return v == bytes(4) or (len(v) >= 8 and struct.unpack_from('<H', v, 4)[0] == len(v) - 6)
    if all(typed(v) for v in vals) and any(len(v) > 4 for v in vals):
        kinds = collections.Counter(v[:4][::-1].hex() for v in vals if len(v) > 4)
        return 'TypedObj(%s)' % '/'.join(k for k, c in kinds.most_common(2)), sz   # u32 kind (0 = none), u16 size, props
    def arr(v): return len(v) >= 4 and len(v) == 4 + 4 * struct.unpack_from('<I', v)[0]
    if all(arr(v) for v in vals):
        ns = sorted(set(struct.unpack_from('<I', v)[0] for v in vals))
        return 'ArrayU32[%s]' % '/'.join(map(str, ns[:3])), sz           # u32 count + count * u32
    if len(sizes) > 1:
        if all(len(v) >= 2 for v in vals) and all(struct.unpack_from('<H', v)[0] == 0 for v in vals if len(v) == 2):
            return 'List', sz            # u16 count (0 = empty) + entries: sizes vary with the count
        return 'VarSize', sz
    if all(room.tagged(b'\0\0\0\0' + v) for v in vs if len(v) >= 2) and sz >= 6 and vs: return 'Struct', sz
    if sz == 1: return ('Bool' if set(v[0] for v in vs) <= {0, 1} else 'U8'), sz
    if sz == 2: return 'U16', sz
    if sz == 4:
        ints = [struct.unpack('<I', v)[0] for v in vs]
        if all(i < 0x10000 for i in ints): return 'Int', sz
        if all(isfloat(v) for v in vs): return 'Float', sz
        return 'Hash', sz
    if sz == 8:
        if all(R_any(v, 'str') for v in vs): return 'StringKey', sz
        if all(isfloat(v[:4]) and isfloat(v[4:]) for v in vs): return 'Vec2', sz
    if sz == 12 and all(isfloat(v[i:i+4]) for v in vs for i in (0, 4, 8)): return 'Vec3', sz
    if sz == 16:
        if all(R_any(v, 'comp') for v in vs if v != bytes(16)): return 'CompRef', sz
        fl = [struct.unpack('<4f', v) for v in vs]
        if all(all(math.isfinite(x) and -0.01 <= x <= 1.01 for x in f) for f in fl): return 'ColorRGBA', sz
        if all(isfloat(v[i:i+4]) for v in vs for i in (0, 4, 8, 12)): return 'Vec4', sz
        return 'GUID', sz
    if sz == 40: return 'Ref40', sz
    return 'Raw%d' % sz, sz

def main():
    sys.stdout.reconfigure(encoding="utf-8")
    args = sys.argv[1:]; tsv = '--tsv' in args; args = [a for a in args if a != '--tsv']
    n = int(args.pop(0)) if args and args[0].isdigit() else 60
    k = ui_progress.known('props')
    uses = collections.Counter(); owners = collections.defaultdict(collections.Counter); vals = collections.defaultdict(list)
    parent = collections.defaultdict(collections.Counter)
    rooms = [room.Room(os.path.join(HERE, p)) for p in ui_progress.ROOMS]
    for R in rooms:
        cnt = collections.Counter(R.comp[i][1] for i in range(R.N))   # SDEN uses per instance not needed: count SDEN
        for si, e in enumerate(R.sden):
            t = struct.unpack_from('<I', e)[0]; pr = room.tagged(e)
            stack = [(pr, None)] if pr else []
            while stack:
                lst, par = stack.pop()
                for h, v in lst:
                    uses[h] += 1; owners[h][t] += 1; vals[h].append(v)
                    if par is not None: parent[h][par] += 1
                    if len(v) >= 2:
                        sub = room.tagged(b'\0\0\0\0' + v)
                        if sub: stack.append((sub, h))
    def R_any(v, what):
        for R in rooms:
            if what == 'str' and R.sval(v) is not None: return True
            if what == 'comp' and v in R.gidx: return True
        return False
    hs = [int(h, 16) for h in args] or [h for h, c in uses.most_common() if '%08x' % h not in k][:n]
    for h in hs:
        cls, sz = classify(vals[h], R_any)
        ow = owners[h].most_common(3); t0 = ow[0][0]
        on = TYPE_NAME.get(t0, '%08x' % t0)
        dist = collections.Counter(vals[h]).most_common(3)
        par = parent[h].most_common(1)
        if tsv:
            if len(set(vals[h])) == 1: cls += '(konstant)'
            name = '%s.%s%s' % (on, ('%08x.' % par[0][0]) if par else '', cls)
            ev = 'propstat: %d uses, size %d, owners %s%s, values e.g. %s' % (
                uses[h], sz, ' '.join('%08x×%d' % o for o in ow), (' inside %08x' % par[0][0]) if par else '',
                ' '.join(v.hex()[:24] for v, c in dist))
            print('%08x\t%s\t%s-Wert von %s%s\t%s' % (h, name, cls, on, (' (in Struktur %08x)' % par[0][0]) if par else '', ev))
        else:
            print('%08x uses %-5d %-10s size %-3d owners %s%s | e.g. %s' % (h, uses[h], cls, sz,
                  ' '.join('%s×%d' % (TYPE_NAME.get(t, '%08x' % t), c) for t, c in ow),
                  (' in %08x' % par[0][0]) if par else '', ' '.join('%s×%d' % (v.hex()[:24], c) for v, c in dist)))

if __name__ == '__main__':
    main()
