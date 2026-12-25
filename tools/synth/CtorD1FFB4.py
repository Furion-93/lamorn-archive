# Entry states for Fn_7100D1FFB4 (0x7100D1FFB4), hand-made: the filtered link iterator (Fn_7100065950, stubbed
# by call number) yields 0..4 links (each a handle, or none) and then ends; each linked entity is missing,
# stale, dead, without a component, with a disabled component, or live with an enabled component; the
# stubbed Fn_71001CBC40 accepts or rejects that component; its parameter set lacks or holds the key
# 0xB1A28758, whose handle names a live entity of that type (GetTypeId 0x7101342A28 runs natively) with the
# byte +0x124 set or clear, or a missing / other-type entity:
#   tools/synthsnap.py 0x7100D1FFB4 tools/synth/CtorD1FFB4.py
#   tools/equiv.py 0x7100D1FFB4 --real --no-step-in --native 0x7101342A28,0x710122CFE4
import random
import struct

A = 0x7700000000
ADV, ACCEPT = 0x7100065950, 0x71001CBC40
TYPEFN, OTHERFN = 0x7101342A28, 0x710122CFE4
KEY = 0xB1A28758
STATES = []
rnd = random.Random(11)
for case in range(24):
    base = A + case * 0x1000000
    self, owner, links, world = base, base + 0x100000, base + 0x200000, base + 0x300000
    nlinks = [0, 1, 2, 3, 4][case % 5] if case else 0
    chunks = [(self, bytes(0x10) + struct.pack('<Q', owner)),
              (owner, bytes(0x50) + struct.pack('<i4xQ', nlinks if case % 7 else 0, links)),
              (links, bytes(0x30 * 6))]
    st, ret = [], []
    nacc = 0
    for k in range(nlinks):
        h = 0x10000 + 0x200 * case + 0x10 * k + 1
        ent = base + 0x1000000 // 2 + k * 0x40000
        comp = ent + 0x10000
        params = ent + 0x20000
        tgt = ent + 0x30000
        kind = rnd.choice(['none', 'missing', 'stale', 'dead', 'nocomp', 'disabled', 'ok', 'ok', 'ok', 'ok'])
        st += [(ADV, k, 1, 0, 8, links + 0x30 * k), (ADV, k, 3, 0x48, 4, 0xFFFFFFFF if kind == 'none' else h)]
        if kind not in ('none', 'missing'):
            e = bytearray(0x28)
            struct.pack_into('<QQQI', e, 0, base + 0xF00000, 0, 0, h + (1 if kind == 'stale' else 0))
            e[0x1C] = 6 if kind == 'dead' else 2
            struct.pack_into('<Q', e, 0x20, 0 if kind == 'nocomp' else comp)
            chunks.append((ent, bytes(e)))
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', ent, 0)))
        if kind in ('disabled', 'ok'):
            c = bytearray(0xF8)
            c[0x1C] = 0xD0 if kind == 'disabled' else 0xD8 | (k & 7)
            haskey = rnd.random() < 0.8
            keys = [0x1000, KEY if haskey else 0x2000, 0x3000]
            th = 0x18000 + 0x100 * case + k
            struct.pack_into('<Q', c, 0xB0, params + 0x100)
            struct.pack_into('<i4xQ', c, 0xE8, 3, params)
            chunks.append((comp, bytes(c)))
            chunks.append((params, struct.pack('<3I', *keys)))
            chunks.append((params + 0x100, struct.pack('<3I', 0x7777, th, 0x8888)))
            if kind == 'ok':
                acc = rnd.random() < 0.85
                ret.append((ACCEPT, nacc, 0, 0x201 if acc else 0x200))
                nacc += 1
                tk = rnd.choice(['ok', 'ok', 'flag0', 'missing', 'other'])
                if tk != 'missing':
                    t = bytearray(0x128)
                    struct.pack_into('<QQQI', t, 0, tgt + 0x1000, 0, 0, th)
                    t[0x1C] = 2
                    t[0x124] = 0 if tk == 'flag0' else 1
                    chunks.append((tgt, bytes(t)))
                    chunks.append((tgt + 0x1000, struct.pack('<3Q', 0, 0, OTHERFN if tk == 'other' else TYPEFN)))
                    chunks.append((world + 0x570160 + (th & 0x1FFFF) * 16, struct.pack('<QQ', tgt, 0)))
    st.append((ADV, nlinks, 1, 0, 8, links + 0x30 * 6))   # the end: cur == end
    # the end pointer is data + count * 0x30 of the owner's list; make cur equal to it
    st[-1] = (ADV, nlinks, 1, 0, 8, links + 0x30 * (nlinks if case % 7 else 0))
    STATES.append(({0: self, 1: world}, chunks, {'stack': st, 'ret': ret}))
