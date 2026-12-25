// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100A5793C(void*, u64, u64) __asm__("Fn_7100A5793C");
void Fn_7100A57B70(void*, void*, u64) __asm__("Fn_7100A57B70");
Pair2 Fn_7100A57C20(void*, void*, u64) __asm__("Fn_7100A57C20");
u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 Fn_MeasurePropsA57994(void*, u64, u64) __asm__("_Z18MeasurePropsA57994R12CInputStream");

struct ObjA577B4 {
    u8 mData[1];
};

Pair2 Fn_7100A577B4(ObjA577B4* self) __asm__("Fn_7100A577B4");

// 0x7100A577B4
Pair2 Fn_7100A577B4(ObjA577B4* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u32 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)(r0 & 0xFFFFu);
    u64 m62;
    u64 m61;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m62 = 0x1;
        m61 = 0x0;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0x25C7B3A0u) {
                if (r1 == 0x25C7B3A1u) {
                    Fn_7100A57B70((frame + 0x0), self, (u64)(u32)r2);
                } else {
                    if (r1 == 0x34F8C2C2u) {
                        Pair2 p4 = Fn_MeasurePropsA57994(self, y2, (u64)(u32)r2);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v0 = At<u64>(frame, 0x0);
                        u64 m0;
                        u64 m1;
                        if (y4 != 0) {
                            u64 v1 = At<u64>(frame, 0x8);
                            u64 t1 = (u64)(-r4);
                            u64 t2 = (u64)((v0 > r4) ? v0 : r4);
                            u64 t3 = (u64)(r4 + v1);
                            u64 t4 = (u64)(t3 - 0x1ull);
                            u64 t5 = (u64)(t4 & t1);
                            u64 t6 = (u64)(t5 + y4);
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
                        if (r1 != 0x63EF5634u) {
                            u64 t7 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t7, (u64)(u32)r2);
                        } else {
                            Pair2 p6 = Fn_7100A5793C(self, y2, (u64)(u32)r2);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u64 v3 = At<u64>(frame, 0x0);
                            u64 m2;
                            u64 m3;
                            if (y6 != 0) {
                                u64 v4 = At<u64>(frame, 0x8);
                                u64 t8 = (u64)(-r6);
                                u64 t9 = (u64)((v3 > r6) ? v3 : r6);
                                u64 t10 = (u64)(r6 + v4);
                                u64 t11 = (u64)(t10 - 0x1ull);
                                u64 t12 = (u64)(t11 & t8);
                                u64 t13 = (u64)(t12 + y6);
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
                }
            } else {
                if (r1 == 0xB7AEF83Cu) {
                    Pair2 p7 = Fn_MeasurePropsA57994(self, y2, (u64)(u32)r2);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 v6 = At<u64>(frame, 0x0);
                    u64 m22;
                    u64 m23;
                    if (y7 != 0) {
                        u64 v7 = At<u64>(frame, 0x8);
                        u64 t14 = (u64)(-r7);
                        u64 t15 = (u64)((v6 > r7) ? v6 : r7);
                        u64 t16 = (u64)(r7 + v7);
                        u64 t17 = (u64)(t16 - 0x1ull);
                        u64 t18 = (u64)(t17 & t14);
                        u64 t19 = (u64)(t18 + y7);
                        m22 = t15;
                        m23 = t19;
                    } else {
                        u64 v8 = At<u64>(frame, 0x8);
                        m22 = v6;
                        m23 = v8;
                    }
                    At<u64>(frame, 0x0) = m22;
                    At<u64>(frame, 0x8) = m23;
                } else {
                    if (r1 == 0xFEBA9702u) {
                        Pair2 p8 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        At<u64>(frame, 0x0) = r8;
                        At<u64>(frame, 0x8) = y8;
                    } else {
                        if (r1 != 0x56C06Eu) {
                            u64 t20 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t20, (u64)(u32)r2);
                        } else {
                            Pair2 p10 = Fn_7100A57C20((frame + 0x0), self, (u64)(u32)r2);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            At<u64>(frame, 0x0) = r10;
                            At<u64>(frame, 0x8) = y10;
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
        m62 = v9;
        m61 = v10;
    }
    return Pair2{m62, m61};
}
