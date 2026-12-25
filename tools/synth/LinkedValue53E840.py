# Entry states for LinkedValue53E840 (0x710053E840), hand-made. The filtered iterator stub (Fn_7100085A70)
# leaves the cursor at an entry or at the end, keeps the end and names the target's handle (stack out
# parameters, so what is read from them stays a strong difference; the loop iterator also keeps its query); the
# target is live and of type 0xD855B36E, or missing, another handle, dead or of another type (GetTypeId: a
# one-argument stub). Mode 1: both handles set or -1, values valid or not, every op (div by ~0 too) and one
# past the table; mode 0: sum / product / min / max / an unknown aggregate over 0 to 5 links (Begin
# Fn_7100734984 runs natively; its and the loop's Fn_7100065950 stub moves the cursor and names a handle);
# another mode. Get53ED20 runs natively (each value is the +0x38 of a live 0xD855B36E entity, or the slot is empty);
# Fn_710018523C runs natively too and stores the value
# into the target (+0x38), so it is compared as memory.
#   tools/synthsnap.py 0x710053E840 tools/synth/LinkedValue53E840.py
#   tools/equiv.py 0x710053E840 --real --no-step-in --native 0x7100734984,0x710018523C,0x710053ED20
import struct

A = 0x7700000000
ADV1, ADV2, GET, APPLY = 0x7100085A70, 0x7100065950, 0x710053ED20, 0x710018523C
# big functions as the GetTypeId targets (they stay stubs), one per type they return
VFN = {0xD855B36E: 0x7100F6CF14, 0x1234: 0x7100000980}
QUERY = 0x100003E000 - 0x110   # the query at the bottom of the 0x110 frame (equiv's SP0), both builds
NEW = 0x710001B840    # operator new (its block for the native Fn_710018523C)


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


# (target state, mode, op / aggregate, handle A set, handle B set, values [(value, valid)])
SCEN = [('nolinks', 1, 0, 1, 1, []), ('atend', 1, 0, 1, 1, []), ('nohandle', 1, 0, 1, 1, []),
        ('missing', 1, 0, 1, 1, []), ('other', 1, 0, 1, 1, []), ('dead', 1, 0, 1, 1, []),
        ('type', 1, 0, 1, 1, []),
        ('ok', 1, 0, 1, 1, [(2.5, 1), (-7.25, 1)]), ('ok', 1, 1, 1, 1, [(2.5, 1), (-7.25, 1)]),
        ('ok', 1, 2, 1, 1, [(3.5, 1), (1.75, 1)]), ('ok', 1, 3, 1, 1, [(9.0, 1), (-4.0, 1)]),
        ('ok', 1, 3, 1, 1, [(9.0, 1), (4e-6, 1)]), ('ok', 1, 3, 1, 0, [(9.0, 1)]),
        ('ok', 1, 4, 1, 1, [(5.5, 1), (11.0, 1)]), ('ok', 1, 4, 1, 1, [(15.5, 1), (11.0, 1)]),
        ('ok', 1, 5, 1, 1, [(5.5, 1), (11.0, 1)]), ('ok', 1, 5, 1, 1, [(15.5, 1), (-11.0, 1)]),
        ('ok', 1, 6, 1, 1, [(1.0, 1), (2.0, 1)]), ('ok', 1, 0, 0, 1, [(-3.0, 1)]), ('ok', 1, 1, 1, 0, [(6.0, 1)]),
        ('ok', 1, 0, 1, 1, [(2.5, 0), (-7.25, 1)]), ('ok', 1, 2, 1, 1, [(2.5, 1), (-7.25, 0)]),
        ('ok', 1, 0, 0, 0, []),
        ('ok', 0, 0, 1, 1, [(1.5, 1), (2.25, 0), (-4.0, 1), (8.0, 1)]), ('ok', 0, 0, 1, 1, []),
        ('ok', 0, 1, 1, 1, [(1.5, 1), (2.25, 0), (-4.0, 1), (8.0, 1)]), ('ok', 0, 1, 1, 1, [(1.5, 0), (2.0, 0)]),
        ('ok', 0, 1, 1, 1, []),
        ('ok', 0, 2, 1, 1, [(1.5, 1), (-2.25, 0), (-4.0, 1), (8.0, 1), (-1.0, 1)]), ('ok', 0, 2, 1, 1, [(3.0, 0)]),
        ('ok', 0, 3, 1, 1, [(1.5, 1), (22.25, 0), (-4.0, 1), (8.0, 1), (-1.0, 1)]), ('ok', 0, 3, 1, 1, [(3.0, 0), (1.0, 0)]),
        ('ok', 0, 3, 1, 1, [(-6.0, 1)]), ('ok', 0, 4, 1, 1, [(1.0, 1)]), ('ok', 2, 0, 1, 1, [])]
STATES = []
for case, (tstate, mode, op, hA, hB, vals) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, owner, data, cfg, world, ent, evt = (base, base + 0x100000, base + 0x200000, base + 0x300000,
                                               base + 0x1000000, base + 0x400000, base + 0x410000)
    nlinks = 0 if tstate == 'nolinks' else 3
    chunks = []
    s = bytearray(0x58)
    for o in range(0, 0x58, 8):
        struct.pack_into('<Q', s, o, 0x2468000000 + o * 0x1011)
    struct.pack_into('<Q', s, 0x10, owner)
    struct.pack_into('<Q', s, 0x30, cfg)
    chunks.append((cfg, struct.pack('<8xiiif', mode, op, op, 1.5 + 0.25 * case)))
    n2 = len(vals) if mode == 0 else 0
    # the owner's links: the same list serves both iterations (the 0x3308E76E pass needs entries)
    n = max(nlinks, n2) if nlinks else 0
    chunks.append((owner + 0x40, struct.pack('<16xiiQ', n, 0, data)))
    chunks.append((data, bytes(range(0x30)) * max(n, 1)))
    stack, ret = [], []
    h = 0x40000 + 0x101 * case
    stack.append((ADV1, 0, 1, 0, 8, data + 0x30 * n if tstate == 'atend' else data))
    stack.append((ADV1, 0, 1, 8, 8, data + 0x30 * n))
    stack.append((ADV1, 0, 3, 0x48, 4, 0xFFFFFFFF if tstate == 'nohandle' else h))
    e = bytearray(0x60)
    struct.pack_into('<Q', e, 0, evt)
    struct.pack_into('<Q', e, 0x10, ent + 0x300)   # an empty list (+0x30 count) the store walks
    struct.pack_into('<Q', e, 0x20, ent + 0x100)   # its definition: +0x38 points to 0x30 bytes
    struct.pack_into('<I', e, 0x38, 0x7FC00000)    # NaN: never the new value
    struct.pack_into('<IB', e, 0x18, h + 1 if tstate == 'other' else h, 6 if tstate == 'dead' else 0x32)
    chunks.append((ent, bytes(e)))
    chunks.append((ent + 0x100, struct.pack('<56xQ', ent + 0x200)))
    chunks.append((ent + 0x200, bytes(range(0x30))))
    chunks.append((ent + 0x300, bytes(0x40)))
    tt = 0x1234 if tstate == 'type' else 0xD855B36E
    chunks.append((evt, struct.pack('<3Q', 0, 0, VFN[tt])))
    chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', 0 if tstate == 'missing' else ent, 0)))
    chunks.append((ent + 0x400, bytes(0x40)))
    ret.append((NEW, 0, 0, ent + 0x400))
    for typ, f in VFN.items():
        ret += [(f, k, 0, typ) for k in range(16)]
    vobj = [base + 0x500000]

    def value_handle(k, v, ok):
        # a live 0xD855B36E entity whose +0x38 is the value (Get53ED20 runs natively), or an empty slot
        hv = 0x60000 + 0x2001 * k + 0x11 * case
        o = vobj[0]
        vobj[0] += 0x1000
        b = bytearray(0x40)
        struct.pack_into('<Q', b, 0, o + 0x800)
        struct.pack_into('<IB', b, 0x18, hv, 0x12)
        struct.pack_into('<f', b, 0x38, v)
        chunks.append((o, bytes(b)))
        chunks.append((o + 0x800, struct.pack('<3Q', 0, 0, VFN[0xD855B36E])))
        chunks.append((world + 0x570160 + 16 * (hv & 0x1FFFF), struct.pack('<QQ', o if ok else 0, 0)))
        return hv
    if mode == 1:
        hs = [value_handle(k, v, ok) for k, (v, ok) in enumerate(vals or [(1.0, 1), (2.0, 1)])]
        hs = hs[::-1] if not hA else hs
        struct.pack_into('<II', s, 0x48, hs[0] if hA else 0xFFFFFFFF,
                         (hs[1] if hA else hs[0]) if hB else 0xFFFFFFFF)
    elif mode == 0:
        # Advance k leaves the cursor at an entry (at the end after the last value) and names the k-th handle
        for k in range(n2 + 1):
            stack.append((ADV2, k, 1, 0, 8, data + 0x30 * (k % n) if k < n2 else data + 0x30 * n))
            stack.append((ADV2, k, 1, 8, 8, data + 0x30 * n))
            stack.append((ADV2, k, 1, 0x10, 8, QUERY))
            stack.append((ADV2, k, 3, 0x48, 4, value_handle(k, *vals[k]) if k < n2 else 0x7FFFF))
    chunks.append((self_, bytes(s)))
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
