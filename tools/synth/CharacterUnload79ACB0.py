# Entry states for CharacterRenderer::Unload (0x710079ACB0), hand-made: with and without a character, effects that
# have ended or not, the level found in each of the three groups or not at all, slots with nodes, an entity that has
# its own placement or that of the character (its last reference or not), followers, events and a slot.
#   tools/synthsnap.py 0x710079ACB0 tools/synth/CharacterUnload79ACB0.py
#   tools/equiv.py 0x710079ACB0 --real --no-step-in
import struct

A = 0x7700000000
FN, HAS_ENDED, NODE_V28, FREE = 0x710034F2A0, 0x710114DDC0, 0x710114DED4, 0x710055809C
STOP = 0x71004C5C5C
WORLD = 0x4321

# character: None or (main slot, slots with a node, bits of used slots, flags of the animations, has effects)
# effects: which have ended (None: no list), level: group and place in it or None, has the level a list,
# stop: what StopEffects returns, second list, shared placement: None or its count, followers, events, slot, unloaded
CASES = [
    (None, None, None, 0, 0, 0, None, None, 0, -1, 0),
    ((-1, [], 0, 0, 0), None, None, 0, 0, 0, 5, [], 1, 3, 0),
    ((1, [1, 1], 3, 5, 1), [0], (0, 1), 1, 1, 1, 1, [1, 1, 1], 2, 3, 0),
    ((0, [1, 0, 1], 7, 3, 1), [1, 1, 0], (1, 0), 1, 0, 1, None, [1], 3, 0, 0),
    ((0, [1, 1, 1, 1], 0xA, 7, 1), [1, 1], (0, 0), 1, 1, 0, 2, None, 0, -1, 0),
    ((-1, [1], 1, 1, 1), [0, 0], (2, 2), 1, 1, 0, 1, [0, 1], 0, 7, 0),
    ((0, [0], 1, 6, 1), None, (0, 0), 1, 1, 1, 1, [1, 1], 1, -1, 0),
    ((2, [1, 1, 1], 0, 2, 1), [1, 0], (1, 2), 1, 0, 0, 3, [], 0, 9, 0),
    ((0, [1], 1, 1, 1), [0], None, 1, 1, 1, 1, [1], 2, 4, 0),
    ((0, [1], 1, 5, 1), [0], (1, 1), 0, 1, 1, None, [1, 1, 1, 1], 1, 4, 0),
    ((0, [1, 1], 3, 5, 1), [0], (0, 1), 1, 1, 1, 1, [1], 1, 4, 1),
    ((1, [1, 1], 2, 1, 0), [0], (0, 1), 1, 1, 1, 1, [1], 1, -1, 0),
]
STATES = []
for case, (character, ended, level, left, stop, second, shared, followers, events, slot, unloaded) in enumerate(CASES):
    base = A + case * 0x10000000
    (me, ctx, owner, entity, vtable, body, nodes, asset, effects, groups, followers_, calls, counts, events_, heap,
     regions, placement) = (base + k * 0x100000 for k in (0, 1, *range(9, 24)))

    def words(size, fields):
        data = bytearray(size)
        for offset, fmt, *values in fields:
            struct.pack_into('<' + fmt, data, offset, *values)
        return bytes(data)

    count = lambda n: counts + 0x20 * n     # control objects, every third with its last reference
    chunks = [
        (me, words(0x1A8, [(0, 'Q', vtable), (0xE0, 'QQQ', events_ if events else 0, 0, events),
                           (0xF8, 'Q', body if character else 0), (0x105, 'B', unloaded), (0x17C, 'i', slot),
                           (0x198, 'QQ', 0 if followers is None else followers_, count(0 if case & 1 else 1))])),
        (owner, words(0x40, [(0x20, 'Q', entity)])),
        (entity, words(0x98, [(0x38, 'Q', entity + 0x40 if shared is None else placement),
                              (0x40, '19I', *range(19)), (0x90, 'Q', calls)])),
        (calls, words(0x20, [(0xC, 'I', WORLD)])),
        (ctx + 0x6F0260, struct.pack('<Q', groups)),
        (placement, words(0x4C, [(0, '18I', *range(100, 118)), (0x48, 'i', shared or 0)])),
        (vtable, struct.pack('<40Q', *[{5: NODE_V28, 6: FREE, 27: HAS_ENDED}.get(i, FN) for i in range(40)])),
        (counts, b''.join(struct.pack('<QiIQQ', vtable, 1 if n % 3 == 0 else 5, 0, 0, 0) for n in range(16))),
        (heap, struct.pack('<2Q', vtable, 0)), (regions, bytes(0x100)),
        (0x710182C348, struct.pack('<3Q', base, 0, regions)), (0x710182C368, struct.pack('<Q', heap)),
        (0x7101875218, struct.pack('<QQ', 0, count(15 if case & 1 else 14))),     # kNoNode
        (events_, b''.join(words(0x40, [(0x10, 'Q', events_ + 0x40 * (n + 1) if n + 1 < events else 0),
                                        (0x38, 'Q', me + 0xE0)]) for n in range(4))),
    ]
    if followers is not None:
        chunks += [(followers_, words(0x28, [(0, 'I', 77), (8, 'I', len(followers)), (0x10, 'Q', followers_ + 0x100),
                                             (0x18, 'i', len(followers) + (case & 1 if followers else 0)),
                                             (0x20, 'Q', followers_ + 0x200)])),
                   (followers_ + 0x100, struct.pack('<6I', 5, 6, 7, 8, 9, 10)),
                   (followers_ + 0x200, b''.join(struct.pack('<QQ', followers_ + 0x400 + 0x40 * n, count(2 + n))
                                                 for n in range(6)))]
    # the groups: three items each, that of the level has the world's id
    for g in range(3):
        first = groups + 0x2000 + 0x1000 * g
        chunks.append((groups + 0x30 + 0x538 * g, struct.pack('<QQ', first, first + (0x300 if g < 2 or level else 0))))
        for n in range(3):
            at = groups + 0x2000 + 0x1000 * g + 0x100 * n
            found = level == (g, n)
            chunks += [(at, struct.pack('<4Q', 0, at + 0x100, at + 0x4000, count(9 + (case + n) % 3))),
                       (at + 0x4000, words(0xA8, [(0xC, 'I', WORLD if found else 16 * g + n),
                                                  (0xA0, 'Q', at + 0x8000 if found and left else 0)]))]
    if character:
        main, slots, used, flags, has_effects = character
        chunks += [
            (body, words(0x500, [(0, 'QQ', vtable, asset), (0x10, 'i', 2),
                                 (0x16, 'HHH', 0x40, 0x100 if has_effects else 0, 0x200 if slots else 0),
                                 (0x40 + 0x28, 'h', 0x30), (0x40 + 0x30 + 0x10, 'Q', placement + 0x100),
                                 (0x100 + 8, 'I', 11), (0x100 + 0x18, 'I', 12), (0x100 + 0x28, 'I', 13),
                                 (0x100 + 0x48, 'Q', 0 if ended is None else effects),
                                 (0x100 + 0x50, 'Q', effects + 0x800 if second else 0),
                                 (0x200, 'BbBBH', 4, main, 0, len(slots), 0x40), (0x20C, 'II', 0xFF, used)]
                         + [(0x240 + 16 * n, 'QQ', nodes + 0x200 * n if there else 0, count(12 + n % 4))
                            for n, there in enumerate(slots)])),
            (placement + 0x100, words(0x4C, [(0, '19I', *range(200, 219))])),
            (asset, words(0xA8, [(0xA0, 'Q', asset + 0x100 if case != 1 else 0)])),
            (asset + 0x100, words(0x10, [(0xC, 'H', flags)])),
            (nodes, b''.join(words(0x200, [(0, 'Q', vtable)]) for n in range(4))),
        ]
        if ended is not None:
            chunks += [(effects, struct.pack('<iIQ', len(ended), 0, effects + 0x100)),
                       (effects + 0x100, struct.pack('<4Q', *(effects + 0x200 + 0x40 * n for n in range(4)))),
                       (effects + 0x200, b''.join(words(0x40, [(0x18, 'Q', effects + 0x400)]) for n in range(4))),
                       (effects + 0x400, struct.pack('<Q', vtable))]
    ret = [(HAS_ENDED, k, 0, e) for k, e in enumerate(ended or [])] + [(STOP, 0, 0, stop)]
    STATES.append(({0: me, 1: ctx, 2: owner}, chunks, {'ret': ret}))
