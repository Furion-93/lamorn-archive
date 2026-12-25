# Entry states for CDamageComponent::Tick (0x7100F410F0), hand-made: the ring of the last damages (none, empty, with
# and without wrapping), new damage over time that is moved to the running ones, running ones that go on, end or are
# off already, connections for the state "ended" and the ticker's signal. The calls are stubs: Reserve only
# gives the local list its items (in every other state, else its elements are at multiples of 0x1F8), Erase lowers
# the count.
#   tools/synthsnap.py 0x7100F410F0 tools/synth/DamageComponentTick.py
#   tools/equiv.py 0x7100F410F0 --real --no-step-in
import struct

A = 0x7700000000
RESERVE, UPDATE, ERASE, END = 0x710073DF34, 0x710085FA80, 0x71008A0784, 0x71008A0700
VT = 0x7100F6CF14
ENDED = 0x6A68C37B
SIZE, DAMAGE = 0x1F8, 0x610

# running: 1 goes on, 0 ends now, None is off already; new: how many start; ring: None or (count, first, steps);
# capacity of the running list; states of the connections; whether there is a signal
SCEN = [
    ([], 0, None, 4, [], 1),
    ([1, 1], 0, (0, 0, 1), 4, [ENDED], 1),
    ([0], 0, None, 4, [ENDED, 5, ENDED], 1),
    ([None], 0, (0, 2, 1), 4, [ENDED], 1),
    ([0, None, 0], 0, (3, 14, 3), 4, [7], 1),
    ([1, 0, 1], 0, (16, 5, 16), 4, [ENDED], 1),
    ([1], 2, None, 8, [ENDED], 1),
    ([], 3, None, 0, [ENDED], 0),
    ([0], 1, (2, 15, 2), 1, [ENDED], 1),
    ([0, 0], 0, (-1, 3, 1), 4, [ENDED], 1),
    ([0], 0, None, 4, [], 0),
    ([None, 1, None, 0], 0, (1, None, 1), 4, [ENDED], 1),
]

STATES = []
for case, (seq, new, ring, cap, conns, signal) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, run, fresh, rec, defn, con, sig, ctx, ent = [base + k * 0x100000 for k in range(9)]
    chunks, ret, mem = [], [], []
    seq_all = seq + [1] * new
    items = bytearray(SIZE * (len(seq_all) + 1))
    for j, keep in enumerate(seq_all):
        struct.pack_into('<I', items, SIZE * j + 0x14, 0x900 + 0x10 * case + j)
        items[SIZE * j + 0x1F0] = keep is not None
    chunks.append((run, bytes(items)))
    chunks.append((fresh, bytes(SIZE * (new + 1))))
    # the results of Update, then those of Erase and of the calls for the ended ones
    active = [k for k in seq_all if k is not None]
    for j, keep in enumerate(active):
        ret.append((UPDATE, j, 0, keep))
    # Erase leaves the items where they are: the one behind takes the place of the erased one only in the count
    i, n, erased = 0, len(seq_all), 0
    gone = [not k for k in seq_all] + [False]
    while i != n:
        if gone[i]:
            n -= 1
            ret.append((ERASE, erased, 0, run + SIZE * i))
            mem.append((ERASE, erased, None, self_ + 0x940, 4, n))
            erased += 1
        else:
            i += 1
    # the first call of Reserve is for the running list when some start; the next one for the local list
    local, stack = 0, []
    if case % 2:
        local = base + 0x900000
        stack.append((RESERVE, 1 if new else 0, 0, 4, 4, 8))
        stack.append((RESERVE, 1 if new else 0, 0, 8, 8, local))
        chunks.append((local, bytes(SIZE * 8)))
    for j in range(erased):
        ret.append((END, j, 0, local + SIZE * (j + 1)))
    sb = bytearray(0x980)
    struct.pack_into('<QI', sb, 0x10, defn, 0x700 + case)
    struct.pack_into('<Q', sb, 0x20, ent)
    struct.pack_into('<Q', sb, 0x48, sig if signal else 0)
    struct.pack_into('<iiQ', sb, 0x940, len(seq), cap, run)
    struct.pack_into('<iiQ', sb, 0x950, new, new, fresh)
    struct.pack_into('<Q', sb, 0x960, rec if ring else 0)
    chunks.append((self_, bytes(sb)))
    if ring:
        count, first, steps = ring
        rb = bytearray(0x6118)
        struct.pack_into('<i', rb, 0, count)
        for j in range(16):
            struct.pack_into('<f', rb, 4 + DAMAGE * j + 0x60C, 0.5 * j)
        at = lambda k: rec + 4 + DAMAGE * (k % 16)
        struct.pack_into('<QQ', rb, 0x6108, 0 if first is None else at(first), at((first or 0) + steps))
        chunks.append((rec, bytes(rb)))
    chunks.append((defn, bytes(0x30) + struct.pack('<iiQ', len(conns), 0, con)))
    cb = bytearray(0x40 * (len(conns) + 1))
    for j, state in enumerate(conns):
        struct.pack_into('<I', cb, 0x40 * j, state)
    chunks.append((con, bytes(cb)))
    chunks.append((sig, struct.pack('<Q', sig + 0x100) + bytes(0xF8) + struct.pack('<4Q', VT, VT, VT, VT)))
    chunks.append((ctx, bytes(0x40)))
    chunks.append((ent, bytes(0x40)))
    calls = {'ret': ret, 'mem': mem, 'stack': stack}
    STATES.append(({0: self_, 1: ctx}, chunks, calls, {0: 0x3E800000 + 0x10000 * case}))
