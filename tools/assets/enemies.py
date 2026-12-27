"""Take an enemy out of one ROOM of Metroid Prime 4 and put it in the place of one of another room (library of tools/encounter.py).
Works on the rooms of the player's own dump; nothing of them belongs into the repository.
Rules that cost a crash, a hang or an invisible enemy each:
- A copy gets new GUIDs, other ones in every room: the same twice in two loaded rooms makes both silent.
- The groups (GGOB) of a layer stand in the order of their GUIDs as four u32, the game finds them by halving.
- A flyer's route is a ring of points (component POINT, link NEXT) that has to stay closed.
- Texts (STRP), filters (SDEC) and payloads (SDAP) of the connections are numbers into tables of the room: they move along.
- Awake is byte 4 of an entity's data: 0 waits for a message of its old room.
- The room's load list (LRES) names every asset that is not always loaded; those of other packages have to come into the patch package."""
import sys, os, struct, math, random, hashlib, pickle, collections
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import roomw as W, room as R, pak

ENTITY, RELAY = R.T_ENTITY, R.T_RELAY
DAMAGE, HEALTH, LIFE, SENSES, POINT, SPAWNER, EFFECT, CHARACTER, GROUP = (0xe860f513, 0x91e6bdc4, 0xc0af4f1d, 0x2095a979, 0xd898656d, 0xde522669, 0xfdd83489, 0xbca078f7, 0xd645278a)
PARENT, NEXT, TEMPLATE = b'PMET', bytes.fromhex('487b6985'), bytes.fromhex('0f8fdf4e')   # kinds of links
FIRES, DEAD, KILLED, ENDED = 0xb4a0c8c1, 0xd1c0e907, 0xa3ca8405, 0xf3cd3d8d            # states: relay, life, damage, effect
WAKE, SLEEP, FIRE, FIRE_ALSO, PLAY = 0x41435456, 0x49435456, 0xd432447e, 0x409781b6, 0x73263fa4   # messages
GONE, HURT = 0xa7e8a08c, 0x101d2090                                                    # from a copy to its spawner: it is over; it is dead
MOST, KIND = 0x0a6b2115, 0x5435052a                                                    # properties: copies at once; the character's data
ALWAYS = ('Preload/DuplicateData.pak', 'Patch/Z_198_NXPatch.pak.patch', 'Kernel.pak', 'MiscData.pak')
LEAF = ('TXTR', 'ENUM')                                                                 # assets that name no others
order = lambda g: struct.unpack('<4I', g)
u32 = struct.Struct('<I').pack
word = lambda b, o=0: struct.unpack_from('<I', b, o)[0]


class Library:
    """the packages of a RomFS: where every asset is, and the names of the rooms"""
    def __init__(self, romfs, cache=None):
        self.romfs = romfs
        paks = sorted(os.path.relpath(os.path.join(d, f), romfs).replace(os.sep, '/') for d, _, fs in os.walk(romfs, followlinks=True) for f in fs if f.endswith(('.pak', '.pak.patch')))
        state = [(p, os.path.getsize(os.path.join(romfs, p)), int(os.path.getmtime(os.path.join(romfs, p)))) for p in paks]
        saved = None
        if cache and os.path.exists(cache):
            with open(cache, 'rb') as f: saved = pickle.load(f)
        if not saved or saved[0] != state:
            tocs, names = {}, {}
            for p in paks:
                head = pak.read_head(os.path.join(romfs, p)); chunks, assets = pak.read_toc(head)
                tocs[p] = [(t, bytes(g), off, size, stored) for t, g, _, _, off, size, stored in assets]
                for cid, o, size, _ in chunks:
                    if cid != 'STRG': continue
                    d = head[o+24:o+24+size]; q = 4
                    for _ in range(word(d)):
                        n = word(d, q+20)
                        if d[q:q+4][::-1] == b'ROOM' or d[q:q+4] == b'ROOM': names[d[q+24:q+24+n].decode('latin1')] = bytes(d[q+4:q+20])
                        q += 24 + n
            saved = (state, tocs, names)
            if cache:
                os.makedirs(os.path.dirname(cache), exist_ok=True)
                with open(cache, 'wb') as f: pickle.dump(saved, f)
        _, tocs, self.rooms = saved
        self.assets = {}
        for p in sorted(tocs, key=lambda p: (ALWAYS.index(p) if p in ALWAYS else len(ALWAYS), p)):
            for t, g, off, size, stored in tocs[p]: self.assets.setdefault(g, (p, t, off, size, stored))
        self.heads = {g[:4] for g in self.assets}

    def content(self, guid):
        p, t, off, size, stored = self.assets[guid]
        return pak.content(os.path.join(self.romfs, p), (t, guid, 0, 0, off, size, stored))

    def scene(self, name):
        """the room of that name as a Scene"""
        if name not in self.rooms: raise SystemExit('no room %s; similar: %s' % (name, ', '.join(sorted(n for n in self.rooms if name.split('_')[-1].lower() in n.lower())[:12])))
        return Scene(self.content(self.rooms[name]), self.rooms[name])

    def refs(self, d, own=None):
        """the assets that are named in the data"""
        out = set()
        for i in range(len(d) - 15):
            if d[i:i+4] in self.heads and d[i:i+16] in self.assets and d[i:i+16] != own: out.add(bytes(d[i:i+16]))
        return out

    def closure(self, start):
        """those assets and all they need, rooms left out"""
        done, todo = set(), [g for g in start if self.assets[g][1] != 'ROOM']
        while todo:
            g = todo.pop()
            if g in done: continue
            done.add(g)
            if self.assets[g][1] not in LEAF: todo += [x for x in self.refs(self.content(g), g) if self.assets[x][1] != 'ROOM' and x not in done]
        return done


# --- the parts of a room --------------------------------------------------------------------------------------
class Part:
    """an entity or a component: t type, g GUID, i index (None: new), d data, s index of its data, h header of the data,
    c connections (43 bytes: state, message, target, number, filter?, filter, .., payload?, payload, .., id), l links (kind, target, ..)"""
    __slots__ = ('t', 'g', 'i', 'd', 's', 'h', 'c', 'l', 'n')

class Layer:
    """gg: groups (leaf, parts), cs: the other parts"""
    __slots__ = ('lhed', 'gsrp', 'comp', 'gg', 'cs')

def connections(x):
    return [x[18+43*k:61+43*k] for k in range(struct.unpack_from('<H', x, 16)[0])]

def links(x):
    q = 18 + 43 * struct.unpack_from('<H', x, 16)[0]; n = struct.unpack_from('<H', x, q)[0]; q += 2; out = []
    for _ in range(n):
        p = q; q += 20
        while True:
            h = word(x, q); q += 4
            if not h: break
            q += 2 + struct.unpack_from('<H', x, q)[0]
        q += 6; out.append(x[p:q])
    assert q == len(x), 'links'
    return out

def rotation(w):   # Rz Ry Rx
    (cx, sx), (cy, sy), (cz, sz) = [(math.cos(math.radians(a)), math.sin(math.radians(a))) for a in w]
    return [[cz*cy, cz*sy*sx-sz*cx, cz*sy*cx+sz*sx], [sz*cy, sz*sy*sx+cz*cx, sz*sy*cx-cz*sx], [-sy, cy*sx, cy*cx]]

def angles(m):
    y = -math.asin(max(-1, min(1, m[2][0])))
    return [math.degrees(a) for a in (math.atan2(m[2][1], m[2][2]), y, math.atan2(m[1][0], m[0][0]))]

def place(d): return struct.unpack_from('<6f', d, 23)   # position and angles of an entity
def put(d, at): return d[:23] + struct.pack('<3f', *at) + d[35:]
def yaw(w): m = rotation(w[3:]); return math.atan2(m[0][2], m[2][2])

def moved(d, a, b):
    """an entity of the enemy that stands at b, for one that stands at a: turned about the vertical axis only"""
    p = place(d); u = yaw(a) - yaw(b); c, s = math.cos(u), math.sin(u); x, y, z = [p[i] - b[i] for i in range(3)]
    m = rotation(p[3:]); m = [[c*m[0][k] + s*m[2][k] for k in range(3)], m[1], [-s*m[0][k] + c*m[2][k] for k in range(3)]]
    return d[:23] + struct.pack('<6f', a[0] + c*x + s*z, a[1] + y, a[2] - s*x + c*z, *angles(m)) + d[47:]

def swapped(d, new):
    heads = {g[:4] for g in new}; o = bytearray(d); i = 0
    while i + 16 <= len(d):
        if d[i:i+4] in heads and d[i:i+16] in new: o[i:i+16] = new[d[i:i+16]]; i += 16
        else: i += 1
    return bytes(o)

def wanted(d): return [d[4+20*i:24+20*i] for i in range(word(d))]   # LRES: type and GUID


class Scene:
    def __init__(self, data, guid):
        self.f = W.parse(data); self.tail = data[32 + struct.unpack_from('<Q', data, 4)[0]:]; self.guid = guid
        self.random = random.Random(hashlib.sha256(data).digest())
        self.sdta = next(self.f.find(b'FORM:SDTA')); kids = self.sdta.kids
        self.sden = [k for k in kids if k.cid == b'SDEN']; self.idta = [k for k in kids if k.cid == b'IDTA']; self.sdhr = next(k for k in kids if k.cid == b'SDHR')
        self.layers = []; self.foreign = set(); self.need = []; self.notes = []
        for L in self.f.find(b'FORM:LAYR'):
            l = Layer(); l.lhed = next(L.find(b'LHED')); l.gsrp = next(L.find(b'FORM:GSRP')); l.comp = next(L.find(b'COMP')); self.layers.append(l)
            l.gg = [(g, [self._part(struct.unpack_from('<III', g.data, 18+12*i)) for i in range(struct.unpack_from('<H', g.data, 16)[0])]) for g in l.gsrp.kids]
            l.cs = [self._part(struct.unpack_from('<III', l.comp.data, 12*i)) for i in range(len(l.comp.data) // 12)]
        self.header = next((g.hdr for l in self.layers for g, _ in l.gg), None)   # of a group
        assert [c.i for c in self._items()] == list(range(len(self.idta))), 'order of the parts'
        self.count()

    def _part(self, t):
        c = Part(); c.t, c.s, c.i = t; x = self.idta[c.i].data; c.g = x[:16]; c.c = connections(x); c.l = links(x); c.d = self.sden[c.s].data; c.h = self.sden[c.s].hdr
        return c

    def _items(self):
        for l in self.layers:
            for _, cs in l.gg: yield from cs
            yield from l.cs

    def count(self):
        """after every change: numbers, owners and children anew"""
        self.all = list(self._items()); self.kids = collections.defaultdict(list); self.owner = {}
        for i, c in enumerate(self.all): c.i = i
        self.g = {c.g: c for c in self.all}; assert len(self.g) == len(self.all), 'a GUID twice'
        for c in self.all:
            if c.t != ENTITY: continue
            for l in c.l:
                if l[:4] == PARENT: self.kids[l[4:20]].append(c)
            for g in self.members(c): self.owner[g] = c

    def members(self, e): return [e.d[67+16*k:83+16*k] for k in range(word(e.d, 63))]
    def parent(self, e): return next((self.g.get(l[4:20]) for l in e.l if l[:4] == PARENT), None)
    def new_guid(self): return bytes(self.random.getrandbits(8) for _ in range(16))
    def new_id(self): return bytes(self.random.getrandbits(8) for _ in range(4))
    def layer(self, c): return next(l for l in self.layers if any(c is x for x in l.cs) or any(c is x for _, cs in l.gg for x in cs))

    def tree(self, root):
        """an entity and everything below it, the root first"""
        out, todo = [], [root]
        while todo:
            e = todo.pop(0); out.append(e); out += [self.g[g] for g in self.members(e)]; todo += self.kids[e.g]
        return out

    # --- enemies
    def enemies(self):
        """[(root, main entity, kind)]: main = the one with the damage component; kind = first bytes of the character's GUID"""
        out = []
        for c in self.all:
            if c.t != DAMAGE or c.g not in self.owner: continue
            main = root = self.owner[c.g]; have = [self.g[g] for g in self.members(main)]
            if not any(x.t == HEALTH for x in have): continue
            while (up := self.parent(root)) is not None and up.d[7:23] == root.d[7:23]: root = up
            kind = None
            for x in have:
                k = x.d.find(u32(KIND)) if x.t == CHARACTER else -1
                if k >= 0: kind = x.d[k+18:k+34].hex()[:8]
            out.append((root, main, kind))
        return out

    def ties(self, root):
        """connections from the rest of the room to this enemy, and from it to the rest: a source should have none"""
        have = {c.g for c in self.tree(root)}
        return (sum(k[8:24] in have for c in self.all if c.g not in have for k in c.c), sum(k[8:24] not in have for g in have for k in self.g[g].c))

    def whole(self, root):
        """the enemy and the points of its route when those are its own (a flyer): the ring has to stay closed"""
        T = self.tree(root); have = {c.g for c in T}; todo = [c for c in T if c.t == POINT]
        while todo:
            for l in todo.pop().l:
                e = self.g.get(l[4:20])
                if e is None or e.t != ENTITY or e.g in have: continue
                if self.parent(e) is not None: raise SystemExit('this enemy shares its route with another one')
                n = [e] + [self.g[g] for g in self.members(e)]; T += n; have |= {c.g for c in n}; todo += [c for c in n if c.t == POINT]
        # one that hovers up and down on a route right above itself, linked like a walker's, with no other user: takes it along
        ring, own = self.route(T)
        if len(ring) > 1 and not own and self.upright(ring):
            n = [c for e in ring for c in [e] + [self.g[g] for g in self.members(e)]]; ng = {c.g for c in n}
            if not any(l[4:20] in ng for c in self.all if c.g not in ng and c.g not in have for l in c.l): T += n
        return T

    @staticmethod
    def upright(ring):
        P = [place(e.d) for e in ring]; return max(abs(p[k] - P[0][k]) for p in P for k in (0, 2)) < .5

    def point(self, e): return next((self.g[g] for g in self.members(e) if self.g[g].t == POINT), None)

    def route(self, T):
        """the points of the route in their order, and whether the enemy flies it (the route runs through points of its own)"""
        have = {c.g for c in T}; own = [c for c in T if c.t == ENTITY and self.point(c)]
        at = own[:1] or [self.g[l[4:20]] for c in T for l in c.l if l[4:20] not in have and l[4:20] in self.g and self.g[l[4:20]].t == ENTITY and self.point(self.g[l[4:20]])][:1]
        out = []
        while at and at[0] not in out:
            e = at[0]; out.append(e); p = self.point(e); at = [self.g[l[4:20]] for l in p.l if l[:4] == NEXT] if p else []
        return out, bool(own)

    def way(self, g):
        """a point of a patrol"""
        return g in self.foreign or g in self.g and self.g[g].t == ENTITY and any(self.g[x].t == POINT for x in self.members(self.g[g]))

    def adopt(self, other, root):
        """enemy `root` of another room as a layer of its own; its texts, filters and payloads go into the tables of this room. (root, layer)"""
        T = other.whole(root); have = {c.g for c in T}; mine, theirs = [next(x.f.find(b'STRP')) for x in (self, other)]; words = theirs.data[12:]
        assert not have & set(self.g), 'this enemy is in the room already'
        def text(d):
            o = bytearray(d); i = 0
            while i + 10 <= len(d):
                if d[i:i+2] == b'\x08\0':
                    a, n = struct.unpack_from('<II', d, i+2)
                    if 0 < n < 200 and a + n < len(words) and (a == 0 or words[a-1] == 0) and words[a+n] == 0 and b'\0' not in words[a:a+n]:
                        w = words[a:a+n] + b'\0'; xs = mine.data[12:]; p = 0 if xs.startswith(w) else xs.find(b'\0' + w) + 1
                        if not p and not xs.startswith(w): p = len(xs); mine.data = mine.data[:8] + u32(len(xs) + len(w)) + xs + w
                        struct.pack_into('<II', o, i+2, p, n); i += 10; continue
                i += 1
            return bytes(o).replace(other.guid, self.guid)
        def split(d):
            q = 4; o = []
            for _ in range(word(d)): n = struct.unpack_from('<H', d, q+5)[0]; o.append(d[q:q+11+n]); q += 11 + n
            assert q == len(d); return o
        tables = {k: (next(self.f.find(k)), split(next(self.f.find(k)).data), split(next(other.f.find(k)).data)) for k in (b'SDEC', b'SDAP')}
        def entry(k, i):
            _, x, y = tables[k]; e = text(y[i])
            if e not in x: x.append(e)
            return x.index(e)
        new = {}
        for c in T:
            n = Part(); n.t, n.g, n.i, n.h, n.l, n.c = c.t, c.g, None, c.h, list(c.l), []; n.s = len(self.sden); self.sden.append(W.Leaf(b'SDEN', c.h, text(c.d))); n.d = self.sden[-1].data
            for k in c.c:
                if k[8:24] not in have: continue
                k = bytearray(k)
                if k[26]: struct.pack_into('<H', k, 27, entry(b'SDEC', struct.unpack_from('<H', k, 27)[0]))
                if k[31]: struct.pack_into('<H', k, 32, entry(b'SDAP', struct.unpack_from('<H', k, 32)[0]))
                n.c.append(bytes(k))
            new[c.g] = n
        for c in other.all:   # asleep until something of its own room wakes it: awake from the start here
            for k in c.c:
                if c.g in have or k[8:24] not in have or word(k, 4) != WAKE or new[k[8:24]].t != ENTITY: continue
                n = new[k[8:24]]; l = self.sden[n.s]
                if not l.data[4]: l.data = l.data[:4] + b'\1' + l.data[5:]; n.d = l.data
        for leaf, x, _ in tables.values(): leaf.data = u32(len(x)) + b''.join(x)
        L = Layer(); L.lhed = L.gsrp = L.comp = None
        L.gg = [(g, [new[c.g] for c in cs]) for l in other.layers for g, cs in l.gg if cs[0].g in have]; L.cs = [new[c.g] for l in other.layers for c in l.cs if c.g in have]
        assert len(L.cs) + sum(len(cs) for _, cs in L.gg) == len(T), 'a group with parts of others'
        self.foreign |= {l[4:20] for c in T for l in c.l if l[4:20] not in have and other.way(l[4:20])}
        self.layers.append(L); self.count()
        return new[T[0].g], L

    def replace(self, old, new, ring=10.0, up=None):
        """a copy of enemy `new` (a root of this scene, see adopt) stands where `old` stood. ring: radius of the way of a flyer without one;
        up: how much higher one flies than the old one stood"""
        A, B = self.whole(old), self.whole(new); ga, gb = {c.g for c in A}, {c.g for c in B}; lost = self.notes
        # counterparts: the root, the main entity, then components by type and place in it
        main = lambda T: self.owner[next(c for c in T if c.t == DAMAGE).g]
        ma, mb = main(A), main(B); twin = {old.g: new.g, ma.g: mb.g}
        def types(e):
            o = collections.defaultdict(list)
            for g in self.members(e): o[self.g[g].t].append(g)
            return o
        ta, tb = types(ma), types(mb)
        for t in ta: twin.update(zip(ta[t], tb.get(t, [])))
        for t in (LIFE, SENSES, HEALTH):   # can stand on another entity than the main one
            x, y = ([c.g for c in T if c.t == t] for T in (A, B))
            if x and y: twin.setdefault(x[0], y[0])
        way, flies = self.route(B); here = place(ma.d); spot = {}
        if self.route(A)[1] and not flies: lost.append('the old one flies its own route, the new one has none: a flyer stays where it comes')
        if flies:
            here = (here[0], here[1] + (up if up is not None else 0 if self.route(A)[1] else 2.5), *here[2:])
            if len(way) > 1 and self.upright(way):
                low = min(place(e.d)[1] for e in way); spot = {e.g: (here[0], here[1] + place(e.d)[1] - low, here[2]) for e in way}
            else:
                spot = {e.g: (here[0] + ring * math.sin(2*math.pi*i/len(way)), here[1], here[2] + ring * math.cos(2*math.pi*i/len(way))) for i, e in enumerate(way)}
        patrol = [l[4:20] for c in A for l in c.l if l[4:20] not in ga and self.way(l[4:20])]
        # what the room says to parts of the old one goes to their counterparts, which take their GUIDs
        used = {k[8:24] for c in self.all if c.g not in ga for k in c.c if k[8:24] in ga} | {l[4:20] for c in self.all if c.g not in ga for l in c.l if l[4:20] in ga}
        guid, remap = {}, {}
        for x in sorted(used, key=lambda g: self.g[g].i):
            if x in twin: guid[twin[x]] = x
            elif self.g[x].t == ENTITY: remap[x] = ma.g; guid[mb.g] = ma.g
            else: lost.append('a message to %08x' % self.g[x].t)
        for c in B: guid.setdefault(c.g, None)
        for g in guid: guid[g] = guid[g] or self.new_guid()
        # what the old one tells the room; relays in it are followed back to who fires them
        def sources(c, state, depth=0):
            if c.g in twin: return [(twin[c.g], state, None)]
            out = []
            if c.t == RELAY and depth < 4:
                for p in A:
                    for k in p.c:
                        if k[8:24] == c.g and word(k, 4) in (FIRE, FIRE_ALSO): out += [(g, st, flt or (k[26:31] if k[26] else None)) for g, st, flt in sources(p, k[:4], depth+1)]
            return out
        extra, more = collections.defaultdict(list), collections.defaultdict(list)
        for c in A:
            for k in c.c:
                if k[8:24] in ga: continue
                found = sources(c, k[:4])
                if not found: lost.append('message %08x from %08x' % (word(k, 4), c.t))
                for g, state, flt in found: n = state + k[4:]; extra[g].append(n[:26] + flt + n[31:] if flt and not k[26] else n)
            for l in c.l:
                if l[:4] != PARENT and l[4:20] not in ga and not self.way(l[4:20]):
                    if c.g in twin: more[twin[c.g]].append(l)
                    else: lost.append('a link of %08x' % c.t)
        above = [l for l in old.l if l[:4] == PARENT]; copy = {}
        for c in B:
            n = Part(); n.t, n.h, n.s, n.i, n.g = c.t, c.h, c.s, None, guid[c.g]
            byState = collections.OrderedDict()
            for k in [k for k in c.c if k[8:24] in gb] + extra.get(c.g, []): byState.setdefault(k[:4], []).append(k)
            n.c = [k[:8] + guid.get(k[8:24], k[8:24]) + struct.pack('<H', j) + k[26:39] + self.new_id() for ks in byState.values() for j, k in enumerate(ks)]
            n.l = [l[:4] + guid[l[4:20]] + l[20:] for l in c.l if l[4:20] in gb] + more.get(c.g, []) + [l[:4] + patrol[0] + l[20:] for l in c.l if patrol and l[4:20] not in gb and self.way(l[4:20])]
            n.d = swapped(c.d, guid)
            if c is new: n.l = above + [l for l in n.l if l[:4] != PARENT]; n.d = n.d[:4] + old.d[4:7] + n.d[7:]
            if c.t == ENTITY: n.d = moved(n.d, here, place(mb.d))
            if c.g in spot: n.d = put(n.d, spot[c.g])
            copy[c.g] = n
        la, lb = self.layer(old), self.layer(new); gone = lambda c: c.i is not None and c.g in ga
        groups = [(W.Leaf(g.cid, g.hdr, guid.get(g.data[:16], g.data[:16]) + g.data[16:]), [copy[c.g] for c in cs]) for l in self.layers for g, cs in l.gg if cs[0].g in gb]
        single = [copy[c.g] for l in self.layers for c in l.cs if c.g in gb]
        assert len(single) + sum(len(cs) for _, cs in groups) == len(B)
        for c in self.all:
            if c.g in ga or not remap: continue
            c.c = [k[:8] + remap.get(k[8:24], k[8:24]) + k[24:] for k in c.c]; c.l = [l[:4] + remap.get(l[4:20], l[4:20]) + l[20:] for l in c.l]
        for l in self.layers:
            l.gg = [(g, cs) for g, cs in l.gg if not gone(cs[0])]; l.cs = [c for c in l.cs if not gone(c)]
            if l is la: l.gg += groups; l.cs = sorted(l.cs + single, key=lambda c: ((c.t == GROUP) + 2 * (c.t == ENTITY), c.t))
            l.gg.sort(key=lambda g: order(g[0].data[:16]))
        for leaf in self.loads(la):
            have = set(wanted(leaf.data)); add = [t for t in self.need if t not in have]; leaf.data = u32(len(have) + len(add)) + leaf.data[4:] + b''.join(add)
        self.layers = [l for l in self.layers if l.lhed is not None or l is not lb]; self.count()
        return self.g[guid[new.g]]

    def loads(self, layer):
        return [next(u.find(b'LRES')) for u in self.f.find(b'FORM:LUNT') if layer.lhed.data[:16] in next(u.find(b'LLYR')).data]

    def connect(self, c, state, message, target, like, flt=b'\0' * 5):
        """one more connection, behind the others of that state. like: a connection whose other fields are taken"""
        same = [i for i, k in enumerate(c.c) if word(k) == state]; at = same[-1] + 1 if same else len(c.c)
        c.c.insert(at, u32(state) + u32(message) + target.g + struct.pack('<H', len(same)) + flt + like[31:39] + self.new_id())

    def group(self, parts):
        """each entity of them as a group of its own (its parts, then itself), as the templates of a spawner are"""
        have = {c.g for c in parts}; l = self.layer(parts[0])
        l.cs = [c for c in l.cs if c.g not in have]; l.gg = [(g, cs) for g, cs in l.gg if cs[0].g not in have]
        l.gg += [(W.Leaf(b'GGOB', self.header, e.g + b'\0\0'), [self.g[g] for g in self.members(e)] + [e]) for e in parts if e.t == ENTITY]
        l.gg.sort(key=lambda g: order(g[0].data[:16])); self.count()

    # --- spawners
    def templates(self, sp):
        """what this spawner copies: (root of the enemy or None, the other roots)"""
        have = [self.g[l[4:20]] for l in sp.l if l[:4] == TEMPLATE and l[4:20] in self.g]; ids = {e.g for e in have}
        roots = [e for e in have if (p := self.parent(e)) is None or p.g not in ids]
        if not roots: return None, []
        big = max(roots, key=lambda e: len(self.tree(e)))
        return (big, [e for e in roots if e is not big]) if any(c.t == DAMAGE for c in self.tree(big)) else (None, roots)

    def spawners(self):
        """the spawners outside of the enemies that make whole enemies, in the order of the file"""
        makes = [(c, self.templates(c)[0]) for c in self.all if c.t == SPAWNER]
        inside = {c.g for _, root in makes if root is not None for c in self.tree(root)}
        return [c for c, root in makes if root is not None and c.g not in inside]

    def number(self, c, name, value=None):
        """a property of a component that is a whole number; None: it has none"""
        at = c.d.find(u32(name) + b'\4\0')
        if at < 0: return None
        if value is not None: c.d = c.d[:at+6] + u32(value) + c.d[at+10:]
        return word(c.d, at+6)

    def spawn(self, sp, new, height=1.0, ring=10.0):
        """the spawner makes copies of enemy `new` (a root of this scene, see adopt) in place of its own. The new root"""
        old, rest = self.templates(sp); main = self.owner[next(c for c in self.whole(old) if c.t == DAMAGE).g]; spawner = sp.g; rest = [e.g for e in rest]
        payload = next((k[31:36] for c in self.all for k in c.c if word(k, 4) == HURT and k[31]), b'\0' * 5)   # as the room's other enemies send it
        main.d = put(main.d, (0, height, 0))   # a template stands around the origin, the copy gets the place of its spawn point
        root = self.replace(old, new, ring, 2.5).g; sp = self.g[spawner]; parts = self.whole(self.g[root])
        life = next((c for c in parts if c.t == LIFE), None)
        filtered = [k for k in life.c if word(k) == DEAD and k[26]] if life else []
        if not filtered: raise SystemExit('nothing of this enemy tells its death, the encounter would never end')
        # The game's own copies tell their spawner twice: dead (it asks for the next one), and later that the copy can go. Only that one counts
        # it down. The filter of the state has to be one of the enemy's own: without one the game crashes
        like = filtered[0]; mine = {c.g for c in parts}
        if not any(k[8:24] == spawner for k in life.c): self.connect(life, DEAD, HURT, sp, like[:31] + payload + like[36:], like[26:31])
        if not any(k[8:24] == spawner and word(k, 4) == GONE for c in parts for k in c.c):
            ends = [self.g[k[8:24]] for k in self._after(life, DEAD) + [k for c in parts if c.t == DAMAGE for k in self._after(c, KILLED)] if word(k, 4) == PLAY and k[8:24] in mine and self.g[k[8:24]].t == EFFECT]
            if ends: self.connect(ends[0], ENDED, GONE, sp, like[:31] + b'\0' * 5 + like[36:])
            else: self.connect(life, DEAD, GONE, sp, like[:31] + b'\0' * 5 + like[36:], like[26:31]); self.notes.append('no effect of its death in it: the copy goes at once')
        self.notes = [n for n in self.notes if 'message' not in n]   # what an enemy of the encounter told its own helpers
        self.group(parts); t = next(l for l in sp.l if l[:4] == TEMPLATE)
        sp.l = [l for l in sp.l if l[:4] != TEMPLATE] + [TEMPLATE + g + t[20:] for g in [c.g for c in parts if c.t == ENTITY] + [g for g in rest if g in self.g]]
        return self.g[root]

    def _after(self, c, state, depth=0):
        """the connections a state fires, those behind relays too"""
        out = [k for k in c.c if word(k) == state]
        for k in list(out):
            t = self.g.get(k[8:24])
            if t is not None and t.t == RELAY and depth < 4 and word(k, 4) in (FIRE, FIRE_ALSO): out += self._after(t, FIRES, depth+1)
        return out

    def bytes(self):
        """the room keeps the order of its data; data nobody uses goes; new data stands behind what it was made from"""
        for c in self.all: c.c = [k for k in c.c if k[8:24] in self.g]
        use = {c.s for c in self.all if c.d == self.sden[c.s].data}; add = collections.defaultdict(collections.OrderedDict)
        for c in self.all:
            if c.d != self.sden[c.s].data: add[c.s].setdefault(c.d, []).append(c)
        data, number = [], {}
        for i, k in enumerate(self.sden):
            if i in use: number[i] = len(data); data.append((k.data, k.hdr))
            for d, cs in add.get(i, {}).items():
                for c in cs: c.n = len(data)
                data.append((d, k.hdr))
        for c in self.all:
            if c.d == self.sden[c.s].data: c.n = number[c.s]
        triple = lambda cs: b''.join(struct.pack('<III', c.t, c.n, c.i) for c in cs)
        for l in self.layers:
            for g, cs in l.gg: g.data = g.data[:16] + struct.pack('<H', len(cs)) + triple(cs)
            l.gsrp.kids = [g for g, _ in l.gg]; l.comp.data = triple(l.cs)
            l.lhed.data = l.lhed.data[:16] + struct.pack('<HH', sum(c.t == ENTITY for c in l.cs), len(l.gg)) + l.lhed.data[20:]
        gen = sorted(((g.data[:16], l.lhed.data[:16]) for l in self.layers for g, _ in l.gg), key=lambda x: order(x[0]))
        next(self.f.find(b'LGEN')).data = struct.pack('<H', len(gen)) + b''.join(a + b for a, b in gen)
        idta = [W.Leaf(b'IDTA', self.idta[0].hdr, c.g + struct.pack('<H', len(c.c)) + b''.join(c.c) + struct.pack('<H', len(c.l)) + b''.join(c.l)) for c in self.all]
        self.sdta.kids = [self.sdhr] + [W.Leaf(b'SDEN', h, d) for d, h in data] + [k for k in self.sdta.kids if k.cid in (b'SDEC', b'SDAP')] + idta
        n = len(self.all); by = sorted(range(n), key=lambda i: order(self.all[i].g))
        self.sdhr.data = struct.pack('<III', len(data), n, n) + b''.join(self.all[i].g for i in by) + struct.pack('<%dI' % n, *[self.all[i].n for i in by]) + struct.pack('<%dI' % n, *by)
        return self.f.bytes() + self.tail
