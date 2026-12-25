# Entry states for Attach59A180 (0x710059A180), hand-made like AttachTracker5FE714.py: the link iterator
# stub (Fn_7100085A70) leaves the cursor at an entry (or at the end) and names a handle for each of the two
# searches; the objects are live, dead, under another id or of another type (GetTypeId runs natively);
# their four lists are empty or hold a tail; self's old listeners are null or objects whose Delete is a
# bare ret; self's two option bytes vary. The iterator's cursor, end and handle are all given after each
# call, otherwise every difference behind it is weak (stale frame).
#   tools/synthsnap.py 0x710059A180 tools/synth/Attach59A180.py
#   tools/equiv.py 0x710059A180 --real --no-step-in --native 0x71010265D0,0x7100FCEF90,0x710122CFE4
import struct

A = 0x7700000000
ADV, NEW = 0x7100085A70, 0x710001B840
# GetTypeId functions (mov w0, #id; ret), run natively: 0x97E65DDD, 0x69091B92, another id
TYPEFN = {0x97E65DDD: 0x71010265D0, 0x69091B92: 0x7100FCEF90}
OTHER = 0x710122CFE4
RET = 0x710006D674
# (links, a state, a type ok, b state, b type ok, options, tails, olds)
SCEN = [
    (2, 'ok', 1, 'ok', 1, 3, 0b0000, 0b0000), (3, 'ok', 1, 'ok', 1, 3, 0b1111, 0b1111),
    (1, 'ok', 0, 'ok', 1, 1, 0b0101, 0b1010), (2, 'ok', 1, 'ok', 0, 2, 0b1010, 0b0101),
    (0, 'ok', 1, 'ok', 1, 3, 0b0011, 0b1100), (2, 'dead', 1, 'ok', 1, 0, 0b1100, 0b0011),
    (2, 'id', 1, 'dead', 1, 3, 0b0110, 0b1001), (2, 'none', 1, 'ok', 1, 2, 0b1001, 0b0110),
    (4, 'ok', 1, 'none', 1, 3, 0b1111, 0b0000), (2, 'end', 1, 'end', 1, 3, 0b0000, 0b1111),
    (3, 'ok', 1, 'id', 1, 1, 0b0111, 0b1110), (1, 'null', 1, 'ok', 1, 3, 0b1110, 0b0111),
]
STATES = []
for case, (n, ast, aok, bst, bok, opts, tails, olds) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, owner, data, world = base, base + 0x100000, base + 0x200000, base + 0x1000000
    optp, objs, nodes, misc = base + 0x300000, base + 0x400000, base + 0x500000, base + 0x600000
    chunks, stack, ret = [], [], []
    oldp = [misc + 0x1000 * k if olds >> k & 1 else 0 for k in range(4)]
    for k, p in enumerate(oldp):
        if p:
            chunks.append((p, struct.pack('<Q', p + 0x800) + bytes(range(0x20 + k, 0x58 + k))))
            chunks.append((p + 0x800, struct.pack('<3Q', RET, RET, RET)))
    chunks.append((self_, struct.pack('<16xQ24xQ4Q', owner, optp, *oldp)))
    chunks.append((optp, bytes(8) + bytes([opts & 1, opts >> 1 & 1]) + bytes(6)))
    chunks.append((owner, struct.pack('<80xiiQ', n, 8, data)))
    chunks.append((data, bytes(range(0x30)) * max(n, 1)))
    for which, (st, ok, kind_off, want) in enumerate(((ast, aok, 0x150, 0x97E65DDD), (bst, bok, 0x68, 0x69091B92))):
        handle = (0x30000 + 0x20003 * (case + 1) + which * 0x777) & 0xFFFFFFFF
        obj = objs + which * 0x10000
        vt = obj + 0x8000
        chunks.append((vt, struct.pack('<3Q', RET, RET, TYPEFN[want] if ok else OTHER)))
        b = bytearray(0x1B0)
        struct.pack_into('<Q', b, 0, vt)
        struct.pack_into('<IB', b, 0x18, handle + (st == 'id'), 6 if st == 'dead' else 2)
        for k in range(4 if which == 0 else 2):
            off = (0x150 + 0x18 * k) if which == 0 else (0x68 + 0x18 * k)
            t = nodes + 0x1000 * (which + 1) + 0x100 * k if tails >> k & 1 else 0
            h = t + 0x80 if t else 0
            struct.pack_into('<QQQ', b, off, h, t, 3 * k + 1 if t else 0)
            if t:
                chunks.append((t, bytes(range(0x40))))
        chunks.append((obj, bytes(b)))
        slot = world + 0x570160 + 16 * (handle & 0x1FFFF)
        chunks.append((slot, struct.pack('<QQ', 0 if st == 'null' else obj, 0)))
        if n:
            # the iterator after the call: cursor, end and handle (all read back)
            cur = data + 0x30 * (n if st == 'end' else case % n)
            stack += [(ADV, which, 1, 0, 8, cur), (ADV, which, 1, 8, 8, data + 0x30 * n),
                      (ADV, which, 3, 0x48, 4, 0xFFFFFFFF if st == 'none' else handle)]
    for k in range(4):
        ret.append((NEW, k, 0, nodes + 0x4000 + 0x100 * k))
        chunks.append((nodes + 0x4000 + 0x100 * k, b'\xAB' * 0x40))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
