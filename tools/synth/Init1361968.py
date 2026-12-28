# Entry states for Init1361968 (0x7101361968), hand-made: generated inputs never get through the parameter /
# entity lookups. The owner's link list is empty or has kept entries, Init13622F4 (stubbed) says ready or not
# (then the message XDEL is posted; the self's type comes from its vtable), the parameter set maps the four
# keys to entities that are alive with the right type, missing or of another type (each entity's GetTypeId is
# a distinct stand-in function whose stubbed result RETS give). The animation entity has three event
# definitions and slots, the stubbed Fn_7100A9B500 returns a listener whose +0x90 hands back a handle (x8).
# The body (+0xE8) always exists, the skeleton (+0xD8) carries a model name table with the FNV-1a hashes of
# the config's two names (or not), Fn_7100B47FC0 returns a holder or none:
#   tools/synthsnap.py 0x7101361968 tools/synth/Init1361968.py
#   tools/equiv.py 0x7101361968 --real --no-step-in --max-insns 60000 --max-calls 400
import os
import random
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'))

BASE = 0x7700000000
READY = 0x71013622F4
NEW = 0x710001B840
ANIM_TARGET = 0x7100A9B500
HOLDER = 0x7100B47FC0
# stand-ins for virtual functions (stubbed): one per type id, the self's, the listener's
TYPE_FN = {0xE860F513: 0x710122CFE4, 0x8F6C4769: 0x710122F1EC, 0x02C9D30B: 0x7100FF6AD4,
           0x6548CFCC: 0x710121EB54, 0x228A335D: 0x7100FF7B68, 0x1111: 0x710122FAC8}
SELF_TYPE_FN = 0x7100FCFE10
LISTEN_FN = 0x710122DDFC
RET = 0x710006D674


def fnv(s):
    h = 0x811C9DC5
    for c in s:
        h = ((h ^ c) * 0x01000193) & 0xFFFFFFFF
    return h


def state(case, rnd):
    (self_, owner, info, keys, vals, cfg, world, names, model, holder, mref, aown, ents, vts, data) = [
        BASE + k * 0x1000000 for k in range(15)]
    chunks, rets, stack = [], [], []
    ready = case % 6 != 5
    # entities by type
    kinds = {}
    pairs = []
    for k, t in enumerate((0xE860F513, 0x8F6C4769, 0x02C9D30B, 0x6548CFCC)):
        r = rnd.random()
        kind = 'g' if r < 0.7 else ('m' if r < 0.8 else ('b' if r < 0.9 else 'n'))
        h = 0x10100 + case * 8 + k
        if kind == 'm':
            continue
        pairs.append((t, 0xFFFFFFFF if kind == 'n' else h))
        if kind == 'n':
            continue
        e, vt = ents + k * 0x10000, vts + k * 0x100
        eb = bytearray(0x910)
        struct.pack_into('<Q', eb, 0, vt)
        struct.pack_into('<I', eb, 0x18, h)
        eb[0x1C] = 2
        struct.pack_into('<QQQ', eb, 0x8F8, 0 if rnd.random() < 0.5 else data + 0x100, 0, 0)
        chunks.append((e, bytes(eb)))
        chunks.append((vt + 0x10, struct.pack('<Q', TYPE_FN[t if kind == 'g' else 0x1111])))
        chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        kinds[t] = (kind, e)
    if 0x6548CFCC in kinds:
        e = kinds[0x6548CFCC][1]
        aset, defs = data + 0x1000, data + 0x2000
        chunks.append((e + 0xC0, struct.pack('<QIIQ', aset, 4, 0, data + 0x4000)))
        events = [0x56FD3594, 0x84655B73, 0x4245DCF8, 0x1234]
        rnd.shuffle(events)
        chunks.append((aset + 0x10, struct.pack('<iIQ', 4, 0, defs)))
        for k in range(4):
            d = data + 0x10000 + k * 0x2000
            chunks.append((defs + 8 * k, struct.pack('<Q', d)))
            chunks.append((d + 0x1598, struct.pack('<B3xI', rnd.choice([0, 1, 2, 3, 7]), events[k])))
        for k in range(4):
            chunks.append((data + 0x4000 + 0x538 * k + 0x18, bytes([0x40 + k])))
    for t in TYPE_FN:
        for n in range(16):
            rets.append((TYPE_FN[t], n, 0, t))
    # the body: always there, of the right type
    hb = 0x10200 + case
    bv = vts + 0x800
    chunks.append((ents + 0x80000, struct.pack('<QQQI', bv, 0, 0, hb) + bytes([2]) + bytes(0x600)))
    chunks.append((bv + 0x10, struct.pack('<Q', TYPE_FN[0x228A335D])))
    chunks.append((world + 0x570160 + (hb & 0x1FFFF) * 16, struct.pack('<QQ', ents + 0x80000, 0)))
    # the skeleton (no checks) with its model's name table
    hs = 0x10300 + case
    sv = vts + 0x900
    skel = ents + 0x90000
    sb = bytearray(0x268)
    struct.pack_into('<Q', sb, 0, sv)
    struct.pack_into('<Q', sb, 0x260, aown)
    chunks.append((skel, bytes(sb)))
    chunks.append((sv + 0x10, struct.pack('<Q', TYPE_FN[0x1111])))
    chunks.append((world + 0x570160 + (hs & 0x1FFFF) * 16, struct.pack('<QQ', skel, 0)))
    chunks.append((aown + 0xF8, struct.pack('<Q', mref)))
    chunks.append((mref + 8, struct.pack('<Q', holder)))
    chunks.append((holder + 0x18, struct.pack('<Q', model)))
    chunks.append((model + 0x18, struct.pack('<Q', names)))
    na, nb = b'idle_loop', b'run_fast'
    hashes = [fnv(b'other'), fnv(na) if case % 3 else 5, fnv(nb) if case % 4 else 6, 77]
    rnd.shuffle(hashes)
    table = data + 0x8000
    chunks.append((names + 8, struct.pack('<Q', table)))
    chunks.append((names + 0x10, b''.join(struct.pack('<I', 0x500 + k) for k in range(4))))
    chunks.append((table, struct.pack('<H6x', 4 if case % 5 else 0) + b''.join(struct.pack('<I', h) for h in hashes)))
    chunks.append((data + 0x9000, na))
    chunks.append((data + 0x9100, nb))
    cb = bytearray(0x100)
    struct.pack_into('<QQQQQQ', cb, 0xD0, data + 0x9000, 0, len(na) if case % 7 else 0, data + 0x9100, 0,
                     len(nb) if case % 8 else 0)
    chunks.append((cfg, bytes(cb)))
    # parameters (the self's info)
    if case % 4 == 1:
        pairs = pairs[::-1]
    ib = bytearray(0x100)
    struct.pack_into('<I', ib, 0x18, 0xABC00 + case)
    struct.pack_into('<Q', ib, 0xB0, vals)
    struct.pack_into('<iiQ', ib, 0xE8, len(pairs), len(pairs), keys)
    chunks.append((info, bytes(ib)))
    chunks.append((keys, b''.join(struct.pack('<I', k) for k, v in pairs) + bytes(4)))
    chunks.append((vals, b''.join(struct.pack('<I', v) for k, v in pairs) + bytes(4)))
    # the self
    svt = vts + 0xA00
    chunks.append((svt + 0x10, struct.pack('<Q', SELF_TYPE_FN)))
    for n in range(4):
        rets.append((SELF_TYPE_FN, n, 0, 0x749749F1 if case % 2 else 0x55))
    s = bytearray(0x1F0)
    struct.pack_into('<Q', s, 0, svt)
    struct.pack_into('<QI', s, 0x10, owner, 0x7777)
    struct.pack_into('<Q', s, 0x20, info if ready or case % 2 else 0)
    struct.pack_into('<Q', s, 0x30, cfg)
    struct.pack_into('<Q', s, 0x80, 0 if case % 2 else data + 0xA000)
    struct.pack_into('<i', s, 0x98, 0)
    struct.pack_into('<I', s, 0xD8, hs)
    struct.pack_into('<I', s, 0xE8, hb)
    chunks.append((self_, bytes(s)))
    chunks.append((data + 0xA000, struct.pack('<Q', data + 0xB000)))
    chunks.append((data + 0xB000, struct.pack('<QQ', RET, RET)))
    chunks.append((owner + 0x50, struct.pack('<iiQ', 0, 0, 0)))
    rets += [(READY, n, 0, 1 if ready else 0) for n in range(4)]
    rets += [(NEW, n, 0, data + 0xC000 + n * 0x100) for n in range(4)]
    lst = data + 0xD000
    chunks.append((lst, struct.pack('<Q', BASE + 0x40000000)))
    chunks.append((BASE + 0x40000000 + 0x90, struct.pack('<Q', LISTEN_FN)))
    rets += [(ANIM_TARGET, n, 0, lst if rnd.random() < 0.8 else 0) for n in range(8)]
    stack += [(LISTEN_FN, n, 8, 0, 8, 0x5000 + n) for n in range(8)]
    rets += [(HOLDER, n, 0, data + 0xE000 if case % 3 else 0) for n in range(4)]
    return {0: self_, 1: world}, chunks, {'ret': rets, 'stack': stack}


rnd = random.Random(4)
STATES = [state(case, rnd) for case in range(24)]
