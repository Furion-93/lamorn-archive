# Entry states for FindLinkedNamed1DFF90 (0x71001DFF90), hand-made: x0 the world, x1 a component (+0x10 owner,
# links at owner + 0x40: count +0x50, data +0x58), x2 the key (or the empty key 0x71013CB294's value). 0 to 4
# links (0x30 bytes, a shared name at +0x18 whose +8 is compared with the key); the iterator stub
# (Fn_7100065950) moves the iterator (x1) one entry on, leaves its end (x1 + 8) and puts the linked handle into
# the cursor (x3 + 0x48). Each linked object is missing, dead, without parameters, of the wrong kind, of the
# right kind (0xD8) with a matching or other name, or marked (+0x8C bit 1) with a 0x5E3F39EE link that
# resolves (ResolveCurrent) or not, then a 0x5650B971 link whose vcall 0x68 answers or not.
#   tools/synthsnap.py 0x71001DFF90 tools/synth/FindLinkedNamed1DFF90.py
#   tools/equiv.py 0x71001DFF90 --real --no-step-in --no-build
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from _entityworld import no_frame_writes  # noqa: E402

A = 0x7700000000
ADV, RESOLVE = 0x7100065950, 0x7100062A78
VFN = 0x7100F6CF14     # a big function as the vcall target: stays a stub
EMPTY = 0x71013CB294
SCEN = [['ok'], ['other', 'ok'], ['dead', 'noparams', 'ok'], ['kind', 'other'], ['mres', 'ok'],
        ['mnone_v', 'ok'], ['mnone_none', 'other', 'ok'], ['mres_kind', 'ok'], ['missing', 'other'], [],
        ['other', 'other', 'mnone_v'], ['mres'], ['ok'], ['mnone_none'], ['mnokey', 'ok']]
STATES = []
for case in range(len(SCEN) + 2):
    items = SCEN[case % len(SCEN)]
    base = A + case * 0x10000000
    ctx, owner, data, world, ctl = base, base + 0x100000, base + 0x200000, base + 0x1000000, base + 0x300000
    key, keyp = 0x4B000000 + case, base + 0x310000
    chunks, stack, ret = [], [], []
    n = len(items)
    chunks.append((ctx, struct.pack('<16xQ', owner)))
    chunks.append((owner, struct.pack('<80xiiQ', n, 0, data)))
    chunks.append((ctl, struct.pack('<QI', ctl + 0x100, 0 if case % 3 == 1 else 50)))
    chunks.append((ctl + 0x100, struct.pack('<4Q', VFN, VFN, VFN, VFN)))
    empty_key = case == len(SCEN)
    chunks.append((keyp, struct.pack('<I', key)))
    obj = [base + 0x400000]
    hnext = [0x30000 + 0x101 * case]
    resolve_rets, vcall_rets = [], []

    def alloc(size=0x10000):
        a = obj[0]
        obj[0] += size
        return a

    def handle():
        hnext[0] += 0x20003
        return hnext[0] & 0xFFFFFFFF

    def entity(h, alive=True, params=None, vt=None):
        e = alloc()
        b = bytearray(0x28)
        struct.pack_into('<Q', b, 0, vt or (e + 0x8000))
        struct.pack_into('<IB', b, 0x18, h, 2 if alive else 6)
        struct.pack_into('<Q', b, 0x20, params or 0)
        chunks.append((e, bytes(b)))
        chunks.append((world + 0x570160 + 16 * (h & 0x1FFFF), struct.pack('<QQ', e, 0)))
        return e

    def params(kind, marked=False, pairs=(), links=()):
        p = alloc()
        b = bytearray(0x100)
        b[0x1C] = kind
        struct.pack_into('<H', b, 0x8C, 2 if marked else 0)
        struct.pack_into('<Q', b, 0xB0, p + 0x200)
        struct.pack_into('<iiQ', b, 0xC8, len(links), 0, p + 0x300)
        struct.pack_into('<iiQ', b, 0xE8, len(pairs), 0, p + 0x100)
        chunks.append((p, bytes(b)))
        # one value array for both key lists (index i of either list -> value i)
        vals = {}
        for i, (_k, v) in enumerate(pairs):
            vals[i] = v
        for i, (_k, v) in enumerate(links):
            vals.setdefault(i, v)
        chunks.append((p + 0x100, b''.join(struct.pack('<I', k) for k, _ in pairs) or b'\0'))
        chunks.append((p + 0x300, b''.join(struct.pack('<I', k) for k, _ in links) or b'\0'))
        chunks.append((p + 0x200, b''.join(struct.pack('<I', vals[i]) for i in range(len(vals))) or b'\0'))
        return p

    handles, names = [], []
    ent = bytearray(0x30 * max(n, 1))
    for k, sc in enumerate(items):
        h = handle()
        handles.append(h)
        same = case % 4 == 2 and k > 0
        name = names[0] if same else alloc(0x100)
        names.append(name)
        if not same:
            chunks.append((name, struct.pack('<8xI', key if sc in ('ok', 'mres', 'mnone_v', 'mnone_none') else key ^ 0x111)))
        struct.pack_into('<IQQI', ent, 0x30 * k, 0xDD8A0CAE, k + 1, 0, 0xFFFFFFFF)
        struct.pack_into('<QQB', ent, 0x30 * k + 0x18, name, ctl, k & 1)
        if sc == 'missing':
            continue
        if sc == 'dead':
            entity(h, alive=False, params=alloc())
            continue
        if sc == 'noparams':
            entity(h)
            continue
        if sc in ('ok', 'other', 'kind'):
            entity(h, params=params(0xDA if sc != 'kind' else 0xC8))
            continue
        # marked parameter sets
        ha, hb = handle(), handle()
        if sc == 'mnokey':   # neither key: both lookups give kParamDefault
            entity(h, params=params(0x13, marked=True, pairs=[(0x1234, ha)], links=[(0x5678, hb)]))
            continue
        if k % 2:
            pairs, links = [(0x11111111, hb), (0x5E3F39EE, ha)], [(0x5650B971, hb)]
        else:
            pairs, links = [(0x5E3F39EE, ha), (0x22222222, hb)], [(0x33333333, ha), (0x5650B971, hb)]
        p = params(0x13, marked=True, pairs=pairs, links=links)
        entity(h, params=p)
        entity(ha)
        if sc.startswith('mres'):
            t = alloc(0x100)
            chunks.append((t, struct.pack('<28xB', 0xD9 if sc == 'mres' else 0x51)))
            resolve_rets.append(t)
        else:
            resolve_rets.append(0)
            vt = alloc(0x100)
            chunks.append((vt, struct.pack('<14Q', *([VFN] * 14))))
            entity(hb, vt=vt)
            if sc == 'mnone_v':
                t = alloc(0x100)
                chunks.append((t, struct.pack('<28xB', 0xDF)))
                vcall_rets.append(t)
            else:
                vcall_rets.append(0)
                # falls back to the parameter set itself: kind 0x13 is not active
    chunks.append((data, bytes(ent)))
    for k in range(n):
        stack.append((ADV, k, 1, 0, 8, data + 0x30 * (k + 1)))
        stack.append((ADV, k, 1, 8, 8, data + 0x30 * n))
        stack.append((ADV, k, 3, 0x48, 4, handles[k]))
        if case % 2:   # a cursor that walks the world's multimap: active, with its position
            stack.append((ADV, k, 3, 0x18, 1, 1))
            stack.append((ADV, k, 3, 0, 4, 0x5A5A0000 + k))
            stack.append((ADV, k, 3, 8, 8, base + 0x500000 + k * 0x40))
            stack.append((ADV, k, 3, 0x10, 8, base + 0x500000 + 0x400))
    ret = [(RESOLVE, k, 0, v) for k, v in enumerate(resolve_rets)] + \
          [(VFN, k, 0, v) for k, v in enumerate(vcall_rets)]
    x2 = EMPTY if empty_key else keyp
    stack += no_frame_writes([ADV, RESOLVE, VFN], calls=8)
    STATES.append(({0: world, 1: ctx, 2: x2}, chunks, {'stack': stack, 'ret': ret}))
