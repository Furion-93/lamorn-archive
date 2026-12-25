# Entry states shared by UpdateVoices7932A8.py and UpdateVoiceSlotsDC9BFC.py: an AudioEngine (x0) with voice slots in
# every state, their sounds (some gone: another handle) and sound sources; the nn::audio calls answer from a fixed
# random sequence. All values are made up.
import random
import struct

A = 0x7700000000
AUDIO = '_ZN2nn5audio'
DROPPED = AUDIO + '20IsVoiceDroppedFlagOnEPKNS0_9VoiceTypeE'
PLAY_STATE = AUDIO + '17GetVoicePlayStateEPKNS0_9VoiceTypeE'
RELEASED = AUDIO + '21GetReleasedWaveBufferEPNS0_9VoiceTypeE'
COUNT = AUDIO + '18GetWaveBufferCountEPKNS0_9VoiceTypeE'
CODE = A + 0xF0000000


def fbits(v):
    return struct.unpack('<I', struct.pack('<f', v))[0]


def state(case, limits):
    """limits: (target, limit, timer, dt) of the voice limit"""
    rnd = random.Random(900 + case)
    base = A + case * 0x1000000
    eng, snd, slot, types, src, vt, buf, ext = [base + k * 0x100000 for k in range(8)]
    ns, nv = 6, 14
    e = bytearray(0x400)
    struct.pack_into('<iiQ', e, 0x1C0, ns, 16, snd)
    struct.pack_into('<iiQ', e, 0x1D0, nv, 16, slot)
    struct.pack_into('<Q', e, 0x1E8, types)
    struct.pack_into('<IIf', e, 0x368, *limits[:3])
    sounds = b''
    for k in range(ns):
        s = bytearray(0x160)
        for o in range(0, 0x160, 4):
            struct.pack_into('<I', s, o, 0x400 + o)
        struct.pack_into('<IIi', s, 0, (k + 1) << 16 | k, 0, rnd.randrange(4))
        struct.pack_into('<Q', s, 0x40, ext + 0x40 * k)
        struct.pack_into('<Q', s, 0x48, 0 if rnd.random() < 0.2 else src + 0x40 * k)
        struct.pack_into('<I', s, 0xC4, 0x2000 if rnd.random() < 0.15 else 0x41)
        sounds += bytes(s)
    slots = b''
    for k in range(nv + 2):
        s = bytearray(0x168)
        for o in range(0, 0x168, 4):
            struct.pack_into('<I', s, o, 0x01010000 + o)
        i = rnd.randrange(ns)
        st = rnd.choice((0, 1, 2, 3, 3, 4, 4, 4, 4, 4, 5, 5, 6, 7, 7))
        s[0], s[1], s[2], s[3] = st, rnd.randrange(4), 1, 3
        struct.pack_into('<h', s, 4, rnd.choice((0, 1, 5)))
        struct.pack_into('<I', s, 8, rnd.choice(((i + 1) << 16 | i,) * 6 + (0xFFFFFFFF, 9 << 16 | i)))
        slots += bytes(s)
    chunks = [
        (eng, bytes(e)), (snd, sounds), (slot, slots), (types, b''.join(struct.pack('<Q', 0x100 + k) for k in range(16))),
        (src, (struct.pack('<Q', vt) + bytes(0x38)) * ns),
        (vt, b''.join(struct.pack('<Q', CODE + 0x100 * k) for k in range(0x20))),
        (buf, bytes(0x40) + bytes(0x19) + b'\1' + bytes(0x26)),     # one more data, one at the end of its stream
        (ext, b''.join(struct.pack('<16i', *[rnd.choice((0, 3, 5, 9, 13, 14, -1)) for _ in range(16)]) for _ in range(ns))),
    ]
    ret = []
    for n in range(40):
        ret += [(DROPPED, n, 0, int(rnd.random() < 0.12)), (PLAY_STATE, n, 0, rnd.choice((0, 0, 0, 1, 2))),
                (RELEASED, n, 0, rnd.choice((0, buf, buf, buf + 0x40))), (COUNT, n, 0, rnd.choice((0, 0, 1, 2))),
                (CODE + 0x1200, n, 0, rnd.randrange(2))]    # the source's IsFinished
    return ({0: eng}, chunks, {'ret': ret}, {0: fbits(limits[3])})


STATES = [state(k, lim) for k, lim in enumerate([
    (20, 24, 0.0, 0.016), (20, 24, 0.05, 0.1), (24, 20, 0.05, 0.1), (20, 21, 0.01, 0.1), (20, 19, 0.01, 0.1),
    (20, 24, 0.5, 0.016), (20, 20, 0.02, 0.1), (9, 24, -1.0, 0.016), (30, 7, 0.1, 0.1), (3, 5, 0.2, 0.25),
    (8, 4, 0.0, 0.0), (6, 6, 1.0, 0.5), (6, 7, 0.3, 0.3), (6, 2, 0.3, 0.4)])]
