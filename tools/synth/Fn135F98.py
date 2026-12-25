# Entry states for fn_7100135F98 (post-processing step of a view), hand-made: x0 the step (material with
# its texture holder, float and word slots), x1 the draw context (view 0 / 1, the command buffer), x2 the
# parameters (overlay node enabled or not with its asset loaded or not, light with its flag at different
# distances / radii, shape or none, the optional passes), x3 an argument, x4 / x5 the source and
# destination textures (the same or not). The textures' GetView, the material's slots, the barrier, the
# ping-pong init (it picks the other target), the parameter pool adds and the block builder, the view and
# state setters and the draw calls are stubs; the static guards are set or not (acquire returns 0 / 1).
# SmallByteBuffer::Resize runs natively.
#   tools/synthsnap.py 0x7100135F98 tools/synth/Fn135F98.py
#   MP4_EQUIV_VOIDRET=0 MP4_EQUIV_POINTEE_AT=0x710006DEC0=0x114,0x71000243F0=0x18 tools/equiv.py 0x7100135F98 --real --no-step-in \
#       --no-build --native 0x7100186660
import math
import random
import struct

GETVIEW, GETTEX, GETF, GETW = 0x710005D700, 0x7100004820, 0x71000259C8, 0x7100025B08
BARRIER, DELETE = 0x710003AD6C, 0x7100043BB0
INIT136, BUILD, MKSHAPE, LIGHTSCR = 0x7100136E94, 0x71001392A0, 0x710082BFCC, 0x7100138798
ADDREF, ADDASSET, ACOPY, ADTOR = 0x7100186000, 0x7100157020, 0x7100047F30, 0x7100019F00
SETSTATES, SETPROJ, RESOLVE = 0x710006DEC0, 0x710004A820, 0x710013763C
NODEDEL = 0x71000243F0     # a big 1-argument function as the pool nodes' Destroy
OTHER1 = 0x7100057E50      # the other slots of the owners' vtable


def fb(x):
    return struct.unpack('<I', struct.pack('<f', x))[0]


def f(x):
    return struct.pack('<f', x)


STATES = []
rnd = random.Random(0x135F98)
for case in range(400):
    base = 0x7700000000 + case * 0x1000000
    heap = [base + 0x100000]

    def alloc(n):
        a = heap[0]
        heap[0] += (n + 0xFF) & ~0xFF
        return a

    def r(p):
        return rnd.random() < p

    chunks, rets, mems, st = [], [], [], []
    # the pool nodes' vtables
    chunks.append((0x71017778E8, struct.pack('<Q', NODEDEL)))
    chunks.append((0x7101777908, struct.pack('<Q', NODEDEL)))
    # heap owner lookup
    avt = alloc(0x40)
    chunks.append((avt, struct.pack('<8Q', *([DELETE] * 8))))
    aobj = alloc(0x10)
    chunks.append((aobj, struct.pack('<Q', avt)))
    chunks.append((0x710182C348, struct.pack('<QQQ', base, 0, alloc(0x80))))
    chunks.append((0x710182C368, struct.pack('<Q', aobj)))
    ovt = alloc(0x20)
    chunks.append((ovt, struct.pack('<4Q', OTHER1, DELETE, OTHER1, OTHER1)))

    def owner(cnt=None):
        o = alloc(0x10)
        chunks.append((o, struct.pack('<Qi4x', ovt, cnt if cnt is not None else rnd.choice([1000, 1000, 1000, 1]))))
        return o
    # the empty owner (GOT entry 0x7101822E08 holds gNullResource)
    chunks.append((0x7101825338, struct.pack('<Qi4x', ovt, rnd.choice([1000, 1000, 0]))))
    # barrier and renderer GOT entries
    bvar = alloc(0x10)
    chunks.append((bvar, struct.pack('<Q', BARRIER)))
    chunks.append((0x7101823830, struct.pack('<Q', bvar)))
    rvar = alloc(0x10)
    chunks.append((rvar, struct.pack('<Q', alloc(0x40))))
    chunks.append((0x71018238F8, struct.pack('<Q', rvar)))
    # static guards
    if r(0.5):
        chunks.append((0x7101ACE2B0, struct.pack('<Q', 1)))
        chunks.append((0x7101ACE290, f(rnd.uniform(-200, 10)) + bytes(0x18)))
    else:
        chunks.append((0x7101ACE2B0, struct.pack('<Q', 0)))
        rets.append(('__cxa_guard_acquire', 0, 0, rnd.choice([0, 1])))
        mems.append((MKSHAPE, 0, 8, 0, 4, fb(rnd.uniform(-200, 10))))
    chunks.append((0x7101874AC8, struct.pack('<Q', rnd.choice([0, 1]))))

    tvt = alloc(0x40)
    chunks.append((tvt, struct.pack('<8Q', DELETE, DELETE, DELETE, DELETE, GETVIEW, DELETE, DELETE, DELETE)))

    def tex():
        t = alloc(0x20)
        chunks.append((t, struct.pack('<Q', tvt)))
        return t
    # what the stubs write into the frame buffers they get (so later reads of them stay strong)
    for n in range(4):
        st.append((GETVIEW, n, 8, 0, 8, tex() if r(0.9) else 0))
        st.append((GETVIEW, n, 8, 8, 8, owner()))
    for n in range(3):
        st.append((INIT136, n, 0, 0x28, 8, tex()))
        if r(0.5):
            st.append((INIT136, n, 0, 0x10, 8, tex()))
            st.append((INIT136, n, 0, 0x18, 8, owner()))
    for n in range(3):
        st.append((NODEDEL, n, 0, 0x10, 2, 0))
    for n in range(2):
        st.append((SETSTATES, n, 1, 0, 4, 0x20B))
    st += [(ADDREF, 0, 0, 0x438, 4, 0), (ADDREF, 0, 2, 0x30, 1, 0), (ACOPY, 0, 0, 0, 8, 0), (ACOPY, 0, 0, 8, 1, 0),
           (ADDASSET, 0, 0, 0x438, 4, 0), (ADDASSET, 0, 2, 0x10, 8, 0), (ADDASSET, 0, 3, 0, 4, 0),
           (ADTOR, 0, 0, 0x10, 8, 0), (BUILD, 0, 0, 0x438, 4, 0), (SETPROJ, 0, 1, 0, 8, 2),
           (RESOLVE, 0, 3, 8, 8, owner())]

    # material
    mvt = alloc(0x50)
    chunks.append((mvt, struct.pack('<10Q', DELETE, DELETE, DELETE, GETTEX, GETF, DELETE, DELETE, DELETE, GETW,
                                    DELETE)))
    mat = alloc(0x20)
    chunks.append((mat, struct.pack('<Q', mvt)))
    for n in range(2):
        h = alloc(0x20)
        chunks.append((h, bytes(0x10) + struct.pack('<QQ', tex() if r(0.5) else 0, owner())))
        rets.append((GETTEX, n, 0, h))
    fl = alloc(0x40)
    chunks.append((fl, bytes(0x40)))
    rets.append((GETF, 0, 0, fl))
    wd = alloc(0x10)
    chunks.append((wd, bytes(0x10)))
    rets.append((GETW, 0, 0, wd if r(0.8) else 0))
    self = alloc(0x40)
    chunks.append((self, struct.pack('<QQ', alloc(0x10), alloc(0x10)) + bytes(0x10) + struct.pack('<Q', mat)))

    # context
    ctx = alloc(0x1000)
    cb = bytearray(0x980)
    view = rnd.choice([0, 1])
    struct.pack_into('<b', cb, 0xC, view)
    for k in range(0x10, 0x978):
        cb[k] = rnd.getrandbits(8)
    struct.pack_into('<Q', cb, 0x978, alloc(0x40))
    chunks.append((ctx, bytes(cb)))

    # parameters
    p = alloc(0x100)
    pb = bytearray(0xE0)
    if r(0.6):
        node = alloc(0x30)
        ao = alloc(0x48)
        pl = alloc(0x10)
        chunks.append((pl, struct.pack('<Q', alloc(0x10) if r(0.8) else 0)))
        chunks.append((ao, bytes(0x38) + struct.pack('<Q', pl if r(0.85) else 0)))
        chunks.append((node, f(rnd.uniform(-1, 1)) + f(rnd.uniform(-1, 1)) + f(rnd.uniform(0, 2)) +
                       f(rnd.uniform(0, 2)) + struct.pack('<QQ', ao, rnd.randrange(2)) +
                       struct.pack('<B7xB', 1 if r(0.8) else 0, rnd.randrange(4))))
        struct.pack_into('<Q', pb, 0, node)
        rets.append((BUILD, 0, 0, 0))
        blk = alloc(0x10)
        chunks.append((blk, struct.pack('<Q', ovt)))
        st.append((BUILD, 0, 8, 0, 8, blk))
    for off in (0x08, 0x28):
        if r(0.6):
            struct.pack_into('<Q', pb, off, alloc(0x10))
    struct.pack_into('<QQ', pb, 0x10, alloc(0x10), alloc(0x10))
    if r(0.7):
        sh = alloc(0x20)
        chunks.append((sh, f(rnd.uniform(-200, 10)) + bytes(0x18)))
        struct.pack_into('<Q', pb, 0x20, sh)
    for k in range(0x30, 0x78):
        pb[k] = rnd.getrandbits(8)
    cam = [rnd.uniform(-1, 1) for _ in range(12)]
    for k in range(12):
        struct.pack_into('<f', pb, 0x80 + 4 * k, cam[k])
    if r(0.7):
        light = alloc(0x20)
        radius = rnd.choice([rnd.uniform(0.5, 5), 0.0, -1.0, float('nan')])
        if r(0.2):
            pos = [cam[3], cam[7], cam[11]]
        else:
            d = rnd.uniform(0, 6)
            u = [rnd.gauss(0, 1) for _ in range(3)]
            ln = math.sqrt(sum(x * x for x in u)) or 1
            pos = [cam[3 + 4 * k] + d * u[k] / ln for k in range(3)]
        chunks.append((light, b''.join(f(rnd.uniform(0, 1)) for _ in range(3)) + f(radius) +
                       b''.join(f(x) for x in pos) + struct.pack('<I', rnd.getrandbits(32))))
        struct.pack_into('<Q', pb, 0x78, light)
        pb[0xD4] = 1 if r(0.8) else 0
        rets.append((LIGHTSCR, 0, 32, fb(rnd.uniform(-1, 1))))
        rets.append((LIGHTSCR, 0, 33, fb(rnd.uniform(-1, 1))))
    chunks.append((p, bytes(pb)))
    rets.append(('exp2f', 0, 32, fb(rnd.uniform(0, 4))))

    src = alloc(0x10)
    stex = tex()
    chunks.append((src, struct.pack('<QQ', stex, owner())))
    dst = alloc(0x10)
    chunks.append((dst, struct.pack('<QQ', stex if r(0.3) else tex(), owner())))
    STATES.append(({0: self, 1: ctx, 2: p, 3: alloc(0x10), 4: src, 5: dst}, chunks, {'ret': rets, 'mem': mems, 'stack': st}))
