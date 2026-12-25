"""How far is the UI decoding? Counts over the three UI ROOMs the game loads (pause menu, HUD, title menu).
usage: ui_progress.py [-v]          -v also lists the most frequent unknown hashes per area

Areas (each 0..100 %, weighted by how often a thing occurs in the three ROOMs):
  chunks      chunk ids of the ROOM files (each kind counts once) known: known/chunks*.tsv
  types       component types (by instances)                   known: known/types*.tsv
  props       property hashes in SDEN property lists (by uses) known: known/props*.tsv
  messages    connection states + messages (by connections)    known: known/msgs*.tsv
Total = mean of the four areas. A line in a known/*.tsv file is `hash<TAB>name<TAB>meaning<TAB>evidence`;
a name starting with '?' (a guess) does not count, nor a bare data type
('Float-Wert von …', '<Owner>.Struct'). Hashes are hex without 0x (chunk ids are 4 letters).
A prop with a full proof that no code reads its value counts as decoded with the role "unused"
(known/props_unused_*.tsv, decision of 2026-12-01).
Likewise a component type whose hash appears nowhere in the code or the memory image (no GetType, no factory
registration, so the game never creates it) counts as decoded with the role "Unused.Type" (decision of 2026-12-01).
A message/state hash that occurs only in ROOM connections (no 32/64-bit constant, no split halves, no hash-pool
entry read by code, never seen in a HandleMessage hook run) counts as decoded with the role "unused"
(known/msgs_unused_*.tsv, decision of 2026-12-02).
The line "generic" below the total lists props that count as known but whose only entries are derived from the
data structure ("structure: ..." as evidence, names like 88692800.EnumSlot): data kind and owner are known, the
role in the code was not looked up. -v lists them."""
import sys, os, glob, struct, collections

HERE = os.path.dirname(os.path.abspath(__file__))
ROOMS = ['out/patch/ROOM_87d3f1d9d735214790b8606cd8794bf8.bin', 'out/UI_HUD/ROOM_3662cd4ea347ab4d9bd8576a81f00bf7.bin',
         'out/FrontEnd/ROOM_f18946f8b257de4297d766a9af787a2a.bin']

def load_room_module():
    """room.py, or the multi-layer copy while room.py cannot read HUD/FrontEnd yet"""
    for name in ('room.py', 'out/room_multi_patch_example.py'):
        g = {}; src = open(os.path.join(HERE, name), encoding='utf8').read().split("if __name__ == '__main__':")[0]
        exec(src, g)
        try:
            for p in ROOMS: g['Room'](os.path.join(HERE, p))
            return g
        except Exception:
            continue
    raise SystemExit('no room reader can parse the three ROOMs')

def known(kind):
    k = {}
    for f in glob.glob(os.path.join(HERE, 'known', kind + '*.tsv')):
        for line in open(f, encoding='utf8'):
            line = line.rstrip('\n')
            if not line or line.startswith('#'): continue
            c = line.split('\t')
            if len(c) < 2 or c[1].startswith('?'): continue
            # a bare data type is not a meaning: 'Float-Wert von Text', '<Owner>.Struct'
            if len(c) > 2 and '-Wert von' in c[2] and 'F_' not in c[2]: continue
            if c[1].endswith('.Struct'): continue
            key = c[0].strip().lower()
            k[key] = c[1]
    return k

def generic_props():
    """props whose counting entries all rest on the data structure alone"""
    ev = collections.defaultdict(list)
    for f in glob.glob(os.path.join(HERE, 'known', 'props*.tsv')):
        for line in open(f, encoding='utf8'):
            c = line.rstrip('\n').split('\t')
            if line.startswith('#') or len(c) < 2 or c[1].startswith('?') or c[1].endswith('.Struct'): continue
            ev[c[0].strip().lower()].append(c[3] if len(c) > 3 else '')
    return {h for h, v in ev.items() if all(x.startswith('structure:') for x in v)}

def props_of(e, tagged):
    """property hashes of one SDEN, nested lists included"""
    out = []
    pr = tagged(e)
    stack = [pr] if pr else []
    while stack:
        lst = stack.pop()
        for h, v in lst:
            out.append(h)
            if len(v) >= 2:
                sub = tagged(b'\0\0\0\0' + v)
                if sub: stack.append(sub)
    return out

def main():
    verbose = '-v' in sys.argv
    g = load_room_module(); Room, tagged, chunks = g['Room'], g['tagged'], g['chunks']
    cnt = {a: collections.Counter() for a in ('chunks', 'types', 'props', 'messages')}
    for p in ROOMS:
        path = os.path.join(HERE, p); d = open(path, 'rb').read()
        for cid, o, sz in chunks(d, 32, 32 + struct.unpack_from('<Q', d, 4)[0]):
            cnt['chunks'][cid.decode('latin1').replace('FORM:', '').lower()] += 1
        R = Room(path)
        for i in range(R.N):
            t = R.ctype(i)
            if t != 0xffffffff: cnt['types']['%08x' % t] += 1
            for st, msg, tg, par in R.conns(i):
                cnt['messages']['%08x' % st] += 1; cnt['messages']['%08x' % msg] += 1
        for e in R.sden:
            for h in props_of(e, tagged): cnt['props']['%08x' % h] += 1
    res = {}
    for a, c in cnt.items():
        k = known(a if a != 'messages' else 'msgs')
        if a == 'chunks': c = collections.Counter({h: 1 for h in c})   # kinds, not uses (IDTA/SDEN would dominate)
        tot = sum(c.values()); kn = sum(n for h, n in c.items() if h in k)
        res[a] = (100.0 * kn / tot if tot else 0, len([h for h in c if h in k]), len(c), kn, tot)
    for a, (pct, nk, nd, kn, tot) in res.items():
        print('%-9s %5.1f %%   %4d of %5d distinct known, %7d of %7d uses' % (a, pct, nk, nd, kn, tot))
        if verbose:
            k = known(a if a != 'messages' else 'msgs')
            print('   top unknown: ' + ' '.join('%s(%d)' % (h, n) for h, n in cnt[a].most_common() if h not in k)[:400])
    print('total     %5.1f %%' % (sum(r[0] for r in res.values()) / len(res)))
    gen, kp = generic_props(), known('props')
    gp = [(h, n) for h, n in cnt['props'].most_common() if h in gen and h in kp]
    print('generic   %d props (%d uses) are known by data kind and owner only' % (len(gp), sum(n for h, n in gp)))
    if verbose: print('   ' + ' '.join('%s(%d)=%s' % (h, n, kp[h]) for h, n in gp))

if __name__ == '__main__':
    main()
