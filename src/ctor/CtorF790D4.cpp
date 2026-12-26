// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100692AEC(void*) __asm__("Fn_7100692AEC");
Pair2 Fn_7100747378(void*, u64, u64) __asm__("Fn_7100747378");
Pair2 Fn_7100893010(void*, void*, u64) __asm__("Fn_7100893010");
u32 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjF790D4;

Pair2 Fn_7100F790D4(ObjF790D4* self) __asm__("Fn_7100F790D4");

// 0x7100F790D4
Pair2 Fn_7100F790D4(ObjF790D4* self) {
    alignas(16) u8 frame[0x50];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u32 r0 = CInputStream_ReadShort(self);
    u32 t0 = r0 & 0xFFFFu;
    u64 m36;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m36 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if (r1 == 0x6B4BB8DAu) {
                Pair2 p3 = Fn_7100692AEC(self);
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
                if (r1 == 0x1C59F0C1u) {
                    Pair2 p4 = Fn_7100893010(frame, self, (u64)(u32)r2);
                    At<u64>(frame, 0) = p4.x;
                    At<u64>(frame, 0x8) = p4.y;
                } else {
                    if (r1 != 0x934D541Fu) {
                        u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t7, (u64)(u32)r2);
                    } else {
                        Pair2 p6 = Fn_7100747378(self, y2, (u64)(u32)r2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m2;
                        u64 m3;
                        if (y6 != 0) {
                            u64 t13 = (((r6 + At<u64>(frame, 0x8)) - 1) & -r6) + y6;
                            m2 = (v3 > r6) ? v3 : r6;
                            m3 = t13;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m2 = v3;
                            m3 = v5;
                        }
                        At<u64>(frame, 0) = m2;
                        At<u64>(frame, 0x8) = m3;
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
        m36 = At<u64>(frame, 0);
    }
    return {m36, At<u64>(frame, 8)};
}
