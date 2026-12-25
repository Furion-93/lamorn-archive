# Entry states for Fn_7100602430 (a recursive search through linked objects): the start handle a2 is -1,
# missing, another handle, other flags, another type, or an object of type 0xC9EEBC83 whose flag +0x8F is
# set (then the result is -1) or clear. Then the owner's links (a1+0x10: count +0x50, entries +0x58) are
# walked twice by the link iterator stub (Fn_7100085A70: cursor, end and handle given after each call):
# first for an object of type 0x89F426F2 with kind 0xD8..0xDF (its handle is the result), then for any
# object of that type, for which the function calls itself (stubbed: -1 or a handle). The GetTypeId
# functions run natively.
#   tools/synthsnap.py 0x7100602430 tools/synth/FindLinked602430.py
#   tools/equiv.py 0x7100602430 --real --no-step-in --native 0x7100FC5A60,0x7100FC6628,0x710122CFE4
import random
import struct

A = 0x7700000000
ADV, SELF = 0x7100085A70, 0x7100602430
T89, TC9, OTHER = 0x7100FC5A60, 0x7100FC6628, 0x710122CFE4
TABLE = 0x570160
STATES = []
for case in range(90):
    rnd = random.Random(55 + case)
    world, owner, links, data, objs = A, A + 0x10000000, A + 0x11000000, A + 0x12000000, A + 0x13000000
    chunks = []
    used = set()

    def handle():
        while True:
            h = rnd.randrange(1, 1 << 17) | rnd.randrange(1, 64) << 17
            if h & 0x1FFFF not in used:
                used.add(h & 0x1FFFF)
                return h

    nobj = [0]

    def entity(h, typefn, flags, extra=None):
        nobj[0] += 1
        e = objs + nobj[0] * 0x10000
        vt = e + 0x8000
        head = bytearray(0x90)
        struct.pack_into('<Q', head, 0, vt)
        struct.pack_into('<I', head, 0x18, h)
        head[0x1C] = flags
        if extra:
            head[0x8F] = extra
        chunks.append((e, bytes(head)))
        chunks.append((vt + 0x10, struct.pack('<Q', typefn)))
        chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    # the start handle
    mode = case % 8
    a2 = handle()
    if mode == 0:
        a2v = 0xFFFFFFFF
    elif mode == 1:
        a2v = a2
        chunks.append((world + TABLE + (a2 & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
    else:
        a2v = a2
        entity(a2 ^ 0x20000 if mode == 2 else a2, OTHER if mode == 4 else TC9, 4 if mode == 3 else 2,
               rnd.choice([1, 0x80]) if mode == 5 else 0)
    # the links: each a handle to nothing, to a wrong object, to a type-0x89F426F2 object of kind 0xD8 or not
    k = rnd.randrange(1, 5)
    kinds = [rnd.choice(['none', 'dead', 'other', 'plain', 'plain', 'd8']) for _ in range(k)]
    if case % 3 == 0:
        kinds = [x if x != 'd8' else 'plain' for x in kinds]
    hs = []
    for kd in kinds:
        h = handle()
        hs.append(0xFFFFFFFF if kd == 'none' and rnd.random() < 0.5 else h)
        if kd == 'none':
            chunks.append((world + TABLE + (h & 0x1FFFF) * 16, struct.pack('<QQ', 0, 0)))
        elif kd == 'dead':
            entity(h, T89, 4)
        elif kd == 'other':
            entity(h, OTHER, 2)
        else:
            entity(h, T89, rnd.choice([0xDA, 0xDE]) if kd == 'd8' else rnd.choice([0x02, 0xE2, 0x1A]))
    lk = bytearray(0x60)
    struct.pack_into('<iiQ', lk, 0x50, k, 0, data)
    chunks += [(owner + 0x10, struct.pack('<Q', links)), (links, bytes(lk)), (data, bytes(0x30 * k))]
    end = data + 0x30 * k
    stack, ret = [], []
    occ = 0
    found1 = next((i for i, kd in enumerate(kinds) if kd == 'd8'), None)
    early = mode == 5
    if not early:
        # first walk: entries 0..found1 (or all, then the end)
        last = found1 if found1 is not None else k
        for i in range(last + 1):
            cur = data + 0x30 * i if i < k else end
            stack += [(ADV, occ, 1, 0, 8, cur), (ADV, occ, 1, 8, 8, end),
                      (ADV, occ, 3, 0x48, 4, hs[i] if i < k else rnd.randrange(1 << 32))]
            occ += 1
        if found1 is None:
            rec = 0
            for i in range(k + 1):
                cur = data + 0x30 * i if i < k else end
                stack += [(ADV, occ, 1, 0, 8, cur), (ADV, occ, 1, 8, 8, end),
                          (ADV, occ, 3, 0x48, 4, hs[i] if i < k else rnd.randrange(1 << 32))]
                occ += 1
                if i < k and kinds[i] == 'plain':
                    r = 0xFFFFFFFF if rnd.random() < 0.6 else rnd.randrange(1, 1 << 30)
                    ret.append((SELF, rec, 0, r))
                    rec += 1
                    if r != 0xFFFFFFFF:
                        break
    STATES.append(({0: world, 1: owner, 2: a2v | rnd.randrange(1 << 16) << 32}, chunks,
                   {'stack': stack, 'ret': ret}))
