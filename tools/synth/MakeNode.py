# Entry states for the functions of src/ui/MakeNode.cpp that make a node, hand-made: the scene takes the part or leaves
# it, the description has its optional parts or not, another function is to make the node, the asset has models of all
# kinds, the character has moved by its animation or not.
#   tools/synthsnap.py <address> tools/synth/MakeNode.py
#   tools/equiv.py <address> --real --no-step-in
import random
import struct
import sys

A = 0x7700000000
method = int(sys.argv[1], 16)
QUAD, SIMPLE, MODEL, SKINNED, CHARACTER = 0x7100121A54, 0x710072AB7C, 0x7100387608, 0x7100470DF4, 0x710049B478
HOOKS = {MODEL: 0x7101826950, SKINNED: 0x7101826A78}
NEW, ALLOC, SCENE_NODE, MODEL_NODE, SKINNED_NODE, TO_WORLD = (
    0x710001B840, 0x71000FB750, 0x71001C0968, 0x7100362160, 0x71004BEFC4, 0x7100E59118)
# any functions of the original will do: the calls are stubbed
OTHER, MAKE_SKINNED, MAKE_RIGID = 0x710114FA7C, 0x7100C84384, 0x710114F93C
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(60):
    rng = random.Random(method + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    floats = lambda n: struct.pack('<%df' % n, *[rng.uniform(-4, 4) for _ in range(n)])
    top = [base + 0x1000]
    chunks = []

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x2F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    def words(data, *fields):
        data = bytearray(data)
        for offset, fmt, *values in fields:
            struct.pack_into('<' + fmt, data, offset, *values)
        return data

    count = lambda: alloc(q(alloc(q(*[OTHER] * 4)), rng.randrange(2, 9), 0))
    scene = alloc(words(noise(0x100), (0x60, 'BB', rng.randrange(2), rng.randrange(256))))
    shared_scene = q(scene, count())
    ret, stack, regs = [], [], {}
    if method == CHARACTER:
        kinds = [rng.choice([0x534D444C, 0x534D444C, 0x434D444C, 0x434D444C, 0x12345678]) for _ in range(3)]
        models = alloc(b''.join(bytes(words(noise(0x70), (0x30, 'I', kind))) for kind in kinds))
        asset = alloc(words(noise(0xA8), (0x58, 'Q', models)))
        placement = alloc(floats(15))
        has_nodes = flip(0.9)
        character = alloc(
            bytes(words(noise(0x20), (8, 'Q', asset), (0x16, 'HHH', 0x40, 0, 0x100 if has_nodes else 0))) + bytes(0x20) +
            bytes(words(bytes(0x40), (0x25, 'B', rng.randrange(2)), (0x28, 'h', 0x40))) +
            bytes(words(bytes(0x30), (0x10, 'Q', placement), (0x2C, 'h', 0x70))) + floats(10) + bytes(0x68) +
            bytes(words(bytes(0x40), (8, 'H', 0x40))) + bytes(0x10) + shared_scene)
        maker = alloc(q(alloc(q(OTHER, OTHER, MAKE_SKINNED, MAKE_RIGID, *[OTHER] * 6))) + noise(0x30))
        regs = {0: character, 1: alloc(noise(0x40)), 2: maker, 3: rng.randrange(3), 4: rng.randrange(2),
                8: alloc(noise(0x10))}
        made = alloc(noise(0x188)) if flip(0.8) else 0
        stack = [(fn, 0, 8, 0, 8, made) for fn in (MAKE_SKINNED, MAKE_RIGID)]
        stack += [(TO_WORLD, 0, 8, 8 * k, 8, struct.unpack('<Q', floats(2))[0]) for k in range(6)]
        ret = [(ALLOC, 0, 0, alloc(noise(0x18)))]
    else:
        desc = words(noise(0xE0), (0x40, 'QQ', 0x1234560, count()) if method == QUAD else (0x40, 'Q', 5))
        if method == QUAD:
            desc[0xA4], desc[0xDC] = rng.randrange(2), rng.randrange(2)
        # the node's constructor is stubbed: its scene is there from the start
        node = alloc(words(noise(0x188), (0x28, 'QQ', *struct.unpack('<QQ', shared_scene))))
        regs = {0: alloc(shared_scene), 1: alloc(desc), 2: alloc(floats(12)), 3: rng.randrange(2)}
        ret = [(NEW, 0, 0, alloc(noise(0x130))), (ALLOC, 0, 0, alloc(noise(0xF8))), (ALLOC, 1, 0, node)]
        if flip(0.7):  # the scene takes the part
            stack = [(fn, 0, 2, 0, 1, 0) for fn in (SCENE_NODE, MODEL_NODE, SKINNED_NODE)]
        if method in HOOKS:
            hook = rng.choice([0, 0, method, OTHER])
            chunks.append((HOOKS[method], q(hook)))
    STATES.append((regs, chunks, {'ret': ret, 'stack': stack}, {}))
