// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt") NOCAPTURE;
Pair2 Fn_MeasureSkipArrays3A6A28(void*, u64, u64) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct ObjB5C4E4 {
    u8 mData[1];
};

Pair2 Fn_7100B5C4E4(ObjB5C4E4* self) __asm__("Fn_7100B5C4E4");

// 0x7100B5C4E4
Pair2 Fn_7100B5C4E4(ObjB5C4E4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m58;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m58 = 0x1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 <= (s32)0x30D135A1u) {
                if ((u32)r1 == 0xEB9CE6BEu) {
                    Pair2 p3 = Fn_710041DBE0(self, y2, (u64)(u32)r2);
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
                    if ((u32)r1 != 0x25158E5Eu) {
                        u64 t7 = (u64)((u64)(u32)r2 & 0xFFFFull);
                        Fn_CInputStream_Skip(self, t7, (u64)(u32)r2);
                    } else {
                        Pair2 p5 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        At<u64>(frame, 0x0) = r5;
                        At<u64>(frame, 0x8) = y5;
                    }
                }
            } else {
                if ((u32)r1 == 0x30D135A2u) {
                    Pair2 p6 = Fn_MeasureSkipArrays3A6A28(self, y2, (u64)(u32)r2);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v3 = At<u64>(frame, 0x0);
                    u64 m14;
                    u64 m15;
                    if (y6 != 0) {
                        u64 v4 = At<u64>(frame, 0x8);
                        u64 t8 = (u64)(-r6);
                        u64 t9 = (u64)((v3 > r6) ? v3 : r6);
                        u64 t10 = (u64)(r6 + v4);
                        u64 t11 = (u64)(t10 - 0x1ull);
                        u64 t12 = (u64)(t11 & t8);
                        u64 t13 = (u64)(t12 + y6);
                        m14 = t9;
                        m15 = t13;
                    } else {
                        u64 v5 = At<u64>(frame, 0x8);
                        m14 = v3;
                        m15 = v5;
                    }
                    At<u64>(frame, 0x0) = m14;
                    At<u64>(frame, 0x8) = m15;
                } else {
                    if ((u32)r1 == 0x4D9CDE29u) {
                        Pair2 p7 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 v6 = At<u64>(frame, 0x0);
                        u64 m16;
                        u64 m17;
                        if (y7 != 0) {
                            u64 v7 = At<u64>(frame, 0x8);
                            u64 t14 = (u64)(-r7);
                            u64 t15 = (u64)((v6 > r7) ? v6 : r7);
                            u64 t16 = (u64)(r7 + v7);
                            u64 t17 = (u64)(t16 - 0x1ull);
                            u64 t18 = (u64)(t17 & t14);
                            u64 t19 = (u64)(t18 + y7);
                            m16 = t15;
                            m17 = t19;
                        } else {
                            u64 v8 = At<u64>(frame, 0x8);
                            m16 = v6;
                            m17 = v8;
                        }
                        At<u64>(frame, 0x0) = m16;
                        At<u64>(frame, 0x8) = m17;
                    } else {
                        if ((u32)r1 != 0x5731CBA6u) {
                            u64 t20 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t20, (u64)(u32)r2);
                        } else {
                            Pair2 p9 = Fn_MeasureSkipArrays3A6A28(self, y2, (u64)(u32)r2);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 v9 = At<u64>(frame, 0x0);
                            u64 m18;
                            u64 m19;
                            if (y9 != 0) {
                                u64 v10 = At<u64>(frame, 0x8);
                                u64 t21 = (u64)(-r9);
                                u64 t22 = (u64)((v9 > r9) ? v9 : r9);
                                u64 t23 = (u64)(r9 + v10);
                                u64 t24 = (u64)(t23 - 0x1ull);
                                u64 t25 = (u64)(t24 & t21);
                                u64 t26 = (u64)(t25 + y9);
                                m18 = t22;
                                m19 = t26;
                            } else {
                                u64 v11 = At<u64>(frame, 0x8);
                                m18 = v9;
                                m19 = v11;
                            }
                            At<u64>(frame, 0x0) = m18;
                            At<u64>(frame, 0x8) = m19;
                        }
                    }
                }
            }
            u32 t27 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t27;
                continue;
            } else {
                break;
            }
        }
        u64 v12 = At<u64>(frame, 0x0);
        u64 v13 = At<u64>(frame, 0x8);
        m58 = v12;
    }
    return {m58, At<u64>(frame, 0x8)};
}
