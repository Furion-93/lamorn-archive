"""Write Metroid Prime 4 ROOM scenes (and any RFRM asset): parse into a chunk tree, change it, write it back.
usage: roomw.py roundtrip <asset>                        parse + write, must give the same bytes
       roomw.py setprop <room> <out> <comp> <prop> <hex>  set property <prop> (hash) of component index <comp>
                                                          to the bytes <hex> (same size or not)
       roomw.py clone <room> <out> <entity> <new parent> [<list comp> <slot>]
                                         deep copy of an entity subtree (indices as room.py shows); optionally
                                         register the copied menu item in a list controller with a row slot
The tree keeps every header field it does not understand, so unchanged parts are written byte for byte.
Sizes of all enclosing RFRM forms are recomputed on write."""
import sys, struct, os

class Leaf:
    __slots__ = ('cid', 'hdr', 'data')
    def __init__(self, cid, hdr, data): self.cid, self.hdr, self.data = cid, hdr, data   # hdr = 12 bytes after the size
    def bytes(self): return self.cid + struct.pack('<Q', len(self.data)) + self.hdr + self.data

class Form:
    __slots__ = ('form', 'hdr', 'kids', 'tail')
    def __init__(self, form, hdr, kids, tail=b''): self.form, self.hdr, self.kids, self.tail = form, hdr, kids, tail
    def bytes(self):
        body = b''.join(k.bytes() for k in self.kids) + self.tail
        return b'RFRM' + struct.pack('<Q', len(body)) + self.hdr[:8] + self.form + self.hdr[8:] + body
    def find(self, cid):
        """all leaves (or forms, cid = b'FORM:XXXX') with this id, depth first"""
        for k in self.kids:
            if isinstance(k, Leaf):
                if k.cid == cid: yield k
            else:
                if cid == b'FORM:' + k.form: yield k
                yield from k.find(cid)

def parse(d, p=0, end=None):
    """the RFRM form at p (with its header)"""
    assert d[p:p+4] == b'RFRM', d[p:p+4]
    sz = struct.unpack_from('<Q', d, p+4)[0]
    hdr = d[p+12:p+20] + d[p+24:p+32]          # u64 0 | form fourcc | u32 ver, u32 ver2
    form = d[p+20:p+24]
    q, e = p + 32, p + 32 + sz; kids = []
    try:
        while q + 24 <= e:
            s = struct.unpack_from('<Q', d, q+4)[0]
            if d[q:q+4] == b'RFRM':
                if q + 32 + s > e: raise ValueError
                kids.append(parse(d, q)); q += 32 + s
            else:
                if q + 24 + s > e or not d[q:q+4].isalnum(): raise ValueError
                kids.append(Leaf(d[q:q+4], d[q+12:q+24], d[q+24:q+24+s])); q += 24 + s
    except (ValueError, AssertionError, struct.error):
        kids, q = [], p + 32                    # the form holds raw data, not chunks (ENUM, ...)
    return Form(form, hdr, kids, d[q:e])

def load(path):
    d = open(path, 'rb').read(); f = parse(d)
    tail = d[32 + struct.unpack_from('<Q', d, 4)[0]:]
    return f, tail

# --- ROOM helpers -------------------------------------------------------------------------------------------
def props_span(e, start=4):
    """u16 count + count * (u32 hash, u16 size, data) -> list of (hash, offset of data, size)"""
    n = struct.unpack_from('<H', e, start)[0]; q = start + 2; out = []
    for _ in range(n):
        h, s = struct.unpack_from('<IH', e, q); out.append((h, q + 6, s)); q += 6 + s
    assert q == len(e), 'not a flat property list'
    return out

def set_prop(room, comp, prop, value):
    """set property `prop` of component index `comp` (COMP order). The SDEN may be shared by several components
    (the data is deduplicated); then all of them change. Returns the SDEN index."""
    comps = list(room.find(b'COMP'))
    assert len(comps) == 1
    c = comps[0].data; typ, si, ci = struct.unpack_from('<III', c, 12 * comp)
    sden = list(room.find(b'SDEN'))[si]
    assert struct.unpack_from('<I', sden.data)[0] == typ, 'SDEN type differs from COMP type'
    e = sden.data
    for h, o, s in props_span(e):
        if h == prop:
            sden.data = e[:o-2] + struct.pack('<H', len(value)) + value + e[o+s:]
            return si
    raise KeyError('component %d has no property %08x' % (comp, prop))


# --- adding components / entities ---------------------------------------------------------------------------
T_ENTITY, T_GROUP = 0x749749f1, 0xd645278a
LINK_TAIL = bytes.fromhex('000000000101aab44413')      # u32 0, u8 1, u8 1, u32 aab44413 (same in every PMET/PMOC link)

class RoomEdit:
    """component-level view of a ROOM tree. Invariants kept on write (all observed in both ROOMs):
    - SDEN, COMP and IDTA are grouped by component type, groups in the same order in all three
      (type hashes ascending, then 0xd645278a groups and 0x749749f1 entities); new items go to the END of their group
    - COMP entry i = (type, SDEN index, i); IDTA[i] belongs to COMP[i]
    - SDHR = u32 nSDEN, u32 N, u32 N, N GUIDs sorted by their four LE u32 words, N SDEN indices, N component indices
    - LHED +16 = number of entities"""
    def __init__(self, form):
        self.form = form
        self.sdta = next(form.find(b'FORM:SDTA'))
        kids = self.sdta.kids
        self.sdhr = next(k for k in kids if isinstance(k, Leaf) and k.cid == b'SDHR')
        self.sden_hdr = next(k for k in kids if isinstance(k, Leaf) and k.cid == b'SDEN').hdr
        self.idta_hdr = next(k for k in kids if isinstance(k, Leaf) and k.cid == b'IDTA').hdr
        self.sden = [k.data for k in kids if isinstance(k, Leaf) and k.cid == b'SDEN']
        idta = [k.data for k in kids if isinstance(k, Leaf) and k.cid == b'IDTA']
        self.comp_leaf = next(form.find(b'COMP')); self.lhed = next(form.find(b'LHED'))
        c = self.comp_leaf.data
        self.comps = []          # [type, sden index, idta bytes, order key]
        for i in range(len(c) // 12):
            t, si, ci = struct.unpack_from('<III', c, 12 * i); assert ci == i
            self.comps.append([t, si, idta[i], i])
        assert len(self.comps) == len(idta)
        self.sden_order = list(range(len(self.sden)))      # order keys of SDENs
        self.gidx = {x[2][:16]: i for i, x in enumerate(self.comps)}
        self.conn_ids = set()
        for x in self.comps:
            for k in range(struct.unpack_from('<H', x[2], 16)[0]): self.conn_ids.add(x[2][18 + 43*k + 39:18 + 43*k + 43])
        self.rank = {}
        for t, *_ in self.comps: self.rank.setdefault(t, len(self.rank))
    # --- helpers
    def guid(self, i): return self.comps[i][2][:16]
    def new_guid(self):
        while True:
            g = os.urandom(16)
            if g not in self.gidx: return g
    def new_conn_id(self):
        while True:
            g = os.urandom(4)
            if g not in self.conn_ids: self.conn_ids.add(g); return g
    def data(self, i): return self.sden[self.comps[i][1]]
    def ent_comps(self, e):
        d = self.data(e); k = struct.unpack_from('<I', d, 63)[0]
        return [self.gidx[d[67 + 16*j:83 + 16*j]] for j in range(k)]
    def link_spans(self, i):
        """IDTA list B records: (offset, length, kind, target GUID, params)"""
        x = self.comps[i][2]; nA = struct.unpack_from('<H', x, 16)[0]; q = 18 + 43*nA
        nB = struct.unpack_from('<H', x, q)[0]; q += 2; out = []
        for _ in range(nB):
            o = q; kind, g = x[q:q+4], x[q+4:q+20]; q += 20; params = []
            while True:
                h = struct.unpack_from('<I', x, q)[0]; q += 4
                if h == 0: break
                sz = struct.unpack_from('<H', x, q)[0]; params.append((h, x[q+2:q+2+sz])); q += 2 + sz
            q += 6; out.append((o, q - o, kind, g, params))
        return out
    def links(self, i):
        return [(k, self.gidx.get(g)) for o, l, k, g, p in self.link_spans(i)]
    def group_of(self, e):
        """the 0xd645278a component of entity e (holds the PMOC links to the child entities)"""
        for c in self.ent_comps(e):
            if self.comps[c][0] == T_GROUP: return c
        return None
    def children(self, e):
        g = self.group_of(e)
        return [t for k, t in self.links(g) if k == b'PMOC'] if g is not None else []
    def add_sden(self, data):
        """index of an SDEN with exactly this content (reused) or a new one at the end of its type group"""
        try: return self.sden.index(data)
        except ValueError: pass
        self.sden.append(data); self.sden_order.append(len(self.sden_order) + 10**9); return len(self.sden) - 1
    def add_link(self, i, kind, target_guid):
        """append a parameterless link to IDTA of component i. PMET/PMOC end in the constant aab44413, every other
        link kind (e.g. 0x6e7f5168 layout list) has its own unique id"""
        x = self.comps[i][2]; nA = struct.unpack_from('<H', x, 16)[0]; q = 18 + 43*nA
        nB = struct.unpack_from('<H', x, q)[0]
        tail = LINK_TAIL if kind in (b'PMET', b'PMOC') else bytes(4) + bytes([1, 1]) + self.new_conn_id()
        self.comps[i][2] = x[:q] + struct.pack('<H', nB + 1) + x[q+2:] + kind + target_guid + tail
    def set_prop(self, i, prop, value):
        """set a property of component i only (its SDEN is replaced by a reused/new one, others keep theirs).
        The value must keep the size of the property (rule 1 in README)."""
        d = self.sden[self.comps[i][1]]
        for h, o, sz in props_span(d):
            if h == prop:
                assert sz == len(value), 'property %08x has %d bytes, not %d' % (prop, sz, len(value))
                self.comps[i][1] = self.add_sden(d[:o] + value + d[o+sz:]); return
        raise KeyError('component %d has no property %08x' % (i, prop))
    def _sdx_leaf(self, cid): return next(k for k in self.sdta.kids if isinstance(k, Leaf) and k.cid == cid)
    def add_sdx(self, cid, kind, props):
        """append an SDEC/SDAP entry (cid b'SDEC'/b'SDAP'): u8 0, u32 kind, u16 size, u16 count + props
        (u32 hash, u16 size, data), u32 0. props = [(hash, bytes)]. Returns its index."""
        lf = self._sdx_leaf(cid); n = struct.unpack_from('<I', lf.data)[0]
        body = struct.pack('<H', len(props)) + b''.join(struct.pack('<IH', h, len(v)) + v for h, v in props)
        lf.data = struct.pack('<I', n + 1) + lf.data[4:] + b'\0' + struct.pack('<IH', kind, len(body)) + body + bytes(4)
        return n
    def add_strp(self, key):
        """STRP string ref (u32 offset, u32 length) for key; appended to the pool if new"""
        lf = next(self.form.find(b'STRP')); n = struct.unpack_from('<I', lf.data, 8)[0]; pool = lf.data[12:12+n]
        k = key.encode() if isinstance(key, str) else key
        o = 0
        for s in pool.split(b'\0')[:-1]:
            if s == k: return struct.pack('<II', o, len(k))
            o += len(s) + 1
        lf.data = lf.data[:8] + struct.pack('<I', n + len(k) + 1) + pool + k + b'\0' + lf.data[12+n:]
        return struct.pack('<II', n, len(k))
    def conns(self, i):
        """IDTA list A of component i: [(state, msg, target GUID, nr, sdec idx|None, sdap idx|None, id)]"""
        x = self.comps[i][2]; out = []
        for k in range(struct.unpack_from('<H', x, 16)[0]):
            r = x[18+43*k:61+43*k]; st, m = struct.unpack_from('<II', r)
            nr, hc, ci, _, ha, ai = struct.unpack_from('<HBHHBH', r, 24)
            out.append((st, m, r[8:24], nr, ci if hc else None, ai if ha else None, r[39:43]))
        return out
    def add_conn(self, i, state, msg, target_guid, sdec=None, sdap=None):
        """new outgoing connection of component i, placed after the last one with the same trigger state
        (nr = ordinal within that state, like the game's files), flags 01 01 00, fresh unique id"""
        x = self.comps[i][2]; cs = self.conns(i)
        same = [k for k, c in enumerate(cs) if c[0] == state]; pos = (same[-1] + 1) if same else len(cs)
        rec = (struct.pack('<II', state, msg) + target_guid
               + struct.pack('<HBHHBHH', len(same), sdec is not None, sdec or 0, 0, sdap is not None, sdap or 0, 0)
               + bytes([1, 1, 0]) + self.new_conn_id())
        assert len(rec) == 43
        q = 18 + 43*pos
        self.comps[i][2] = x[:16] + struct.pack('<H', len(cs) + 1) + x[18:q] + rec + x[q:]
    def set_conn_sdap(self, i, old_sdap, new_sdap):
        """point every connection of component i that uses SDAP[old_sdap] to SDAP[new_sdap]; returns the count"""
        x = bytearray(self.comps[i][2]); n = 0
        for k in range(struct.unpack_from('<H', x, 16)[0]):
            q = 18 + 43*k + 24
            nr, hc, ci, _, ha, ai = struct.unpack_from('<HBHHBH', x, q)
            if ha and ai == old_sdap: struct.pack_into('<H', x, q + 8, new_sdap); n += 1
        self.comps[i][2] = bytes(x); return n
    def set_conn_msg(self, i, old_msg, new_msg):
        """change the message hash of every outgoing connection (IDTA list A: u32 state, u32 msg, GUID target, ...)
        of component i that sends old_msg; returns the number of changed connections"""
        x = bytearray(self.comps[i][2]); n = 0
        for k in range(struct.unpack_from('<H', x, 16)[0]):
            q = 18 + 43*k + 4
            if struct.unpack_from('<I', x, q)[0] == old_msg: struct.pack_into('<I', x, q, new_msg); n += 1
        self.comps[i][2] = bytes(x); return n
    def set_entity_pos(self, e, xyz):
        d = self.sden[self.comps[e][1]]
        self.comps[e][1] = self.add_sden(d[:23] + struct.pack('<3f', *xyz) + d[35:])
    def entity_pos(self, e): return struct.unpack_from('<3f', self.sden[self.comps[e][1]], 23)
    # --- public operations
    def add_component(self, entity, sden_bytes, idta_bytes, guid=None):
        """new component of `entity`: SDEN (reused if identical), IDTA (its first 16 bytes = GUID are replaced),
        COMP entry; the GUID is appended to the entity's component list. Returns the new component index."""
        t = struct.unpack_from('<I', sden_bytes)[0]
        assert t in self.rank, 'new component types would need a new group (not implemented)'
        g = guid or self.new_guid()
        i = len(self.comps); self.comps.append([t, self.add_sden(sden_bytes), g + idta_bytes[16:], 10**9 + i])
        self.gidx[g] = i
        if entity is not None:
            d = self.data(entity); k = struct.unpack_from('<I', d, 63)[0]
            nd = d[:63] + struct.pack('<I', k + 1) + d[67:] + g
            self.comps[entity][1] = self.add_sden(nd)
        return i
    def clone_entity(self, entity, new_parent):
        """deep copy of `entity` and all child entities (PMOC links of their group components) with all their
        components. Every GUID of the copied set is replaced (also inside SDEN data and IDTA connections/links);
        references to things outside the set stay. Connections get new ids. The copy is linked under `new_parent`
        (PMET of the copy, PMOC on the parent's group component). Returns {old index: new index}."""
        ents = []; todo = [entity]
        while todo:
            e = todo.pop(0); ents.append(e); todo += self.children(e)
        members = []
        for e in ents: members += [e] + self.ent_comps(e)
        gmap = {self.guid(i): self.new_guid() for i in members}
        def remap(b, skip=0):
            out = bytearray(b)
            for o in range(skip, len(b) - 15):
                g = bytes(out[o:o+16])
                if g in gmap: out[o:o+16] = gmap[g]
            return bytes(out)
        new = {}
        # components first (non-entities), then entities so that the entity SDEN can reference them
        for i in members:
            t, si, x, _ = self.comps[i]
            if t == T_ENTITY: continue
            nx = gmap[x[:16]] + remap(x[16:])
            nA = struct.unpack_from('<H', nx, 16)[0]
            for k in range(nA):                          # fresh connection ids
                q = 18 + 43*k + 39; nx = nx[:q] + self.new_conn_id() + nx[q+4:]
            nsd = remap(self.sden[si])
            ni = len(self.comps); self.comps.append([t, self.add_sden(nsd), nx, 10**9 + ni]); self.gidx[gmap[x[:16]]] = ni
            new[i] = ni
        for e in ents:
            t, si, x, _ = self.comps[e]
            nx = gmap[x[:16]] + remap(x[16:])
            for k in range(struct.unpack_from('<H', nx, 16)[0]):     # entities have connections too (ACTV/ICTV)
                q = 18 + 43*k + 39; nx = nx[:q] + self.new_conn_id() + nx[q+4:]
            ni = len(self.comps); self.comps.append([t, self.add_sden(remap(self.sden[si])), nx, 10**9 + ni])
            self.gidx[gmap[x[:16]]] = ni; new[e] = ni
        root = new[entity]
        # PMET of the copy -> new parent (it pointed to the old parent, which is outside the set)
        x = self.comps[root][2]; pg = self.guid(new_parent)
        for o, l, kind, g, params in self.link_spans(root):
            if kind == b'PMET': x = x[:o+4] + pg + x[o+20:]; break
        self.comps[root][2] = x
        g = self.group_of(new_parent); assert g is not None, 'new parent has no group component'
        self.add_link(g, b'PMOC', gmap[self.guid(entity)])
        return new
    def add_list_entry(self, list_comp, item_entity, slot, after=None):
        """menu list controller (0x07edf6b2, e.g. C1519 of the video menu): link kind 0x96ad759e to the item entity
        (the one with the 0x3cfffc01 menu item), param 0xfcd32049 = {0x0dd3ca35: i32 row slot}; -1 = value sub-item.
        Inserted after the link to `after` (entity index) or at the end."""
        x = self.comps[list_comp][2]
        rec = (bytes.fromhex('9e75ad96') + self.guid(item_entity) + bytes.fromhex('4920d3fc') + struct.pack('<H', 12)
               + bytes.fromhex('010035cad30d0400') + struct.pack('<i', slot) + bytes(4) + bytes([1, 1]) + self.new_conn_id())
        spans = self.link_spans(list_comp); pos = spans[-1][0] + spans[-1][1] if spans else len(x)
        if after is not None:
            for o, l, k, g, p in spans:
                if g == self.guid(after): pos = o + l
        nA = struct.unpack_from('<H', x, 16)[0]; q = 18 + 43*nA; nB = struct.unpack_from('<H', x, q)[0]
        x = x[:q] + struct.pack('<H', nB + 1) + x[q+2:pos] + rec + x[pos:]
        self.comps[list_comp][2] = x
    def set_list_slot(self, list_comp, item_entity, slot):
        """change the row slot (param 0xfcd32049 / 0x0dd3ca35) of the link to item_entity in a list controller;
        a link without the param (slot 0) gets one"""
        x = self.comps[list_comp][2]; g = self.guid(item_entity)
        for o, l, k, tg, params in self.link_spans(list_comp):
            if tg != g: continue
            rec = (k + tg + bytes.fromhex('4920d3fc') + struct.pack('<H', 12) + bytes.fromhex('010035cad30d0400')
                   + struct.pack('<i', slot) + x[o+l-10:o+l])           # keep u32 0, flags and the link id
            self.comps[list_comp][2] = x[:o] + rec + x[o+l:]; return
        raise KeyError('no link to entity %d' % item_entity)
    # --- write back
    def commit(self):
        n = len(self.comps)
        corder = sorted(range(n), key=lambda i: (self.rank[self.comps[i][0]], self.comps[i][3]))
        styp = [struct.unpack_from('<I', d)[0] for d in self.sden]
        sorder = sorted(range(len(self.sden)), key=lambda j: (self.rank[styp[j]], self.sden_order[j]))
        snew = {old: new for new, old in enumerate(sorder)}
        comps = [self.comps[i] for i in corder]
        self.sdta.kids = ([self.sdhr] + [Leaf(b'SDEN', self.sden_hdr, self.sden[j]) for j in sorder]
                          + [k for k in self.sdta.kids if isinstance(k, Leaf) and k.cid in (b'SDEC', b'SDAP')]
                          + [Leaf(b'IDTA', self.idta_hdr, c[2]) for c in comps])
        self.comp_leaf.data = b''.join(struct.pack('<III', c[0], snew[c[1]], i) for i, c in enumerate(comps))
        srt = sorted(range(n), key=lambda i: struct.unpack('<4I', comps[i][2][:16]))
        self.sdhr.data = (struct.pack('<III', len(self.sden), n, n) + b''.join(comps[i][2][:16] for i in srt)
                          + struct.pack('<%dI' % n, *[snew[comps[i][1]] for i in srt]) + struct.pack('<%dI' % n, *srt))
        ne = sum(1 for c in comps if c[0] == T_ENTITY)
        self.lhed.data = self.lhed.data[:16] + struct.pack('<I', ne) + self.lhed.data[20:]
        # keep the edit object usable
        self.comps = [[c[0], snew[c[1]], c[2], i] for i, c in enumerate(comps)]
        self.sden = [self.sden[j] for j in sorder]; self.sden_order = list(range(len(self.sden)))
        self.gidx = {c[2][:16]: i for i, c in enumerate(self.comps)}

if __name__ == '__main__':
    cmd = sys.argv[1]
    if cmd == 'roundtrip':
        d = open(sys.argv[2], 'rb').read(); f, tail = load(sys.argv[2]); w = f.bytes() + tail
        print('same' if w == d else 'DIFFERENT (%d vs %d bytes)' % (len(w), len(d)))
        sys.exit(0 if w == d else 1)
    elif cmd == 'setprop':
        f, tail = load(sys.argv[2])
        si = set_prop(f, int(sys.argv[4]), int(sys.argv[5], 16), bytes.fromhex(sys.argv[6]))
        open(sys.argv[3], 'wb').write(f.bytes() + tail); print('changed SDEN', si)
    elif cmd == 'clone':
        f, tail = load(sys.argv[2]); ed = RoomEdit(f)
        new = ed.clone_entity(int(sys.argv[4]), int(sys.argv[5])); root = new[int(sys.argv[4])]
        if len(sys.argv) > 7:
            lc, slot = int(sys.argv[6]), int(sys.argv[7]); item = None
            for o, l, k, g, p in ed.link_spans(lc):          # the original item that is listed -> its copy
                old = ed.gidx.get(g)
                if old in new: item = new[old]; after = old
            assert item is not None, 'the list has no link into the copied subtree'
            ed.add_list_entry(lc, item, slot, after); print('listed copy of entity %d in component %d, slot %d' % (after, lc, slot))
        g = ed.comps[root][2][:16]; ed.commit()
        open(sys.argv[3], 'wb').write(f.bytes() + tail)
        print('cloned %d components; new root entity GUID %s = index %d' % (len(new), g.hex(), ed.gidx[g]))
