# Entry states for CharacterNodes::SetParam (0x7100058000, offers a parameter to the nodes of a character), hand-made:
# x0 a CharacterNodes whose character (+0x10) has Nodes (the first at +0x1A, chained through +0x38) with flags (4:
# SkinnedNodes), counts and nodes or none; a node's model (+0x158) is loaded or not (payload +0x38 with an object), its
# parameter lists (+0x138 / +0x148) hold 0-3 parameters (one equal to the offered one sometimes) and have room or not;
# x1 the parameter (name 'TEX0'-'TEX2' or another, mUnk28). AssetRef::Get returns a model whose materials answer per
# call; operator new[] returns fresh buffers.
#   tools/synthsnap.py 0x7100058000 tools/synth/Fn58000.py
#   tools/equiv.py 0x7100058000 --real --no-step-in --no-build --native 0x7100047F30,0x7100019F00
import random
import struct

GET = 0x7100058990
NEW_ARR = 0x71000227C0
RELEASE = 0x710001A110
ACCEPT = 0x710006D678    # a stub for the target's vtable +0x70

STATES = []
rnd = random.Random(0x58000)
for k in range(64):
    base = 0x7700000000 + k * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    chunks = []
    # gHeapRegions without owners: HeapFree does nothing
    owners_tab = alloc(0x8000)
    chunks.append((0x710182C348, struct.pack('<QQQ', 0x7700000000, 0, owners_tab)))
    chunks.append((owners_tab, b'\0' * 0x8000))
    chunks.append((0x710182C368, struct.pack('<Q', 0)))
    vt = alloc(0x100)
    chunks.append((vt, struct.pack('<32Q', *([ACCEPT] * 32))))
    target = alloc(0x20)
    chunks.append((target, struct.pack('<Q', vt)))
    data = alloc(0x60)
    chunks.append((data + 0x50, struct.pack('<Q', target)))
    adata = alloc(0x20)
    chunks.append((adata + 8, struct.pack('<Q', data)))
    tag = rnd.choice((0x30584554, 0x31584554, 0x32584554, 0x41424344))
    key = struct.unpack('<I', struct.pack('>I', tag))[0] | (rnd.getrandbits(32) << 32)
    qflags = rnd.choice((0, 1, 2, 3))
    query = alloc(0x30)
    qb = bytearray(rnd.getrandbits(8) for _ in range(0x30))
    struct.pack_into('<QH', qb, 0, key, 0)
    struct.pack_into('<H', qb, 0x28, qflags)
    chunks.append((query, bytes(qb)))

    def qlist():
        n = rnd.choice((0, 1, 2, 3))
        cap = rnd.choice((n, n + 1, n + 4, 0)) if n == 0 else rnd.choice((n, n + 1, n + 4))
        d = alloc(0x30 * 8)
        items = b''
        for i in range(n):
            ib = bytearray(rnd.getrandbits(8) for _ in range(0x30))
            if rnd.random() < 0.4:
                struct.pack_into('<Q', ib, 0, key)
                struct.pack_into('<H', ib, 0x28, qflags if rnd.random() < 0.7 else qflags ^ 1)
            items += bytes(ib)
        chunks.append((d, items + b'\0' * 0x30))
        return struct.pack('<iiQ', n, cap, d if n or rnd.random() < 0.5 else 0)

    def entry():
        e = alloc(0x170)
        asset = alloc(0x50)
        loaded = rnd.random() < 0.8
        payload = alloc(0x10)
        chunks.append((payload, struct.pack('<Q', rnd.choice((target, target, 0)))))
        chunks.append((asset, struct.pack('<ii', 5, 2) + b'\0' * 0x30 + struct.pack('<Qi', payload if loaded else 0, 0)))
        chunks.append((e + 0x138, qlist() + qlist() + struct.pack('<QB', asset, 0)))
        return e

    owner = alloc(0x20)
    tables = alloc(0x200)
    chunks.append((owner + 0x10, struct.pack('<Q', tables)))
    nt = rnd.choice((0, 1, 2, 3))
    tabs = [alloc(0x100) for _ in range(nt)]
    chunks.append((tables + 0x1A, struct.pack('<H', 0x40 if nt else 0)))
    # the first table lives inside the tables block at +0x40
    if nt:
        tabs[0] = tables + 0x40
    for i, t in enumerate(tabs):
        cnt = rnd.choice((0, 1, 2, 3))
        slots = b''.join(struct.pack('<QQ', entry() if rnd.random() < 0.85 else 0, 0) for _ in range(cnt))
        chunks.append((t, struct.pack('<B2xBH', rnd.choice((4, 4, 5, 0, 1)), cnt, 0x60) + b'\0' * 0x32 +
                       struct.pack('<Q', tabs[i + 1] if i + 1 < nt else 0)))
        chunks.append((t + 0x60, slots or b'\0'))
    ret = []
    for n in range(40):
        ret.append((GET, n, 0, adata))
        ret.append((ACCEPT, n, 0, rnd.choice((0, target, target))))
        ret.append((NEW_ARR, n, 0, alloc(0x30 * 16)))
        ret.append((RELEASE, n, 0, 0))
    STATES.append(({0: owner, 1: query}, chunks, {'ret': ret}))
