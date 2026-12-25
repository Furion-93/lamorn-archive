# Entry states for the methods of CrowdRenderer (src/ui/CrowdRenderer.cpp), hand-made and good for all of them: a renderer
# with its instances (or none), the component with the places, the one with the keys and the one with the events (there, of
# another type, or missing), kinds with and without the key that is asked for. x2 is the entity's component for Attach
# and Unload; its low 16 bits are the place for the methods that take one.
#   tools/synthsnap.py <addr> tools/synth/CrowdRenderer.py
#   tools/equiv.py <addr> --real --no-step-in --max-insns 20000
import random
import struct

A = 0x7700000000
EMPTY, LOADER, NODES, GUARD = 0x7101825338, 0x7101874E00, 0x710199D878, 0x710199D888
# any functions of the original will do for the virtual ones: the calls are stubbed
TYPE_PLACES, TYPE_KEYS, NODE_UNLOAD, LISTEN, LOAD, ADJUST, DESTROY, OTHER = (
    0x71005FBAF0, 0x710012DBF0, 0x71001A7028, 0x710081D224, 0x71001A6800, 0x710114F3BC, 0x710114F52C, 0x71000A79A0)
KEY, EVENTS, NEW, MAKER, DECOMPOSE, FLAGS, CAPACITY, RANDOM, COLOR = (
    0x71004A3CA4, 0x710049D70C, 0x710001B840, 0x710049C3E0, 0x7100088CF0, 0x710049C190, 0x71002B7BF8, 0x710049BE7C,
    0x710049BF70)
STATES = []
q = lambda *v: struct.pack('<%dQ' % len(v), *v)
fbits = lambda v: struct.unpack('<I', struct.pack('<f', v))[0]

for case in range(160):
    rng = random.Random(0xC87C4554 + case)
    base = A + case * 0x1000000
    flip = lambda p: rng.random() < p
    noise = lambda n: bytes(rng.getrandbits(8) for _ in range(n))
    top = [base + 0x800000]
    chunks = []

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

    vtable = lambda **slots: alloc(q(*[slots.get('s%d' % i, OTHER) for i in range(12)]))
    shared_table = vtable(s1=DESTROY)
    shared = lambda: alloc(words(0x10, (0, 'Qi', shared_table, rng.choice([1, 1, 3]))))
    floats = lambda n: struct.pack('<%df' % n, *[rng.uniform(-9, 9) for _ in range(n)])

    num = rng.choice([2, 4, 4, 6])                      # places
    place = rng.randrange(num + 1) if flip(0.3) else rng.randrange(num)
    ctx, me, owner = base, base + 0x780000, base + 0x790000 + place
    place_handle, key_handle = 3 | rng.randrange(1, 90) << 17, 5 | rng.randrange(1, 90) << 17
    has_keys = flip(0.75)

    # the component with the places
    in_use = [rng.randrange(num + 1) if flip(0.1) else rng.randrange(num) for _ in range(rng.choice([0, 1, 2, 3, 5]))]
    adjust = rng.choice(['none', 'none', 'plain', 'virtual', 'free'])
    adjuster = alloc(q(0, vtable(s2=ADJUST)))
    adjust_fields = {'none': (0, 0, 0, 0), 'plain': (adjuster, ADJUST, 16, 0), 'virtual': (adjuster, 16, 8 * 2 + 1, 0),
                     'free': (0, ADJUST, 0, 0)}[adjust]
    places = alloc(words(
        0x2B0, (0, 'Q', vtable(s2=TYPE_PLACES)), (0x18, 'IB', place_handle, 2), (0x30, 'Q', alloc(bytes(0x60))),
        (0x190, 'i', num), (0x1B8, 'Q', alloc(floats(12 * (num + 1)))), (0x1C0, 'i', len(in_use)),
        (0x1C8, 'Q', alloc(struct.pack('<8H', *(in_use + [0] * 8)[:8]))), (0x210, 'Q', alloc(noise(8 * (num + 1)))),
        (0x290, '4Q', *adjust_fields)))
    keys = alloc(words(0x60, (0, 'Q', vtable(s2=TYPE_KEYS)),
                       (0x18, 'IB', key_handle ^ (0x20000 if flip(0.1) else 0), rng.choice([2, 2, 2, 2, 3 + 3, 0]))))
    chunks += [(ctx + 0x570160 + 3 * 16, q(places, 0)), (ctx + 0x570160 + 5 * 16, q(keys if flip(0.9) else 0, 0))]
    planes, corners = rng.choice([0, 1, 5, 6]), rng.choice([0, 3, 8])
    camera = words(0xF0, (0x18, 'i', planes), (0x7C, 'i', corners), (0xE0, 'B', rng.randrange(2)))
    camera[0x1C:0x7C], camera[0x80:0xE0] = noise(0x60), noise(0x60)
    chunks.append((ctx + 0x6F0298, q(alloc(camera))))

    # the source
    variants = [noise(16) for _ in range(rng.choice([0, 1, 3]))]
    kinds, key_values, phases = b'', [], 0
    for _ in range(rng.choice([0, 1, 2, 3])):
        variant = rng.choice([bytes(16), noise(16), b'\0' * 8 + noise(8)] + variants * 2)
        key_values.append(rng.getrandbits(32))
        count = rng.choice([1, 2, 4])
        phases += count
        kinds += variant + noise(0x18) + struct.pack('<I', key_values[-1]) + noise(0x10) + struct.pack('<i', count)
    project = rng.choice([bytes(16), noise(16), noise(16), noise(16), b'\0' * 8 + noise(8)])
    source = words(0x70, (0x28, 'iiQ', len(key_values), 4, alloc(kinds + b'\0')), (0x58, 'B', rng.randrange(2)),
                   (0x5C, 'If', rng.randrange(4), rng.uniform(0, 3)))
    source[8:0x18], source[0x50:0x58] = project, bytes(rng.randrange(2) for _ in range(8))

    # the instances; what `new` returns for Attach is filled as well, as their constructor is stubbed
    def instances():
        characters = [alloc(noise(0x40)) for _ in range(3)]
        count = max(phases, 1)
        nodes = b''
        for _ in range(num + 1):
            node = words(0x60, (0, 'Q', vtable(s5=NODE_UNLOAD)), (0x48, 'B', rng.getrandbits(8)))
            nodes += q(alloc(node) if flip(0.7) else 0, 0)
        table = b''.join(q(alloc(q(0) + v)) for v in variants)
        # the entries start 4 bytes in, see CharacterAsset
        asset = alloc(words(0x80, (0x39, 'B', len(variants)), (0x68, 'Q', alloc(bytes(4) + table) )))
        body = words(
            0x108, (0, 'i', rng.choice([1, 3])), (0xC, 'I', rng.getrandbits(32)),
            (0x18, 'iiQ', num, num, alloc(noise(8 * (num + 1)))),
            (0x28, 'iiQ', count, count, alloc(b''.join(struct.pack('<i', rng.randrange(3)) + noise(0x34) for _ in range(count)))),
            (0x38, 'iiQ', 3, 3, alloc(q(*characters))), (0x48, 'iiQ', num, num, alloc(noise(0x28 * (num + 1)))),
            (0x58, 'iiQ', 0, 8, alloc(bytes(16))), (0x68, 'iiQ', num if flip(0.8) else 0, num, alloc(nodes)),
            (0xE0, 'Q', alloc(floats(12)) if flip(0.6) else 0), (0xF8, 'Q', asset))
        body[0x98:0xE0] = noise(0x48)
        return alloc(body)

    motions = alloc(noise(0x58 * 16))
    listeners = [alloc(q(vtable(s3=LISTEN))) for _ in range(rng.choice([0, 1, 2]))]
    chunks.append((me, bytes(words(
        0x140, (0, 'Q', shared_table), (8, 'Q', alloc(source)), (0x18, 'Q', owner), (0xD0, 'QQ', rng.choice([0, 0x1234560]), shared()),
        (0xE0, 'Q', instances() if flip(0.85) else 0), (0xE8, 'iiQ', phases, rng.choice([0, 16, 16]), motions),
        (0xF8, 'II', place_handle, key_handle if has_keys else 0xFFFFFFFF),
        (0x100, 'i', len(listeners)), (0x130, 'Q', alloc(q(*listeners) + b'\0')), (0x138, 'i', rng.choice([0, 1, 7, 100]))))))

    # the entity
    types = [0x11111111, 0x7240E1B9, 0x22222222, 0x7BA9E07D]
    if flip(0.15):
        types.remove(0x7240E1B9)
    if flip(0.3):
        types.remove(0x7BA9E07D)
    if flip(0.05):
        types = []
    handles = {0x7240E1B9: place_handle, 0x7BA9E07D: key_handle}
    world = alloc(noise(0x40))
    entity = alloc(words(0x100, (0x8C, 'H', rng.getrandbits(16)), (0x90, 'Q', world if flip(0.8) else 0),
                         (0xB0, 'Q', alloc(struct.pack('<4I', *([handles.get(t, 77) for t in types] + [0] * 4)[:4]))),
                         (0xC8, 'i', 0), (0xE8, 'iiQ', len(types), 4, alloc(struct.pack('<4I', *(types + [0] * 4)[:4])))))
    chunks.append((owner, bytes(words(0x40, (0x20, 'Q', entity)))))

    chunks += [(EMPTY, bytes(words(0x10, (0, 'Qi', shared_table, rng.choice([1, 1, 3]))))), (LOADER, q(alloc(q(vtable(s4=LOAD))))), (GUARD, bytes([rng.randrange(2)] + [0] * 7))]
    chunks.append((NODES, struct.pack('<iiQ', *(0, 0, 0))))

    asked = rng.choice(key_values + [12345]) if flip(0.8) else 12345
    wrong = lambda t: t if flip(0.93) else 0x1234
    ret = [(TYPE_PLACES, n, 0, 0x7240E1B9) for n in range(6)] + [(TYPE_KEYS, n, 0, wrong(0x7BA9E07D)) for n in range(4)]
    ret += [(KEY, 0, 0, alloc(struct.pack('<5I', asked, 1, 2, 3, 4))), (EVENTS, 0, 0, alloc(bytes(0x100)) if flip(0.5) else 0),
            (NEW, 0, 0, instances()), (FLAGS, 0, 0, rng.getrandbits(16)), (CAPACITY, 0, 0, num),
            (RANDOM, 0, 0, rng.randrange(9)), ('__cxa_guard_acquire', 0, 0, rng.randrange(2))]
    ret += [(COLOR, 0, 32 + i, fbits(rng.uniform(0, 1))) for i in range(4)]
    stack = [(LOAD, 0, 8, 8 * k, 8, v) for k, v in enumerate((rng.getrandbits(40), shared()))]
    stack += [(MAKER, 0, 8, 8 * k, 8, v) for k, v in enumerate((rng.choice([0, rng.getrandbits(40)]), shared()))]
    for fn, size in ((ADJUST, 6), (DECOMPOSE, 5)):
        stack += [(fn, n, 8, 8 * k, 8, rng.getrandbits(64)) for n in range(5) for k in range(size)]
    calls = alloc(noise(0x60))
    STATES.append(({0: me, 1: ctx, 2: owner, 3: rng.getrandbits(40), 4: calls}, chunks, {'ret': ret, 'stack': stack},
                   {0: fbits(rng.choice([0.0, 1 / 60, 1 / 30, rng.uniform(0, 2)]))}))
