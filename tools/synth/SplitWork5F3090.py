# Entry states for SplitWork5F3090 (0x71005F3090), hand-made: 0 to 4 workers (range lists empty, so that
# the stubbed Init5F3C74 is called, or with 1 to 3 entries; references whose count drops to 0 or not; work
# counts 0 to 40), six slots with 1 to 4 batches whose handles share control blocks or not (counts that drop to
# 0 at the release), batch range arrays with capacity 0 to 3 (growth through the stubbed operator new[]).
#   tools/synthsnap.py 0x71005F3090 tools/synth/SplitWork5F3090.py
#   tools/equiv.py 0x71005F3090 --real --no-step-in --max-insns 400000
import random
import struct

A = 0x7700000000
GOT_EMPTY, EMPTY = 0x7101822E08, 0x7101825338
STATES = []

for case in range(12):
    rng = random.Random(500 + case)
    base = A + case * 0x1000000
    cur = [base + 0x10000]

    def alloc(n, align=0x10):
        p = (cur[0] + align - 1) & ~(align - 1)
        cur[0] = p + n
        return p

    chunks = []
    cl = {'ret': [], 'stack': [], 'mem': []}
    vt = alloc(0x40)
    chunks.append((vt, struct.pack('<8Q', *([0x71001AE04C] * 8))))

    def refobj(count):
        p = alloc(0x10)
        chunks.append((p, struct.pack('<QiI', vt, count, 0)))
        return p

    # the empty keyed object (GOT 0x7101822E08 points at it)
    chunks.append((GOT_EMPTY, struct.pack('<Q', EMPTY)))
    chunks.append((EMPTY, struct.pack('<QiI', vt, 5, 0)))

    nw = [0, 1, 2, 3, 4, 3, 2, 4, 1, 3, 2, 4][case]
    workers = []
    for i in range(nw):
        w = bytearray(0x1B8)
        counts = alloc(0xA0)
        chunks.append((counts, bytes(0x78) + struct.pack('<I', rng.choice([0, 1, 3, 7, 12, 40])) + bytes(0x1C)
                       + struct.pack('<I', rng.choice([0, 2, 5, 9, 16, 33]))))
        struct.pack_into('<Q', w, 0x88, counts)
        struct.pack_into('<QQ', w, 0xB8, 0x1111, 0x2222)
        struct.pack_into('<QQ', w, 0xF0, 0xABC0 + i, refobj(rng.choice([1, 2, 7])))
        struct.pack_into('<QQ', w, 0x100, 0xDEF0 + i, refobj(rng.choice([1, 3])))
        ne = 0 if rng.random() < 0.3 else rng.randrange(1, 4)
        data = alloc(0x30 * 4)
        chunks.append((data, bytes(b ^ 0x5A for b in range(0x30 * 4))))
        struct.pack_into('<iiQ', w, 0x1A8, ne, ne, data)
        wp = alloc(0x1B8)
        chunks.append((wp, bytes(w)))
        workers.append(wp)
    wl = alloc(8 * max(1, nw))
    chunks.append((wl, struct.pack('<%dQ' % max(1, nw), *(workers or [0]))))

    s = bytearray(0xC8)
    news = []
    for t in range(6):
        nb = rng.randrange(1, 5)
        hs = alloc(0x10 * nb)
        hb = b''
        ctl = None
        for j in range(nb):
            if ctl is None or rng.random() < 0.6:
                ctl = alloc(0x18)
                chunks.append((ctl, struct.pack('<QiiiI', vt, rng.choice([0, 4, 100]), 0, rng.choice([1, 2, 3]),
                                                rng.choice([1, 2, 3]))))
            obj = alloc(0x60)
            cap = rng.choice([0, 1, 2, 3, 8])
            cnt = rng.randrange(0, cap + 1)
            arr = alloc(0x80)
            chunks.append((arr, bytes(range(0x80))))
            chunks.append((obj, bytes(0x50) + struct.pack('<iiQ', cnt, cap, arr)))
            hb += struct.pack('<QQ', ctl, obj)
        chunks.append((hs, hb))
        struct.pack_into('<iIQ', s, 8 + 16 * t, nb, 0, hs)
    struct.pack_into('<QQ', s, 0x98, 0x9898 + case, 0xA0A0 + case)
    struct.pack_into('<QQ', s, 0xB8, wl, nw)
    self_ = alloc(0xC8)
    chunks.append((self_, bytes(s)))
    for n in range(40):
        p = alloc(0x400)
        cl['ret'].append((0x71000227C0, n, 0, p))
    STATES.append(({0: self_}, chunks, cl))
