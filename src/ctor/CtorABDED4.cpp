// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_Measure(void*, u64, u64) __asm__("Fn_7100154340");
Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
Pair2 Fn_7100568890(void*, u64, u64) __asm__("Fn_7100568890");
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 MeasurePeekedArray612FD0(void*, void*, u64) __asm__("_Z24MeasurePeekedArray612FD0P9AllocSizeR12CInputStreamt");

struct ObjABDED4;

Pair2 Fn_7100ABDED4(ObjABDED4* self) __asm__("Fn_7100ABDED4");

// 0x7100ABDED4
Pair2 Fn_7100ABDED4(ObjABDED4* self) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m22;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m22 = 1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 > (s32)0x42A4FAE1u) {
                if ((u32)r1 == 0x42A4FAE2u) {
                    Pair2 p3 = Fn_7100568890(self, y2, (u64)(u32)r2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v0 = At<u64>(frame, 0);
                    u64 m0;
                    u64 m1;
                    if (y3 != 0) {
                        u64 t6 = (((r3 + At<u64>(frame, 0x8)) - 1) & -r3) + y3;  // cold
                        m0 = (v0 > r3) ? v0 : r3;  // cold
                        m1 = t6;  // cold
                    } else {
                        u64 v2 = At<u64>(frame, 0x8);
                        m0 = v0;
                        m1 = v2;
                    }
                    At<u64>(frame, 0) = m0;
                    At<u64>(frame, 0x8) = m1;
                } else {
                    if ((u32)r1 != 0x7DC22BECu) {
                        u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t7, (u64)(u32)r2);
                    } else {
                        Pair2 p5 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m2;
                        u64 m3;
                        if (y5 != 0) {
                            u64 t13 = (((r5 + At<u64>(frame, 0x8)) - 1) & -r5) + y5;  // cold
                            m2 = (v3 > r5) ? v3 : r5;  // cold
                            m3 = t13;  // cold
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m2 = v3;
                            m3 = v5;
                        }
                        At<u64>(frame, 0) = m2;
                        At<u64>(frame, 0x8) = m3;
                    }
                }
            } else {
                if ((u32)r1 == 0xB548E5DFu) {
                    Pair2 p6 = MeasurePeekedArray612FD0(frame, self, (u64)(u32)r2);
                    At<u64>(frame, 0) = p6.x;
                    At<u64>(frame, 0x8) = p6.y;
                } else {
                    if ((u32)r1 != 0xD8250C93u) {
                        u64 t14 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t14, (u64)(u32)r2);
                    } else {
                        Pair2 p8 = Fn_Measure(self, y2, (u64)(u32)r2);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v6 = At<u64>(frame, 0);
                        u64 m8;
                        u64 m9;
                        if (y8 != 0) {
                            u64 t20 = (((r8 + At<u64>(frame, 0x8)) - 1) & -r8) + y8;  // cold
                            m8 = (v6 > r8) ? v6 : r8;  // cold
                            m9 = t20;  // cold
                        } else {
                            u64 v8 = At<u64>(frame, 0x8);
                            m8 = v6;
                            m9 = v8;
                        }
                        At<u64>(frame, 0) = m8;
                        At<u64>(frame, 0x8) = m9;
                    }
                }
            }
            u32 t21 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t21;
                continue;
            }
            break;
        }
        u64 v10 = At<u64>(frame, 0x8);
        m22 = At<u64>(frame, 0);
    }
    return {m22, At<u64>(frame, 8)};
}
