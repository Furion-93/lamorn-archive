// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100474A28(void*, u64, u64) __asm__("Fn_7100474A28");
Pair2 MeasureSub(void*, u64, u64) __asm__("Fn_71004CDA68");
Pair2 Fn_71007C5680(void*, void*, u64) __asm__("Fn_71007C5680") NOCAPTURE;
u64 CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*,
                                  u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt") NOCAPTURE;
Pair2 MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjA8FFA4;

Pair2 Fn_7100A8FFA4(ObjA8FFA4* self) __asm__("Fn_7100A8FFA4");

// 0x7100A8FFA4
Pair2 Fn_7100A8FFA4(ObjA8FFA4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0) = 1;
    At<u64>(frame, 0x8) = 0;
    u64 r0 = CInputStream_ReadShort(self);
    u32 t0 = (u32)r0 & 0xFFFFu;
    u64 m56;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m56 = 1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 <= (s32)0x33BB11ABu) {
                if ((u32)r1 == 0xCD1B9886u) {
                    Pair2 p3 = MeasureValueDescs(self, y2, (u64)(u32)r2);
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
                    if ((u32)r1 != 0x1ED17920u) {
                        u64 t7 = (u64)(u32)r2 & 0xFFFFull;
                        CInputStream_Skip(self, t7, (u64)(u32)r2);
                    } else {
                        Pair2 p5 = MeasureSub(self, y2, (u64)(u32)r2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v3 = At<u64>(frame, 0);
                        u64 m2;
                        u64 m3;
                        if (y5 != 0) {
                            u64 v4 = At<u64>(frame, 0x8);
                            u64 t8 = -r5;
                            u64 t9 = (v3 > r5) ? v3 : r5;
                            u64 t13 = (((r5 + v4) - 1) & t8) + y5;
                            m2 = t9;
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
            } else {
                if ((u32)r1 == 0x5E9EE6E1u) {
                    Pair2 p6 = Fn_MeasurePeekedArray6E0A00(frame, self, (u64)(u32)r2);
                    At<u64>(frame, 0) = p6.x;
                    At<u64>(frame, 0x8) = p6.y;
                } else {
                    if ((u32)r1 == 0x5321F381u) {
                        Pair2 p7 = Fn_71007C5680(frame, self, (u64)(u32)r2);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        At<u64>(frame, 0) = r7;
                        At<u64>(frame, 0x8) = y7;
                    } else {
                        if ((u32)r1 != 0x33BB11ACu) {
                            u64 t14 = (u64)(u32)r2 & 0xFFFFull;
                            CInputStream_Skip(self, t14, (u64)(u32)r2);
                        } else {
                            Pair2 p9 = Fn_7100474A28(self, y2, (u64)(u32)r2);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 v6 = At<u64>(frame, 0);
                            u64 m16;
                            u64 m17;
                            if (y9 != 0) {
                                u64 v7 = At<u64>(frame, 0x8);
                                u64 t15 = -r9;
                                u64 t16 = (v6 > r9) ? v6 : r9;
                                u64 t20 = (((r9 + v7) - 1) & t15) + y9;
                                m16 = t16;
                                m17 = t20;
                            } else {
                                u64 v8 = At<u64>(frame, 0x8);
                                m16 = v6;
                                m17 = v8;
                            }
                            At<u64>(frame, 0) = m16;
                            At<u64>(frame, 0x8) = m17;
                        }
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
        u64 v9 = At<u64>(frame, 0);
        u64 v10 = At<u64>(frame, 0x8);
        m56 = v9;
    }
    return {m56, At<u64>(frame, 8)};
}
