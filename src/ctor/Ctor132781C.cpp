// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710044C324(void*, u64, u64) __asm__("Fn_710044C324");
Pair2 Fn_71007C5680(void*, void*, u64) __asm__("Fn_71007C5680");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj132781C {
    u8 mData[1];
};

Pair2 Fn_710132781C(Obj132781C* self) __asm__("Fn_710132781C");

// 0x710132781C
Pair2 Fn_710132781C(Obj132781C* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m50;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m50 = 0x1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 > (s32)0x13630EC3u) {
                if ((s32)(u32)r1 <= (s32)0x464ED6B3u) {
                    if ((u32)r1 == 0x13630EC4u) {
                        Pair2 p3 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 v0 = At<u64>(frame, 0x0);
                        u64 m0;
                        u64 m1;
                        if (y3 != 0) {
                            u64 v1 = At<u64>(frame, 0x8);  // cold
                            u64 t1 = (u64)(-r3);  // cold
                            u64 t2 = (u64)((v0 > r3) ? v0 : r3);  // cold
                            u64 t3 = (u64)(r3 + v1);  // cold
                            u64 t4 = (u64)(t3 - 0x1ull);  // cold
                            u64 t5 = (u64)(t4 & t1);  // cold
                            u64 t6 = (u64)(t5 + y3);  // cold
                            m0 = t2;  // cold
                            m1 = t6;  // cold
                        } else {
                            u64 v2 = At<u64>(frame, 0x8);
                            m0 = v0;
                            m1 = v2;
                        }
                        At<u64>(frame, 0x0) = m0;
                        At<u64>(frame, 0x8) = m1;
                    } else {
                        if ((u32)r1 != 0x43F68894u) {
                            u64 t7 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t7, (u64)(u32)r2);
                        } else {
                            Pair2 p5 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 v3 = At<u64>(frame, 0x0);
                            u64 m2;
                            u64 m3;
                            if (y5 != 0) {
                                u64 v4 = At<u64>(frame, 0x8);  // cold
                                u64 t8 = (u64)(-r5);  // cold
                                u64 t9 = (u64)((v3 > r5) ? v3 : r5);  // cold
                                u64 t10 = (u64)(r5 + v4);  // cold
                                u64 t11 = (u64)(t10 - 0x1ull);  // cold
                                u64 t12 = (u64)(t11 & t8);  // cold
                                u64 t13 = (u64)(t12 + y5);  // cold
                                m2 = t9;  // cold
                                m3 = t13;  // cold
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
                    if ((u32)r1 == 0x464ED6B4u) {
                        Pair2 p6 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v6 = At<u64>(frame, 0x0);
                        u64 m8;
                        u64 m9;
                        if (y6 != 0) {
                            u64 v7 = At<u64>(frame, 0x8);  // cold
                            u64 t14 = (u64)(-r6);  // cold
                            u64 t15 = (u64)((v6 > r6) ? v6 : r6);  // cold
                            u64 t16 = (u64)(r6 + v7);  // cold
                            u64 t17 = (u64)(t16 - 0x1ull);  // cold
                            u64 t18 = (u64)(t17 & t14);  // cold
                            u64 t19 = (u64)(t18 + y6);  // cold
                            m8 = t15;  // cold
                            m9 = t19;  // cold
                        } else {
                            u64 v8 = At<u64>(frame, 0x8);
                            m8 = v6;
                            m9 = v8;
                        }
                        At<u64>(frame, 0x0) = m8;
                        At<u64>(frame, 0x8) = m9;
                    } else {
                        if ((u32)r1 == 0x4679E695u) {
                            Pair2 p7 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 v9 = At<u64>(frame, 0x0);
                            u64 m10;
                            u64 m11;
                            if (y7 != 0) {
                                u64 v10 = At<u64>(frame, 0x8);  // cold
                                u64 t20 = (u64)(-r7);  // cold
                                u64 t21 = (u64)((v9 > r7) ? v9 : r7);  // cold
                                u64 t22 = (u64)(r7 + v10);  // cold
                                u64 t23 = (u64)(t22 - 0x1ull);  // cold
                                u64 t24 = (u64)(t23 & t20);  // cold
                                u64 t25 = (u64)(t24 + y7);  // cold
                                m10 = t21;  // cold
                                m11 = t25;  // cold
                            } else {
                                u64 v11 = At<u64>(frame, 0x8);
                                m10 = v9;
                                m11 = v11;
                            }
                            At<u64>(frame, 0x0) = m10;
                            At<u64>(frame, 0x8) = m11;
                        } else {
                            if ((u32)r1 != 0x65FF790Au) {
                                u64 t26 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t26, (u64)(u32)r2);
                            } else {
                                Pair2 p9 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                u64 v12 = At<u64>(frame, 0x0);
                                u64 m12;
                                u64 m13;
                                if (y9 != 0) {
                                    u64 v13 = At<u64>(frame, 0x8);  // cold
                                    u64 t27 = (u64)(-r9);  // cold
                                    u64 t28 = (u64)((v12 > r9) ? v12 : r9);  // cold
                                    u64 t29 = (u64)(r9 + v13);  // cold
                                    u64 t30 = (u64)(t29 - 0x1ull);  // cold
                                    u64 t31 = (u64)(t30 & t27);  // cold
                                    u64 t32 = (u64)(t31 + y9);  // cold
                                    m12 = t28;  // cold
                                    m13 = t32;  // cold
                                } else {
                                    u64 v14 = At<u64>(frame, 0x8);
                                    m12 = v12;
                                    m13 = v14;
                                }
                                At<u64>(frame, 0x0) = m12;
                                At<u64>(frame, 0x8) = m13;
                            }
                        }
                    }
                }
            } else {
                if ((s32)(u32)r1 <= (s32)0xD26B802Cu) {
                    if ((u32)r1 == 0x9172BA48u) {
                        Pair2 p10 = Fn_71007C5680((frame + 0x0), self, (u64)(u32)r2);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        At<u64>(frame, 0x0) = r10;
                        At<u64>(frame, 0x8) = y10;
                    } else {
                        if ((u32)r1 != 0x955AF934u) {
                            u64 t33 = (u64)((u64)(u32)r2 & 0xFFFFull);
                            Fn_CInputStream_Skip(self, t33, (u64)(u32)r2);
                        } else {
                            Pair2 p12 = Fn_710044C324(self, y2, (u64)(u32)r2);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            u64 v15 = At<u64>(frame, 0x0);
                            u64 m22;
                            u64 m23;
                            if (y12 != 0) {
                                u64 v16 = At<u64>(frame, 0x8);  // cold
                                u64 t34 = (u64)(-r12);  // cold
                                u64 t35 = (u64)((v15 > r12) ? v15 : r12);  // cold
                                u64 t36 = (u64)(r12 + v16);  // cold
                                u64 t37 = (u64)(t36 - 0x1ull);  // cold
                                u64 t38 = (u64)(t37 & t34);  // cold
                                u64 t39 = (u64)(t38 + y12);  // cold
                                m22 = t35;  // cold
                                m23 = t39;  // cold
                            } else {
                                u64 v17 = At<u64>(frame, 0x8);
                                m22 = v15;
                                m23 = v17;
                            }
                            At<u64>(frame, 0x0) = m22;
                            At<u64>(frame, 0x8) = m23;
                        }
                    }
                } else {
                    if ((u32)r1 == 0xD26B802Du) {
                        Pair2 p13 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        u64 v18 = At<u64>(frame, 0x0);
                        u64 m28;
                        u64 m29;
                        if (y13 != 0) {
                            u64 v19 = At<u64>(frame, 0x8);  // cold
                            u64 t40 = (u64)(-r13);  // cold
                            u64 t41 = (u64)((v18 > r13) ? v18 : r13);  // cold
                            u64 t42 = (u64)(r13 + v19);  // cold
                            u64 t43 = (u64)(t42 - 0x1ull);  // cold
                            u64 t44 = (u64)(t43 & t40);  // cold
                            u64 t45 = (u64)(t44 + y13);  // cold
                            m28 = t41;  // cold
                            m29 = t45;  // cold
                        } else {
                            u64 v20 = At<u64>(frame, 0x8);
                            m28 = v18;
                            m29 = v20;
                        }
                        At<u64>(frame, 0x0) = m28;
                        At<u64>(frame, 0x8) = m29;
                    } else {
                        if ((u32)r1 == 0xDDDD0905u) {
                            Pair2 p14 = Fn_MeasureValueDescs(self, y2, (u64)(u32)r2);
                            u64 r14 = p14.x;
                            u64 y14 = p14.y;
                            u64 v21 = At<u64>(frame, 0x0);
                            u64 m30;
                            u64 m31;
                            if (y14 != 0) {
                                u64 v22 = At<u64>(frame, 0x8);  // cold
                                u64 t46 = (u64)(-r14);  // cold
                                u64 t47 = (u64)((v21 > r14) ? v21 : r14);  // cold
                                u64 t48 = (u64)(r14 + v22);  // cold
                                u64 t49 = (u64)(t48 - 0x1ull);  // cold
                                u64 t50 = (u64)(t49 & t46);  // cold
                                u64 t51 = (u64)(t50 + y14);  // cold
                                m30 = t47;  // cold
                                m31 = t51;  // cold
                            } else {
                                u64 v23 = At<u64>(frame, 0x8);
                                m30 = v21;
                                m31 = v23;
                            }
                            At<u64>(frame, 0x0) = m30;
                            At<u64>(frame, 0x8) = m31;
                        } else {
                            if ((u32)r1 != 0xF59E6462u) {
                                u64 t52 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t52, (u64)(u32)r2);
                            } else {
                                Pair2 p16 = Fn_710044C324(self, y2, (u64)(u32)r2);
                                u64 r16 = p16.x;
                                u64 y16 = p16.y;
                                u64 v24 = At<u64>(frame, 0x0);
                                u64 m32;
                                u64 m33;
                                if (y16 != 0) {
                                    u64 v25 = At<u64>(frame, 0x8);  // cold
                                    u64 t53 = (u64)(-r16);  // cold
                                    u64 t54 = (u64)((v24 > r16) ? v24 : r16);  // cold
                                    u64 t55 = (u64)(r16 + v25);  // cold
                                    u64 t56 = (u64)(t55 - 0x1ull);  // cold
                                    u64 t57 = (u64)(t56 & t53);  // cold
                                    u64 t58 = (u64)(t57 + y16);  // cold
                                    m32 = t54;  // cold
                                    m33 = t58;  // cold
                                } else {
                                    u64 v26 = At<u64>(frame, 0x8);
                                    m32 = v24;
                                    m33 = v26;
                                }
                                At<u64>(frame, 0x0) = m32;
                                At<u64>(frame, 0x8) = m33;
                            }
                        }
                    }
                }
            }
            u32 t59 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t59;
                continue;
            } else {
                break;
            }
        }
        u64 v27 = At<u64>(frame, 0x0);
        u64 v28 = At<u64>(frame, 0x8);
        m50 = v27;
    }
    return {m50, At<u64>(frame, 0x8)};
}
