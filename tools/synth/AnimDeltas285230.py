# Entry states for UpdateRootDelta285230 (0x7100285230), hand-made: animation blocks with and without a root
# transform, state types whose property tables hold the two names (value -1 too) or not, with and without a
# parent type, property bits set and clear (also a null bit group), inverse scale and the scale source
# (Fn_710028597C runs natively), static names initialized or not, and plain and virtual listeners
# (a big function taking (pointer, pointer, float) stands in for both).
#   tools/synthsnap.py 0x7100285230 tools/synth/AnimDeltas285230.py
#   tools/equiv.py 0x7100285230 --real --no-step-in --native 0x710028597C
import struct
import sys
import os

sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..'))
from synthsnap import fbits

A = 0x7700000000
H_ROT, H_TR = 0x9A0B1C2D, 0x5E6F7081
LISTEN = 0x7100038708  # _Z9Init38708P8Obj38708Phf (this, arg, float)
ROT_NAME, ROT_GUARD = 0x710189B310, 0x710189B330
TR_NAME, TR_GUARD = 0x710189B338, 0x710189B358
GUARD_ACQ = '__cxa_guard_acquire'


def idx(group, word, bit, slot):
    return (group << 21) | (word << 11) | (bit << 6) | slot


# (flags, has xform, resolved, props (rot, tr) when resolved, primary [(hash, value)], parent [(hash, value)]
#  or None, set bits [(group, word, bit, slot)], null groups, inverse, apply scale, scale source,
#  listeners [virtual?], guards initialized)
RI, TI = idx(2, 5, 17, 9), idx(5, 30, 3, 40)
RJ, TJ = idx(0, 1, 31, 0), idx(7, 0, 0, 63)
SCEN = [
    (0, True, 0, None, [], None, [], [], 1, 1, True, [False], True),
    (5, False, 0, None, [], None, [], [], 1, 1, True, [False], True),
    (4, True, 0, None, [(7, 1), (H_ROT, RI), (H_TR, TI)], None, [(2, 5, 17, 9)], [], 1, 1, True,
     [False, True], True),
    (6, True, 0, None, [(H_ROT, -1), (H_TR, TI)], [(3, 3), (H_ROT, RJ)], [(0, 1, 31, 0), (5, 30, 3, 40)], [],
     0, 1, True, [True], True),
    (1, True, 0, None, [(5, 5)], None, [(2, 5, 17, 9)], [], 1, 1, True, [], True),
    (4, True, 1, (RI, TI), [], None, [(5, 30, 3, 40)], [2], 0, 1, False, [False], True),
    (4, True, 1, (-1, -1), [], None, [], [], 1, 0, True, [False, False], True),
    (12, True, 0, None, [], [(H_TR, -1), (H_ROT, TJ)], [(7, 0, 0, 63)], [], 1, 1, True, [True], True),
    (4, True, 0, None, [(H_TR, RJ)], [(H_ROT, TI)], [(0, 1, 31, 0), (5, 30, 3, 40)], [], 1, 1, True, [], False),
    (0x24, True, 1, (TJ, RJ), [], None, [(7, 0, 0, 63), (0, 1, 31, 0)], [], 0, 0, True, [True, False], True),
    (4, True, 0, None, [(H_TR, -1), (H_ROT, -1)], [], [], [], 1, 1, True, [False], True),
    (0x84, True, 0, None, [(H_ROT, TJ)], [(H_TR, RI)], [(2, 5, 17, 9), (7, 0, 0, 63)], [5], 1, 1, True,
     [True, True, False], True),
]


def table(at, entries):
    keys = at + 0x800
    b = bytearray(0x10 + 4 * max(1, len(entries)))
    struct.pack_into('<QQ', b, 0, 0x1111, keys)
    k = bytearray(8 + 4 * max(1, len(entries)))
    struct.pack_into('<H', k, 0, len(entries))
    for i, (h, v) in enumerate(entries):
        struct.pack_into('<I', k, 8 + 4 * i, h)
        struct.pack_into('<i', b, 0x10 + 4 * i, v)
    return [(at, bytes(b)), (keys, bytes(k))]


STATES = []
for case, (flags, has_x, resolved, props, prim, parent, bits, nullg, inv, apply_scale, src_on, listeners,
           guards) in enumerate(SCEN):
    base = A + case * 0x10000000
    self_, ctx, typ, info, par, words, lst, objs, vt = (base, base + 0x100000, base + 0x200000, base + 0x210000,
                                                         base + 0x220000, base + 0x300000, base + 0x400000,
                                                         base + 0x500000, base + 0x600000)
    chunks = []
    # self
    s = bytearray(0x58)
    rp, tp = props if props else (0x13579, 0x2468A)
    struct.pack_into('<ii', s, 0, rp, tp)
    struct.pack_into('<B3x3f4f', s, 8, 0x5A, 9.5, -8.5, 7.5, 0.25, 0.5, -0.75, 0.125)
    struct.pack_into('<Q', s, 0x28, lst if listeners else 0)
    struct.pack_into('<BBB', s, 0x54, 0x93 if case % 2 else 0x64, apply_scale, resolved)
    chunks.append((self_, bytes(s)))
    # listeners
    for i, virt in enumerate(listeners):
        node = lst + 0x100 * i
        nxt = node + 0x100 if i + 1 < len(listeners) else 0
        obj = objs + 0x100 * i
        if virt:
            fn, adj = 0x18, 1 + 0x10 * i
            chunks.append((obj + (adj >> 1), struct.pack('<Q', vt)))
            chunks.append((vt, struct.pack('<4Q', 0, 0, 0, LISTEN)))
        else:
            fn, adj = LISTEN, 0x10 * i
        chunks.append((node, bytes(0x10) + struct.pack('<QQQq', nxt, obj, fn, adj)))
    # context and type
    boff = 0x40 + 8 * case
    blk = ctx + boff
    c = bytearray(boff + 0x70)
    struct.pack_into('<QQ6xH', c, 0, 0x2222, typ, boff)
    xoff, soff = 0x200, 0x300
    struct.pack_into('<Bxhh', c, boff + 0x26, flags, soff, xoff if has_x else 0)
    for g in range(8):
        struct.pack_into('<Q', c, boff + 0x30 + 8 * g, 0 if g in nullg else words + 0x10000 * g)
    chunks.append((ctx, bytes(c)))
    # root transform and scale components (block relative)
    chunks.append((blk + xoff, struct.pack('<4f3f', 0.9, -0.1, 0.3, 0.2, 3.5, -7.25, 11.0)))
    srcp = base + 0x700000
    sc = bytearray(0x30)
    struct.pack_into('<Q', sc, 0x10, srcp if src_on else 0)
    struct.pack_into('<h', sc, 0x2C, 0x380 - soff)
    chunks.append((blk + soff, bytes(sc)))
    chunks.append((blk + 0x380 + 0x10, struct.pack('<3f', 1.5, 3.0, -2.5)))
    chunks.append((srcp, bytes(0x30) + struct.pack('<3f', 2.0, 0.5, 4.0)))
    # property bit words: groups -> 64 word pointers -> 33 u32 (all ones / zero by the set list)
    for g in range(8):
        if g in nullg:
            continue
        gp = words + 0x10000 * g
        ptrs = [gp + 0x1000 + 0x100 * w for w in range(64)]
        chunks.append((gp, struct.pack('<64Q', *ptrs)))
        for slot in (0, 9, 40, 63):
            ws = [0x5A5A5A5A ^ (slot * 0x01010101)] + [0] * 32
            for (bg, bw, bb, bs) in bits:
                if bg == g and bs == slot:
                    ws[bw + 1] |= 1 << bb
            for (bg, bw, bb, bs) in [(2, 5, 17, 9), (5, 30, 3, 40), (0, 1, 31, 0), (7, 0, 0, 63)]:
                if bg == g and bs == slot and (bg, bw, bb, bs) not in bits:
                    ws[bw + 1] = ~(1 << bb) & 0xFFFFFFFF
            chunks.append((ptrs[slot], struct.pack('<33I', *ws)))
    # state type, property tables
    t = bytearray(0x30)
    struct.pack_into('<Q', t, 0x18, info)
    struct.pack_into('<Q', t, 0x28, par if parent is not None else 0)
    chunks.append((typ, bytes(t)))
    chunks.append((info, bytes(0x18) + struct.pack('<Q', info + 0x1000)))
    chunks += table(info + 0x1000, prim)
    if parent is not None:
        chunks.append((par, struct.pack('<QQ', 0x3333, par + 0x1000)))
        chunks += table(par + 0x1000, parent)
    # static names
    chunks.append((ROT_NAME, bytes(0x18) + struct.pack('<I4xQ', H_ROT, 1 if guards else 0)))
    chunks.append((TR_NAME, bytes(0x18) + struct.pack('<I4xQ', H_TR, 1 if guards else 0)))
    calls = {'ret': [(GUARD_ACQ, 0, 0, 1), (GUARD_ACQ, 1, 0, 0)]} if not guards else {}
    STATES.append(({0: self_, 1: base + 0x800000, 2: ctx, 3: inv}, chunks, calls,
                   {0: fbits(0.375 + case)}))
