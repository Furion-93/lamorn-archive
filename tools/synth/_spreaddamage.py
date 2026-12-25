# Building blocks for the states of SpreadDamage's helpers (SpreadDamage265800.py, 265990, 265B40, 265D10): an entity
# with its list of components, the component that is looked up (alive or not) and the callbacks.
import struct

from _entityworld import TABLE

A = 0x7700000000
WORLD = A + 0x10000000
SOURCE, INFO, ENTITY, CALLBACK, RESULT, LIST = (A + 0x1000 * n for n in range(1, 7))
TARGET = A + 0x8000  # the object of a callback
HEALTH, DAMAGE, PARTS, ONLY_PARTS = 0xBDE4AB05, 0xE860F513, 0x6548CFCC, 0x7240E1B9
BEHIND = 0x7777  # a handle behind the end of the list
# functions that only return the type
TYPE_FNS = {HEALTH: 0x710101A658, DAMAGE: 0x7100F419FC, PARTS: 0x7100F1B3F0}

q = lambda *v: struct.pack('<%dQ' % len(v), *(x & (1 << 64) - 1 for x in v))
i = lambda *v: struct.pack('<%dI' % len(v), *(x & 0xFFFFFFFF for x in v))
f = lambda *v: struct.pack('<%df' % len(v), *v)


def component(rnd, handle, kind, getter=None, entity=None):
    """what the world knows under `handle`; kind: 'ok', 'empty' (nothing), 'stale' (a newer one), 'flags' (dead)"""
    e, vt = A + 0x100000 + (handle & 0xFF) * 0x1000, A + 0x300000 + (handle & 0xFF) * 0x1000
    chunks = [(WORLD + TABLE + 16 * (handle & 0x1FFFF), q(0 if kind == 'empty' else e, 0)), (e, q(vt)),
              (e + 0x18, i(handle + (0x20000 if kind == 'stale' else 0))),
              (e + 0x1C, bytes([rnd.choice([0xDC, 0xDE, 0xD8] if kind == 'flags' else [0xDA, 0x02, 0xFB])]))]
    if getter:
        chunks.append((vt + 0x10, q(getter)))
    if entity is not None:
        chunks.append((e + 0x20, q(entity)))
    return e, chunks


def components(rnd, wanted):
    """the entity's components: one of the type `wanted` or none, among others. The lists of types (+0xE8) and of
    classes (+0xC8) have other places for it. Whoever looks up the empty handle or the one behind the end finds a living
    one, too."""
    others = [t for t in (HEALTH, DAMAGE, PARTS, ONLY_PARTS, 0x12345678) if t != wanted]
    n = rnd.choice([0, 1, 2, 3, 5])
    handles = [0x40101 + 0x20003 * k for k in range(n)]
    if n and rnd.random() < 0.15:
        handles[rnd.randrange(n)] = 0xFFFFFFFF
    chunks = [(ENTITY + 0x18, i(0x40)), (ENTITY + 0xA8, i(n, n + 2) + q(ENTITY + 0x400)), (ENTITY + 0x400, i(*handles, BEHIND))]
    for at, keys in ((0xC8, ENTITY + 0x500), (0xE8, ENTITY + 0x600)):
        types = [rnd.choice(others) for _ in range(n)]
        for k in range(n):      # often there, sometimes twice: the first one counts
            if rnd.random() < 0.5:
                types[k] = wanted
        chunks += [(ENTITY + at, i(n, n + 2) + q(keys)), (keys, i(*types, wanted))]     # one more behind the end
    for h in handles:
        if h != 0xFFFFFFFF:
            kind = rnd.choice(['ok'] * 12 + ['empty', 'stale', 'flags', 'type'])
            getter = TYPE_FNS[rnd.choice([t for t in TYPE_FNS if t != wanted])] if kind == 'type' else TYPE_FNS[wanted]
            chunks += component(rnd, h, kind, getter)[1]
    for h in (0xFFFFFFFF, BEHIND):
        chunks += component(rnd, h, 'ok', TYPE_FNS[wanted])[1]
    return chunks


def callback(rnd, function):
    """a Delegate at CALLBACK that calls `function`, or an empty one"""
    vt = A + 0x9000
    value = {'empty': q(0, 0, 0, 0),
             'adjusted null': q(0, 0, 0x40, 0),                         # still no function
             'plain': q(TARGET, function, 0, 0),
             'plain adjusted': q(TARGET - 0x40, function, 0x80, 0),
             'no object': q(0, function, 0, 0),
             'virtual': q(TARGET, 0x18, 1, 0),
             'virtual adjusted': q(TARGET - 0x40, 0x18, 0x81, 0),
             'first virtual': q(TARGET, 0, 1, 0),
             'only adjusted': q(0, 0, TARGET * 2 + 1, 0),               # only the bit says that there is a function
             'itself': q(CALLBACK, function, 0, TARGET)}
    kind = rnd.choice(['empty', 'empty', 'adjusted null'] + list(value))
    return [(CALLBACK, value[kind]), (TARGET, q(vt)), (vt, q(function)), (vt + 0x18, q(function))]
