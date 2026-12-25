# Entry states for Fn_71006BB1AC: the world's parameter set (a1+0x6F0268 -> +0x20, or null) maps key
# 0x91E6BDC4 to a handle (missing, -1, no slot, another handle, other flags, another type, or an object of
# that type whose +0x88 member reports a float through vtable +0x78: near zero ends the function); then,
# for self of kind 0xD8..0xDF with a handle at +0x80, the link iterator stub (Fn_7100085A70) names the
# linked object (end, -1, self's handle or another), and a message (0x58 bytes on the stack, holding the
# null resource) goes to a pointer-to-member at self+0x20 -> +0x90 -> +0x3FF0 (plain or virtual); +0x80
# becomes -1. The float getter and the receiver are stubs with a signature, their arguments compared.
#   tools/synthsnap.py 0x71006BB1AC tools/synth/Fn6BB1AC.py
#   MP4_EQUIV_POINTEE_AT=0x710047BB30=0x58 tools/equiv.py 0x71006BB1AC --real --no-step-in --native 0x7100F3BC24,0x710122CFE4
import random
import struct

A = 0x7700000000
ADV = 0x7100085A70
TYPEFN, OTHER = 0x7100F3BC24, 0x710122CFE4
GETF, RECV = 0x71001AE04C, 0x710047BB30
TABLE = 0x570160
KEY = 0x91E6BDC4


def fb(f):
    return struct.unpack('<I', struct.pack('<f', f))[0]


STATES = []
for case in range(90):
    rnd = random.Random(65 + case)
    world, self_, holder, params, keys, vals, ent, evt, mem_, mvt = (
        A, A + 0x10000000, A + 0x11000000, A + 0x12000000, A + 0x13000000, A + 0x14000000, A + 0x15000000,
        A + 0x16000000, A + 0x17000000, A + 0x18000000)
    links, ldata, owner, disp, recv, rvt = (A + 0x19000000, A + 0x1A000000, A + 0x1B000000, A + 0x1C000000,
                                            A + 0x1D000000, A + 0x1E000000)
    chunks = []
    ret = []
    h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
    mode = case % 9    # 0 no params, 1 key missing, 2 -1, 3 no slot, 4 other handle, 5 flags, 6 type, 7/8 found
    chunks.append((world + 0x6F0268, struct.pack('<Q', holder)))
    chunks.append((holder + 0x20, struct.pack('<Q', 0 if mode == 0 else params)))
    if mode:
        ks = [rnd.randrange(1 << 32) for _ in range(rnd.randrange(3))]
        vs = [rnd.randrange(1 << 32) for _ in ks]
        if mode != 1:
            at = rnd.randrange(len(ks) + 1)
            ks.insert(at, KEY)
            vs.insert(at, 0xFFFFFFFF if mode == 2 else h)
        p = bytearray(0xF8)
        struct.pack_into('<Q', p, 0xB0, vals)
        struct.pack_into('<iI', p, 0xE8, len(ks), 0)
        struct.pack_into('<Q', p, 0xF0, keys)
        chunks += [(params, bytes(p)), (keys, struct.pack('<%dI' % len(ks), *ks) or bytes(4)),
                   (vals, struct.pack('<%dI' % len(vs), *vs) or bytes(4))]
        if mode >= 3:
            e = bytearray(0x90)
            struct.pack_into('<Q', e, 0, evt)
            struct.pack_into('<I', e, 0x18, h ^ 0x20000 if mode == 4 else h)
            e[0x1C] = 4 if mode == 5 else 2
            struct.pack_into('<Q', e, 0x88, mem_)
            chunks += [(ent, bytes(e)), (evt + 0x10, struct.pack('<Q', OTHER if mode == 6 else TYPEFN)),
                       (world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0 if mode == 3 else ent, 0)),
                       (mem_, struct.pack('<Q', mvt)), (mvt + 0x78, struct.pack('<Q', GETF))]
            if mode >= 7:
                ret.append((GETF, 0, 32, fb(rnd.choice([0.0, 5e-6, -5e-6, 1e-5, 0.5, -3.0]))))
                ret.append((GETF, 0, 0, A + 0x1F000000 + case))
    # self and the message part
    kind = rnd.choice([0xD8, 0xDC, 0xDF]) if case % 4 else rnd.choice([0xD0, 0x18])
    hm = rnd.randrange(1, 1 << 30)
    hself = 0xFFFFFFFF if case % 10 == 3 else hm
    s = bytearray(0x88)
    struct.pack_into('<Q', s, 0x10, links)
    struct.pack_into('<I', s, 0x18, rnd.randrange(1 << 32))
    s[0x1C] = kind
    struct.pack_into('<Q', s, 0x20, owner)
    struct.pack_into('<I', s, 0x80, hself)
    n = 0 if case % 11 == 7 else rnd.randrange(1, 4)
    lk = bytearray(0x60)
    struct.pack_into('<iiQ', lk, 0x50, n, 0, ldata)
    chunks += [(self_, bytes(s)), (links, bytes(lk)), (ldata, bytes(0x30 * max(n, 1))),
               (owner + 0x90, struct.pack('<Q', disp))]
    virt = case % 2
    adj = rnd.choice([0, 0x10])
    if virt:
        chunks += [(disp + 0x3FF0, struct.pack('<QQQ', recv, 0x28, adj << 1 | 1)),
                   (recv + adj, struct.pack('<Q', rvt)), (rvt + 0x28, struct.pack('<Q', RECV))]
    else:
        chunks.append((disp + 0x3FF0, struct.pack('<QQQ', recv, RECV, adj << 1)))
    end = ldata + 0x30 * n
    r = rnd.random()
    lh = 0xFFFFFFFF if r < 0.2 else (hm if r < 0.6 else rnd.randrange(1, 1 << 30))
    stack = [(ADV, 0, 1, 0, 8, end if case % 13 == 5 else ldata), (ADV, 0, 1, 8, 8, end), (ADV, 0, 3, 0x48, 4, lh)]
    STATES.append(({0: self_, 1: world}, chunks, {'stack': stack, 'ret': ret}))
