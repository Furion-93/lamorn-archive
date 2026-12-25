# Entry states for Fn_7100132244 (0x7100132244, the second render pass), hand-made: self's pass flags, target
# pool (+0x1038: its +0x10 fills a {target, owner} pair at x2, the rest build at x8), last target (+0x1078) and
# block allocator (+0x1A0); x2's draw context (+0x828 the current view, +0x9E8 / +0xA54 / +0xCD4 counts with room
# for their copies); x4 a {target, owner} pair; gNullResource, the barrier (BlockQueue::Reserve), the pass cache
# guard, a parameter table and a function pointer GOT entry. Results callees build into frame buffers are given
# (Fn_7100052E78's state block counts, RenderLayer's layer list, Fn_7100052C54's callback object); Fn_7100060FA0,
# ApplyStates and SetStates leave theirs alone. Small stubs stand in for the allocator slots, the pair getter,
# the pool getter, the tests and the query.
#   tools/synthsnap.py 0x7100132244 tools/synth/Fn132244.py
#   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x71000876F0=2:0,0x710003fa20=3:0,0x710003e380=2:0,0x710003f9a0=4:0,0x710003e240=1:0,\
#     0x710003e2a4=2:0,0x710003ad6c=2:0,0x710003a8a4=3:0,0x7100043bb0=4:4,0x7100013a74=1:0,\
#     0x710004a314=2:0,0x710004a820=2:0,0x710004e6e0=4:0,0x7100052c54=5:0,0x7100052e78=2:0,\
#     0x7100060fa0=5:0,0x710013003c=2:0,0x7100130930=1:0,0x7100134470=2:0,0x7100134850=3:0,\
#     0x7100135f98=6:0,0x7100285a00=3:0,0x710029b9e4=4:0,0x710029bcf0=2:0,0x7100332000=1:0,\
#     0x71003321bc=2:0,0x7100ab5a7c=6:0,0x7100ab5b3c=8:0,0x710137bc44=7:0 \
#     tools/equiv.py 0x7100132244 --real --no-step-in --no-build --native 0x710006D674
import random
import struct

RET = 0x710006D674
PAIR = 0x710003E240      # a stub returning a pointer to a {target, owner} pair (ARITY 1:0)
ALLOC = 0x710003E2A4     # an allocator's +0x18 (a stub returning a slot, ARITY 2:0)
GET = 0x710003E380       # the allocator's +0x30 (a stub returning a scratch block, ARITY 2:0)
BOOL = 0x710003F9A0      # a stub returning 0 / 1 (ARITY 4:0)
QUERY = 0x710003FA20     # a stub filling a result at x8 (+0x18 a flag; ARITY 3:0)
BUILD = 0x71000876F0     # a stub building {target, owner} at x8 (ARITY 2:0)
POOLGET = 0x710003A8A4   # the target pool's +0x10: fills the {target, owner} pair at x2 (ARITY 3:0)
BARRIER = 0x710003AD6C   # BlockQueue::Reserve (a stub, ARITY 2:0)
STATES = []
rnd = random.Random(0x132244)
for case in range(200):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x800000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, stack = [], [], []
    self_, a1, a2, a3, a4 = (base + k * 0x100000 for k in range(5))
    vt = alloc(0x100)
    chunks.append((vt, struct.pack('<32Q', *([RET] * 32))))

    def owner():
        o = alloc(0x20)
        chunks.append((o, struct.pack('<Qi', vt, rnd.choice((2, 5, 100)))))
        return o

    def obj(vtab, size=0x80):
        o = alloc(size)
        chunks.append((o, struct.pack('<Q', vtab) + bytes(size - 8)))
        return o
    # target objects: a vtable of rets but +0x28 (a stub returning a {target, owner} pair)
    tvt = alloc(0x100)
    chunks.append((tvt, struct.pack('<32Q', *([RET] * 5 + [PAIR] + [RET] * 26))))
    for n in range(24):
        pr = alloc(0x10)
        chunks.append((pr, struct.pack('<QQ', obj(tvt), owner())))
        rets.append((PAIR, n, 0, pr))
    # builder vtables: every slot builds {target, owner} at x8
    bvt = alloc(0x100)
    chunks.append((bvt, struct.pack('<32Q', *([BUILD] * 32))))
    for n in range(48):
        stack += [(BUILD, n, 8, 0, 8, obj(tvt, 0x200)), (BUILD, n, 8, 8, 8, owner())]
    rets += [(BOOL, n, 0, int(r(0.6))) for n in range(32)]
    for n in range(8):
        stack += [(QUERY, n, 8, 0x18, 1, int(r(0.6)))]
    # globals: gNullResource (GOT 0x7101822E08) with a big refcount, the barrier, the pass cache guard
    chunks.append((0x7101825338, struct.pack('<Qi4x', vt, 1000)))
    bvar = alloc(0x10)
    chunks.append((bvar, struct.pack('<Q', BARRIER)))
    chunks.append((0x7101823830, struct.pack('<Q', bvar)))
    chunks.append((0x7101832938, bytes([int(r(0.9))])))
    rets += [(0x7100134470, n, 0, int(r(0.75))) for n in range(8)]
    pt = alloc(0x80)     # GOT 0x7101823AE0: a parameter table (+4 a count of 16-byte entries from +8)
    ptb = bytearray(rnd.getrandbits(8) for _ in range(0x80))
    struct.pack_into('<i', ptb, 4, rnd.choice((0, 1, 2, 4)))
    chunks.append((pt, bytes(ptb)))
    chunks.append((0x7101823AE0, struct.pack('<Q', pt)))
    # Fn_7100052E78 builds a state block at x8 (+0 a count of 16-byte entries, +0x64 a count of 12-byte entries)
    for n in range(4):
        stack += [(0x7100052E78, n, 8, 0, 4, rnd.choice((0, 1, 2, 5))), (0x7100052E78, n, 8, 0x64, 4, rnd.choice((0, 1, 2, 5)))]
    fvar = alloc(0x10)     # GOT 0x7101823798: a function pointer (x0-x3, s0-s3), a stub
    chunks.append((fvar, struct.pack('<Q', 0x7100043BB0)))
    chunks.append((0x7101823798, struct.pack('<Q', fvar)))
    # RenderLayer's constructor (x0 a frame object) sets +0x18 to its layer list (+0x1C a count of 16-byte
    # entries from +0x20 and of pointers from +0x160, +0x1E a second count)
    for n in range(4):
        ll = alloc(0x200)
        llb = bytearray(rnd.getrandbits(8) for _ in range(0x200))
        struct.pack_into('<HH', llb, 0x1C, rnd.choice((1, 1, 2, 3)), 0)
        chunks.append((ll, bytes(llb)))
        stack.append((0x7100130200, n, 0, 0x18, 8, ll if r(0.9) else 0))
    # self + 0x1A0: the block allocator (+0x18 a slot, +0x30 a scratch block; fields +8..+0x1C a layer)
    avt = alloc(0x100)
    chunks.append((avt, struct.pack('<32Q', *([RET] * 3 + [ALLOC, RET, RET, GET] + [RET] * 25))))
    al = alloc(0x40)
    chunks.append((al, struct.pack('<Q', avt) + bytes(rnd.getrandbits(8) for _ in range(0x38))))
    chunks.append((self_ + 0x1A0, struct.pack('<Q', al)))
    for n in range(40):
        blk = alloc(0x80)     # a slot {.., +0x10 target or none, +0x18 its owner}
        chunks.append((blk, bytes(0x10) + struct.pack('<QQ', obj(tvt) if r(0.6) else 0, owner()) + bytes(0x60)))
        rets.append((ALLOC, n, 0, blk))
        sb = alloc(0x40)
        chunks.append((sb, bytes(0x40)))
        rets.append((GET, n, 0, sb if r(0.95) else 0))
    # x2: the draw context (+0x828 the current view, +0x9E8 a pass list with room for two, +0xA54 a count)
    chunks.append((a2 + 0x828, struct.pack('<Q', obj(bvt) if r(0.8) else 0)))
    chunks.append((a2 + 0x9E8, struct.pack('<Ii', rnd.getrandbits(32), rnd.choice((0, 1, 2)))))
    chunks.append((a2 + 0xA54, struct.pack('<i', rnd.choice((0, 0, 1)))))
    chunks.append((a2 + 0xCD4, struct.pack('<i', rnd.choice((0, 1, 2, 4)))))     # 8-byte entries from +0xCD8, room for seven
    # x4: a {target, owner} pair (self + 0x1078 holds the last one)
    t4 = obj(tvt)
    chunks.append((a4, struct.pack('<QQ', t4, owner())))
    chunks.append((self_ + 0x1078, struct.pack('<Q', t4 if r(0.4) else obj(tvt))))
    chunks.append((self_, struct.pack('<Q', vt)))
    for off in (0x688, 0x6B8, 0x720, 0xF58):     # flags of the pass
        chunks.append((self_ + off, bytes([int(r(0.6))])))
    rets += [(0x7100285A00, n, 0, int(r(0.85))) for n in range(4)]
    # self + 0x1038: a render target pool (vtable: every slot builds {target, owner} at x8, but +0x10 fills
    # the pair at x2)
    pvt = alloc(0x100)
    chunks.append((pvt, struct.pack('<32Q', *([BUILD] * 2 + [POOLGET] + [BUILD] * 29))))
    chunks.append((self_ + 0x1038, struct.pack('<Q', obj(pvt))))
    for n in range(8):
        stack += [(POOLGET, n, 2, 0, 8, obj(tvt, 0x200)), (POOLGET, n, 2, 8, 8, owner())]
    for n in range(4):      # Fn_7100060FA0, ApplyStates and SetStates read the blocks they get
        for fn in (0x7100060FA0, 0x7100052684, 0x710006DEC0):
            stack += [(fn, n, k, 0, 0, 0) for k in range(9)]
    for n in range(4):      # Fn_7100052C54 fills x3's draw setup (+0x160 an argument, +0x168 a callback object or none)
        stack += [(0x7100052C54, n, 3, 0x160, 8, rnd.getrandbits(32)), (0x7100052C54, n, 3, 0x168, 8, obj(vt) if r(0.7) else 0)]
    STATES.append(({0: self_, 1: a1, 2: a2, 3: a3, 4: a4, 5: rnd.choice((0, 1, 2))}, chunks,
                   {'ret': rets, 'stack': stack}))
