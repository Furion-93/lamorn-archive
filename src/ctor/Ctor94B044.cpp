// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u32 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u64) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 Fn_MeasureProps94B1AC(void*, u64, u64) __asm__("_Z18MeasureProps94B1ACR12CInputStream");
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj94B044 {
    u8 mData[1];
};

Pair2 Fn_710094B044(Obj94B044* self) __asm__("Fn_710094B044");

// 0x710094B044
Pair2 Fn_710094B044(Obj94B044* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u32 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)(r0 & 0xFFFFu);
    u64 m66;
    if ((u32)(r0 & 0xFFFFu) == 0) {
        m66 = 0x1;
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u32 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)r1 > (s32)0xE5EAEC7Fu) {
                if (r1 == 0xE5EAEC80u) {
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
                    if (r1 == 0x2AAD2B81u) {
                        Pair2 p4 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v3 = At<u64>(frame, 0x0);
                        u64 m2;
                        u64 m3;
                        if (y4 != 0) {
                            u64 v4 = At<u64>(frame, 0x8);
                            u64 t7 = (u64)(-r4);
                            u64 t8 = (u64)((v3 > r4) ? v3 : r4);
                            u64 t9 = (u64)(r4 + v4);
                            u64 t10 = (u64)(t9 - 0x1ull);
                            u64 t11 = (u64)(t10 & t7);
                            u64 t12 = (u64)(t11 + y4);
                            m2 = t8;
                            m3 = t12;
                        } else {
                            u64 v5 = At<u64>(frame, 0x8);
                            m2 = v3;
                            m3 = v5;
                        }
                        At<u64>(frame, 0x0) = m2;
                        At<u64>(frame, 0x8) = m3;
                    } else {
                        if (r1 == 0xF2E22D9Fu) {
                            Pair2 p5 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            At<u64>(frame, 0x0) = r5;
                            At<u64>(frame, 0x8) = y5;
                        } else {
                            u64 t13 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t13, (u64)(u32)r2);
                        }
                    }
                }
            } else {
                if (r1 == 0x9B04F7DAu) {
                    Pair2 p7 = Fn_MeasureProps94B1AC(self, y2, (u64)(u32)r2);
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
                    if (r1 == 0xBABDE783u) {
                        Pair2 p8 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v9 = At<u64>(frame, 0x0);
                        u64 m24;
                        u64 m25;
                        if (y8 != 0) {
                            u64 v10 = At<u64>(frame, 0x8);
                            u64 t20 = (u64)(-r8);
                            u64 t21 = (u64)((v9 > r8) ? v9 : r8);
                            u64 t22 = (u64)(r8 + v10);
                            u64 t23 = (u64)(t22 - 0x1ull);
                            u64 t24 = (u64)(t23 & t20);
                            u64 t25 = (u64)(t24 + y8);
                            m24 = t21;
                            m25 = t25;
                        } else {
                            u64 v11 = At<u64>(frame, 0x8);
                            m24 = v9;
                            m25 = v11;
                        }
                        At<u64>(frame, 0x0) = m24;
                        At<u64>(frame, 0x8) = m25;
                    } else {
                        if (r1 != 0xE3DC9605u) {
                            u64 t26 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t26, (u64)(u32)r2);
                        } else {
                            Pair2 p10 = Fn_MeasureProps94B1AC(self, y2, (u64)(u32)r2);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 v12 = At<u64>(frame, 0x0);
                            u64 m26;
                            u64 m27;
                            if (y10 != 0) {
                                u64 v13 = At<u64>(frame, 0x8);
                                u64 t27 = (u64)(-r10);
                                u64 t28 = (u64)((v12 > r10) ? v12 : r10);
                                u64 t29 = (u64)(r10 + v13);
                                u64 t30 = (u64)(t29 - 0x1ull);
                                u64 t31 = (u64)(t30 & t27);
                                u64 t32 = (u64)(t31 + y10);
                                m26 = t28;
                                m27 = t32;
                            } else {
                                u64 v14 = At<u64>(frame, 0x8);
                                m26 = v12;
                                m27 = v14;
                            }
                            At<u64>(frame, 0x0) = m26;
                            At<u64>(frame, 0x8) = m27;
                        }
                    }
                }
            }
            u32 t33 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t33;
                continue;
            } else {
                break;
            }
        }
        u64 v15 = At<u64>(frame, 0x0);
        u64 v16 = At<u64>(frame, 0x8);
        m66 = v15;
    }
    return {m66, At<u64>(frame, 0x8)};
}
