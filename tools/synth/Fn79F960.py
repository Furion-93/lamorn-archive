# Entry states for Fn_710079F960: the link iterator stub (Fn_7100085A70) names the linked object (end, -1 or a
# handle); then a message (0x58 bytes on the stack: self's id, the handle, a2's id and its matrix when a2's
# flag +0x34 is set, a3, the null resource) goes to the pointer-to-member at self+0x20 -> +0x90 -> +0x3FF0
# (plain or virtual), and every connection of self (+0x10 -> count +0x30, entries +0x38, 0x40 bytes) with
# key 0xBF22DA77 is fired with a sender info (self's id and the 0x30 bytes at [self+0x20]+0x38); finally
# +0x8C takes the handle and +0x88 the id of a2's object when it is of type 0xC9EEBC83 (or the -1 default).
# The receiver and FireConnection are stubs with a signature; their buffers are compared in full.
#   tools/synthsnap.py 0x710079F960 tools/synth/Fn79F960.py
#   MP4_EQUIV_POINTEE_AT=0x710047BB30=0x58,0x71000E9EE0=0x38,0x7100085A70=0x40 tools/equiv.py 0x710079F960 --real --no-step-in \
#       --native 0x7100FC6628,0x710122CFE4
import random
import struct

A = 0x7700000000
ADV, RECV = 0x7100085A70, 0x710047BB30
TC9, OTHER = 0x7100FC6628, 0x710122CFE4
TABLE = 0x570160
KEY = 0xBF22DA77


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(80):
    rnd = random.Random(85 + case)
    world, self_, links, ldata, owner, disp, recv, rvt, a2, conns, mtx, ent, evt = (
        A, A + 0x10000000, A + 0x11000000, A + 0x12000000, A + 0x13000000, A + 0x14000000, A + 0x15000000,
        A + 0x16000000, A + 0x17000000, A + 0x18000000, A + 0x19000000, A + 0x1A000000, A + 0x1B000000)
    chunks = []
    n = 0 if case % 11 == 7 else rnd.randrange(1, 4)
    nc = rnd.randrange(0, 5)
    s = bytearray(0x90)
    struct.pack_into('<QI', s, 0x10, links, rnd.randrange(1 << 32))
    struct.pack_into('<Q', s, 0x20, owner)
    lk = bytearray(0x60)
    struct.pack_into('<iiQ', lk, 0x30, nc, 0, conns)
    struct.pack_into('<iiQ', lk, 0x50, n, 0, ldata)
    cs = b''.join(struct.pack('<I', KEY if rnd.random() < 0.6 else rnd.randrange(1 << 32)) + bytes(0x3C)
                  for _ in range(nc))
    chunks += [(self_, bytes(s)), (links, bytes(lk)), (ldata, bytes(0x30 * max(n, 1))), (conns, cs or bytes(4)),
               (owner, struct.pack('<Q', 0) * 7 + struct.pack('<Q', mtx)), (owner + 0x90, struct.pack('<Q', disp)),
               (mtx, struct.pack('<12f', *[rnd.uniform(-9, 9) for _ in range(12)]))]
    virt = case % 2
    adj = rnd.choice([0, 0x10])
    if virt:
        chunks += [(disp + 0x3FF0, struct.pack('<QQQ', recv, 0x28, adj << 1 | 1)),
                   (recv + adj, struct.pack('<Q', rvt)), (rvt + 0x28, struct.pack('<Q', RECV))]
    else:
        chunks.append((disp + 0x3FF0, struct.pack('<QQQ', recv, RECV, adj << 1)))
    # a2: its handle (+0), matrix (+4) and flag (+0x34)
    h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
    mode = rnd.randrange(6)     # 0 -1, 1 no slot, 2 other handle, 3 flags, 4 other type, 5 ok
    p2 = bytearray(0x38)
    struct.pack_into('<I', p2, 0, 0xFFFFFFFF if mode == 0 else h)
    struct.pack_into('<12f', p2, 4, *[rnd.uniform(-9, 9) for _ in range(12)])
    p2[0x34] = rnd.choice([0, 1])
    chunks.append((a2, bytes(p2)))
    if mode:
        e = bytearray(0x20)
        struct.pack_into('<Q', e, 0, evt)
        struct.pack_into('<I', e, 0x18, h ^ 0x20000 if mode == 2 else h)
        e[0x1C] = 4 if mode == 3 else 2
        chunks += [(ent, bytes(e)), (evt + 0x10, struct.pack('<Q', OTHER if mode == 4 else TC9)),
                   (world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0 if mode == 1 else ent, 0))]
    end = ldata + 0x30 * n
    r = rnd.random()
    lh = 0xFFFFFFFF if r < 0.2 else rnd.randrange(1, 1 << 30)
    stack = [(ADV, 0, 1, 0, 8, end if case % 13 == 5 else ldata), (ADV, 0, 1, 8, 8, end), (ADV, 0, 3, 0x48, 4, lh)]
    STATES.append(({0: self_, 1: world, 2: a2, 3: rnd.randrange(1 << 40)}, chunks, {'stack': stack}))
