// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100AC12D0(void*, void*, u64) __asm__("Fn_7100AC12D0");
Pair2 Fn_7100B0F7F0(void*, u64, u64) __asm__("Fn_7100B0F7F0");
Pair2 Fn_7100B0F848(void*, u64, u64) __asm__("Fn_7100B0F848");
Pair2 Fn_7100B0FA70(void*, void*, u64) __asm__("Fn_7100B0FA70");
u64 Fn_CInputStream_ReadLong(void*) __asm__("_ZN12CInputStream8ReadLongEv");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
void Fn_CInputStream_Skip(void*, u64, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_MeasurePeekedArray6E0A00(void*, void*, u32) __asm__("_Z24MeasurePeekedArray6E0A00P9AllocSizeR12CInputStreamt");
Pair2 Fn_MeasurePropsB0F9BC(void*, u64, u64) __asm__("_Z18MeasurePropsB0F9BCR12CInputStream");

struct ObjB0F584 {
    u8 mData[1];
};

Pair2 Fn_7100B0F584(ObjB0F584* self) __asm__("Fn_7100B0F584");

// 0x7100B0F584
Pair2 Fn_7100B0F584(ObjB0F584* self) {
    alignas(16) u8 frame[0x70];
    At<u64>(frame, 0x0) = 0x1;
    At<u64>(frame, 0x8) = 0x0;
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    u64 m64;
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        m64 = 0x1;  // cold
    } else {
        u64 l0 = (u64)t0;
        for (;;) {
            u64 r1 = Fn_CInputStream_ReadLong(self);
            Pair2 p2 = ((Pair2 (*)(void*))Fn_CInputStream_ReadShort)(self);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            if ((s32)(u32)r1 <= (s32)0x285BDDF8u) {
                if ((s32)(u32)r1 <= (s32)0xEAA712C8u) {
                    if ((u32)r1 == 0x830A171Cu) {
                        Pair2 p3 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        At<u64>(frame, 0x0) = r3;
                        At<u64>(frame, 0x8) = y3;
                    } else {
                        if ((u32)r1 == 0x833B89C1u) {
                            Fn_7100AC12D0((frame + 0x0), self, (u64)(u32)r2);
                        } else {
                            if ((u32)r1 == 0xAF054022u) {
                                Pair2 p5 = Fn_7100B0F7F0(self, y2, (u64)(u32)r2);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                u64 v0 = At<u64>(frame, 0x0);
                                u64 m0;
                                u64 m1;
                                if (y5 != 0) {
                                    u64 v1 = At<u64>(frame, 0x8);  // cold
                                    u64 t1 = (u64)(-r5);  // cold
                                    u64 t2 = (u64)((v0 > r5) ? v0 : r5);  // cold
                                    u64 t3 = (u64)(r5 + v1);  // cold
                                    u64 t4 = (u64)(t3 - 0x1ull);  // cold
                                    u64 t5 = (u64)(t4 & t1);  // cold
                                    u64 t6 = (u64)(t5 + y5);  // cold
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
                                u64 t7 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t7, (u64)(u32)r2);
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r1 > (s32)0x2B27246u) {
                        if ((u32)r1 == 0x2B27247u) {
                            Pair2 p7 = Fn_7100B0F848(self, y2, (u64)(u32)r2);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            u64 v3 = At<u64>(frame, 0x0);
                            u64 m8;
                            u64 m9;
                            if (y7 != 0) {
                                u64 v4 = At<u64>(frame, 0x8);  // cold
                                u64 t8 = (u64)(-r7);  // cold
                                u64 t9 = (u64)((v3 > r7) ? v3 : r7);  // cold
                                u64 t10 = (u64)(r7 + v4);  // cold
                                u64 t11 = (u64)(t10 - 0x1ull);  // cold
                                u64 t12 = (u64)(t11 & t8);  // cold
                                u64 t13 = (u64)(t12 + y7);  // cold
                                m8 = t9;  // cold
                                m9 = t13;  // cold
                            } else {
                                u64 v5 = At<u64>(frame, 0x8);
                                m8 = v3;
                                m9 = v5;
                            }
                            At<u64>(frame, 0x0) = m8;
                            At<u64>(frame, 0x8) = m9;
                        } else {
                            if ((u32)r1 != 0x9C59EF9u) {
                                u64 t14 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t14, (u64)(u32)r2);
                            } else {
                                Pair2 p9 = Fn_7100B0FA70((frame + 0x0), self, (u64)(u32)r2);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                At<u64>(frame, 0x0) = r9;
                                At<u64>(frame, 0x8) = y9;
                            }
                        }
                    } else {
                        if ((u32)r1 == 0xEAA712C9u) {
                            Pair2 p10 = Fn_MeasurePropsB0F9BC(self, y2, (u64)(u32)r2);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            u64 v6 = At<u64>(frame, 0x0);
                            u64 m14;
                            u64 m15;
                            if (y10 != 0) {
                                u64 v7 = At<u64>(frame, 0x8);  // cold
                                u64 t15 = (u64)(-r10);  // cold
                                u64 t16 = (u64)((v6 > r10) ? v6 : r10);  // cold
                                u64 t17 = (u64)(r10 + v7);  // cold
                                u64 t18 = (u64)(t17 - 0x1ull);  // cold
                                u64 t19 = (u64)(t18 & t15);  // cold
                                u64 t20 = (u64)(t19 + y10);  // cold
                                m14 = t16;  // cold
                                m15 = t20;  // cold
                            } else {
                                u64 v8 = At<u64>(frame, 0x8);
                                m14 = v6;
                                m15 = v8;
                            }
                            At<u64>(frame, 0x0) = m14;
                            At<u64>(frame, 0x8) = m15;
                        } else {
                            if ((u32)r1 == 0xFCB8538Du) {
                                Pair2 p11 = Fn_7100B0F7F0(self, y2, (u64)(u32)r2);
                                u64 r11 = p11.x;
                                u64 y11 = p11.y;
                                u64 v9 = At<u64>(frame, 0x0);
                                u64 m16;
                                u64 m17;
                                if (y11 != 0) {
                                    u64 v10 = At<u64>(frame, 0x8);  // cold
                                    u64 t21 = (u64)(-r11);  // cold
                                    u64 t22 = (u64)((v9 > r11) ? v9 : r11);  // cold
                                    u64 t23 = (u64)(r11 + v10);  // cold
                                    u64 t24 = (u64)(t23 - 0x1ull);  // cold
                                    u64 t25 = (u64)(t24 & t21);  // cold
                                    u64 t26 = (u64)(t25 + y11);  // cold
                                    m16 = t22;  // cold
                                    m17 = t26;  // cold
                                } else {
                                    u64 v11 = At<u64>(frame, 0x8);
                                    m16 = v9;
                                    m17 = v11;
                                }
                                At<u64>(frame, 0x0) = m16;
                                At<u64>(frame, 0x8) = m17;
                            } else {
                                u64 t27 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t27, (u64)(u32)r2);
                            }
                        }
                    }
                }
            } else {
                if ((s32)(u32)r1 > (s32)0x6B3740F6u) {
                    if ((s32)(u32)r1 > (s32)0x785DEE4Bu) {
                        if ((u32)r1 == 0x785DEE4Cu) {
                            Pair2 p13 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            At<u64>(frame, 0x0) = r13;
                            At<u64>(frame, 0x8) = y13;
                        } else {
                            if ((u32)r1 == 0x7C1B3E0Eu) {
                                Pair2 p14 = Fn_7100B0F848(self, y2, (u64)(u32)r2);
                                u64 r14 = p14.x;
                                u64 y14 = p14.y;
                                u64 v12 = At<u64>(frame, 0x0);
                                u64 m26;
                                u64 m27;
                                if (y14 != 0) {
                                    u64 v13 = At<u64>(frame, 0x8);  // cold
                                    u64 t28 = (u64)(-r14);  // cold
                                    u64 t29 = (u64)((v12 > r14) ? v12 : r14);  // cold
                                    u64 t30 = (u64)(r14 + v13);  // cold
                                    u64 t31 = (u64)(t30 - 0x1ull);  // cold
                                    u64 t32 = (u64)(t31 & t28);  // cold
                                    u64 t33 = (u64)(t32 + y14);  // cold
                                    m26 = t29;  // cold
                                    m27 = t33;  // cold
                                } else {
                                    u64 v14 = At<u64>(frame, 0x8);
                                    m26 = v12;
                                    m27 = v14;
                                }
                                At<u64>(frame, 0x0) = m26;
                                At<u64>(frame, 0x8) = m27;
                            } else {
                                u64 t34 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t34, (u64)(u32)r2);
                            }
                        }
                    } else {
                        if ((u32)r1 == 0x6B3740F7u) {
                            Pair2 p16 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                            u64 r16 = p16.x;
                            u64 y16 = p16.y;
                            At<u64>(frame, 0x0) = r16;
                            At<u64>(frame, 0x8) = y16;
                        } else {
                            if ((u32)r1 == 0x75BF7A33u) {
                                Pair2 p17 = Fn_7100B0F7F0(self, y2, (u64)(u32)r2);
                                u64 r17 = p17.x;
                                u64 y17 = p17.y;
                                u64 v15 = At<u64>(frame, 0x0);
                                u64 m32;
                                u64 m33;
                                if (y17 != 0) {
                                    u64 v16 = At<u64>(frame, 0x8);  // cold
                                    u64 t35 = (u64)(-r17);  // cold
                                    u64 t36 = (u64)((v15 > r17) ? v15 : r17);  // cold
                                    u64 t37 = (u64)(r17 + v16);  // cold
                                    u64 t38 = (u64)(t37 - 0x1ull);  // cold
                                    u64 t39 = (u64)(t38 & t35);  // cold
                                    u64 t40 = (u64)(t39 + y17);  // cold
                                    m32 = t36;  // cold
                                    m33 = t40;  // cold
                                } else {
                                    u64 v17 = At<u64>(frame, 0x8);
                                    m32 = v15;
                                    m33 = v17;
                                }
                                At<u64>(frame, 0x0) = m32;
                                At<u64>(frame, 0x8) = m33;
                            } else {
                                u64 t41 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t41, (u64)(u32)r2);
                            }
                        }
                    }
                } else {
                    if ((s32)(u32)r1 > (s32)0x5928C39Eu) {
                        if ((u32)r1 == 0x5928C39Fu) {
                            Pair2 p19 = Fn_7100B0F848(self, y2, (u64)(u32)r2);
                            u64 r19 = p19.x;
                            u64 y19 = p19.y;
                            u64 v18 = At<u64>(frame, 0x0);
                            u64 m40;
                            u64 m41;
                            if (y19 != 0) {
                                u64 v19 = At<u64>(frame, 0x8);  // cold
                                u64 t42 = (u64)(-r19);  // cold
                                u64 t43 = (u64)((v18 > r19) ? v18 : r19);  // cold
                                u64 t44 = (u64)(r19 + v19);  // cold
                                u64 t45 = (u64)(t44 - 0x1ull);  // cold
                                u64 t46 = (u64)(t45 & t42);  // cold
                                u64 t47 = (u64)(t46 + y19);  // cold
                                m40 = t43;  // cold
                                m41 = t47;  // cold
                            } else {
                                u64 v20 = At<u64>(frame, 0x8);
                                m40 = v18;
                                m41 = v20;
                            }
                            At<u64>(frame, 0x0) = m40;
                            At<u64>(frame, 0x8) = m41;
                        } else {
                            if ((u32)r1 != 0x666335DCu) {
                                u64 t48 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t48, (u64)(u32)r2);
                            } else {
                                Fn_7100AC12D0((frame + 0x0), self, (u64)(u32)r2);
                            }
                        }
                    } else {
                        if ((u32)r1 == 0x285BDDF9u) {
                            Pair2 p22 = Fn_MeasurePeekedArray6E0A00((frame + 0x0), self, (u64)(u32)r2);
                            u64 r22 = p22.x;
                            u64 y22 = p22.y;
                            At<u64>(frame, 0x0) = r22;
                            At<u64>(frame, 0x8) = y22;
                        } else {
                            if ((u32)r1 == 0x3753D20Au) {
                                Pair2 p23 = Fn_7100B0F7F0(self, y2, (u64)(u32)r2);
                                u64 r23 = p23.x;
                                u64 y23 = p23.y;
                                u64 v21 = At<u64>(frame, 0x0);
                                u64 m46;
                                u64 m47;
                                if (y23 != 0) {
                                    u64 v22 = At<u64>(frame, 0x8);  // cold
                                    u64 t49 = (u64)(-r23);  // cold
                                    u64 t50 = (u64)((v21 > r23) ? v21 : r23);  // cold
                                    u64 t51 = (u64)(r23 + v22);  // cold
                                    u64 t52 = (u64)(t51 - 0x1ull);  // cold
                                    u64 t53 = (u64)(t52 & t49);  // cold
                                    u64 t54 = (u64)(t53 + y23);  // cold
                                    m46 = t50;  // cold
                                    m47 = t54;  // cold
                                } else {
                                    u64 v23 = At<u64>(frame, 0x8);
                                    m46 = v21;
                                    m47 = v23;
                                }
                                At<u64>(frame, 0x0) = m46;
                                At<u64>(frame, 0x8) = m47;
                            } else {
                                u64 t55 = (u64)((u64)(u32)r2 & 0xFFFFull);
                                Fn_CInputStream_Skip(self, t55, (u64)(u32)r2);
                            }
                        }
                    }
                }
            }
            u32 t56 = (u32)((u32)l0 - 0x1u);
            if ((u32)l0 != 0x1u) {
                l0 = (u64)t56;
                continue;
            } else {
                break;
            }
        }
        u64 v24 = At<u64>(frame, 0x0);
        u64 v25 = At<u64>(frame, 0x8);
        m64 = v24;
    }
    return {m64, At<u64>(frame, 0x8)};
}
