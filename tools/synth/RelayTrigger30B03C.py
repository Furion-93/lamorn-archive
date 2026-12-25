# Entry states for CRelayComponent::Trigger (0x710030B03C), hand-made: every combination of the state bits that
# matter, the two properties and mTriggered, with 0..4 connections (some for another state); the entity's
# message slot holds a plain or a virtual member function, and now and then the empty object's reference
# count is so low that its release destroys it.
#   tools/synthsnap.py 0x710030B03C tools/synth/RelayTrigger30B03C.py
#   tools/equiv.py 0x710030B03C --real --no-step-in: REAL-EQUAL 96 %
import struct

NULL_RESOURCE = 0x7101825338
VFN = 0x71001AE04C  # stand-in for the message handler and the empty object's Destroy: a stub
TRIGGERED = 0xB4A0C8C1
A = 0x7700000000
FLAGS = [0xD8, 0xDA, 0x98, 0xB8, 0xF8, 0x58, 0x90, 0x88, 0x40, 0]
CONNS = ['', 'T', 'o', 'TT', 'oT', 'To', 'oToT']  # T the relay's state, o another one
STATES = []

case = 0
for flags in FLAGS:
    for bits in range(8):
        for extra in range(3 if flags in (0xD8, 0xDA) else 1):
            fire_once, queue, triggered = bits & 1, bits >> 1 & 1, bits >> 2
            conns = CONNS[(case + extra) % len(CONNS)]
            base = A + case * 0x1000000
            self_, props, def_, conn, ent, ref, calls, handler, hvt, sender, qdata, nvt = \
                [base + k * 0x10000 for k in range(12)]
            me = bytearray(0x60)
            struct.pack_into('<QIB3xQ', me, 0x10, def_, 0x4001A + case, flags, ent)
            struct.pack_into('<Q', me, 0x30, props)
            me[0x38] = triggered
            struct.pack_into('<QQQii', me, 0x40, qdata, 0, case % 3, 4, case % 3)
            entity = bytearray(0x98)
            struct.pack_into('<I', entity, 0x18, 0x50000 + case)
            struct.pack_into('<Q', entity, 0x38, ref)
            struct.pack_into('<Q', entity, 0x90, calls)
            virtual = case % 2
            fn = struct.pack('<QQQ', handler, 0x10 if virtual else VFN, virtual)
            records = b''.join(struct.pack('<II56x', TRIGGERED if c == 'T' else 0x11223344, 7 + k)
                               for k, c in enumerate(conns))
            count = 0 if case % 4 == 1 else 5
            chunks = [(self_, bytes(me)), (props, struct.pack('<QBB6x', 0, fire_once, queue)),
                      (def_, struct.pack('<48xi4xQ', len(conns), conn)), (conn, records + bytes(0x40)),
                      (ent, bytes(entity)), (ref, bytes(range(0x30))), (calls + 0x3FF0, fn),
                      (handler, struct.pack('<Q', hvt)), (hvt, struct.pack('<4Q', *[VFN] * 4)),
                      (sender, struct.pack('<I', 0x4242) + bytes(range(0x40, 0x70)) + b'\1\0\0\0'),
                      (qdata, bytes(0x38 * 4)), (nvt, struct.pack('<2Q', VFN, VFN)),
                      (NULL_RESOURCE, struct.pack('<Qi4x', nvt, count))]
            STATES.append(({0: self_, 1: base + 0x800000, 2: sender}, chunks))
            case += 1
