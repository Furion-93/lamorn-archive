"""Metroid Prime 4 ROOM scenes (UI_PauseMenu.pak etc.): entities, components, properties, connections.
usage: room.py summary <room>                 chunk and component-type statistics
       room.py find    <room> <text>          entities whose text component uses a STRP key containing <text>
       room.py tree    <room> <entity> [depth] entity hierarchy (via the 'PMET' parent link)
       room.py entity  <room> <entity>...     components with properties, outgoing (OUT) and incoming (IN) connections
       room.py video   <room>                 report of the Video options rows and their show/hide relays
       room.py sdx     <room> [SDEC|SDAP]     list the connection parameter (SDEC) / payload (SDAP) entries
Indices: every component (entities included) has an index 0..N-1 = order of IDTA chunks. The type/SDEN of index i come
from the COMP chunks of all layers (LAYR/SRIP, third field = index) plus GGOB chunks (LAYR/GSRP, one game object each).
'E123' = entity component 123 (type 0x749749f1), 'C45(38acaaf1)@E123' = component 45 of that type owned by E123.
Formats: see README.md in this folder."""
import sys, struct, collections

T_ENTITY, T_TEXT, T_GROUP, T_RELAY, T_COND = 0x749749f1, 0x38acaaf1, 0xd645278a, 0x8fe0bfc9, 0xabbcfc6a
P_TEXTKEY = 0xd643e3f9          # text component: STRP key (u32 offset, u32 length)
P_COND = 0xc2e39c54             # condition component: nested property list

def chunks(d, p, end):
    """yield (id, offset of data, size) for leaf chunks and recurse into RFRM forms"""
    while p + 24 <= end:
        cid = d[p:p+4]; sz = struct.unpack_from('<Q', d, p+4)[0]
        if cid == b'RFRM':
            form = d[p+20:p+24]
            yield (b'FORM:' + form, p + 32, sz)
            yield from chunks(d, p + 32, p + 32 + sz)
            p += 32 + sz
        else:
            yield (cid, p + 24, sz); p += 24 + sz

def tagged(e, start=4):
    """u16 count + count * (u32 hash, u16 size, data); None if the bytes do not parse exactly"""
    if len(e) < start + 2: return None
    n = struct.unpack_from('<H', e, start)[0]; q = start + 2; out = []
    for _ in range(n):
        if q + 6 > len(e): return None
        h, s = struct.unpack_from('<IH', e, q); out.append((h, e[q+6:q+6+s])); q += 6 + s
    return out if q == len(e) else None

def link_records(x):
    """IDTA list B: u16 n, n * (4 byte kind, GUID target, {u32 param hash, u16 size, data}* ended by u32 0,
    u8 1, u8 1, u32 id). PMET (parent) / PMOC (child, on the group component) have no params (30 bytes)."""
    n = struct.unpack_from('<H', x, 16)[0]; q = 18 + 43*n
    if q + 2 > len(x): return []
    m = struct.unpack_from('<H', x, q)[0]; q += 2; out = []
    for _ in range(m):
        kind, g = x[q:q+4], x[q+4:q+20]; q += 20; params = []
        while True:
            h = struct.unpack_from('<I', x, q)[0]; q += 4
            if h == 0: break
            sz = struct.unpack_from('<H', x, q)[0]; params.append((h, x[q+2:q+2+sz])); q += 2 + sz
        q += 6; out.append((kind, g, params))
    return out

def sdx_entries(s):
    """SDEC / SDAP: u32 n, n * (u8 0, u32 kind hash, u16 size, property list (u16 count + props), u32 0).
    Referenced from the connections: SDEC = filter/parameter value of a connection, SDAP = message payload."""
    n = struct.unpack_from('<I', s, 0)[0]; q = 4; out = []
    for _ in range(n):
        h, l = struct.unpack_from('<IH', s, q+1); out.append((h, tagged(b'\0\0\0\0' + s[q+7:q+7+l]) or s[q+7:q+7+l])); q += 7 + l + 4
    assert q == len(s), 'SDEC/SDAP size mismatch'
    return out

class Room:
    def __init__(self, path):
        d = self.d = open(path, 'rb').read()
        assert d[:4] == b'RFRM' and d[20:24] == b'ROOM'
        self.room_guid = None
        self.sden, self.idta, self.comp, self.other = [], [], [], collections.Counter()
        strp = None; compmap = {}; self.ggob = []
        for cid, o, sz in chunks(d, 32, 32 + struct.unpack_from('<Q', d, 4)[0]):
            if cid == b'SDEN': self.sden.append(d[o:o+sz])
            elif cid == b'IDTA': self.idta.append(d[o:o+sz])
            elif cid == b'STRP': strp = d[o:o+sz]
            elif cid == b'COMP':        # one per layer (LAYR/SRIP); third field = global component index
                for i in range(sz // 12): c = struct.unpack_from('<III', d, o + 12*i); compmap[c[2]] = c
            elif cid == b'GGOB':        # game object group (LAYR/GSRP): GUID16 of the entity, u16 n, n * (type, SDEN, index)
                n = struct.unpack_from('<H', d, o + 16)[0]
                for i in range(n): c = struct.unpack_from('<III', d, o + 18 + 12*i); compmap[c[2]] = c
                self.ggob.append((d[o:o+16], [struct.unpack_from('<III', d, o + 18 + 12*i)[2] for i in range(n)]))
            elif cid == b'SDHR': self.sdhr = d[o:o+sz]
            elif cid == b'SDEC': self.sdec = sdx_entries(d[o:o+sz])
            elif cid == b'SDAP': self.sdap = sdx_entries(d[o:o+sz])
            self.other[cid] += 1
        n = struct.unpack_from('<I', strp, 8)[0]; s = strp[12:12+n]; self.strs = {}; o = 0
        while o < len(s):
            e = s.index(b'\0', o); self.strs[o] = s[o:e].decode('latin1'); o = e + 1
        self.N = len(self.idta)
        assert sorted(compmap) == list(range(self.N)), 'COMP/GGOB entries do not cover IDTA 0..N-1'
        self.comp = [compmap[i] for i in range(self.N)]
        self.gidx = {x[:16]: i for i, x in enumerate(self.idta)}
        self.owner = {}
        for i in range(self.N):
            if self.ctype(i) == T_ENTITY:
                for c in self.comps(i): self.owner[c] = i
        self.kids = collections.defaultdict(list)
        for i in range(self.N):
            if self.ctype(i) == T_ENTITY: self.kids[self.parent(i)].append(i)
        self.incoming = collections.defaultdict(list)
        for i in range(self.N):
            for st, msg, tg, par in self.conns(i): self.incoming[tg].append((i, st, msg, par))

    # --- basic accessors
    def ctype(self, i): return self.comp[i][0]
    def data(self, i): return self.sden[self.comp[i][1]]
    def props(self, i): return tagged(self.data(i))
    def sval(self, v):
        if len(v) == 8:
            off, l = struct.unpack('<II', v)
            if off in self.strs and len(self.strs[off]) == l: return self.strs[off]
    def comps(self, ent):
        e = self.data(ent); k = (len(e) - 67) // 16
        return [self.gidx[e[67+16*j:83+16*j]] for j in range(k)]
    def conns(self, i):
        """IDTA list A: 43 byte connections (u32 state, u32 message, GUID target, u32 index, 15 bytes)"""
        x = self.idta[i]; n = struct.unpack_from('<H', x, 16)[0]; q = 18; r = []
        for _ in range(n):
            if q + 43 > len(x): break
            st, msg = struct.unpack_from('<II', x, q)
            r.append((st, msg, self.gidx.get(x[q+8:q+24]), struct.unpack_from('<I', x, q+24)[0])); q += 43
        return r
    def conn_args(self, i):
        """per connection of conns(i): (SDEC index or None, SDAP index or None) from the 19 bytes after the target GUID:
        u16 nr, u8 has SDEC, u16 SDEC index, u16 0, u8 has SDAP, u16 SDAP index, u16 0, u8 1, u8, u8, u32 hash"""
        x = self.idta[i]; n = struct.unpack_from('<H', x, 16)[0]; r = []
        for k in range(n):
            t = x[18+43*k+24:18+43*k+43]
            if len(t) < 19: break
            r.append((struct.unpack_from('<H', t, 3)[0] if t[2] else None, struct.unpack_from('<H', t, 8)[0] if t[7] else None))
        return r
    def fmt_sdx(self, tab, idx):
        h, pr = (self.sdec if tab == 'SDEC' else self.sdap)[idx]
        if isinstance(pr, bytes): return '%s[%d] %08x %s' % (tab, idx, h, pr.hex())
        return '%s[%d] %08x {%s}' % (tab, idx, h, ', '.join('%08x=%s' % (a, self.fmt(b)) for a, b in pr))
    def links(self, i):
        """IDTA list B: (kind, target index) per link, see link_records"""
        return [(k, self.gidx.get(g)) for k, g, params in link_records(self.idta[i])]
    def parent(self, ent):
        for k, g in self.links(ent):
            if k == b'PMET': return g
        return None
    def label(self, ent):
        out = []
        for c in self.comps(ent):
            if self.ctype(c) == T_TEXT:
                for h, v in self.props(c) or []:
                    if h == P_TEXTKEY and self.sval(v): out.append(self.sval(v))
        return out
    def sublabels(self, ent):
        r = list(self.label(ent))
        for k in self.kids.get(ent, []): r += self.sublabels(k)
        return r

    # --- formatting
    def short(self, ent):
        e = self.data(ent)
        return 'E%d flag=%d [%s] %s' % (ent, e[4], ','.join('%08x' % self.ctype(c) for c in self.comps(ent)), ' | '.join(self.label(ent)))
    def where(self, c):
        if c is None: return '<outside room>'
        o = self.owner.get(c, c); lab = self.sublabels(o) if self.ctype(o) == T_ENTITY else []
        if not lab and self.ctype(o) == T_ENTITY and self.parent(o) is not None:   # row context: labels of the parent group
            lab = ['row ' + l for l in self.sublabels(self.parent(o))]
        return 'C%d(%08x)@E%s%s' % (c, self.ctype(c), o, (' "%s"' % lab[0]) if lab else '')
    def fmt(self, v):
        s = self.sval(v)
        if s: return 'STR ' + s
        if len(v) == 40:   # object reference: u32 id, GUID, u32, room/asset GUID
            return 'REF id=%08x guid=%s asset=%s' % (struct.unpack_from('<I', v)[0], v[4:20].hex(), v[24:40].hex())
        if len(v) == 16:
            t = self.gidx.get(v)
            return ('GUIDREF ' + self.where(t)) if t is not None else 'GUID ' + v.hex()
        if len(v) == 4:
            i = struct.unpack('<I', v)[0]; f = struct.unpack('<f', v)[0]
            return '%#010x (%d / %g)' % (i, i, f)
        if len(v) == 1: return 'u8 %d' % v[0]
        sub = tagged(b'\0\0\0\0' + v)
        if sub: return 'PROPS{' + ', '.join('%08x=%s' % (h, x.hex()) for h, x in sub) + '}'
        return v.hex()
    def dump_entity(self, ent):
        r = [self.short(ent), '  entity: parent=%s template-root=%s pos=%s scale=%s' % (
            self.parent(ent), self.gidx.get(self.data(ent)[7:23]),
            tuple(round(x, 3) for x in struct.unpack_from('<3f', self.data(ent), 23)),
            tuple(round(x, 3) for x in struct.unpack_from('<3f', self.data(ent), 47)))]
        for i in [ent] + self.comps(ent):
            if i != ent:
                r.append('  C%d type %08x sden %d' % (i, self.ctype(i), self.comp[i][1]))
                pr = self.props(i)
                if pr is None: r.append('     raw ' + self.data(i).hex())
                for h, v in pr or []: r.append('     %08x [%d] %s' % (h, len(v), self.fmt(v)))
                for k, g in self.links(i): r.append('     LINK %s -> %s' % (k.hex(), self.where(g)))
            for (st, msg, tg, par), (ec, ap) in zip(self.conns(i), self.conn_args(i)):
                r.append('     OUT C%d on %08x send %08x to %s' % (i, st, msg, self.where(tg)))
                if ec is not None: r.append('         if ' + self.fmt_sdx('SDEC', ec))
                if ap is not None: r.append('         with ' + self.fmt_sdx('SDAP', ap))
            for s, st, msg, par in self.incoming.get(i, []):
                r.append('     IN  C%d %08x from %s on %08x (#%d)' % (i, msg, self.where(s), st, par))
        return r
    def tree(self, ent, depth=0, maxd=99, out=None):
        out = [] if out is None else out
        out.append('  ' * depth + self.short(ent))
        if depth < maxd:
            for k in self.kids.get(ent, []): self.tree(k, depth + 1, maxd, out)
        return out

def video_report(R):
    rows = [e for e in range(R.N) if R.ctype(e) == T_ENTITY and any(l.startswith('Menu_OptionsVideo') for l in R.label(e))]
    out = ['# Video option label entities']
    for e in rows:
        p = R.parent(e); pp = R.parent(p) if p is not None else None
        out.append('%s   parent E%s  grandparent E%s' % (R.short(e), p, pp))
    out.append('\n# Conditions feeding relays that address Video rows')
    for c in range(R.N):
        if R.ctype(c) != T_COND: continue
        hits = []
        for st, msg, tg, par in R.conns(c):
            if tg is None or R.ctype(tg) != T_RELAY: continue
            for st2, msg2, tg2, par2 in R.conns(tg):
                hits.append((st, R.owner.get(tg), msg2, R.where(tg2)))
        if not any('OptionsVideo' in h[3] for h in hits): continue
        pr = dict(R.props(c) or [])
        out.append('condition %s  %s' % (R.where(c), R.fmt(pr.get(P_COND, b''))))
        for s, st, msg, par in R.incoming.get(c, []): out.append('   triggered by %s on %08x' % (R.where(s), st))
        for st, relay, msg2, w in hits: out.append('   output %08x -> relay E%s -> %08x to %s' % (st, relay, msg2, w))
    return out

if __name__ == '__main__':
    cmd, path = sys.argv[1], sys.argv[2]; R = Room(path); out = []
    if cmd == 'summary':
        out.append('components %d, SDEN %d, entities %d' % (R.N, len(R.sden), sum(1 for i in range(R.N) if R.ctype(i) == T_ENTITY)))
        out.append('chunks: ' + ', '.join('%s=%d' % (k.decode('latin1'), v) for k, v in R.other.items()))
        c = collections.Counter(R.ctype(i) for i in range(R.N)); sd = collections.Counter(struct.unpack_from('<I', e)[0] for e in R.sden)
        for t, n in c.most_common():
            tg = sum(1 for e in R.sden if struct.unpack_from('<I', e)[0] == t and tagged(e) is not None)
            out.append('  %08x components=%5d sden=%5d tagged=%5d' % (t, n, sd[t], tg))
    elif cmd == 'find':
        for e in range(R.N):
            if R.ctype(e) == T_ENTITY and any(sys.argv[3] in l for l in R.label(e)):
                chain, p = [], R.parent(e)
                while p is not None and len(chain) < 20: chain.append('E%d' % p); p = R.parent(p)
                out.append('%s   path %s' % (R.short(e), ' < '.join(chain)))
    elif cmd == 'tree': out = R.tree(int(sys.argv[3]), 0, int(sys.argv[4]) if len(sys.argv) > 4 else 99)
    elif cmd == 'entity':
        for e in sys.argv[3:]: out += R.dump_entity(int(e)) + ['']
    elif cmd == 'video': out = video_report(R)
    elif cmd == 'sdx':
        for tab in ([sys.argv[3]] if len(sys.argv) > 3 else ['SDEC', 'SDAP']):
            out += [R.fmt_sdx(tab, i) for i in range(len(R.sdec if tab == 'SDEC' else R.sdap))]
    sys.stdout.buffer.write(('\n'.join(out) + '\n').encode('utf-8'))
