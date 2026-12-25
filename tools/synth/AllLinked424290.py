# Entry states for AllLinked424290 (0x7100424290), hand-made: 0 to 4 links; the iterator stub (Fn_7100065950)
# moves the iterator (x1) one entry on (and leaves its end, x1 + 8, as it was) and puts the linked entity's handle into the cursor (x3 + 0x48), both
# as stack out parameters, so what is read from them stays a strong difference. Each linked entity is dead,
# has no parameters, a wrong kind, a 0x81519976 target with its byte set or clear, a target the cast drops,
# or a 0xC0AF4F1D object that is missing, dead, of another type, or (not) flagged; the first failing one
# ends the walk.
#   tools/synthsnap.py 0x7100424290 tools/synth/AllLinked424290.py
#   tools/equiv.py 0x7100424290 --real --no-step-in
import struct

A = 0x7700000000
ADV, CAST, FLAGGED = 0x7100065950, 0x7100714480, 0x7100082D3C
TYPE_A, TYPE_B = 0x81519976, 0xC0AF4F1D
# big functions as the vcall targets (too big for AUTO, so they stay stubs), one per type they return
VFN = {TYPE_A: 0x7100F6CF14, TYPE_B: 0x7100005340, 0x1234: 0x7100000980}
SCEN = [['tok', 'wnone', 'fflag1', 'tok'], ['dead', 'noparams', 'kind', 'tok'], ['tfail', 'tok'],
        ['tnull', 'fflag1', 'fdead'], ['ftype', 'tok'], ['fflag0', 'tok'], [], ['wnone', 'tnull', 'fflag1'],
        ['tok', 'kind', 'fmiss'], ['fflag1', 'tok', 'tfail', 'tok'], ['tnull', 'fflag0'], ['noparams', 'dead']]
STATES = []
for case in range(12):
    base = A + case * 0x10000000
    ctx, owner, data, world = base, base + 0x100000, base + 0x200000, base + 0x1000000
    items = SCEN[case]
    chunks, stack, ret = [], [], []
    n = len(items)
    chunks.append((ctx, struct.pack('<16xQ8xQ', owner, base + 0x300000)))
    chunks.append((owner, struct.pack('<80xiiQ', n, 0, data)))
    chunks.append((data, bytes(range(0x30)) * max(n, 1)))
    cast_rets, flag_rets = [], []
    obj = base + 0x400000

    def entity(handle, typ, alive=True, extra=()):
        global obj
        e = obj
        obj += 0x10000
        b = bytearray(0x1950)
        struct.pack_into('<QIB', b, 0, e + 0x8000, 0, 0)
        struct.pack_into('<IB', b, 0x18, handle, 2 if alive else 6)
        for off, fmt, v in extra:
            struct.pack_into(fmt, b, off, v)
        chunks.append((e, bytes(b)))
        chunks.append((e + 0x8000, struct.pack('<3Q', VFN[typ], VFN[typ], VFN[typ])))
        chunks.append((world + 0x570160 + 16 * (handle & 0x1FFFF), struct.pack('<QQ', e, 0)))
        return e

    def params(kind, pairs):
        p = obj + 0x9000
        b = bytearray(0x100)
        b[0x1C] = kind
        struct.pack_into('<Q', b, 0xB0, p + 0x200)
        struct.pack_into('<iiQ', b, 0xE8, len(pairs), 0, p + 0x100)
        chunks.append((p, bytes(b)))
        chunks.append((p + 0x100, b''.join(struct.pack('<I', k) for k, _ in pairs) or b'\0'))
        chunks.append((p + 0x200, b''.join(struct.pack('<I', v) for _, v in pairs) or b'\0'))
        return p

    hnext = [0x30000 + 0x101 * case]

    def handle():
        hnext[0] += 0x20003
        return hnext[0] & 0xFFFFFFFF

    handles = []
    for k, sc in enumerate(items):
        h = handle()
        handles.append(h)
        if sc == 'dead':
            entity(h, 0x1234, alive=False)
            continue
        if sc == 'noparams':
            entity(h, 0x1234)
            continue
        pairs = []
        kind = 0xDA if sc != 'kind' else 0xC8
        if sc in ('tok', 'tfail', 'tnull'):
            ht = handle()
            t = entity(ht, TYPE_A, extra=[(0x194C, '<B', 0 if sc == 'tfail' else 5)])
            cast_rets.append(0 if sc == 'tnull' else t)
            pairs.append((TYPE_A, ht))
        if sc in ('tnull', 'wnone', 'fflag1', 'fflag0', 'fdead', 'ftype', 'fmiss'):
            hf = handle()
            if sc == 'fmiss':
                pass        # no entity under that handle
            else:
                info = obj + 0xA000
                chunks.append((info, struct.pack('<164xI', 0x77000000 + k)))
                entity(hf, TYPE_B if sc != 'ftype' else 0x1234, alive=sc != 'fdead',
                       extra=[(0x30, '<Q', info)])
                if sc in ('fflag1', 'fflag0'):
                    flag_rets.append(1 if sc == 'fflag1' else 0)
                if sc == 'tnull':
                    flag_rets.append(1)
            pairs.append((TYPE_B, 0xFFFFFFFF if sc == 'wnone' else hf))
        e = entity(h, 0x1234)
        p = params(kind, pairs[::-1] if k % 2 else pairs)
        chunks.append((e + 0x20, struct.pack('<Q', p)))
    # the iterator: the n-th call moves to entry n + 1 and names the entity of entry n
    for k in range(n):
        stack.append((ADV, k, 1, 0, 8, data + 0x30 * (k + 1)))
        stack.append((ADV, k, 1, 8, 8, data + 0x30 * n))
        stack.append((ADV, k, 3, 0x48, 4, handles[k]))
    ret = [(CAST, k, 0, v) for k, v in enumerate(cast_rets)] + [(FLAGGED, k, 0, v) for k, v in enumerate(flag_rets)]
    for typ, f in VFN.items():
        ret += [(f, k, 0, typ) for k in range(12)]
    STATES.append(({0: ctx, 1: world}, chunks, {'stack': stack, 'ret': ret}))
