# Entry states for MatchesTypeC4CACC (0x7100C4CACC), hand-made: the type is the component's own, or the
# type of an object of a connection of one of the four states (first or a later connection of that state,
# found through FilteredIterator::Next, a stub that moves the iterator to the next connection of the state),
# or of none (also with no connections):
#   tools/synthsnap.py 0x7100C4CACC tools/synth/MatchesTypeC4CACC.py
#   tools/equiv.py 0x7100C4CACC --real
import struct

NEXT = 0x710043EC24  # FilteredIterator::Next

A = 0x7700000000
S = [0x83EA2A59, 0xEC238E42, 0x984261DA, 0xC5CE08D2, 0x11112222]
# connections: (state index, object type)
CONNS = [(4, 0x500), (1, 0x501), (2, 0x502), (1, 0x503), (4, 0x504), (3, 0x505), (0, 0x506), (2, 0x507),
         (0, 0x508), (3, 0x509)]
CASES = [(0x777, CONNS), (0x506, CONNS), (0x508, CONNS), (0x503, CONNS), (0x501, CONNS), (0x507, CONNS),
         (0x509, CONNS), (0x505, CONNS), (0x500, CONNS), (0x504, CONNS), (0x999, CONNS), (0x506, []),
         (0x502, CONNS[:3])]

STATES = []
for k, (want, conns) in enumerate(CASES):
    W = A + k * 0x100000
    self, own, df, cb, objs, key = (W + i * 0x1000 for i in range(6))
    c = bytearray(0x40)
    struct.pack_into('<Q', c, 0x10, df)
    struct.pack_into('<Q', c, 0x30, own)
    o = bytearray(0x40)
    struct.pack_into('<I', o, 0x30, 0x777)
    d = bytearray(0x40)
    struct.pack_into('<iiQ', d, 0x30, len(conns), 0, cb)
    cbytes = bytearray(0x40 * max(1, len(conns)))
    ob = bytearray(0x10 * max(1, len(conns)))
    for i, (si, t) in enumerate(conns):
        struct.pack_into('<I', cbytes, i * 0x40, S[si])
        struct.pack_into('<Q', cbytes, i * 0x40 + 0x20, objs + i * 0x10)
        struct.pack_into('<QI', ob, i * 0x10, 0, t)
    chunks = [(self, bytes(c)), (own, bytes(o)), (df, bytes(d)), (cb, bytes(cbytes)), (objs, bytes(ob)),
              (key, struct.pack('<I', want))]
    # what the Next calls of a run write into the iterator (+0x08)
    mem = []
    n = 0
    end = cb + 0x40 * len(conns)
    if True:  # also for the own type, so that a broken own check runs through the search
        for si in range(4):
            idx = [i for i, (s2, _) in enumerate(conns) if s2 == si]
            hit = False
            for j, i in enumerate(idx):
                if conns[i][1] == want:
                    hit = True
                    break
                nxt = cb + 0x40 * idx[j + 1] if j + 1 < len(idx) else end
                mem.append((NEXT, n, 0, 8, 8, nxt))
                n += 1
            if hit:
                break
    STATES.append(({0: self, 1: key}, chunks, {'mem': mem}))
