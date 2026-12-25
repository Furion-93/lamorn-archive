# Entry states for AnimationLayers::Update, UpdateCharacterPose and Nodes::UpdateSkinned (src/ui/CharacterPose.cpp,
# CharacterNodes.cpp), hand-made: a character with animation layers, two frames' memory with 0-3 further chunks, blocks
# of values with their own copies, and up to 5 nodes. One layout for all three: x0 and x1 are what differs.
#   tools/synthsnap.py 0x7100084C8C tools/synth/CharacterPose.py
#   tools/equiv.py 0x7100084C8C --real --no-step-in --max-insns 20000
import random
import struct
import sys

A = 0x7700000000
UPDATE, POSE, SKINNED = 0x7100084C8C, 0x71000A79A0, 0x7100083C40
WHICH = next((int(a, 16) for a in sys.argv if a.startswith('0x71')), UPDATE)
JOINTS, MATRICES, NODE_STEPS = 0x71017B3B48, 0x71017B3A98, 0x71017B4E98
# any functions of the original will do: the calls are stubbed
JOINT, MATRIX, LISTEN, MAKE, DELETE, FINISH, EVALUATE, BOUNDS, STEP, NEW_POSE = (
    0x710114F52C, 0x71001A7028, 0x71000227C0, 0x71001A6800, 0x710114F3BC, 0x710001B840, 0x71000223E4, 0x710006D678,
    0x7100E61F90, 0x7100084280)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)

for case in range(160):
    rng = random.Random(0x84C8C + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    top = [base + 0x1000]
    chunks = [(table, q(*[fn] * 4)) for table, fn in ((JOINTS, JOINT), (MATRICES, MATRIX), (NODE_STEPS, STEP))]

    def alloc(data):
        at = top[0]
        top[0] += (len(data) + 0x2F) & ~0xF
        chunks.append((at, bytes(data)))
        return at

    def words(size, *fields):
        data = bytearray(size)
        for offset, fmt, *values in fields:
            struct.pack_into('<' + fmt, data, offset, *values)
        return data

    code = lambda: alloc(bytes([rng.randrange(4)]) + noise(15))

    # memory of a frame
    def memory(more):
        at = 0
        for _ in range(more + 1):
            at = alloc(words(0x10, (0, 'iiQ', rng.randrange(1, 999), 0, at)))
        return at

    source = lambda: alloc(words(0x40, (0, 'Q', alloc(q(*[DELETE] * 4))), (0x18, 'QQ', FINISH, EVALUATE)))
    layer, num_layers = 0, rng.choice([0, 1, 1, 3])
    for _ in range(num_layers):
        layer = alloc(words(0x20, (0, 'Q', alloc(q(*[MAKE] * 16))), (0x10, 'Q', layer)))
    layers = bytes(words(0x40, (0, 'Q', layer), (0x10, 'Q', source() if flip(0.6) else 0),
                         (0x30, 'QQ', memory(rng.choice([0, 1, 2])), memory(rng.choice([0, 0, 1, 3])))))

    # the blocks: the animations' values, some of them the character's own already
    def block():
        size = rng.choice([4, 16, 40])
        return alloc(struct.pack('<HH', rng.randrange(9), size) + noise(64))

    own = [block() for _ in range(64)]
    animated = [own[i] if flip(0.3) else block() for i in range(64)]
    bits = lambda: rng.choice([0, 1, 1 << 63, rng.getrandbits(64), rng.getrandbits(64) & rng.getrandbits(64)])
    had, wanted = bits(), bits()
    listener = 0
    for _ in range(rng.choice([0, 1, 3])):
        listener = alloc(words(0x40, (0, 'Q', alloc(q(*[LISTEN] * 5))), (0x38, 'Q', listener)))
    flags = sum(1 << bit for bit in (1, 5, 6, 7, 8) if flip(0.6)) | rng.choice([0, 1, 0x200, 0x80000000])
    floats = lambda n: struct.pack('<%df' % n, *[rng.uniform(-3, 3) for _ in range(n)])
    pose = words(0xC0, (4, 'II', flags, rng.getrandbits(32)), (0x10, 'QQ', had, wanted),
                 (0x22, 'HBB', rng.choice([0, 5, 0xFFFF]), 0, rng.randrange(2)), (0x28, 'h', 0x50),
                 (0x30, 'QQQQ', alloc(q(*animated)), 0, 0x2222, 0x3333),
                 (0x50, 'QQQQQHHh', code(), code(), alloc(floats(16)), alloc(q(*own)), listener, 7, 0, 0x90))
    pose[0x90:0xB8] = floats(10)
    asset = alloc(noise(0x40))
    character = alloc(bytes(words(0x20, (8, 'Q', asset), (0x14, 'HH', 0x100, 0x20))) + bytes(pose) +
                      bytes(0x100 - 0x20 - 0xC0) + layers + bytes(0x40))
    ret = [(fn, n, 0, code() if n < stop else 0)
           for fn, stop in ((JOINT, rng.randrange(3)), (MATRIX, rng.randrange(3)), (STEP, rng.randrange(4))) for n in range(4)]
    ret += [(MAKE, n, 0, source() if n < num_layers - 1 or flip(0.8) else 0) for n in range(num_layers)]
    ret += [(EVALUATE, 0, 0, had & wanted if flip(0.3) else bits())]
    if WHICH == UPDATE:
        regs = {0: character + 0x100, 1: character}
    elif WHICH == POSE:
        regs = {0: character}
    else:
        # the nodes: a scene inside another, which collects those that are added
        scene = alloc(words(0x100))
        chunks += [(scene, q(0)), (scene + 0x28, q(0, 0, 0))]
        inner = alloc(q(scene) + bytes(0xF8))
        node = lambda: alloc(words(0xA0, (0x28, 'Q', rng.choice([scene, inner])), (0x48, 'B', rng.getrandbits(3))))
        count = rng.choice([1, 2, 5])
        slots = b''.join(q(node() if flip(0.8) else 0, 0) for _ in range(count)) + bytes(16 * (5 - count))
        joint_pose = lambda: alloc(words(0x40, (0x38, 'i', rng.choice([1, 1, 2]))))
        last = joint_pose() if flip(0.7) else 0
        some = lambda: rng.getrandbits(count)
        nodes = words(0x120, (0, 'BbbBHHHH', 4, 0, 0, count, 0x40, 0x90, 0, 0xA0),
                      (0xC, 'II', some(), some() if flip(0.3) else (1 << count) - 1),
                      (0x18, 'QQQQ', alloc(q(alloc(q(*[BOUNDS] * 4)))), last, 0, 0x4444),
                      (0x90, '5H', *[rng.randrange(0x40) for _ in range(5)]))
        nodes[0x40:0x90] = slots
        nodes[0xA0:0x100] = bytes(rng.randrange(4) for _ in range(0x60))
        frame = words(0x28, (0, 'Q', character), (0x20, 'B', flip(0.8)))
        regs = {0: alloc(nodes), 1: alloc(frame)}
        ret += [(NEW_POSE, 0, 0, rng.choice([last, joint_pose(), 0])), (BOUNDS, 0, 0, 0x5555),
                (0x7100063580, 0, 0, alloc(q(0x6666)))] + [(0x7100063580, n, 0, alloc(q(0x6666))) for n in range(1, 5)]
    STATES.append((regs, chunks, {'ret': ret}))
