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
Pair2 Fn_710044C324(void*, u64, u64) __asm__("Fn_710044C324");
Pair2 Fn_71006FA698(void*, u64, u64) __asm__("Fn_71006FA698");
Pair2 Fn_71006FAA60(void*, void*, u64) __asm__("Fn_71006FAA60");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureProps6FA84C(void*, u64, u64) __asm__("_Z18MeasureProps6FA84CR12CInputStream");

struct Obj6FA3B0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Init6FA3B0(Obj6FA3B0* self);

// 0x71006FA3B0
Pair2 Init6FA3B0(Obj6FA3B0* self) {
    alignas(8) u8 loc8[0x78];
    At<u16>(loc8, 0x14) = 0x0;
    At<u64>(loc8, 0x0) = 0x1;
    At<u64>(loc8, 0x8) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x14);
        m6 = v1;
        m4 = r0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc8, 0x14) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);
                u32 v8 = At<u32>(loc8, 0x14);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x14) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc8, 0x14);
                u32 v16 = self->mUnk38;
                m12 = v16;
                m11 = v15;
                m10 = r2;
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m13 = t6;
            } else {
                m13 = m11;
            }
            u64 m46;
            if ((s32)m9 <= (s32)0xF5F4D63u) {
                u64 m29;
                if (m9 == 0xF1D16B6Cu) {
                    Pair2 p3 = Fn_71006FA698(self, 0x0, (u64)m13);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v21 = At<u64>(loc8, 0x0);
                    u64 m14;
                    u64 m15;
                    if (y3 != 0) {
                        u64 v22 = At<u64>(loc8, 0x8);
                        u64 t7 = (u64)(-r3);
                        u64 t8 = (u64)((v21 > r3) ? v21 : r3);
                        u64 t9 = (u64)(r3 + v22);
                        u64 t10 = (u64)(t9 - 0x1ull);
                        u64 t11 = (u64)(t10 & t7);
                        u64 t12 = (u64)(t11 + y3);
                        m14 = t8;
                        m15 = t12;
                    } else {
                        u64 v23 = At<u64>(loc8, 0x8);
                        m14 = v21;
                        m15 = v23;
                    }
                    At<u64>(loc8, 0x0) = m14;
                    At<u64>(loc8, 0x8) = m15;
                    m29 = r3;
                } else {
                    u64 m27;
                    if (m9 == 0x87C644C8u) {
                        Pair2 p4 = Fn_710041DBE0(self, 0x0, (u64)m13);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v24 = At<u64>(loc8, 0x0);
                        u64 m16;
                        u64 m17;
                        if (y4 != 0) {
                            u64 v25 = At<u64>(loc8, 0x8);
                            u64 t13 = (u64)(-r4);
                            u64 t14 = (u64)((v24 > r4) ? v24 : r4);
                            u64 t15 = (u64)(r4 + v25);
                            u64 t16 = (u64)(t15 - 0x1ull);
                            u64 t17 = (u64)(t16 & t13);
                            u64 t18 = (u64)(t17 + y4);
                            m16 = t14;
                            m17 = t18;
                        } else {
                            u64 v26 = At<u64>(loc8, 0x8);
                            m16 = v24;
                            m17 = v26;
                        }
                        At<u64>(loc8, 0x0) = m16;
                        At<u64>(loc8, 0x8) = m17;
                        m27 = r4;
                    } else {
                        u64 m25;
                        if (m9 == 0x894BB31Au) {
                            Pair2 p5 = Fn_710044C324(self, 0x0, (u64)m13);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 v27 = At<u64>(loc8, 0x0);
                            u64 m18;
                            u64 m19;
                            if (y5 != 0) {
                                u64 v28 = At<u64>(loc8, 0x8);
                                u64 t19 = (u64)(-r5);
                                u64 t20 = (u64)((v27 > r5) ? v27 : r5);
                                u64 t21 = (u64)(r5 + v28);
                                u64 t22 = (u64)(t21 - 0x1ull);
                                u64 t23 = (u64)(t22 & t19);
                                u64 t24 = (u64)(t23 + y5);
                                m18 = t20;
                                m19 = t24;
                            } else {
                                u64 v29 = At<u64>(loc8, 0x8);
                                m18 = v27;
                                m19 = v29;
                            }
                            At<u64>(loc8, 0x0) = m18;
                            At<u64>(loc8, 0x8) = m19;
                            m25 = r5;
                        } else {
                            u64 v30 = At<u64>(self, 0x8);
                            u64 m23;
                            if (m13 != 0) {
                                u64 v31 = self->mUnk10;
                                u64 m20;
                                u64 l2 = (u64)m13;
                                u64 l3 = v30;
                                for (;;) {
                                    u64 t25 = (u64)(v31 - l3);
                                    u64 t26 = (u64)((l2 < t25) ? l2 : t25);
                                    if (t26 == 0) {
                                        u64 v32 = self->mUnk00;
                                        u64 v33 = At<u64>((void*)v32, 0x20);
                                        u64 r6 = ((u64 (*)(void*, u64, u64))v33)(self, l2, (u64)m13);
                                        if ((((u32)r6 >> 0) & 1) != 0) {
                                            u64 v34 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = l3;
                                            u64 t27 = (u64)(v34 + (u64)m13);
                                            At<u64>(self, 0x30) = t27;
                                            m20 = r6;
                                            break;
                                        } else {
                                            m20 = r6;
                                            break;
                                        }
                                    } else {
                                        u64 t28 = (u64)(t26 + l3);
                                        u64 t29 = (u64)(l2 - t26);
                                        if ((u8*)l2 == (u8*)t26) {
                                            u64 v35 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t28;
                                            u64 t30 = (u64)(v35 + (u64)m13);
                                            At<u64>(self, 0x30) = t30;
                                            m20 = m10;
                                            break;
                                        } else {
                                            u64 nl2 = t29;
                                            u64 nl3 = t28;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        }
                                    }
                                }
                                m23 = m20;
                            } else {
                                u64 v36 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v30;
                                u64 t31 = (u64)(v36 + (u64)m13);
                                At<u64>(self, 0x30) = t31;
                                m23 = m10;
                            }
                            m25 = m23;
                        }
                        m27 = m25;
                    }
                    m29 = m27;
                }
                m46 = m29;
            } else {
                u64 m44;
                if (m9 == 0xF5F4D64u) {
                    Pair2 p7 = Fn_710041DBE0(self, 0x0, (u64)m13);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 v37 = At<u64>(loc8, 0x0);
                    u64 m31;
                    u64 m32;
                    if (y7 != 0) {
                        u64 v38 = At<u64>(loc8, 0x8);
                        u64 t32 = (u64)(-r7);
                        u64 t33 = (u64)((v37 > r7) ? v37 : r7);
                        u64 t34 = (u64)(r7 + v38);
                        u64 t35 = (u64)(t34 - 0x1ull);
                        u64 t36 = (u64)(t35 & t32);
                        u64 t37 = (u64)(t36 + y7);
                        m31 = t33;
                        m32 = t37;
                    } else {
                        u64 v39 = At<u64>(loc8, 0x8);
                        m31 = v37;
                        m32 = v39;
                    }
                    At<u64>(loc8, 0x0) = m31;
                    At<u64>(loc8, 0x8) = m32;
                    m44 = r7;
                } else {
                    u64 m42;
                    if (m9 == 0x58F130F4u) {
                        Pair2 p8 = Fn_MeasureProps6FA84C(self, 0x0, (u64)m13);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v40 = At<u64>(loc8, 0x0);
                        u64 m33;
                        u64 m34;
                        if (y8 != 0) {
                            u64 v41 = At<u64>(loc8, 0x8);
                            u64 t38 = (u64)(-r8);
                            u64 t39 = (u64)((v40 > r8) ? v40 : r8);
                            u64 t40 = (u64)(r8 + v41);
                            u64 t41 = (u64)(t40 - 0x1ull);
                            u64 t42 = (u64)(t41 & t38);
                            u64 t43 = (u64)(t42 + y8);
                            m33 = t39;
                            m34 = t43;
                        } else {
                            u64 v42 = At<u64>(loc8, 0x8);
                            m33 = v40;
                            m34 = v42;
                        }
                        At<u64>(loc8, 0x0) = m33;
                        At<u64>(loc8, 0x8) = m34;
                        m42 = r8;
                    } else {
                        u64 m40;
                        if (m9 != 0x5CAE706Fu) {
                            u64 v43 = At<u64>(self, 0x8);
                            u64 m38;
                            if (m13 != 0) {
                                u64 v44 = self->mUnk10;
                                u64 m35;
                                u64 l4 = (u64)m13;
                                u64 l5 = v43;
                                for (;;) {
                                    u64 t44 = (u64)(v44 - l5);
                                    u64 t45 = (u64)((l4 < t44) ? l4 : t44);
                                    if (t45 == 0) {
                                        u64 v45 = self->mUnk00;
                                        u64 v46 = At<u64>((void*)v45, 0x20);
                                        u64 r9 = ((u64 (*)(void*, u64, u64))v46)(self, l4, (u64)m13);
                                        if ((((u32)r9 >> 0) & 1) != 0) {
                                            u64 v47 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = l5;
                                            u64 t46 = (u64)(v47 + (u64)m13);
                                            At<u64>(self, 0x30) = t46;
                                            m35 = r9;
                                            break;
                                        } else {
                                            m35 = r9;
                                            break;
                                        }
                                    } else {
                                        u64 t47 = (u64)(t45 + l5);
                                        u64 t48 = (u64)(l4 - t45);
                                        if ((u8*)l4 == (u8*)t45) {
                                            u64 v48 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t47;
                                            u64 t49 = (u64)(v48 + (u64)m13);
                                            At<u64>(self, 0x30) = t49;
                                            m35 = m10;
                                            break;
                                        } else {
                                            u64 nl4 = t48;
                                            u64 nl5 = t47;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m38 = m35;
                            } else {
                                u64 v49 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v43;
                                u64 t50 = (u64)(v49 + (u64)m13);
                                At<u64>(self, 0x30) = t50;
                                m38 = m10;
                            }
                            m40 = m38;
                        } else {
                            Pair2 p10 = Fn_71006FAA60((loc8 + 0x0), self, (u64)m13);
                            u64 r10 = p10.x;
                            u64 y10 = p10.y;
                            At<u64>(loc8, 0x0) = r10;
                            At<u64>(loc8, 0x8) = y10;
                            m40 = r10;
                        }
                        m42 = m40;
                    }
                    m44 = m42;
                }
                m46 = m44;
            }
            u32 t51 = (u32)((u32)l1 + 0x1u);
            if (t51 != t2) {
                u64 nl0 = m46;
                u64 nl1 = (u64)t51;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v50 = At<u64>(loc8, 0x0);
    u64 v51 = At<u64>(loc8, 0x8);
    u64 t52 = (u64)((v50 > 0x8ull) ? v50 : 0x8ull);
    u64 t53 = (u64)(-v50);
    u64 t54 = (u64)((u64)(u64)((u8*)v50 + 0x21F) & t53);
    u64 t55 = (u64)(t54 + v51);
    u64 t56 = (u64)((v51 == 0x0ull) ? 0x220ull : t55);
    u64 t57 = (u64)((v51 == 0x0ull) ? 0x8ull : t52);
    return Pair2{t57, t56};
}
