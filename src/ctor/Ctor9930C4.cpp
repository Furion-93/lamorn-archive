// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_Measure(void*) __asm__("Fn_7100154340");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u32) __asm__("_ZN12CInputStream4SkipEm");
void MeasureElemArrayInline(void*, void*, u32) __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");
Pair2 MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj9930C4;

Pair2 Fn_71009930C4(Obj9930C4* self) __asm__("Fn_71009930C4");

// 0x71009930C4
Pair2 Fn_71009930C4(Obj9930C4* self) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u32 r0 = CInputStream_ReadShort(self);
    u32 t0 = r0 & 0xFFFFu;
    u64 m16;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m16 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            u32 r2 = CInputStream_ReadShort(self);
            if (r1 == 0xA1E49E96u) {
                Pair2 p3 = Fn_Measure(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 v0 = At<u64>(frame, 0);
                u64 m0;
                u64 m1;
                if (y3 != 0) {
                    u64 t6 = (((r3 + At<u64>(frame, 0x8)) - 1) & -r3) + y3;
                    m0 = (v0 > r3) ? v0 : r3;
                    m1 = t6;
                } else {
                    u64 v2 = At<u64>(frame, 0x8);
                    m0 = v0;
                    m1 = v2;
                }
                At<u64>(frame, 0) = m0;
                At<u64>(frame, 0x8) = m1;
            } else {
                if (r1 == 0xDED556F0u) {
                    Pair2 p4 = MeasureValueDescs(self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    u64 v3 = At<u64>(frame, 0);
                    u64 m2;
                    u64 m3;
                    if (y4 != 0) {
                        u64 t12 = (((r4 + At<u64>(frame, 0x8)) - 1) & -r4) + y4;
                        m2 = (v3 > r4) ? v3 : r4;
                        m3 = t12;
                    } else {
                        u64 v5 = At<u64>(frame, 0x8);
                        m2 = v3;
                        m3 = v5;
                    }
                    At<u64>(frame, 0) = m2;
                    At<u64>(frame, 0x8) = m3;
                } else {
                    if (r1 == 0x5AFCDEE4u) {
                        MeasureElemArrayInline(frame, self, (u64)r2);
                    } else {
                        CInputStream_Skip(self, (u64)r2 & 0xFFFFull, (u64)r2);
                    }
                }
            }
            u32 t14 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t14;
                continue;
            }
            break;
        }
        u64 v7 = At<u64>(frame, 0x8);
        m16 = At<u64>(frame, 0);
    }
    return {m16, At<u64>(frame, 8)};
}
