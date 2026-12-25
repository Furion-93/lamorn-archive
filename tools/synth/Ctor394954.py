# Entry states for Fn_7100394954, hand-made: the reader of a value in the description of an effect. Every four letter
# code that it knows is read, from a buffer and through CInputStream::Read, in both byte orders, with all the answers
# that its callees can give:
#   tools/synthsnap.py 0x7100394954 tools/synth/Ctor394954.py
#   tools/equiv.py: see the status comment in src/ctor/Ctor394954.cpp
import random
import struct

A = 0x7700000000
(DESTROY, FREE, VALUE, SCALE, CONSTANT, MAKE, ASSET) = STANDINS = (
    0x7100005000, 0x71003731B0, 0x7100596728, 0x710065F8EC, 0x71007146A0, 0x71007AF060, 0x7100839D50)
(FREEPV, UNREF, NEW, NEWARRAY, COPYREF, GETREF, COUNT, READ, ALLOC, GUID, OWNER, SHARE, REAL, VECTOR, CONSTVEC,
 ADDUSER, ADDUSER2, BOUNDS, INT, COLLISION, REMEMBER, SLOT, ATTACH, CONSTOF, MAKECV, ADDGUID, MODEL, MAKELINE, KEYP,
 KEYE, AXIS, KEYS, KEYW, BLEND1, BLEND2, BLEND3, CIRCLE, TEXTID, MAKECONE, MAKECLUSTER, TIME, TIMEOF, TEXT, VARIABLE,
 EXTERNAL, COLOR, BYTE, GROW, BOOL, F32, NORMAL, EVAL, FINDTEXT, SETUP, MAKEKEYF) = CALLEES = (
    0x7100002A38, 0x7100019F00, 0x710001B840, 0x71000227C0, 0x7100047F30, 0x7100058990, 0x71000A6308, 0x71000D4AC0,
    0x71000FB750, 0x7100144F8C, 0x71001AE970, 0x7100365AC4, 0x71003986D8, 0x7100394954, 0x710039D7C8, 0x710039D964,
    0x710039DAA8, 0x710039E8A0, 0x710039EA5C, 0x71003A0020, 0x71003A0170, 0x71003A02D8, 0x71003A0708, 0x71003A0854,
    0x71003A0D54, 0x71003A0F38, 0x71003A11A4, 0x71003A1B34, 0x71003A1BA8, 0x71003A1C1C, 0x71003A1C88, 0x71003A2278,
    0x71003A2BD4, 0x71003A2C50, 0x71003A2CB0, 0x71003A2D10, 0x71003A31E0, 0x71003A32E0, 0x71003A34F4, 0x71003A3884,
    0x710042C1F4, 0x710042C27C, 0x710042F048, 0x710042F1D0, 0x710042F3AC, 0x71004B4440, 0x71005523C4, 0x7100588600,
    0x71005955E4, 0x7100595648, 0x710066BAEC, 0x7100761380, 0x71007D0964, 0x71007FDDC0, 0x7100E1586C)
NAMES = '''ABS_ ADD_ AEXT ANCL ANCM ANCR ANCU ANCV BLND BMPS BNPR BNPS BNSC CCLT CCLU CDIR CHAN CIRB CIRC CMPS CNST COND CONE
CPSS CRCV CRLM CRLN CRSS CTVC CVEB CVEC CYLD DEVV DOMK DOML DPVV EMRV EXTR EXTS EXTT FV3F INCR INTR INTS INTT IRTV ISWS ISWT
KEEN KESP KEWR KEWS KEYE KEYF KEYP KPIM KPIN KYEM KYEN KYWS LINV MBFS MBFT MULT NDOE NDOF NEXT NORM ORDQ ORDR PAP1 PAP2 PAP3
PAP4 PESK PESL PEXT PLCC PLCD PLCO PLOC PNCU PNCV PSA0 PSA4 PSA9 PSOE PSOF PSOR PSOT PSOU PTAV PULS PVEK PVEL PWSL RNDV
ROTU ROTV RTOV SBAV SCLD SCLE SLCS SLCT SPAU SPAV SPNT SPSS SUB^ SUB_ SYAV TEVV TPVU TPVV TRNL TRNM VARV VEXT ????'''.split()
# more of those that go several ways
NAMES += ['CNST'] * 9 + ['CRLN'] * 24 + ['SLCT'] * 7 + ['BLND'] * 5 + ['TPVV', 'DPVV', 'PVEL', 'AEXT', 'NEXT', 'KEYF', 'TPVV',
          'TPVU', 'BNPS', 'CIRB', 'SPAV', 'AEXT', 'NEXT', 'EXTT', 'EXTS', 'PSA4', 'EMRV', 'PTAV', 'TEVV', 'SPAV', 'LINV'] * 2
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
w = lambda *v: struct.pack('<%dI' % len(v), *[x & 0xFFFFFFFF for x in v])
fl = lambda *v: struct.pack('<%df' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(2 * len(NAMES)):
    rng = random.Random(0x394954 + case)
    name = NAMES[case % len(NAMES)]
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    pick = lambda *v: rng.choice(v)
    top = [base + 0x10000]
    chunks, ret, stack = [], [], []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x1F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))

    def make(size, **fields):
        b = bytearray(noise(size))
        for k, v in fields.items():
            off = int(k[1:], 16)
            b[off:off + len(v)] = v
        return alloc(b)

    def thing(size=0x40, **slots):                     # something with a table of virtual functions
        t = [DESTROY] * (max([int(k[1:], 16) for k in slots] + [8]) // 8 + 1)
        for k, fn in slots.items():
            t[int(k[1:], 16) // 8] = fn
        return make(size, x0=q(alloc(q(*t))))

    # --- the stream: a buffer, or a source that Read asks
    native = flip(0.5)                                 # the byte order of the file is this machine's
    code = struct.unpack('>I', name.encode())[0] if name != '????' else rng.getrandbits(32)
    texts = []                                         # what comes next: {size, value}
    number = lambda v: texts.append((4, v if native else int.from_bytes(struct.pack('<I', v), 'big')))
    number(code)
    if name == 'BNPS':
        number(rng.getrandbits(32))
    elif name == 'SLCT':
        number(rng.getrandbits(32))
        number(0)
        number(pick(0, 1, 2, 4))
    elif name == 'CIRB':
        texts += [(1, rng.getrandbits(8)), (1, rng.getrandbits(8))]
    elif name == 'BLND':
        texts.append((1, pick(0, 1, 2, 3, 4)))
    elif name == 'CRLN':
        kind = pick(0, 1, 2, 3, 4, 0xFF, 0, 1, 2, 3)
        texts += [(1, rng.getrandbits(8)), (1, kind)]
        number(0x56454643 if flip(0.75) else rng.getrandbits(32))
        number(rng.getrandbits(32))
    buffered = flip(0.55)
    at = rng.getrandbits(5)
    stream = make(0x40, x8=q(at), x20=q(alloc(noise(at) + b''.join(v.to_bytes(s, 'little') for s, v in texts) + noise(0x40))),
                  x29=bytes([buffered]), x30=q(rng.getrandbits(8)), x38=w(int(native)))
    if not buffered:
        for n, (size, v) in enumerate(texts):
            stack.append((READ, n, 1, 0, size, v))

    # --- the reader: {parent, .., +0x1C names, +0x38 state, +0x48 assets, +0x70 pool}
    parents = 0
    for _ in range(pick(0, 1, 2)):
        parents = make(0x50, x0=q(parents), x48=q(thing(x20=ASSET)))
    me = make(0x118, x0=q(parents), x38=q(make(0x10, x8=w(pick(0, 1, 2)))), x48=q(thing(x20=ASSET)),
              x70=q(thing(x30=MAKE) if flip(0.5) else 0), x110=w(pick(0xFFFFFFFF, 7)))
    chunks.append((0x71013BFA7C, fl(1, 1, 1) + fl(0.5, 0.25, 0.125)))

    heap = alloc(q(alloc(q(0, 0, 0, 0, 0, 0, FREE))))
    chunks.append((0x710182C348, q(base, 0, alloc(q(*[heap] * 128)), 0, heap)))

    # --- what the callees answer
    def value(p):                                      # a value that may know already if it is constant
        if not flip(p):
            return 0
        use = make(0x30, x28=bytes([rng.getrandbits(7) << 1 | flip(0.7)])) if flip(0.5) else 0
        return thing(0x40, x118=COUNT, x78=VALUE, x80=SCALE, x8=DESTROY) if not use else make(
            0x40, x0=q(alloc(q(*[DESTROY] * 15, VALUE, SCALE, *[COUNT] * 20))), x10=q(use))

    def fresh(p):                                      # as above, but without its use
        v = value(p)
        if v and flip(0.6):
            for k, (a, d) in enumerate(chunks):
                if a == v:
                    chunks[k] = (a, d[:0x10] + q(0) + d[0x18:])
        return v

    some = lambda: rng.getrandbits(40) << 4
    for n in range(8):
        ret += [(NEW, n, 0, alloc(noise(0x70))), (ALLOC, n, 0, alloc(noise(0x80)))]
        ret += [(REAL, n, 0, fresh(0.93)), (VECTOR, n, 0, fresh(0.85)), (VALUE, n, 0, rng.getrandbits(7) << 1 | flip(0.8))]
        ret += [(fn, n, 0, some()) for fn in (INT, MODEL, TIME, MAKE)] + [(TIMEOF, n, 0, some() if flip(0.6) else 0)]
        ret += [(BYTE, n, 0, pick(0, 1, 2, 2, 3) | rng.getrandbits(4) << 8), (BOOL, n, 0, rng.getrandbits(8))]
        ret.append((AXIS, n, 0, rng.getrandbits(32)))
        ret.append((F32, n, 32, fbits(rng.uniform(-2, 2))))
        stack.append((VALUE, n, 1, 0, 4, fbits(rng.uniform(-2, 2))))
        if flip(0.7):
            stack.extend((SCALE, n, 1, 4 * k, 4, fbits(rng.uniform(0, 2))) for k in range(3))
    ret += [(NEWARRAY, 0, 0, alloc(noise(0x40))), (OWNER, 0, 0, thing(x30=MAKE)), (GETREF, 0, 0, alloc(q(0, 5))),
            (SLOT, 0, 0, pick(0, 3, 9, 10, 11, 0xFF) | 0x100), (TEXTID, 0, 0, pick(0, 1 << 30) | rng.getrandbits(20))]
    ret += [(fn, 0, 0, some()) for fn in (COLLISION, COLOR, BOUNDS, FINDTEXT, SHARE, KEYP, KEYS, BLEND1, BLEND2, BLEND3, CIRCLE)]
    ret += [(CONSTOF, 0, 32 + k, fbits(rng.uniform(0, 1))) for k in range(3)]

    def put(fn, reg, *values):
        stack.extend((fn, 0, reg, 8 * k, 8, v) for k, v in enumerate(values))

    put(GUID, 0, *pick((0, 0), (rng.getrandbits(64), rng.getrandbits(64)), (rng.getrandbits(64), 5), (0, rng.getrandbits(64))))
    put(TEXT, 8, 5, pick(0, 1, 1) * alloc(q(thing()) + w(pick(1, 2), 1)))
    put(CONSTVEC, 8, some())
    put(VARIABLE, 0, some())
    put(EXTERNAL, 8, some())
    put(ASSET, 8, make(0x40), int(flip(0.5)))
    have = {e[:3] for e in stack}
    stack += [(fn, n, r, 0, 0, 0) for fn in STANDINS + CALLEES for n in range(10) for r in range(9) if (fn, n, r) not in have]
    STATES.append(({0: me, 1: stream}, chunks, {'ret': ret, 'stack': stack}))
