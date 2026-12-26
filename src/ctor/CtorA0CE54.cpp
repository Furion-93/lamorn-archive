// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_71007C5680(void*, void*, u64) __asm__("Fn_71007C5680") NOCAPTURE;
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 MeasureProps9BD4CC(void*, u64, u64) __asm__("_Z18MeasureProps9BD4CCR12CInputStream");
Pair2 MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjA0CE54;

Pair2 Fn_7100A0CE54(ObjA0CE54* self) __asm__("Fn_7100A0CE54");

// 0x7100A0CE54
Pair2 Fn_7100A0CE54(ObjA0CE54* self) {
    alignas(16) u8 frame[0x60];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m48;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m48 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 > (s32)0x2DC5B991u) {
                if ((u32)r1 == 0x2DC5B992u) {
                    Pair2 p3 = MeasureProps9BD4CC(self, y2, (u64)(u32)r2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v0 = At<u64>(frame, 0);
                    u64 m0;
                    u64 m1;
                    if (y3 != 0) {
                        u64 v1 = At<u64>(frame, 0x8);
                        u64 t1 = -r3;
                        m0 = (v0 > r3) ? v0 : r3;
                        m1 = (((r3 + v1) - 1) & t1) + y3;
                    } else {
                        u64 v2 = At<u64>(frame, 0x8);
                        m0 = v0;
                        m1 = v2;
                    }
                    At<u64>(frame, 0) = m0;
                    At<u64>(frame, 0x8) = m1;
                } else {
                    if ((u32)r1 == 0x7D08214Au) {
                        Pair2 p4 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                        At<u64>(frame, 0) = p4.x;
                        At<u64>(frame, 0x8) = p4.y;
                    } else {
                        u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t7, (u64)(u32)r2);
                    }
                }
            } else {
                if ((u32)r1 == 0xA9CDDC35u) {
                    Pair2 p6 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                    At<u64>(frame, 0) = p6.x;
                    At<u64>(frame, 0x8) = p6.y;
                } else {
                    if ((u32)r1 != 0xD366BE05u) {
                        u64 t8 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t8, (u64)(u32)r2);
                    } else {
                        Pair2 p8 = MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m14;
                        u64 m15;
                        if (y8 != 0) {
                            u64 t9 = -r8;
                            u64 t14 = (((r8 + At<u64>(frame, 0x8)) - 1) & t9) + y8;
                            m14 = (v3 > r8) ? v3 : r8;
                            m15 = t14;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m14 = v3;
                            m15 = v5;
                        }
                        At<u64>(frame, 0) = m14;
                        At<u64>(frame, 0x8) = m15;
                    }
                }
            }
            u32 t15 = (u32)l0 - 1;
            if ((u32)l0 != 1) {
                l0 = (u64)t15;
                continue;
            }
            break;
        }
        u64 v7 = At<u64>(frame, 0x8);
        m48 = At<u64>(frame, 0);
    }
    return {m48, At<u64>(frame, 8)};
}
