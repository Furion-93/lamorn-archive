# Entry states for Fn_710018C278 (src/ctor/Ctor18C278.cpp): the constructor of a parsed text x0 {table, vector of
# {object, counted} +8 (count, capacity, data +0x10), words +0x18, kinds +0x1C} from the string x1 (u16 units [x1], length
# +0x10) with the symbols x2 {symbols +8 (count, 0x30-byte entries +0x10), sorted map +0x18 (count, keys +0x20)}.
# A tag in the string is 0xE (one more unit) or 0xF, then its code {high, low} and what the code needs. The states
# follow the string, so that the stub that appends (Fn_710018E660) leaves the vector as the real one would.
#   tools/synthsnap.py 0x710018C278 tools/synth/Ctor18C278.py
#   MP4_EQUIV_STRICT_BYTES=1
#   MP4_EQUIV_ARITY=0x710018E660=2:0,0x710018E7A8=2:0,0x710018E8E0=2:0,0x710018EF90=1:0,0x710018F034=2:0,0x710068E3D0=2:0,0x7100AAD248=2:0,0x7100E29380=2:0,0x7100E29400=2:0
#   tools/equiv.py 0x710018C278 --real --no-step-in --max-insns 60000 --max-calls 800
import os
import random
import struct
import sys

sys.path.insert(0, os.path.dirname(__file__))
from _entityworld import Builder  # noqa: E402
from _heap import heaps, q, quiet, w  # noqa: E402

A = 0x7700000000
FREE, HEAPFREE, KIND, SPACE = 0x7100002A38, 0x710007A864, 0x710006D674, 0x71000FC970
ALLOC, NEW = 0x71000223E4, 0x710001B840
PUSH, GROW, UNIT, RESERVE, RESERVE2, UNIT2 = (0x710018E660, 0x710068E3D0, 0x710018E7A8, 0x710018F034, 0x7100AAD248, 0x710018F2B0)
GLYPH, DROP, PAIR, LINK, COPY, FIND = (0x710018E8E0, 0x710018EF90, 0x7100E29380, 0x7100E29400, 0x710064866C, 0x7100E28DDC)
# what the methods +0x10 (kind) and +0x20 (counts as a character) of the objects made here return
METHODS = {0x7100E2975C: 0, 0x7100E2976C: 1, 0x7100E298CC: 0}
KINDS = (0x7100E298C4, 0x7100E2991C, 0x7100E29A50, 0x7100E29BC8, 0x7100E2A19C, 0x7100E2A548, 0x7100E2A644, 0x7100E2A744)
DELETES = (0x7100E2A258, 0x7100E29F58)
STATES = []
rng = random.Random(0x18C278)


def most(p=0.9):
    return rng.random() < p


for case in range(360):
    b = Builder(A + 0x10000000, A + 0x1000000)
    put = b.put
    ret, stack, mem = [], [], []
    heaps(b, rng, HEAPFREE, A, 0x1000)
    self_, text, font, units, data, vtr, vto, pool, entries, keys = [b.alloc() for _ in range(10)]
    small = [pool]

    def make(size=0x100):
        small[0] += size
        return small[0] - size

    put(vtr + 8, q(FREE))
    put(vto + 8, q(0, KIND, 0, SPACE))

    def counted(n):
        a = make()
        put(a, q(vtr) + w(n))
        return a

    null = counted(rng.choice([0, 1, 1, 5, 5, -1, -2]))
    put(0x7101822E08, q(null))
    calls = {t: 0 for t in (PUSH, NEW, ALLOC, GROW, GLYPH, PAIR, LINK, RESERVE, RESERVE2, COPY, FIND, KIND)}

    def call(t):
        calls[t] += 1
        return calls[t] - 1

    def new():
        o = make()
        ret.append((NEW, call(NEW), 0, o))
        return o

    ret.append((ALLOC, call(ALLOC), 0, data))
    s, have = [], 0
    cap = None                                  # what a stub said the capacity is

    def push(o):
        """PUSH: one more element; sometimes it reports a full vector, then the next one made here has to grow it"""
        global have, cap
        n = call(PUSH)
        c = [(PUSH, n, None, data + 16 * have, 8, o), (PUSH, n, None, data + 16 * have + 8, 8, o)]
        have += 1
        c += [(PUSH, n, None, self_ + 8, 4, have)]
        if rng.random() < 0.3:
            cap = have
            c += [(PUSH, n, None, self_ + 0xC, 4, rng.choice([have, have, 0]))]
        mem.extend(c)

    def inline():
        global have, cap
        if cap is not None and have >= cap:
            n = call(GROW)
            cap = have + rng.choice([1, 40])
            mem.append((GROW, n, None, self_ + 0xC, 4, cap))
        have += 1

    def stored(o):
        """the appended object is held by the vector now (or the append failed and it goes)"""
        if rng.random() < 0.7:
            mem.append((PUSH, calls[PUSH] - 1, None, o + 8, 4, 2))

    def result(t):
        """an object a stub makes: {object, counted} where the caller says"""
        n, o = call(t), make()
        put(o, q(vto))
        put(o + 0x30, q(rng.choice([0, 1, 2, 5])))
        stack.extend([(t, n, 8, 0, 8, o), (t, n, 8, 8, 8, counted(rng.choice([1, 1, 2, 3])))])
        ret.append((KIND, call(KIND), 0, rng.choice([2, 2, 1, 0, 3])))
        return o

    # the symbols and the map of other symbols
    glyphs = rng.choice([0, 6, 6, 6])
    put(font + 8, w(glyphs, 0) + q(entries if most() else 0))
    shape = []
    for i in range(6):
        n = rng.choice([0, 1, 2, 3, 4])
        a, c = make(), make()
        chars = [rng.choice([0, 0x41 + i, 0x61, 0x3042]) for _ in range(n)]
        put(a, struct.pack('<%dH' % (n + 1), *chars, 0))
        put(c, struct.pack('<8H', *[rng.randrange(1, 0xFFFF) for _ in range(8)]))
        extra = n - 1 if most(0.7) else rng.choice([0, 2])
        put(entries + 0x30 * i + 8, q(0, 0, c, counted(rng.choice([0, 0, 1, 3])) if rng.random() < 0.7 else 0, extra))
        shape.append((chars, a, extra))
    mapped = {}
    for k in sorted(rng.sample(range(12), rng.choice([0, 0, 2, 4, 6]))):
        mapped[k] = rng.randrange(12)
    put(font + 0x18, w(len(mapped), 0) + q(keys))
    put(keys, w(*mapped, 0))

    def symbol(c):
        """tag 1.0: a symbol of the font, as one object or unit by unit"""
        k = c
        for step in range(17):
            if k not in mapped:
                break
            cell = make()
            put(cell, w(mapped[k]))
            ret.append((FIND, call(FIND), 0, cell))
            k = mapped[k]
        else:
            k = c
        if k < glyphs and entries:
            chars, a, extra = shape[k]
            n = call(COPY)
            room = len(chars) if len(chars) and most() else rng.choice([4, 0])
            stack.extend([(COPY, n, 0, 0, 4, len(chars)), (COPY, n, 0, 4, 4, room), (COPY, n, 0, 8, 8, a)])
            first = next((i for i, v in enumerate(chars) if v), -1)
            total = sum(v != 0 for v in chars)
        else:
            a = make()
            ret.append((ALLOC, call(ALLOC), 0, a))
            chars, extra, room, first, total = [0x5F], -1, 1, 0, 1
        if total > 1 and extra == len(chars) - 1:
            ret.append((ALLOC, call(ALLOC), 0, make()))
            push(result(GLYPH))
            for _ in range(first + 1, total):
                o = new()
                push(o)
                stored(o)
                ret.append((ALLOC, call(ALLOC), 0, make()))
                push(result(GLYPH))
        else:
            new()
            if room:
                ret.append((ALLOC, call(ALLOC), 0, make()))
            inline()

    def held(t):
        """the buffer a string reserved: a counted block"""
        n = call(t)
        if rng.random() < 0.8:
            stack.append((t, n, 0, 8, 8, counted(rng.choice([1, 1, 2]))))

    for _ in range(rng.choice([1, 2, 3, 5]) if case else 0):
        if rng.random() < 0.3:
            s.append(rng.choice([0x41, 0x20, 0x3042, 0xD, 0xA, 0xA, 0x300]))
            if s[-1] == 0xA and rng.random() < 0.5:
                s.insert(-1, 0xD)
                new()
                inline()
            if s[-1] == 0xA and len(s) > 1 and s[-2] == 0xD:
                continue
            new()
            inline()
            continue
        code = rng.choice([0, 0, 1, 2, 3, 4, 5, 0x10000, 0x10000, 0x10000, 0x10000, 0x10001, 0x10001, 0x10002, 0x10003, 0x10004,
                           0x10005, 0x10006, 0x20000])
        long = rng.random() < 0.6
        s += [0xE if long else 0xF, code >> 16, code & 0xFFFF] + ([rng.randrange(9)] if long else [])
        if code == 0:
            m, n = rng.choice([0, 2, 4, 3]), rng.choice([0, 2, 4, 5])
            s += [n, m] + [rng.randrange(0x30, 0x7F) for _ in range(m // 2 + n // 2)]
            held(RESERVE)
            held(RESERVE)
            push(result(PAIR))
        elif code in (2, 4, 0x10004, 0x10005):
            if code == 2:
                s.append(rng.randrange(300))
            o = new()
            if code == 4:
                inline()
            else:
                push(o)
                stored(o)
        elif code == 3:
            s += [rng.getrandbits(16), rng.getrandbits(16)]
            new()
            inline()
        elif code == 0x10000:
            c = rng.choice([0, 1, 2, 3, 4, 5, 5, 7, 11])
            s.append(c | rng.getrandbits(8) << 8)
            symbol(c)
        elif code == 0x10001:
            n = rng.choice([0, 1, 2, 4, 7])
            s += [n] + [rng.randrange(0x30, 0x7F) for _ in range(n // 2)] + [rng.randrange(5)]
            held(RESERVE2)
            push(result(LINK))
        elif code in (0x10002, 0x10003):
            if long:
                s.append(rng.randrange(60))
            o = new()
            push(o)
            stored(o)
    cut = len(s) - (1 if len(s) > 4 and rng.random() < 0.08 else 0)     # a string that ends inside a tag
    put(units, struct.pack('<%dH' % (len(s) + 4), *s, 0, 0, 0, 0))
    put(text, q(units, 0, cut))
    for i in range(12):
        ret += [(NEW, calls[NEW] + i, 0, make()), (ALLOC, calls[ALLOC] + i, 0, make())]
    for i in range(48):
        ret += [(t, i, 0, v) for t, v in METHODS.items()] + [(t, i, 0, 4 + k % 3) for k, t in enumerate(KINDS)]
        ret += [(SPACE, i, 0, rng.choice([0, 1, 0x100]))]
    stack += quiet((FREE, HEAPFREE, KIND, SPACE, ALLOC, NEW, PUSH, GROW, UNIT, RESERVE, RESERVE2, UNIT2, GLYPH, DROP, PAIR, LINK,
                    COPY, FIND) + tuple(METHODS) + KINDS + DELETES, 24)
    STATES.append(({0: self_, 1: text, 2: font}, b.chunks, {'ret': ret, 'stack': stack, 'mem': mem}))
