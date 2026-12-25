# Entry states for HandleF0FB18 (0x7100F0FB18), hand-made: the component's key in the world's sorted table
# flagged or not, the flag argument; without a chain start the sender's neighbour search (Fn_7100065570 finds
# a 0xCFC535BC entity or not, the member list before the sender), the next entity alive with a linked
# component (LinkedCast, a stub) or not; with a chain start the two ends (Fn_7100F10670 writes them, valid or
# 0x1344B4AA), the links (dead, wrong params flags, kept, chain components of the right type or not) with the
# pairs each gives (Fn_7100F10720 writes them, InsertPairs a stub that sets the pair list), then the growth
# through the kept links' 0xFFC315E1 neighbours (InitF10860 writes new, partly duplicate pairs; the list
# grows through operator new[]). GetTypeId functions run natively:
#   tools/synthsnap.py 0x7100F0FB18 tools/synth/ChainF0FB18.py
#   MP4_EQUIV_VOIDRET=0 tools/equiv.py 0x7100F0FB18 --real --no-step-in \
#       --native 0x7100F0FA00,0x7100F0F72C,0x7100F52440,0x710006D674 --max-calls 400 --max-insns 30000
import os
import random
import struct

A = 0x7700000000
T_CHAIN, T_NEXT, T_OTHER = 0x7100F0FA00, 0x7100F0F72C, 0x7100F52440
RES_PAIRS, RES_LINKS, PUSH, END, FINDCHAIN = 0x7100F105BC, 0x710090E9D8, 0x710090E974, 0x7100F10670, 0x7100F10A4C
PAIRSOF, INSERT, GROW, NEW = 0x7100F10720, 0x7100F10B2C, 0x7100F10860, 0x71000227C0
FINDLINKED, LINKEDCAST = 0x7100065570, 0x710090E870
NONE = 0x1344B4AA
FREE = 0x710006D674   # allocator vcall: a bare ret
STATES = []
rnd = random.Random(0xF0FB18)
only = os.environ.get('SPEC_CASES')
only = {int(x) for x in only.split(',')} if only else None


def pair(a, b):
    return struct.pack('<I16sI16s', a, bytes(rnd.randrange(256) for _ in range(16)), b,
                       bytes(rnd.randrange(256) for _ in range(16)))


for case in range(48):
    if only is not None and case not in only:
        continue
    base = A + case * 0x1000000
    self, inner, tables, table, entries, flags, defn, conns, ent0, ref, keyh, members, links = \
        [base + k * 0x10000 for k in range(13)]
    params, keptarr, pairsarr, growarr, fresh, ents = [base + 0x100000 + k * 0x40000 for k in range(6)]
    world = base + 0x800000
    heapt = base + 0x3C0000
    # HeapFree: region table of this state's range (all empty), no default allocator
    chunks = [(0x710182C348, struct.pack('<QQQ', base, 0, heapt)), (0x710182C368, struct.pack('<Q', 0 if case % 2 else base + 0x3D0000)),
              (base + 0x3D0000, struct.pack('<Q', base + 0x3D0100)), (base + 0x3D0100, struct.pack('<7Q', *[FREE] * 7)),
              (heapt, bytes(0x400))]
    st, ret = [], []
    mode = case % 4          # 0: fire 0x123EEEC3 (or not), 1: no chain start, 2/3: chain
    sub = case // 4
    nent = [0]

    def entity(h, tid, alive=True, fl=2, prm=0, handle=None):
        e = ents + nent[0] * 0x100
        nent[0] += 1
        chunks.append((e, struct.pack('<Q16sIB3xQ', e + 0x80, bytes(16), h if handle is None else handle, fl, prm)))
        chunks.append((e + 0x80, struct.pack('<3Q', 0, 0, tid)))
        if alive:
            chunks.append((world + 0x570160 + (h & 0x1FFFF) * 16, struct.pack('<QQ', e, 0)))
        return e

    def prm(addr, fl, keys, vals):
        p = bytearray(0xE0)
        p[0x1C] = fl
        struct.pack_into('<Q', p, 0xB0, addr + 0x100)
        struct.pack_into('<iiQ', p, 0xC8, len(keys), 0, addr + 0x180)
        chunks.append((addr, bytes(p)))
        chunks.append((addr + 0x100, struct.pack('<%dI' % len(vals), *vals) if vals else b'\0' * 4))
        chunks.append((addr + 0x180, struct.pack('<%dI' % len(keys), *keys) if keys else b'\0' * 4))
        return addr

    # the sorted table
    key = 0x500 + case * 3
    ntab = [0, 1, 5, 9][sub % 4]
    keys = sorted(rnd.sample(range(0x400, 0x800), ntab))
    if ntab and sub % 3 != 2:
        keys[rnd.randrange(ntab)] = key
        keys.sort()
    chunks.append((entries, b''.join(struct.pack('<I16s', k, bytes(16)) for k in keys) or b'\0' * 4))
    chunks.append((flags, bytes(((k >> 1) + k + case) % 2 for k in range(2 * max(ntab, 1)))))
    tb = bytearray(0x48)
    struct.pack_into('<i4xQ8xQ', tb, 0x28, ntab, entries, flags if sub % 5 else 0)
    chunks.append((table, bytes(tb)))
    chunks.append((tables + 0x81C08, struct.pack('<Q', table)))
    chunks.append((inner, struct.pack('<QQ', 0, tables)))
    chunks.append((world, struct.pack('<QQQ', 0, 0, inner)))
    chunks.append((keyh, bytes(0x1C) + struct.pack('<I', key)))
    # connections
    nconn = 3 + case % 3
    states = [0x123EEEC3, 0x6A1BE9AB, 0x1111, 0x6A1BE9AB, 0x123EEEC3]
    chunks.append((conns, b''.join(struct.pack('<I', states[(k + case) % 5]) + bytes(60) for k in range(nconn))))
    chunks.append((defn, bytes(0x30) + struct.pack('<i4xQ', nconn, conns)))
    chunks.append((ent0, bytes(0x38) + struct.pack('<Q', ref)))
    chunks.append((ref, bytes(rnd.randrange(256) for _ in range(0x30))))
    # the sender
    hs = 0x40010 + (case << 17)
    sender = entity(hs, T_OTHER)
    # the members
    nm = [0, 1, 2, 4, 6][sub % 5]
    mem = [0x60100 + k for k in range(nm)]
    if nm and sub % 2:
        mem[rnd.randrange(nm)] = hs
    chunks.append((members - 4, struct.pack('<I', 0x600FF) + struct.pack('<%dI' % nm, *mem)))
    s = bytearray(0x60)
    struct.pack_into('<QI4xQ', s, 0x10, defn, 0x777 + case, ent0)
    struct.pack_into('<Q', s, 0x30, keyh)
    struct.pack_into('<i4xQ', s, 0x38, nm, members)
    start = 0xFFFFFFFF if mode == 1 else (hs if sub == 1 else 0x50300)
    tag = 0xA0 + case
    flag = (mode == 0 and sub % 2 == 0) or (mode == 1 and case % 3 == 0)
    if mode == 1:
        # the neighbour search
        found = [0xFFFFFFFF, 0x70200, 0x70201][sub % 3]
        if found != 0xFFFFFFFF:
            entity(found, T_NEXT if sub % 4 else T_OTHER, alive=sub % 5 != 3)
        ret.append((FINDLINKED, 0, 0, found))
        for h in sorted(set(mem + [0x600FF])):
            if h != hs and rnd.random() < 0.7:
                pa = params + nent[0] * 0x200
                entity(h, T_OTHER, fl=2 if rnd.random() < 0.8 else 4, prm=pa if rnd.random() < 0.8 else 0)
                prm(pa, 0, [], [])
        ret.append((LINKEDCAST, 0, 0, 0x7712340000 if sub % 3 else 0))
        ret.append((LINKEDCAST, 1, 0, 0x7712340000))
    else:
        # the ends
        ids = [(0x10, 0x20), (NONE, 0x20), (0x10, NONE)][sub % 3 if sub > 2 else 0]
        for k, v in enumerate(ids):
            for off, val in ((0, v), (4, 0x1000 + k), (8, 0x2000 + case), (12, 0x3000 + k), (16, 0x4444 + case)):
                st.append((END, k, 0, off, 4, val))
        # the links
        nl = [0, 3, 6, 8][(sub + mode) % 4]
        lk, kept, keptok, chainn, ninsert = [], [], [], 0, 0
        for k in range(nl):
            h = 0x80400 + k
            kind = rnd.choice(['dead', 'flags', 'kept', 'kept', 'chain', 'chain', 'none'])
            ltag = tag if kind in ('chain', 'none') else tag + 1
            lk.append(h | (ltag << 32))
            if kind == 'dead':
                if rnd.random() < 0.5:
                    entity(h, T_OTHER, alive=True, handle=h + 1)
                continue
            pa = params + nent[0] * 0x200
            entity(h, T_OTHER, prm=pa)
            if kind == 'flags':
                prm(pa, 0xD0, [], [])
                continue
            nh = 0x90500 + k
            ks = [0x1234, 0xFFC315E1, 0x5678][:rnd.randrange(1, 4)]
            prm(pa, 0xD8 | rnd.randrange(8), ks, [0x99, nh, 0x98][:len(ks)])
            if kind == 'kept':
                kept.append(h | (ltag << 32))
                r = rnd.random()
                keptok.append(0xFFC315E1 in ks and r < 0.8)
                entity(nh, T_CHAIN if r < 0.8 else T_OTHER, alive=r < 0.9)
            else:
                ctype = T_CHAIN if rnd.random() < 0.8 else T_OTHER
                c = 0 if kind == 'none' else entity(0xA0600 + k, ctype, alive=False)
                ret.append((FINDCHAIN, chainn, 0, c))
                chainn += 1
                ninsert += c != 0 and ctype == T_CHAIN
        chunks.append((links, struct.pack('<%dQ' % nl, *lk) or b'\0' * 8))
        struct.pack_into('<i4xQ', s, 0x48, nl, links)
        # the kept list after the links loop (the pushes are stubs)
        chunks.append((keptarr, struct.pack('<%dQ' % len(kept), *kept) or b'\0' * 8))
        st += [(RES_LINKS, 0, 0, 0, 4, len(kept)), (RES_LINKS, 0, 0, 4, 4, len(kept) + 2),
               (RES_LINKS, 0, 0, 8, 8, keptarr)]
        # the pairs from the chain components: InsertPairs sets the whole list each time
        npairs = [1, 2, 3][case % 3]
        base_pairs = [(0x100 + k, 0x200 + k) for k in range(npairs)]
        chunks.append((pairsarr, b''.join(pair(a, b) for a, b in base_pairs)))
        cap = npairs + (case % 2)
        for k in range(ninsert):
            st += [(PAIRSOF, k, 0, 0, 4, 2), (PAIRSOF, k, 0, 4, 4, 2), (PAIRSOF, k, 0, 8, 8, base + 0x3E0000 + k * 0x100)]
            st += [(INSERT, k, 0, 0, 4, npairs), (INSERT, k, 0, 4, 4, cap), (INSERT, k, 0, 8, 8, pairsarr)]
        # the growth: simulate the original to know how often InitF10860 runs
        cur = list(base_pairs) if ninsert else []
        nvalid = sum(keptok)
        if cur and kept:
            occ = 0
            i = 0
            while i < len(cur):
                for _ in range(nvalid):
                    items = []
                    if occ < 5:
                        for _ in range(rnd.randrange(0, 4)):
                            r = rnd.random()
                            if r < 0.3:
                                items.append(rnd.choice(cur + items) if items else rnd.choice(cur))
                            elif r < 0.5:
                                items.append((rnd.choice(cur)[0], 0x300 + occ))
                            else:
                                items.append((0x400 + occ * 8 + len(items), 0x500 + occ))
                    ga = growarr + occ * 0x200
                    chunks.append((ga, b''.join(pair(a, b) for a, b in items) or b'\0' * 8))
                    st += [(GROW, occ, 0, 0, 4, len(items)), (GROW, occ, 0, 4, 4, len(items)),
                           (GROW, occ, 0, 8, 8, ga)]
                    for it in items:
                        if it not in cur:
                            cur.append(it)
                    occ += 1
                i += 1
            chunks.append((fresh, bytes(0x2000)))
            for k in range(6):
                ret.append((NEW, k, 0, fresh + k * 0x400))
    struct.pack_into('<II', s, 0x58, tag, start)
    chunks.append((self, bytes(s)))
    STATES.append(({0: self, 1: world, 2: sender, 3: int(flag)}, chunks, {'stack': st, 'ret': ret}))
