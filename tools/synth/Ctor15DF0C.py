# Entry states for 0x710015DF0C (src/ctor/Ctor15DF0C.cpp): prepares the lights of one view. x0 its state, x1 the draw
# context, x2 the view's parameters (+0xB0 the lights: values per light in steps of 0x80, +8 a table of lights), x3 more
# parameters, x4 the result (a mask, 32 entries of 0xE0 bytes, a counted object +0x1C08), x5 a camera (two rows of three
# vectors), x6 a rectangle, x7 the shadow target, on the stack a flag. Three ways: nothing is lit (32 empty entries), a
# reset (32 cleared entries), and the real one: lists of visible things (filled by a stub), shadow maps for spot and point
# lights (cached by id in x0 +0x550, their objects reused from x0 +0x560), the list of models, one entry per set light.
#   tools/synthsnap.py 0x710015DF0C tools/synth/Ctor15DF0C.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor15DF0C.cpp
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder  # noqa: E402
from _heap import f, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
NEWARR, RELEASE, VIEW, FRAME, EYE, STATES_, TARGET = (0x71000227C0, 0x7100002A38, 0x71000239C4, 0x710004A314, 0x710004A820,
                                                      0x710006DEC0, 0x710013003C)
VISIT, COPY, ADD, BASIS, KEEP, OWN, LOOK, BOX, LIST, BLOCK, ROOM, SPOT, ENTRY, SETUP, STORE, UNBIND, FILL, CULL, SHADOW, PREPARE = (
    0x7100160830, 0x71001608F4, 0x7100160978, 0x71001609D8, 0x7100160A3C, 0x7100160AA0, 0x7100160B10, 0x7100160C30, 0x7100160D20,
    0x7100160D6C, 0x7100160E3C, 0x7100160EF4, 0x7100161064, 0x7100161240, 0x71001614CC, 0x71001616C0, 0x7100161A20,
    0x7100161D48, 0x71001624B0, 0x7100162668)
BIND, POINT, DRAW, FRESH, PUSH, SPLIT, GROW, EMPTY, WIPE, COLOR, END, GROW2, FOG, ADDVEC = (
    0x71001627B0, 0x7100165ABC, 0x7100166740, 0x710016973C, 0x7100169C10, 0x7100169ED8, 0x710016BEC0, 0x710016C0F0, 0x710016C19C,
    0x710016C2B4, 0x710016C33C, 0x710016CE78, 0x710016CFE4, 0x7100D5ABDC)
CLEAR = 0x71008C5330                               # the first function of the fixed table 0x7101782EC8
# stand-ins for the virtual calls
DELETE, DROP, USE, BEGIN, FINISH, FREE = 0x71000033F0, 0x7100004BE0, 0x71009982A0, 0x7100004C48, 0x7100004C5C, 0x7100005298
STATES = []
rng = random.Random(0x15DF0C)


def most(p=0.9):
    return rng.random() < p


def number():
    return rng.choice([0.0, 1.0, -1.0, rng.uniform(-9, 9), rng.uniform(-9, 9)])


for case in range(480):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    self_, context, view, more, out, camera, rect, target, lights, pool = [b.alloc() for _ in range(10)]
    ret, stack, mem = [], [], []
    used = [pool]

    def make(size=0x100):
        used[0] += size
        return used[0] - size

    heaps(b, rng, FREE, pool)
    vt = make()
    put(vt, q(DROP, DELETE, USE, USE))
    svt = make()                                   # (a shadow object)
    put(svt, q(DROP, DELETE, BEGIN, FINISH))

    def thing(size=0x100, table=vt):
        o = make(size)
        put(o, q(table))
        return o

    def counted(n=None):
        o = thing()
        put(o + 8, w(rng.choice([1, 1, 2, 3, 0]) if n is None else n))
        return o

    none = counted(rng.choice([1, 5, 60, 0]))
    put(0x7101822E08, q(none))
    table = thing()
    put(table + 0x10, q(DROP))
    put(0x7101822F88, q(table))
    single = thing(0x200)
    put(0x710182FB28, q(single))
    put(single + 0x138, q(rng.choice([0, thing()]), counted()))
    put(0x71018238F8, q(thing()))
    # the page allocator of the list nodes: its pages, a bit per 64 KB
    pages = b.alloc()
    put(0x7101832A28, q(pages))
    put(0x7101832A34, w(rng.getrandbits(32)))

    way = rng.choices(['dark', 'reset', 'lit'], [12, 5, 83])[0]
    put(self_, bytes([rng.choice([0, 0, 1])]))
    put(self_ + 0xC, bytes([1 if most(0.75) else 0]))
    put(self_ + 0x538, q(thing()))
    put(self_ + 0x548, w(rng.getrandbits(32)))
    put(context + 0xC, bytes([rng.choice([0, 1, 2])]))
    put(view + 0xB0, q(lights))
    put(more + 0x79, bytes([8 if way == 'reset' and most(0.5) else rng.choice([0, 0x10, 0x80])]))
    put(more + 0x3E0, f(number()))
    put(camera + 0x18, f(*[number() for _ in range(12)]))
    put(rect, w(rng.randrange(99), rng.randrange(99), rng.randrange(100, 2000), rng.randrange(100, 2000)))
    put(target, q(thing() if most(0.85) else 0, 1))
    # the lights
    values = {0x10A8: 0.0, 0x10AC: 0.0, 0x10B0: 0.0, 0x10B8: 0.0, 0x10BC: 0.0, 0x10C0: 0.0, 0x10D8: 0.0, 0x10DC: 0.0, 0x10E0: 0.0,
              0x5C: 0.0, 0x60: 0.0, 0x64: 0.0, 0x68: 1.0}
    off = way == 'dark' and most(0.4)
    head, both = 0, (0, 0)
    if way != 'dark':
        one = rng.choice(list(values) + [0x10A8] * 6 + ['head', 'both'])
        if one == 'head':
            head = 3
        elif one == 'both':
            both = (1, 1)
        else:
            values[one] = 2.5
    else:
        both = rng.choice([(0, 0), (1, 0), (0, 1)])
    for at, v in values.items():
        put(lights + at, f(v))
    put(lights, w(head))
    put(lights + 0x1084, bytes([int(off), 0, both[0], both[1]]))
    if way == 'reset' and not most(0.5):
        put(lights + 0x1085, b'\1')
        put(more + 0x79, b'\0')
    mask = 0
    for i in range(32):
        if rng.random() < 0.12:
            mask |= 1 << i
    if most(0.5):
        mask |= 1
    put(lights + 0x1080, w(mask))
    for i in range(32):
        if mask >> i & 1:
            plain = rng.random() < 0.5
            color = (0.0, 0.0, 0.0, 1.0) if plain else tuple(rng.choice([0.0, 0.0, 1.0, 0.5]) for _ in range(4))
            put(lights + 0x80 + 0x80 * i + 0x5C, f(*color))
            put(lights + 0x80 + 0x80 * i + 0x7C, bytes([0 if plain or most(0.5) else 1]))

    # the table of lights that the lists of ids refer to
    entries = make()
    put(lights + 8, q(entries))
    ids = []
    rows = []
    for i in range(6):
        e = make()
        rows.append(q(e, 0))
        ids.append(rng.choice([5, 6, 7, 8, 9]))
        put(e + 0x28, w(ids[-1]))
        put(e + 0x32, w(0x10 if most(0.9) else 0)[:2])
        put(e + 0x38, bytes([rng.choice([3, 3, 3, 1, 1, 0, 2])]))
        put(e + 0x5C, f(*[number() for _ in range(3)]))
        way_ = rng.random()
        d = [rng.uniform(-1, 1) for _ in range(3)]
        if way_ < 0.35:
            d = rng.choice([[1.0, 0.0, 0.0], [0.0, -1.0, 0.0], [0.0, 0.0, 1.0], [0.6, 0.0, 0.8], [0.0, 0.0, 0.0], [1e-6, 0.0, 0.0]])
        elif way_ < 0.45:
            d[rng.randrange(3)] = rng.choice([float('inf'), float('nan')])
        put(e + 0x68, f(*d))
        put(e + 0x78, bytes([rng.choice([0, 1])]))
        put(e + 0x80, f(rng.uniform(1, 50)))
        put(e + 0xA8, f(rng.uniform(0.1, 1.3)))
        put(e + 0xCC, f(number(), number(), number(), rng.choice([-1.0, 0.0, 12.0, 30.0])))
    put(entries, b''.join(rows))

    # the lists that the culling fills
    groups = []
    for k in range(3):
        at = 0xB0 * k
        n = rng.choice([0, 0, 1, 2, 3])
        flag = 1 if n and most(0.85) else 0
        a = make()
        put(a, w(*[rng.randrange(6) for _ in range(8)]))
        stack += [(CULL, 0, 0, at + 0x98, 4, n), (CULL, 0, 0, at + 0xA0, 8, a), (CULL, 0, 0, at + 0xA8, 1, flag)]
        # the chain of nodes to free
        chain = 0
        for j in range(rng.choice([0, 0, 1, 2])):
            node = pages + 0x10000 * rng.randrange(32) + 0x100 * (3 * j + k) if most(0.7) else make()
            put(node, q(chain))
            chain = node
        stack.append((CULL, 0, 0, at, 8, chain))
    stack.append((CULL, 0, 0, 0x180, 4, rng.choice([0, 0, 1])))
    stack.append((CULL, 0, 0, 0x1F8, 4, rng.choice([0, 1])))
    models = [make(0x200) + rng.choice([0, 0x10]) for _ in range(rng.choice([0, 1, 1, 2, 3]))]
    table_of_models = make()
    stack += [(CULL, 0, 0, 0x1E0, 4, len(models)), (CULL, 0, 0, 0x1E8, 8, table_of_models)]
    put(table_of_models, q(*models, 0))
    for m in models:
        put(m, q(vt))
        block = make()
        put(block, q(*[rng.getrandbits(40) for _ in range(3)]) + w(rng.getrandbits(31)))
        put(m + 0x128, q(block if most(0.6) else 0))
        put(m + 0x4C, f(*[number() for _ in range(28)]))
    ret += [(BLOCK, i, 0, make()) for i in range(4)]
    spill = models or [make() + 0x10]
    for m in spill:
        put(m, q(vt))

    # the numbers of visible things and a block to free
    stack += [(PREPARE, 0, 2, 0, 4, rng.choice([0, 1])), (PREPARE, 0, 2, 8, 8, rng.choice([0, make()]))]
    stack += [(BIND, 0, 6, 0, 4, 1), (BIND, 0, 6, 8, 8, rng.choice([0, make()]))]
    ret.append((BIND, 0, 0, rng.choice([0, 1, 1])))

    # shadow maps: the cache (id, its objects) and the objects to use again
    def shared(n=None):
        return q(thing(0x100, svt), counted(n))

    n = rng.choice([0, 1, 2, 3])
    room = n + rng.choice([0, 0, 1, 4])
    records = b''
    for i in range(n):
        k = rng.choice([0, 1, 2, 4])
        have = k + rng.choice([0, 0, 1, 3])
        a = make()
        put(a, b''.join(shared() for _ in range(k)))
        records += w(rng.choice(ids + [1]), 1, k, have) + q(a if have else 0)
    a, a2 = make(0x200), make(0x400)
    put(a, records)
    put(a2, records)
    put(self_ + 0x550, w(n, room) + q(a))
    # (a grown cache is a copy with room for all)
    mem += [(GROW, 0, None, self_ + 0x554, 4, 32), (GROW, 0, None, self_ + 0x558, 8, a2)]
    n = rng.choice([0, 0, 1, 2, 3])
    a = make(0x200)
    put(a, b''.join(shared(rng.choice([1, 2, 2, 3])) for _ in range(n)))
    put(self_ + 0x560, w(n, n + rng.choice([0, 0, 1, 4])) + q(a))
    for i in range(12):
        stack += [(FRESH, i, 8, 0, 8, thing(0x100, svt) if most(0.95) else 0), (FRESH, i, 8, 8, 8, counted(rng.choice([1, 2])))]

    # the objects that calls build
    stack += [(SHADOW, 0, 8, 0, 8, thing() if most(0.85) else 0), (SHADOW, 0, 8, 8, 8, counted())]
    made = thing(0x200)
    stack += [(DRAW, 0, 8, 0, 8, made if most(0.85) else 0), (DRAW, 0, 8, 8, 8, counted())]
    put(out, w(rng.getrandbits(32)))
    put(out + 0x1C08, q(rng.choice([0, made, thing()]), counted()))
    for i in range(4):
        there = most(0.8)
        stack += [(LOOK, i, 8, 0, 1, rng.choice([0, 1])), (LOOK, i, 8, 8, 8, thing(0x200) if there else 0)]
        stack += [(COPY, i, 0, 8, 8, rng.choice([0, make()]))]
        stack += [(ADD, i, 0, 0, 4, i + 1), (OWN, i, 0, 0, 4, i + 1)]
    stack.append((ROOM, 0, 0, 8, 8, rng.choice([0, make()])))
    stack.append((LIST, 0, 8, 0, 8, thing()))
    stack.append((FOG, 0, 8, 0, 8, rng.choice([0, make()])))
    for i in range(40):
        stack += [(ENTRY, i, 0, 0x20, 8, vt), (ENTRY, i, 0, 0x98, 8, vt), (ENTRY, i, 0, 0x90, 1, int(rng.random() < 0.3)),
                  (ENTRY, i, 0, 0xC8, 1, int(rng.random() < 0.3)), (ENTRY, i, 0, 0xD0, 8, thing() if rng.random() < 0.3 else 0),
                  (ENTRY, i, 0, 0xD8, 8, make() if rng.random() < 0.3 else 0), (ENTRY, i, 3, 0, 8, thing() if rng.random() < 0.3 else 0),
                  (ENTRY, i, 4, 0, 8, make() if rng.random() < 0.3 else 0)]
        if way == 'dark':
            stack += [(ENTRY, i, 2, 0, 8, vt), (ENTRY, i, 2, 0x30, 1, int(rng.random() < 0.3))]
    # fresh arrays already hold what the stubs would put there: things with a table, as pointers or as {owned, pointer}
    for i in range(16):
        a = make(0x400)
        put(a, q(*[spill[j % len(spill)] for j in range(16)]))
        ret.append((NEWARR, i, 0, a))
    stack += quiet((NEWARR, RELEASE, VIEW, FRAME, EYE, STATES_, TARGET, VISIT, COPY, ADD, BASIS, KEEP, OWN, LOOK, BOX, LIST, BLOCK, ROOM, SPOT,
                    ENTRY, SETUP, STORE, UNBIND, FILL, CULL, SHADOW, PREPARE, BIND, POINT, DRAW, FRESH, PUSH, SPLIT, GROW, EMPTY, WIPE, COLOR,
                    END, GROW2, FOG, ADDVEC, CLEAR, DELETE, DROP, USE, BEGIN, FINISH, FREE), 40)
    STATES.append(({0: self_, 1: context, 2: view, 3: more, 4: out, 5: camera, 6: rect, 7: target}, b.chunks,
                   {'ret': ret, 'stack': stack, 'mem': mem, 'args': [(0, 4, rng.choice([0, 1, 1, 2]))]}, {}))
