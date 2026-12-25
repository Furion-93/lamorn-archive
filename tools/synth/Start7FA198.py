# States for Start7FA198 (0x71007FA198, starts a waiting component): self (+0x10 def with GUID +0x10, the
# connections +0x30/+0x38 (0x40 bytes, state 0xE7BF4DB7 or another) and links +0x40 (count +0x50, data +0x58),
# +0x18 id, +0x20 owner -> +0x90 handler slot (+0x3FF0 object, +0x3FF8 member pointer: the stub Get47BB30),
# +0x30 settings (+0x4C/+0x4D/+0x5C), +0x80 wait id, +0x8C..+0x8F flags); the world's scene (+0x6F0298 -> +8),
# camera (+0x10 -> +8 -> +0x7F5D0) and children (FindChildren, stubbed, writes {count, handles}). The link
# iterators (Fn_7100065950 / Fn_7100085A70, stubbed) write the cursor (+0) and the link's handle (state +0x48);
# Notify, Clear, FireConnection and Register are stubbed; the children list is freed through the heap table.
#   tools/synthsnap.py 0x71007FA198 tools/synth/Start7FA198.py
#   MP4_EQUIV_POINTEE_AT=0x710047BB30=0x58,0x7100065950=0x28,0x7100085A70=0x40 \
#     tools/equiv.py 0x71007FA198 --real --no-step-in
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import _entityworld as ew  # noqa: E402

A = 0x7700000000
COPY = 0x71006F04CC
ADV, ADVF, CHILDREN, HANDLER, FREE = 0x7100065950, 0x7100085A70, 0x71001C2C70, 0x710047BB30, 0x71001AE04C

STATES = []
for case in range(200):
    rnd = random.Random(7198 + case)
    world = A
    b = ew.Builder(A + 0x10000000, world)
    self_, df, conns, links, owner, slot, hobj, sett, p10, big, cam, q298, scene, kids = (b.alloc() for _ in range(14))
    regown, alloc, avt = A + 0x30000000, A + 0x30100000, A + 0x30200000
    b.put(0x710182C348, struct.pack('<QQQ', A, 0, regown))
    b.put(0x710182C368, struct.pack('<Q', 0))
    b.put(regown, struct.pack('<Q', alloc) * 0x400)
    b.put(alloc, struct.pack('<Q', avt))
    b.put(avt, struct.pack('<Q', FREE) * 8)
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    wid = handle()
    sid = handle()
    arg = wid if rnd.random() < 0.85 else handle()
    # the def
    nc = rnd.choice([0, 1, 2, 3])
    cb = bytearray(0x40 * max(nc, 1))
    for i in range(nc):
        struct.pack_into('<II', cb, 0x40 * i, rnd.choice([0xE7BF4DB7, 0xE7BF4DB7, 0x12345678]), rnd.randrange(1 << 32))
    b.put(conns, cb)
    nl = rnd.choice([0, 1, 2, 3])
    b.put(links, bytes(0x30 * max(nl, 1)))
    d = bytearray(0x60)
    guid = (0, 0) if rnd.random() < 0.2 else (rnd.randrange(1 << 64), rnd.randrange(1 << 64))
    struct.pack_into('<QQ', d, 0x10, *guid)
    struct.pack_into('<iIQ', d, 0x30, nc, 0, conns)
    struct.pack_into('<iIQ', d, 0x50, nl, 0, links)
    b.put(df, d)
    # owner -> handler
    b.put(owner + 0x90, struct.pack('<Q', slot))
    s = bytearray(0x60)
    s[0x4C] = int(rnd.random() < 0.3)
    s[0x4D] = int(rnd.random() < 0.7)
    s[0x5C] = int(rnd.random() < 0.6)
    b.put(sett, s)
    me = bytearray(0x90)
    struct.pack_into('<Q', me, 0x10, df)
    struct.pack_into('<I', me, 0x18, sid)
    me[0x1C] = 0xD8
    struct.pack_into('<Q', me, 0x20, owner)
    struct.pack_into('<Q', me, 0x30, sett)
    struct.pack_into('<I', me, 0x80, wid)
    me[0x8C] = int(rnd.random() < 0.6)
    me[0x8D] = 1
    me[0x8E] = 1
    me[0x8F] = int(rnd.random() < 0.3)
    b.put(self_, me)
    # world: scene, camera
    b.put(world + 0x6F0298, struct.pack('<Q', q298))
    b.put(q298 + 8, struct.pack('<Q', scene))
    sc = bytearray(0x78)
    struct.pack_into('<I', sc, 0x64, 0xFFFFFFFF if rnd.random() < 0.6 else rnd.randrange(1 << 32))
    struct.pack_into('<I', sc, 0x70, 0xFFFFFFFF if rnd.random() < 0.7 else rnd.randrange(1 << 32))
    sc[0x74] = int(rnd.random() < 0.25)
    b.put(scene, sc)
    b.put(world + 0x10, struct.pack('<Q', p10))
    b.put(p10 + 8, struct.pack('<Q', big))
    b.put(big + 0x7F5D0, struct.pack('<Q', cam))
    cm = bytearray(0x290)
    struct.pack_into('<I', cm, 0x1E0, 0x1344B4AA if rnd.random() < 0.4 else rnd.randrange(1 << 32))
    struct.pack_into('<I', cm, 0x1F8, rnd.choice([0, 0, 1]))
    struct.pack_into('<I', cm, 0x200, rnd.choice([0, 1]))
    struct.pack_into('<I', cm, 0x218, rnd.choice([0, 0, 1]))
    cm[0x274] = 1
    b.put(cam, cm)
    # the link walks: the filtered one (scene path), then 'ACTV' and 'ICTV'
    stack = []
    occ = {ADV: 0, ADVF: 0}
    data_end = links + 0x30 * nl

    def walk(fn, n, once=False):
        if nl == 0:
            return
        k = 1 if once else n + 1
        for i in range(k):
            last = (not once and i == n) or (once and n == 0)
            o = occ[fn]
            occ[fn] += 1
            stack.append((fn, o, 1, 0, 8, data_end if last else links + 0x30 * min(i, nl - 1)))
            stack.append((fn, o, 3, 0x48, 4, 0xFFFFFFFF if rnd.random() < 0.1 else handle()))

    nf = rnd.choice([0, 1])
    hcount = len(stack)
    walk(ADVF, nf, once=True)
    fh = stack[hcount + 1][5] if nl else 0xFFFFFFFF
    scene_post = (arg == wid and me[0x8C] and not me[0x8F] and sc[0x70:0x74] == b'\xff' * 4 and not sc[0x74]
                  and sc[0x64:0x68] == b'\xff' * 4 and nl and nf == 1 and fh != 0xFFFFFFFF)
    # MP4_SYNTH_SCENE_COPY=1: on the scene path the handler is a native copier (Init6F04CC copies the event's
    # 0x50 bytes into the handler object, run with --native 0x71006F04CC), so that the event's value lands in
    # compared memory; its unwritten middle (stack leftovers) then differs weakly
    scene_post = scene_post and os.environ.get('MP4_SYNTH_SCENE_COPY') == '1'
    b.put(slot + 0x3FF0, struct.pack('<QQQ', hobj, COPY if scene_post else HANDLER, 0))
    if scene_post:
        b.put(hobj, bytes(0x50))
    walk(ADV, rnd.choice([0, 1, 2]))
    walk(ADV, rnd.choice([0, 1, 2]))
    # children
    nk = rnd.choice([0, 0, 1, 2, 3])
    hs = []
    for i in range(nk):
        h = handle() if case % 8 or i else 0xFFFFFFFF  # the empty handle, with an entity where it would index
        hs.append(h)
        if h == 0xFFFFFFFF or rnd.random() < 0.85:
            e = b.entity(h, {0x10: 0x0A6893AB})
            if rnd.random() < 0.8:
                inf = b.alloc()
                b.put(e + 0x20, struct.pack('<Q', inf))
                b.put(inf + 0x18, struct.pack('<I', handle()))
    b.put(kids, b''.join(struct.pack('<I', h) for h in hs) or bytes(4))
    stack.append((CHILDREN, 0, 4, 0, 4, nk))
    stack.append((CHILDREN, 0, 4, 8, 8, kids if nk or rnd.random() < 0.5 else 0))
    stack += ew.no_frame_writes([0x71006048D4, 0x7100C2D764, 0x71000E9EE0, HANDLER, 0x7100727E80, ADV, ADVF, CHILDREN])
    STATES.append(({0: self_, 1: world, 2: arg}, b.chunks, {'stack': stack}))
