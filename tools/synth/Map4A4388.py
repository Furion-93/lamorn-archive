# Entry states for Fn_71004A4388 (src/*/..4A4388.cpp): a component x0 (+0x1C & 0xF8 == 0xD8, settings +0x30, owner +0x20
# with its random state and callback at +0x90) handles the message x2 (+0x40 == 0xD509F1D3) by walking its definition's
# entries ([x0+0x10]: count +0x30, 0x40-byte entries +0x38: tag, value, key +8 / +0x10, handle +0x18, counted object
# +0x30 / +0x38). An entry with a handle looks the entity up in the world table, one without looks its key up in the
# world's hash map (+0x4B0080: bucket count N, then N pointers into one node list; a node's next +8, key +0x10 / +0x18,
# handle +0x20). What it finds is collected on the stack (16 entries, then a vector), sorted (a stub) and a random part
# of it is sent to the callback. The vector and the index lists are filled by stubs, whose effects the states describe.
#   tools/synthsnap.py 0x71004A4388 tools/synth/Map4A4388.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x710042FD18=0:0,0x71005072C4=1:0,0x7100507A34=1:0,0x71004A5A40=2:0
#   tools/equiv.py 0x71004A4388 --real --no-step-in --max-insns 60000 --max-calls 800
import os
import random
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import Builder, TABLE  # noqa: E402
from _heap import callback, f, heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
FREE, DELETE, CB = 0x710007A864, 0x7100002A38, 0x710007A864      # (functions whose arguments are known)
SORT, RESERVE, PUSH, APPEND, SPILL, GROW = (0x71004A5A40, 0x71004A56C4, 0x71004A5544, 0x71004A5878, 0x71004A5E64, 0x71004A5F6C)
TAILS = (0x71005072C4, 0x7100507A34, 0x71003C29A0, 0x710055868C, 0x710042FD18, 0x710050B0E0)
NULLGOT = 0x7101822E08
TAG, MSG = 0x180AA7B3, 0xD509F1D3
OTHER = [0x41434D50, 0x41435456, 0x49434D4F, 0x49434D50, 0x49435456, 0x5844454C, 0x83F7A927, 0x49434D4E, 5]
STATES = []
rng = random.Random(0x4A4388)


def most(p=0.95):
    return rng.random() < p


for case in range(320):
    world = A + 0x1000000
    b = Builder(A + 0x10000000, world)
    put = b.put
    stack, mem = [], []
    heaps(b, rng, FREE, A, 0x1000)
    self_, definition, entries, owner, state, cfg, msg, vtr = [b.alloc() for _ in range(8)]
    put(vtr + 8, q(DELETE))

    def counted(n):
        a = b.alloc()
        put(a, q(vtr) + w(n))
        return a

    null = counted(rng.choice([0, 0, 1, 5]))
    put(NULLGOT, q(null))
    put(self_ + 0x10, q(definition, 0))
    put(self_ + 0x18, w(rng.getrandbits(20)) + bytes([0xDA if most() else 0x32]))
    put(self_ + 0x20, q(owner, 0, cfg))
    put(self_ + 0x38, w(rng.choice([0, 1, 2, 3])) + bytes([rng.choice([0, 0, 1])]))
    old = b.alloc()
    ids = [rng.getrandbits(18) for _ in range(6)]
    put(self_ + 0x8C, w(rng.choice([0, 1, 2, 4])))
    put(self_ + 0x98, q(old) + w(rng.choice(ids)))
    put(old, w(*rng.sample(ids, 4)))
    put(owner + 0x90, q(state))
    put(state, w(rng.getrandbits(32)))
    put(state + 0x3FF0, callback(b, rng, CB))
    put(msg + 8, w(*[rng.getrandbits(32) for _ in range(13)]) + bytes([rng.choice([0, 1])]))
    put(msg + 0x40, w(OTHER[case // 12 % len(OTHER)] if case % 12 == 5 else MSG))

    # settings: the chance +8, the range +0xC / +0x10 (a number) or +0x14 / +0x18 (percent), flags +0x1C..+0x20
    lo = rng.choice([0, 1, 2, 3])
    put(cfg + 8, w(rng.choice([0, 50, 100]), lo, lo + rng.choice([-1, 0, 1, 3]), rng.choice([10, 40, 80]), rng.choice([30, 60, 100])))
    put(cfg + 0x1C, bytes([rng.choice([0] * 12 + [1]), rng.choice([0, 1]), rng.choice([0, 0, 1]), rng.choice([0, 1]), rng.choice([0, 1])]))

    # the hash map
    nb = rng.choice([2, 4, 5])
    keys = [(rng.randrange(1, 1 << 31), rng.choice([0, 5])) for _ in range(5)] + [(0, 5)]
    chains = [[] for _ in range(nb - 1)]
    made = []

    def entity():
        """an entity (maybe not valid, maybe inactive) and its handle"""
        h = 0x800 * len(made) + case + 0x11
        e, par, ks, vs = [b.alloc() for _ in range(4)]
        made.append(h)
        put(e + 0x18, w(h if most() else h + 0x20000) + bytes([0xDA if most(0.8) else (2 if most(0.7) else 0xD8)]))
        put(e + 0x20, q(par if rng.random() < 0.6 else 0))
        put(par + 0x18, w(rng.choice(ids)))
        put(world + TABLE + h * 16, q(e if most() else 0, 0))
        return h if most(0.97) else 0xFFFFFFFF

    for k in keys:
        for _ in range(rng.choice([0, 1, 1, 2, 3])):
            chains[k[0] % (nb - 1)].append(k)
    nodes, starts = [], []
    for c in chains:
        starts.append(len(nodes))
        nodes += [(b.alloc(), k) for k in c]
    end = world + 0x90060 + 0x1000000          # the node the last bucket ends with
    tail = b.alloc()
    put(world + 0x90060, q(tail))              # 'none' of the map: its own end node
    addr = [n[0] for n in nodes] + [tail]
    for i, (node, k) in enumerate(nodes):
        put(node + 8, q(addr[i + 1], *k) + w(entity() if len(made) < 12 else 0xFFFFFFFF))
    put(tail + 8, q(tail, 0, 0) + w(0xFFFFFFFF))
    put(world + 0x4B0080, w(nb, 0) + b''.join(q(addr[s]) for s in starts + [len(nodes)]))

    n = 0 if case % 40 == 9 else rng.choice([1, 2, 3, 4])
    much = case % 8 == 1                       # more than the 16 entries on the stack
    if much:
        n = 19
    put(definition + 0x30, w(n, 0) + q(entries))
    put(entries, bytes(0x40 * 24))
    h = entity()
    for j in range(n):
        own = much or rng.random() < 0.4
        key = rng.choice(keys) if most(0.9) else rng.choice([(0, 0), (77, 1)])
        put(entries + 0x40 * j, w(TAG if most(0.93) else 1, rng.getrandbits(16)) + q(*key)
            + w((h if much else entity() if len(made) < 20 else h) if own else 0xFFFFFFFF, rng.choice([0, 1, 0x8005])))
        put(entries + 0x40 * j + 0x30, q(b.alloc() if not much else 0, counted(rng.choice([0, 1, 3]))))

    # what the stubs leave behind. The vector behind the 16 entries: {count, capacity, data} at x0 of GROW (x0 + 0x210
    # of SPILL), where SPILL also moves the entries
    room = b.alloc()
    data = b''
    for k in range(40):
        data += w(rng.choice(ids), rng.getrandbits(16), rng.getrandbits(20), 0) + q(0, counted(rng.choice([0, 1, 2])) if k < 4 else null)
    put(room, data)
    kind = case % 3
    for i in range(6):
        stack += [(GROW, i, 0, 4, 4, 32), (GROW, i, 0, 8, 8, room)]
    stack += [(SPILL, 0, 0, 4, 1, 1), (SPILL, 0, 0, 0x210, 4, 2 if kind else 1), (SPILL, 0, 0, 0x214, 4, rng.choice([2, 2, 32, 32])),
              (SPILL, 0, 0, 0x218, 8, room), (SPILL, 0, 0, 8, 4, rng.choice([0, 16]))]

    # index lists {count, big?, count of the small part, 16 values, vector {count, cap, data} +0x50, values +0x60}
    def list_of(t, i, m, big):
        lst, spare = b.alloc(), b.alloc()
        vals = [rng.choice(ids) for _ in range(8)]
        put(lst, w(*vals))
        out = [(t, i, 0, 0, 4, m), (t, i, 0, 4, 1, big), (t, i, 0, 8, 4, 0 if big else m), (t, i, 0, 0x50, 4, m if big else 0),
               (t, i, 0, 0x54, 4, 8 if big else 0), (t, i, 0, 0x58, 8, lst if big else (spare if rng.random() < 0.2 else 0))]
        if big:
            out += [(t, i, 0, 0x60, 8, lst)]
        else:
            out += [(t, i, 0, 0xC + 4 * k, 4, vals[k]) for k in range(8)]
        return out

    big = rng.choice([0, 0, 1])
    m = rng.choice([1, 2, 3, 4, 5, 6])
    for i in range(24):
        stack += list_of(PUSH, i, m, big)
    for i in range(8):
        stack += list_of(APPEND, i, m if i else rng.choice([2, 3, 5]), big if i else rng.choice([0, 1]))
    if rng.random() < 0.8:
        # SORT leaves the entries in order; entries with equal ids next to each other
        at = 0
        for k in range(24):
            at += rng.choice([0, 1])
            stack += [(SORT, 0, 0, 0x20 * k, 4, sorted(ids)[min(at, 5)])] if k < n else []
    stack += quiet((FREE, DELETE, CB, SORT, RESERVE, PUSH, APPEND, SPILL, GROW, 'memcpy') + TAILS, 24)
    STATES.append(({0: self_, 1: world, 2: msg}, b.chunks, {'stack': stack, 'mem': mem}))
