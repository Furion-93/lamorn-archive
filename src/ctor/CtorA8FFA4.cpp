// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100474A28(void*, u64, u64) __asm__("Fn_7100474A28");
Pair2 Fn_71004CDA68(void*, u64, u64) __asm__("Fn_71004CDA68");
Pair2 Fn_71007C5680(void*, void*, u64) __asm__("Fn_71007C5680") NOCAPTURE;
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt") NOCAPTURE;
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjA8FFA4 {
    u8 mData[1];
};

Pair2 Fn_7100A8FFA4(ObjA8FFA4* self) __asm__("Fn_7100A8FFA4");

// 0x7100A8FFA4
Pair2 Fn_7100A8FFA4(ObjA8FFA4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m56;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m56 = 0x1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 <= (s32)0x33BB11ABu) {
                if ((u32)r1 == 0xCD1B9886u) {
                    Pair2 p3 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v0 = At<u64>(frame, 0x0);
                    u64 m0;
                    u64 m1;
                    if (y3 != 0) {
                        u64 v1 = At<u64>(frame, 0x8);
                        u64 t1 = (u64)(-r3);
                        u64 t2 = (u64)((v0 > r3) ? v0 : r3);
                        u64 t3 = (u64)(r3 + v1);
                        u64 t4 = (u64)(t3 - 0x1ull);
                        u64 t5 = (u64)(t4 & t1);
                        u64 t6 = (u64)(t5 + y3);
                        m0 = t2;
                        m1 = t6;
                    } else {
                        u64 v2 = At<u64>(frame, 0x8);
                        m0 = v0;
                        m1 = v2;
                    }
                    At<u64>(frame, 0x0) = m0;
                    At<u64>(frame, 0x8) = m1;
                } else {
                    if ((u32)r1 != 0x1ED17920u) {
                        u64 t7 = (u64)((u64)(u32)r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t7, (u64)(u32)r2);
                    } else {
                        Pair2 p5 = Fn_71004CDA68(self, y2, (u64)(u32)r2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v3 = At<u64>(frame, 0x0);
                        u64 m2;
                        u64 m3;
                        if (y5 != 0) {
                            u64 v4 = At<u64>(frame, 0x8);
                            u64 t8 = (u64)(-r5);
                            u64 t9 = (u64)((v3 > r5) ? v3 : r5);
                            u64 t10 = (u64)(r5 + v4);
                            u64 t11 = (u64)(t10 - 0x1ull);
                            u64 t12 = (u64)(t11 & t8);
                            u64 t13 = (u64)(t12 + y5);
                            m2 = t9;
                            m3 = t13;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m2 = v3;
                            m3 = v5;
                        }
                        At<u64>(frame, 0x0) = m2;
                        At<u64>(frame, 0x8) = m3;
                    }
                }
            } else {
                if ((u32)r1 == 0x5E9EE6E1u) {
                    Pair2 p6 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    At<u64>(frame, 0x0) = r6;
                    At<u64>(frame, 0x8) = y6;
                } else {
                    if ((u32)r1 == 0x5321F381u) {
                        Pair2 p7 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        At<u64>(frame, 0x0) = r7;
                        At<u64>(frame, 0x8) = y7;
                    } else {
                        if ((u32)r1 != 0x33BB11ACu) {
                            u64 t14 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t14, (u64)(u32)r2);
                        } else {
                            Pair2 p9 = Fn_7100474A28(self, y2, (u64)(u32)r2);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 v6 = At<u64>(frame, 0x0);
                            u64 m16;
                            u64 m17;
                            if (y9 != 0) {
                                u64 v7 = At<u64>(frame, 0x8);
                                u64 t15 = (u64)(-r9);
                                u64 t16 = (u64)((v6 > r9) ? v6 : r9);
                                u64 t17 = (u64)(r9 + v7);
                                u64 t18 = (u64)(t17 - 0x1ull);
                                u64 t19 = (u64)(t18 & t15);
                                u64 t20 = (u64)(t19 + y9);
                                m16 = t16;
                                m17 = t20;
                            } else {
                                u64 v8 = At<u64>(frame, 0x8);
                                m16 = v6;
                                m17 = v8;
                            }
                            At<u64>(frame, 0x0) = m16;
                            At<u64>(frame, 0x8) = m17;
                        }
                    }
                }
            }
            u32 t21 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t21;
                continue;
            } else {
                break;
            }
        }
        u64 v9 = At<u64>(frame, 0x0);
        u64 v10 = At<u64>(frame, 0x8);
        m56 = v9;
    }
    return {m56, At<u64>(frame, 0x8)};
}
