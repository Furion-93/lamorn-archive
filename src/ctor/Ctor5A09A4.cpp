// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710043ADCC(void*, u64, u64) __asm__("Fn_710043ADCC");
Pair2 Fn_71005A0D10(void*, void*, u64) __asm__("Fn_71005A0D10") NOCAPTURE;
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_InitCA2CF8(void*, u64, u64) __asm__("_Z18MeasurePropsCA2CF8R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*, u64, u32) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj5A09A4 {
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

Pair2 Fn_71005A09A4(Obj5A09A4* self) __asm__("Fn_71005A09A4");

// 0x71005A09A4
Pair2 Fn_71005A09A4(Obj5A09A4* self) {
    alignas(8) u8 loc8[0x18];
    At<u16>(loc8, 0x14) = 0x0;
    At<u64>(loc8, 0x0) = 0x1;
    At<u64>(loc8, 0x8) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x14);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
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
        u32 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc8, 0x14) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x14);  // cold
                m8 = v8;  // cold
                m7 = r1;  // cold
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc8, 0x14) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc8, 0x14);  // cold
                u32 v16 = self->mUnk38;  // cold
                m12 = v16;  // cold
                m11 = v15;  // cold
                m10 = r2;  // cold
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            u64 m59;
            if ((s32)m9 > (s32)0x2987FC47u) {
                u64 m40;
                if (m9 == 0x5BDE4FE9u) {
                    u32 v21 = (u32)self->mUnk29;
                    At<u32>(loc8, 0x14) = 0x0;
                    u32 m16;
                    u32 m15;
                    u64 m14;
                    if (v21 == 0) {
                        u64 r3 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                        u32 v22 = At<u32>(loc8, 0x14);  // cold
                        u32 v23 = self->mUnk38;  // cold
                        m16 = v23;  // cold
                        m15 = v22;  // cold
                        m14 = r3;  // cold
                    } else {
                        u64 v24 = self->mUnk20;
                        u64 v25 = At<u64>(self, 0x8);
                        u64 t7 = (u64)((u8*)v24) + v25;
                        u32 v26 = At<u32>((void*)t7, 0x0);
                        At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                        u64 v27 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                        m16 = m12;
                        m15 = v26;
                        m14 = m10;
                    }
                    u32 m17;
                    if (m16 == 0) {
                        u32 t8 = (u32)__builtin_bswap32(m15);  // cold
                        m17 = t8;  // cold
                    } else {
                        m17 = m15;
                    }
                    u64 v28 = At<u64>(loc8, 0x0);
                    u64 m27;
                    u64 m28;
                    u64 m25;
                    if (m17 == 0) {
                        u64 v29 = At<u64>(loc8, 0x8);
                        m27 = v28;
                        m28 = v29;
                        m25 = m14;
                    } else {
                        u64 t9 = (u64)((v28 > 0x8ull) ? v28 : 0x8ull);
                        u64 v30 = At<u64>(loc8, 0x8);
                        u64 t10 = (u64)((u64)((u64)v30 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t11 = (u64)(t10 + (u64)(u64)(u32)m17 * (u64)(u64)(u32)0x28u);
                        At<u64>(loc8, 0x0) = t9;
                        At<u64>(loc8, 0x8) = t11;
                        u64 m23;
                        u64 m24;
                        u64 m20;
                        u32 l2 = m14;
                        u32 l3 = (u64)m17;
                        for (;;) {
                            Pair2 p4 = Fn_InitCA2CF8(self, 0x0, 0x0);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 v31 = At<u64>(loc8, 0x0);
                            u64 m18;
                            u64 m19;
                            if (y4 != 0) {
                                u64 v32 = At<u64>(loc8, 0x8);  // cold
                                u64 t12 = (u64)(-r4);  // cold
                                u64 t13 = (u64)((v31 > r4) ? v31 : r4);  // cold
                                u64 t14 = (u64)(r4 + v32);  // cold
                                u64 t15 = (u64)(t14 - 0x1ull);  // cold
                                u64 t16 = (u64)(t15 & t12);  // cold
                                u64 t17 = (u64)(t16 + y4);  // cold
                                m18 = t13;  // cold
                                m19 = t17;  // cold
                            } else {
                                u64 v33 = At<u64>(loc8, 0x8);
                                m18 = v31;
                                m19 = v33;
                            }
                            u32 t18 = (u32)((u32)l3 - 0x1u);
                            At<u64>(loc8, 0x0) = m18;
                            At<u64>(loc8, 0x8) = m19;
                            if ((u32)l3 != 0x1u) {
                                u64 nl2 = r4;
                                u64 nl3 = (u64)t18;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m23 = m18;
                                m24 = m19;
                                m20 = r4;
                                break;
                            }
                        }
                        m27 = m23;
                        m28 = m24;
                        m25 = m20;
                    }
                    At<u64>(loc8, 0x0) = m27;
                    At<u64>(loc8, 0x8) = m28;
                    m40 = m25;
                } else {
                    u64 m38;
                    if (m9 == 0x7CDBA8FAu) {
                        Pair2 p5 = Fn_710043ADCC(self, 0x0, (u64)m13);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v34 = At<u64>(loc8, 0x0);
                        u64 m29;
                        u64 m30;
                        if (y5 != 0) {
                            u64 v35 = At<u64>(loc8, 0x8);  // cold
                            u64 t19 = (u64)(-r5);  // cold
                            u64 t20 = (u64)((v34 > r5) ? v34 : r5);  // cold
                            u64 t21 = (u64)(r5 + v35);  // cold
                            u64 t22 = (u64)(t21 - 0x1ull);  // cold
                            u64 t23 = (u64)(t22 & t19);  // cold
                            u64 t24 = (u64)(t23 + y5);  // cold
                            m29 = t20;  // cold
                            m30 = t24;  // cold
                        } else {
                            u64 v36 = At<u64>(loc8, 0x8);
                            m29 = v34;
                            m30 = v36;
                        }
                        At<u64>(loc8, 0x0) = m29;
                        At<u64>(loc8, 0x8) = m30;
                        m38 = r5;
                    } else {
                        u64 m36;
                        if (m9 == 0x2987FC48u) {
                            Pair2 p6 = Fn_71005A0D10((loc8 + 0x0), self, (u64)m13);  // cold
                            u64 r6 = p6.x;  // cold
                            u64 y6 = p6.y;  // cold
                            At<u64>(loc8, 0x0) = r6;  // cold
                            At<u64>(loc8, 0x8) = y6;  // cold
                            m36 = r6;  // cold
                        } else {
                            u64 v37 = At<u64>(self, 0x8);
                            u64 m34;
                            if (m13 != 0) {
                                u64 v38 = self->mUnk10;
                                u64 m31;
                                u64 l4 = (u64)m13;
                                u64 l5 = v37;
                                for (;;) {
                                    u64 t25 = (u64)(v38 - l5);
                                    u64 t26 = (u64)((l4 < t25) ? l4 : t25);
                                    if (t26 == 0) {
                                        u64 v39 = self->mUnk00;  // cold
                                        u64 v40 = At<u64>((void*)v39, 0x20);  // cold
                                        u64 r7 = ((u64 (*)(void*, u64, u32))v40)(self, l4, (u64)m13);  // cold
                                        if ((((u32)r7 >> 0) & 1) != 0) {  // cold
                                            u64 v41 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l5;  // cold
                                            u64 t27 = (u64)(v41 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t27;  // cold
                                            m31 = r7;  // cold
                                            break;
                                        } else {
                                            m31 = r7;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t28 = (u64)(t26 + l5);
                                        u64 t29 = (u64)(l4 - t26);
                                        if ((u8*)l4 == (u8*)t26) {
                                            u64 v42 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t28;
                                            u64 t30 = (u64)(v42 + (u64)m13);
                                            At<u64>(self, 0x30) = t30;
                                            m31 = m10;
                                            break;
                                        } else {
                                            u64 nl4 = t29;
                                            u64 nl5 = t28;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m34 = m31;
                            } else {
                                u64 v43 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v37;
                                u64 t31 = (u64)(v43 + (u64)m13);
                                At<u64>(self, 0x30) = t31;
                                m34 = m10;
                            }
                            m36 = m34;
                        }
                        m38 = m36;
                    }
                    m40 = m38;
                }
                m59 = m40;
            } else {
                u64 m57;
                if (m9 == 0xCD11FAF6u) {
                    Pair2 p8 = Fn_710043ADCC(self, 0x0, (u64)m13);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u64 v44 = At<u64>(loc8, 0x0);
                    u64 m42;
                    u64 m43;
                    if (y8 != 0) {
                        u64 v45 = At<u64>(loc8, 0x8);  // cold
                        u64 t32 = (u64)(-r8);  // cold
                        u64 t33 = (u64)((v44 > r8) ? v44 : r8);  // cold
                        u64 t34 = (u64)(r8 + v45);  // cold
                        u64 t35 = (u64)(t34 - 0x1ull);  // cold
                        u64 t36 = (u64)(t35 & t32);  // cold
                        u64 t37 = (u64)(t36 + y8);  // cold
                        m42 = t33;  // cold
                        m43 = t37;  // cold
                    } else {
                        u64 v46 = At<u64>(loc8, 0x8);
                        m42 = v44;
                        m43 = v46;
                    }
                    At<u64>(loc8, 0x0) = m42;
                    At<u64>(loc8, 0x8) = m43;
                    m57 = r8;
                } else {
                    u64 m55;
                    if (m9 == 0xB2DC8B92u) {
                        Pair2 p9 = Fn_MeasureValueDescs(self, 0x0, (u64)m13);
                        u64 r9 = p9.x;
                        u64 y9 = p9.y;
                        u64 v47 = At<u64>(loc8, 0x0);
                        u64 m44;
                        u64 m45;
                        if (y9 != 0) {
                            u64 v48 = At<u64>(loc8, 0x8);  // cold
                            u64 t38 = (u64)(-r9);  // cold
                            u64 t39 = (u64)((v47 > r9) ? v47 : r9);  // cold
                            u64 t40 = (u64)(r9 + v48);  // cold
                            u64 t41 = (u64)(t40 - 0x1ull);  // cold
                            u64 t42 = (u64)(t41 & t38);  // cold
                            u64 t43 = (u64)(t42 + y9);  // cold
                            m44 = t39;  // cold
                            m45 = t43;  // cold
                        } else {
                            u64 v49 = At<u64>(loc8, 0x8);
                            m44 = v47;
                            m45 = v49;
                        }
                        At<u64>(loc8, 0x0) = m44;
                        At<u64>(loc8, 0x8) = m45;
                        m55 = r9;
                    } else {
                        u64 m53;
                        if (m9 != 0x16D0863Au) {
                            u64 v50 = At<u64>(self, 0x8);
                            u64 m49;
                            if (m13 != 0) {
                                u64 v51 = self->mUnk10;
                                u64 m46;
                                u64 l6 = (u64)m13;
                                u64 l7 = v50;
                                for (;;) {
                                    u64 t44 = (u64)(v51 - l7);
                                    u64 t45 = (u64)((l6 < t44) ? l6 : t44);
                                    if (t45 == 0) {
                                        u64 v52 = self->mUnk00;  // cold
                                        u64 v53 = At<u64>((void*)v52, 0x20);  // cold
                                        u64 r10 = ((u64 (*)(void*, u64, u64))v53)(self, l6, (u64)m13);  // cold
                                        if ((((u32)r10 >> 0) & 1) != 0) {  // cold
                                            u64 v54 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l7;  // cold
                                            u64 t46 = (u64)(v54 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t46;  // cold
                                            m46 = r10;  // cold
                                            break;
                                        } else {
                                            m46 = r10;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t47 = (u64)(t45 + l7);
                                        u64 t48 = (u64)(l6 - t45);
                                        if ((u8*)l6 == (u8*)t45) {
                                            u64 v55 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t47;
                                            u64 t49 = (u64)(v55 + (u64)m13);
                                            At<u64>(self, 0x30) = t49;
                                            m46 = m10;
                                            break;
                                        } else {
                                            u64 nl6 = t48;
                                            u64 nl7 = t47;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                }
                                m49 = m46;
                            } else {
                                u64 v56 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v50;
                                u64 t50 = (u64)(v56 + (u64)m13);
                                At<u64>(self, 0x30) = t50;
                                m49 = m10;
                            }
                            m53 = m49;
                        } else {
                            Pair2 p11 = Fn_MeasureValueDescs(self, 0x0, (u64)m13);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            u64 v57 = At<u64>(loc8, 0x0);
                            u64 m51;
                            u64 m52;
                            if (y11 != 0) {
                                u64 v58 = At<u64>(loc8, 0x8);  // cold
                                u64 t51 = (u64)(-r11);  // cold
                                u64 t52 = (u64)((v57 > r11) ? v57 : r11);  // cold
                                u64 t53 = (u64)(r11 + v58);  // cold
                                u64 t54 = (u64)(t53 - 0x1ull);  // cold
                                u64 t55 = (u64)(t54 & t51);  // cold
                                u64 t56 = (u64)(t55 + y11);  // cold
                                m51 = t52;  // cold
                                m52 = t56;  // cold
                            } else {
                                u64 v59 = At<u64>(loc8, 0x8);
                                m51 = v57;
                                m52 = v59;
                            }
                            At<u64>(loc8, 0x0) = m51;
                            At<u64>(loc8, 0x8) = m52;
                            m53 = r11;
                        }
                        m55 = m53;
                    }
                    m57 = m55;
                }
                m59 = m57;
            }
            u32 t57 = (u32)((u32)l1 + 0x1u);
            if (t57 != t2) {
                u64 nl0 = m59;
                u64 nl1 = (u64)t57;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v60 = At<u64>(loc8, 0x0);
    u64 v61 = At<u64>(loc8, 0x8);
    return Pair2{v60, v61};
}
