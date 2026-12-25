// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u32) __asm__("Fn_71001543E0");
Pair2 Fn_710041DBE0(void*) __asm__("Fn_710041DBE0");
Pair2 Fn_71006A70A8(void*) __asm__("Fn_71006A70A8");
Pair2 Fn_710073C570(void*) __asm__("Fn_710073C570");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj6A6C50 {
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

Pair2 Init6A6C50(Obj6A6C50* self);

// 0x71006A6C50
Pair2 Init6A6C50(Obj6A6C50* self) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc1C, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc1C, 0x0);  // cold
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    u64 m107;
    u64 m108;
    if (t2 == 0) {
        m107 = 0x8;
        m108 = 0x208;
    } else {
        At<u64>(loc8, 0x0) = 0x1;
        At<u64>(loc8, 0x8) = 0x0;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc1C, 0x0);  // warm 1
                m8 = v8;  // warm 1
                m7 = r1;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 2
                m9 = t4;  // warm 2
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);  // warm 3
                u32 v15 = (u32)At<u16>(loc1C, 0x0);  // warm 3
                u32 v16 = self->mUnk38;  // warm 3
                m11 = v16;  // warm 3
                m12 = v15;  // warm 3
                m10 = r2;  // warm 3
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m11 = v13;
                m12 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m11 == 0) {
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // warm 4
                m13 = t6;  // warm 4
            } else {
                m13 = m12;
            }
            u64 m100;
            if ((s32)m9 <= (s32)0x2DFA8464u) {
                u64 m59;
                if ((s32)m9 <= (s32)0xE38CDEEAu) {
                    u64 m35;
                    if (m9 == 0x8D428F80u) {
                        u32 v21 = (u32)self->mUnk29;
                        At<u32>(loc1C, 0x0) = 0x0;
                        u32 m16;
                        u32 m15;
                        u64 m14;
                        if (v21 == 0) {
                            u64 r3 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // warm 5
                            u32 v22 = At<u32>(loc1C, 0x0);  // warm 5
                            u32 v23 = self->mUnk38;  // warm 5
                            m16 = v23;  // warm 5
                            m15 = v22;  // warm 5
                            m14 = r3;  // warm 5
                        } else {
                            u64 v24 = self->mUnk20;
                            u64 v25 = At<u64>(self, 0x8);
                            u64 t7 = (u64)((u8*)v24) + v25;
                            u32 v26 = At<u32>((void*)t7, 0x0);
                            At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                            u64 v27 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                            m16 = m11;
                            m15 = v26;
                            m14 = m10;
                        }
                        u32 m17;
                        if (m16 == 0) {
                            u32 t8 = (u32)__builtin_bswap32(m15);  // warm 6
                            m17 = t8;  // warm 6
                        } else {
                            m17 = m15;
                        }
                        u64 m18;
                        if (m17 == 0) {
                            m18 = m14;
                        } else {
                            Pair2 p4 = Fn_71001543E0(self, (u64)m17);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            if (!(y4 == 0)) {
                                u64 v28 = At<u64>(loc8, 0x0);
                                u64 t9 = (u64)((r4 > 0x1ull) ? r4 : 0x0ull + 1);
                                u64 t10 = (u64)((v28 > t9) ? v28 : t9);
                                At<u64>(loc8, 0x0) = t10;
                                u64 v29 = At<u64>(loc8, 0x8);
                                u64 t11 = (u64)(v29 + t9);
                                u64 t12 = (u64)(-t9);
                                u64 t13 = (u64)(t11 - 0x1ull);
                                u64 t14 = (u64)(t13 & t12);
                                u64 t15 = (u64)(t14 + y4);
                                At<u64>(loc8, 0x8) = t15;
                            }
                            m18 = r4;
                        }
                        m35 = m18;
                    } else {
                        u64 m33;
                        if (m9 == 0xC9B65E0Du) {
                            u32 v30 = (u32)self->mUnk29;
                            At<u32>(loc1C, 0x0) = 0x0;
                            u32 m22;
                            u32 m21;
                            u64 m20;
                            if (v30 == 0) {
                                u64 r5 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // warm 7
                                u32 v31 = At<u32>(loc1C, 0x0);  // warm 7
                                u32 v32 = self->mUnk38;  // warm 7
                                m22 = v32;  // warm 7
                                m21 = v31;  // warm 7
                                m20 = r5;  // warm 7
                            } else {
                                u64 v33 = self->mUnk20;
                                u64 v34 = At<u64>(self, 0x8);
                                u64 t16 = (u64)((u8*)v33) + v34;
                                u32 v35 = At<u32>((void*)t16, 0x0);
                                At<void*>(self, 0x8) = (u8*)v34 + 0x4;
                                u64 v36 = At<u64>(self, 0x30);
                                At<void*>(self, 0x30) = (u8*)v36 + 0x4;
                                m22 = m11;
                                m21 = v35;
                                m20 = m10;
                            }
                            u32 m23;
                            if (m22 == 0) {
                                u32 t17 = (u32)__builtin_bswap32(m21);  // warm 8
                                m23 = t17;  // warm 8
                            } else {
                                m23 = m21;
                            }
                            u64 m24;
                            if (m23 == 0) {
                                m24 = m20;
                            } else {
                                Pair2 p6 = Fn_71001543E0(self, (u64)m23);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                if (!(y6 == 0)) {
                                    u64 v37 = At<u64>(loc8, 0x0);
                                    u64 t18 = (u64)((r6 > 0x1ull) ? r6 : 0x0ull + 1);
                                    u64 t19 = (u64)((v37 > t18) ? v37 : t18);
                                    At<u64>(loc8, 0x0) = t19;
                                    u64 v38 = At<u64>(loc8, 0x8);
                                    u64 t20 = (u64)(v38 + t18);
                                    u64 t21 = (u64)(-t18);
                                    u64 t22 = (u64)(t20 - 0x1ull);
                                    u64 t23 = (u64)(t22 & t21);
                                    u64 t24 = (u64)(t23 + y6);
                                    At<u64>(loc8, 0x8) = t24;
                                }
                                m24 = r6;
                            }
                            m33 = m24;
                        } else {
                            u64 m31;
                            if (m9 != 0xAEF6479Du) {
                                u64 v39 = At<u64>(self, 0x8);
                                u64 m29;
                                if (m13 != 0) {
                                    u64 v40 = self->mUnk10;
                                    u64 m26;
                                    u64 l2 = (u64)m13;
                                    u64 l3 = v39;
                                    for (;;) {
                                        u64 t25 = (u64)(v40 - l3);
                                        u64 t26 = (u64)((l2 < t25) ? l2 : t25);
                                        if (t26 == 0) {
                                            u64 v41 = self->mUnk00;  // warm 9
                                            u64 v42 = At<u64>((void*)v41, 0x20);  // warm 9
                                            u64 r7 = ((u64 (*)(void*, u64))v42)(self, l2);  // warm 9
                                            if ((((u32)r7 >> 0) & 1) != 0) {  // warm 9
                                                u64 v43 = At<u64>(self, 0x30);  // warm 9
                                                At<u64>(self, 0x8) = l3;  // warm 9
                                                u64 t27 = (u64)(v43 + (u64)m13);  // warm 9
                                                At<u64>(self, 0x30) = t27;  // warm 9
                                                m26 = r7;  // warm 9
                                                break;
                                            } else {
                                                m26 = r7;  // warm 10
                                                break;
                                            }
                                        } else {
                                            u64 t28 = (u64)(t26 + l3);
                                            u64 t29 = (u64)(l2 - t26);
                                            if ((u8*)l2 == (u8*)t26) {
                                                u64 v44 = At<u64>(self, 0x30);
                                                At<u64>(self, 0x8) = t28;
                                                u64 t30 = (u64)(v44 + (u64)m13);
                                                At<u64>(self, 0x30) = t30;
                                                m26 = m10;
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
                                    m29 = m26;
                                } else {
                                    u64 v45 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = v39;
                                    u64 t31 = (u64)(v45 + (u64)m13);
                                    At<u64>(self, 0x30) = t31;
                                    m29 = m10;
                                }
                                m31 = m29;
                            } else {
                                Pair2 p8 = Fn_7100154340(self);
                                u64 r8 = p8.x;
                                u64 y8 = p8.y;
                                if (!(y8 == 0)) {
                                    u64 v46 = At<u64>(loc8, 0x0);
                                    u64 t32 = (u64)(-r8);
                                    u64 t33 = (u64)((v46 > r8) ? v46 : r8);
                                    At<u64>(loc8, 0x0) = t33;
                                    u64 v47 = At<u64>(loc8, 0x8);
                                    u64 t34 = (u64)(v47 + r8);
                                    u64 t35 = (u64)(t34 - 0x1ull);
                                    u64 t36 = (u64)(t35 & t32);
                                    u64 t37 = (u64)(t36 + y8);
                                    At<u64>(loc8, 0x8) = t37;
                                }
                                m31 = r8;
                            }
                            m33 = m31;
                        }
                        m35 = m33;
                    }
                    m59 = m35;
                } else {
                    u64 m57;
                    if ((s32)m9 <= (s32)0xD44D3D0u) {
                        u64 m46;
                        if (m9 != 0xE38CDEEBu) {
                            u64 m44;
                            if (m9 == 0x1DC370Du) {
                                Pair2 p9 = Fn_710041DBE0(self);
                                u64 r9 = p9.x;
                                u64 y9 = p9.y;
                                if (!(y9 == 0)) {
                                    u64 v48 = At<u64>(loc8, 0x0);
                                    u64 t38 = (u64)(-r9);
                                    u64 t39 = (u64)((v48 > r9) ? v48 : r9);
                                    At<u64>(loc8, 0x0) = t39;
                                    u64 v49 = At<u64>(loc8, 0x8);
                                    u64 t40 = (u64)(v49 + r9);
                                    u64 t41 = (u64)(t40 - 0x1ull);
                                    u64 t42 = (u64)(t41 & t38);
                                    u64 t43 = (u64)(t42 + y9);
                                    At<u64>(loc8, 0x8) = t43;
                                }
                                m44 = r9;
                            } else {
                                u64 m42;
                                if (m9 == 0x4FFC618u) {
                                    Pair2 p10 = Fn_710041DBE0(self);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    if (!(y10 == 0)) {
                                        u64 v50 = At<u64>(loc8, 0x0);
                                        u64 t44 = (u64)(-r10);
                                        u64 t45 = (u64)((v50 > r10) ? v50 : r10);
                                        At<u64>(loc8, 0x0) = t45;
                                        u64 v51 = At<u64>(loc8, 0x8);
                                        u64 t46 = (u64)(v51 + r10);
                                        u64 t47 = (u64)(t46 - 0x1ull);
                                        u64 t48 = (u64)(t47 & t44);
                                        u64 t49 = (u64)(t48 + y10);
                                        At<u64>(loc8, 0x8) = t49;
                                    }
                                    m42 = r10;
                                } else {
                                    u64 v52 = At<u64>(self, 0x8);
                                    u64 m40;
                                    if (m13 != 0) {
                                        u64 v53 = self->mUnk10;
                                        u64 m37;
                                        u64 l4 = (u64)m13;
                                        u64 l5 = v52;
                                        for (;;) {
                                            u64 t50 = (u64)(v53 - l5);
                                            u64 t51 = (u64)((l4 < t50) ? l4 : t50);
                                            if (t51 == 0) {
                                                u64 v54 = self->mUnk00;  // warm 11
                                                u64 v55 = At<u64>((void*)v54, 0x20);  // warm 11
                                                u64 r11 = ((u64 (*)(void*, u64))v55)(self, l4);  // warm 11
                                                if ((((u32)r11 >> 0) & 1) != 0) {  // warm 11
                                                    u64 v56 = At<u64>(self, 0x30);  // warm 11
                                                    At<u64>(self, 0x8) = l5;  // warm 11
                                                    u64 t52 = (u64)(v56 + (u64)m13);  // warm 11
                                                    At<u64>(self, 0x30) = t52;  // warm 11
                                                    m37 = r11;  // warm 11
                                                    break;
                                                } else {
                                                    m37 = r11;  // warm 12
                                                    break;
                                                }
                                            } else {
                                                u64 t53 = (u64)(t51 + l5);
                                                u64 t54 = (u64)(l4 - t51);
                                                if ((u8*)l4 == (u8*)t51) {
                                                    u64 v57 = At<u64>(self, 0x30);
                                                    At<u64>(self, 0x8) = t53;
                                                    u64 t55 = (u64)(v57 + (u64)m13);
                                                    At<u64>(self, 0x30) = t55;
                                                    m37 = m10;
                                                    break;
                                                } else {
                                                    u64 nl4 = t54;
                                                    u64 nl5 = t53;
                                                    l4 = nl4;
                                                    l5 = nl5;
                                                    continue;
                                                }
                                            }
                                        }
                                        m40 = m37;
                                    } else {
                                        u64 v58 = At<u64>(self, 0x30);
                                        At<u64>(self, 0x8) = v52;
                                        u64 t56 = (u64)(v58 + (u64)m13);
                                        At<u64>(self, 0x30) = t56;
                                        m40 = m10;
                                    }
                                    m42 = m40;
                                }
                                m44 = m42;
                            }
                            m46 = m44;
                        } else {
                            Pair2 p12 = Fn_710041DBE0(self);
                            u64 r12 = p12.x;
                            u64 y12 = p12.y;
                            if (!(y12 == 0)) {
                                u64 v59 = At<u64>(loc8, 0x0);
                                u64 t57 = (u64)(-r12);
                                u64 t58 = (u64)((v59 > r12) ? v59 : r12);
                                At<u64>(loc8, 0x0) = t58;
                                u64 v60 = At<u64>(loc8, 0x8);
                                u64 t59 = (u64)(v60 + r12);
                                u64 t60 = (u64)(t59 - 0x1ull);
                                u64 t61 = (u64)(t60 & t57);
                                u64 t62 = (u64)(t61 + y12);
                                At<u64>(loc8, 0x8) = t62;
                            }
                            m46 = r12;
                        }
                        m57 = m46;
                    } else {
                        u64 m55;
                        if (m9 == 0xD44D3D1u) {
                            Pair2 p13 = Fn_MeasureValueDescs(self);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            if (!(y13 == 0)) {
                                u64 v61 = At<u64>(loc8, 0x0);
                                u64 t63 = (u64)(-r13);
                                u64 t64 = (u64)((v61 > r13) ? v61 : r13);
                                At<u64>(loc8, 0x0) = t64;
                                u64 v62 = At<u64>(loc8, 0x8);
                                u64 t65 = (u64)(v62 + r13);
                                u64 t66 = (u64)(t65 - 0x1ull);
                                u64 t67 = (u64)(t66 & t63);
                                u64 t68 = (u64)(t67 + y13);
                                At<u64>(loc8, 0x8) = t68;
                            }
                            m55 = r13;
                        } else {
                            u64 m53;
                            if (m9 != 0x1228A4D4u) {
                                u64 v63 = At<u64>(self, 0x8);
                                u64 m51;
                                if (m13 != 0) {
                                    u64 v64 = self->mUnk10;
                                    u64 m48;
                                    u64 l6 = (u64)m13;
                                    u64 l7 = v63;
                                    for (;;) {
                                        u64 t69 = (u64)(v64 - l7);
                                        u64 t70 = (u64)((l6 < t69) ? l6 : t69);
                                        if (t70 == 0) {
                                            u64 v65 = self->mUnk00;  // warm 13
                                            u64 v66 = At<u64>((void*)v65, 0x20);  // warm 13
                                            u64 r14 = ((u64 (*)(void*, u64))v66)(self, l6);  // warm 13
                                            if ((((u32)r14 >> 0) & 1) != 0) {  // warm 13
                                                u64 v67 = At<u64>(self, 0x30);  // warm 13
                                                At<u64>(self, 0x8) = l7;  // warm 13
                                                u64 t71 = (u64)(v67 + (u64)m13);  // warm 13
                                                At<u64>(self, 0x30) = t71;  // warm 13
                                                m48 = r14;  // warm 13
                                                break;
                                            } else {
                                                m48 = r14;  // warm 14
                                                break;
                                            }
                                        } else {
                                            u64 t72 = (u64)(t70 + l7);
                                            u64 t73 = (u64)(l6 - t70);
                                            if ((u8*)l6 == (u8*)t70) {
                                                u64 v68 = At<u64>(self, 0x30);
                                                At<u64>(self, 0x8) = t72;
                                                u64 t74 = (u64)(v68 + (u64)m13);
                                                At<u64>(self, 0x30) = t74;
                                                m48 = m10;
                                                break;
                                            } else {
                                                u64 nl6 = t73;
                                                u64 nl7 = t72;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            }
                                        }
                                    }
                                    m51 = m48;
                                } else {
                                    u64 v69 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = v63;
                                    u64 t75 = (u64)(v69 + (u64)m13);
                                    At<u64>(self, 0x30) = t75;
                                    m51 = m10;
                                }
                                m53 = m51;
                            } else {
                                Pair2 p15 = Fn_MeasureValueDescs(self);
                                u64 r15 = p15.x;
                                u64 y15 = p15.y;
                                if (!(y15 == 0)) {
                                    u64 v70 = At<u64>(loc8, 0x0);
                                    u64 t76 = (u64)(-r15);
                                    u64 t77 = (u64)((v70 > r15) ? v70 : r15);
                                    At<u64>(loc8, 0x0) = t77;
                                    u64 v71 = At<u64>(loc8, 0x8);
                                    u64 t78 = (u64)(v71 + r15);
                                    u64 t79 = (u64)(t78 - 0x1ull);
                                    u64 t80 = (u64)(t79 & t76);
                                    u64 t81 = (u64)(t80 + y15);
                                    At<u64>(loc8, 0x8) = t81;
                                }
                                m53 = r15;
                            }
                            m55 = m53;
                        }
                        m57 = m55;
                    }
                    m59 = m57;
                }
                m100 = m59;
            } else {
                u64 m98;
                if ((s32)m9 > (s32)0x6425F7BFu) {
                    u64 m76;
                    if (m9 == 0x6425F7C0u) {
                        Pair2 p16 = Fn_71006A70A8(self);
                        u64 r16 = p16.x;
                        u64 y16 = p16.y;
                        if (!(y16 == 0)) {
                            u64 v72 = At<u64>(loc8, 0x0);
                            u64 t82 = (u64)(-r16);
                            u64 t83 = (u64)((v72 > r16) ? v72 : r16);
                            At<u64>(loc8, 0x0) = t83;
                            u64 v73 = At<u64>(loc8, 0x8);
                            u64 t84 = (u64)(v73 + r16);
                            u64 t85 = (u64)(t84 - 0x1ull);
                            u64 t86 = (u64)(t85 & t82);
                            u64 t87 = (u64)(t86 + y16);
                            At<u64>(loc8, 0x8) = t87;
                        }
                        m76 = r16;
                    } else {
                        u64 m74;
                        if (m9 == 0x66F1C5B6u) {
                            u32 v74 = (u32)self->mUnk29;
                            At<u32>(loc1C, 0x0) = 0x0;
                            u32 m63;
                            u32 m62;
                            u64 m61;
                            if (v74 == 0) {
                                u64 r17 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // warm 15
                                u32 v75 = At<u32>(loc1C, 0x0);  // warm 15
                                u32 v76 = self->mUnk38;  // warm 15
                                m63 = v76;  // warm 15
                                m62 = v75;  // warm 15
                                m61 = r17;  // warm 15
                            } else {
                                u64 v77 = self->mUnk20;
                                u64 v78 = At<u64>(self, 0x8);
                                u64 t88 = (u64)((u8*)v77) + v78;
                                u32 v79 = At<u32>((void*)t88, 0x0);
                                At<void*>(self, 0x8) = (u8*)v78 + 0x4;
                                u64 v80 = At<u64>(self, 0x30);
                                At<void*>(self, 0x30) = (u8*)v80 + 0x4;
                                m63 = m11;
                                m62 = v79;
                                m61 = m10;
                            }
                            u32 m64;
                            if (m63 == 0) {
                                u32 t89 = (u32)__builtin_bswap32(m62);  // warm 16
                                m64 = t89;  // warm 16
                            } else {
                                m64 = m62;
                            }
                            u64 m65;
                            if (m64 == 0) {
                                m65 = m61;
                            } else {
                                Pair2 p18 = Fn_71001543E0(self, (u64)m64);
                                u64 r18 = p18.x;
                                u64 y18 = p18.y;
                                if (!(y18 == 0)) {
                                    u64 v81 = At<u64>(loc8, 0x0);
                                    u64 t90 = (u64)((r18 > 0x1ull) ? r18 : 0x0ull + 1);
                                    u64 t91 = (u64)((v81 > t90) ? v81 : t90);
                                    At<u64>(loc8, 0x0) = t91;
                                    u64 v82 = At<u64>(loc8, 0x8);
                                    u64 t92 = (u64)(v82 + t90);
                                    u64 t93 = (u64)(-t90);
                                    u64 t94 = (u64)(t92 - 0x1ull);
                                    u64 t95 = (u64)(t94 & t93);
                                    u64 t96 = (u64)(t95 + y18);
                                    At<u64>(loc8, 0x8) = t96;
                                }
                                m65 = r18;
                            }
                            m74 = m65;
                        } else {
                            u64 m72;
                            if (m9 == 0x7E01551Eu) {
                                Pair2 p19 = Fn_710041DBE0(self);
                                u64 r19 = p19.x;
                                u64 y19 = p19.y;
                                if (!(y19 == 0)) {
                                    u64 v83 = At<u64>(loc8, 0x0);
                                    u64 t97 = (u64)(-r19);
                                    u64 t98 = (u64)((v83 > r19) ? v83 : r19);
                                    At<u64>(loc8, 0x0) = t98;
                                    u64 v84 = At<u64>(loc8, 0x8);
                                    u64 t99 = (u64)(v84 + r19);
                                    u64 t100 = (u64)(t99 - 0x1ull);
                                    u64 t101 = (u64)(t100 & t97);
                                    u64 t102 = (u64)(t101 + y19);
                                    At<u64>(loc8, 0x8) = t102;
                                }
                                m72 = r19;
                            } else {
                                u64 v85 = At<u64>(self, 0x8);
                                u64 m70;
                                if (m13 != 0) {
                                    u64 v86 = self->mUnk10;
                                    u64 m67;
                                    u64 l8 = (u64)m13;
                                    u64 l9 = v85;
                                    for (;;) {
                                        u64 t103 = (u64)(v86 - l9);
                                        u64 t104 = (u64)((l8 < t103) ? l8 : t103);
                                        if (t104 == 0) {
                                            u64 v87 = self->mUnk00;  // warm 17
                                            u64 v88 = At<u64>((void*)v87, 0x20);  // warm 17
                                            u64 r20 = ((u64 (*)(void*, u64))v88)(self, l8);  // warm 17
                                            if ((((u32)r20 >> 0) & 1) != 0) {  // warm 17
                                                u64 v89 = At<u64>(self, 0x30);  // warm 17
                                                At<u64>(self, 0x8) = l9;  // warm 17
                                                u64 t105 = (u64)(v89 + (u64)m13);  // warm 17
                                                At<u64>(self, 0x30) = t105;  // warm 17
                                                m67 = r20;  // warm 17
                                                break;
                                            } else {
                                                m67 = r20;  // warm 18
                                                break;
                                            }
                                        } else {
                                            u64 t106 = (u64)(t104 + l9);
                                            u64 t107 = (u64)(l8 - t104);
                                            if ((u8*)l8 == (u8*)t104) {
                                                u64 v90 = At<u64>(self, 0x30);
                                                At<u64>(self, 0x8) = t106;
                                                u64 t108 = (u64)(v90 + (u64)m13);
                                                At<u64>(self, 0x30) = t108;
                                                m67 = m10;
                                                break;
                                            } else {
                                                u64 nl8 = t107;
                                                u64 nl9 = t106;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            }
                                        }
                                    }
                                    m70 = m67;
                                } else {
                                    u64 v91 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = v85;
                                    u64 t109 = (u64)(v91 + (u64)m13);
                                    At<u64>(self, 0x30) = t109;
                                    m70 = m10;
                                }
                                m72 = m70;
                            }
                            m74 = m72;
                        }
                        m76 = m74;
                    }
                    m98 = m76;
                } else {
                    u64 m96;
                    if ((s32)m9 <= (s32)0x5D070C6Au) {
                        u64 m85;
                        if (m9 != 0x2DFA8465u) {
                            u64 m83;
                            if (m9 == 0x59917813u) {
                                Pair2 p21 = Fn_710041DBE0(self);
                                u64 r21 = p21.x;
                                u64 y21 = p21.y;
                                if (!(y21 == 0)) {
                                    u64 v92 = At<u64>(loc8, 0x0);
                                    u64 t110 = (u64)(-r21);
                                    u64 t111 = (u64)((v92 > r21) ? v92 : r21);
                                    At<u64>(loc8, 0x0) = t111;
                                    u64 v93 = At<u64>(loc8, 0x8);
                                    u64 t112 = (u64)(v93 + r21);
                                    u64 t113 = (u64)(t112 - 0x1ull);
                                    u64 t114 = (u64)(t113 & t110);
                                    u64 t115 = (u64)(t114 + y21);
                                    At<u64>(loc8, 0x8) = t115;
                                }
                                m83 = r21;
                            } else {
                                u64 v94 = At<u64>(self, 0x8);
                                u64 m81;
                                if (m13 != 0) {
                                    u64 v95 = self->mUnk10;
                                    u64 m78;
                                    u64 l10 = (u64)m13;
                                    u64 l11 = v94;
                                    for (;;) {
                                        u64 t116 = (u64)(v95 - l11);
                                        u64 t117 = (u64)((l10 < t116) ? l10 : t116);
                                        if (t117 == 0) {
                                            u64 v96 = self->mUnk00;  // warm 19
                                            u64 v97 = At<u64>((void*)v96, 0x20);  // warm 19
                                            u64 r22 = ((u64 (*)(void*, u64))v97)(self, l10);  // warm 19
                                            if ((((u32)r22 >> 0) & 1) != 0) {  // warm 19
                                                u64 v98 = At<u64>(self, 0x30);  // warm 19
                                                At<u64>(self, 0x8) = l11;  // warm 19
                                                u64 t118 = (u64)(v98 + (u64)m13);  // warm 19
                                                At<u64>(self, 0x30) = t118;  // warm 19
                                                m78 = r22;  // warm 19
                                                break;
                                            } else {
                                                m78 = r22;  // warm 20
                                                break;
                                            }
                                        } else {
                                            u64 t119 = (u64)(t117 + l11);
                                            u64 t120 = (u64)(l10 - t117);
                                            if ((u8*)l10 == (u8*)t117) {
                                                u64 v99 = At<u64>(self, 0x30);
                                                At<u64>(self, 0x8) = t119;
                                                u64 t121 = (u64)(v99 + (u64)m13);
                                                At<u64>(self, 0x30) = t121;
                                                m78 = m10;
                                                break;
                                            } else {
                                                u64 nl10 = t120;
                                                u64 nl11 = t119;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            }
                                        }
                                    }
                                    m81 = m78;
                                } else {
                                    u64 v100 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = v94;
                                    u64 t122 = (u64)(v100 + (u64)m13);
                                    At<u64>(self, 0x30) = t122;
                                    m81 = m10;
                                }
                                m83 = m81;
                            }
                            m85 = m83;
                        } else {
                            Pair2 p23 = Fn_MeasureValueDescs(self);
                            u64 r23 = p23.x;
                            u64 y23 = p23.y;
                            if (!(y23 == 0)) {
                                u64 v101 = At<u64>(loc8, 0x0);
                                u64 t123 = (u64)(-r23);
                                u64 t124 = (u64)((v101 > r23) ? v101 : r23);
                                At<u64>(loc8, 0x0) = t124;
                                u64 v102 = At<u64>(loc8, 0x8);
                                u64 t125 = (u64)(v102 + r23);
                                u64 t126 = (u64)(t125 - 0x1ull);
                                u64 t127 = (u64)(t126 & t123);
                                u64 t128 = (u64)(t127 + y23);
                                At<u64>(loc8, 0x8) = t128;
                            }
                            m85 = r23;
                        }
                        m96 = m85;
                    } else {
                        u64 m94;
                        if (m9 == 0x600C0605u) {
                            Pair2 p24 = Fn_MeasureValueDescs(self);
                            u64 r24 = p24.x;
                            u64 y24 = p24.y;
                            if (!(y24 == 0)) {
                                u64 v103 = At<u64>(loc8, 0x0);
                                u64 t129 = (u64)(-r24);
                                u64 t130 = (u64)((v103 > r24) ? v103 : r24);
                                At<u64>(loc8, 0x0) = t130;
                                u64 v104 = At<u64>(loc8, 0x8);
                                u64 t131 = (u64)(v104 + r24);
                                u64 t132 = (u64)(t131 - 0x1ull);
                                u64 t133 = (u64)(t132 & t129);
                                u64 t134 = (u64)(t133 + y24);
                                At<u64>(loc8, 0x8) = t134;
                            }
                            m94 = r24;
                        } else {
                            u64 m92;
                            if (m9 != 0x5D070C6Bu) {
                                u64 v105 = At<u64>(self, 0x8);
                                u64 m90;
                                if (m13 != 0) {
                                    u64 v106 = self->mUnk10;
                                    u64 m87;
                                    u64 l12 = (u64)m13;
                                    u64 l13 = v105;
                                    for (;;) {
                                        u64 t135 = (u64)(v106 - l13);
                                        u64 t136 = (u64)((l12 < t135) ? l12 : t135);
                                        if (t136 == 0) {
                                            u64 v107 = self->mUnk00;  // warm 21
                                            u64 v108 = At<u64>((void*)v107, 0x20);  // warm 21
                                            u64 r25 = ((u64 (*)(void*, u64))v108)(self, l12);  // warm 21
                                            if ((((u32)r25 >> 0) & 1) != 0) {  // warm 21
                                                u64 v109 = At<u64>(self, 0x30);  // warm 21
                                                At<u64>(self, 0x8) = l13;  // warm 21
                                                u64 t137 = (u64)(v109 + (u64)m13);  // warm 21
                                                At<u64>(self, 0x30) = t137;  // warm 21
                                                m87 = r25;  // warm 21
                                                break;
                                            } else {
                                                m87 = r25;  // warm 22
                                                break;
                                            }
                                        } else {
                                            u64 t138 = (u64)(t136 + l13);
                                            u64 t139 = (u64)(l12 - t136);
                                            if ((u8*)l12 == (u8*)t136) {
                                                u64 v110 = At<u64>(self, 0x30);
                                                At<u64>(self, 0x8) = t138;
                                                u64 t140 = (u64)(v110 + (u64)m13);
                                                At<u64>(self, 0x30) = t140;
                                                m87 = m10;
                                                break;
                                            } else {
                                                u64 nl12 = t139;
                                                u64 nl13 = t138;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            }
                                        }
                                    }
                                    m90 = m87;
                                } else {
                                    u64 v111 = At<u64>(self, 0x30);
                                    At<u64>(self, 0x8) = v105;
                                    u64 t141 = (u64)(v111 + (u64)m13);
                                    At<u64>(self, 0x30) = t141;
                                    m90 = m10;
                                }
                                m92 = m90;
                            } else {
                                Pair2 p26 = Fn_710073C570(self);
                                u64 r26 = p26.x;
                                u64 y26 = p26.y;
                                if (!(y26 == 0)) {
                                    u64 v112 = At<u64>(loc8, 0x0);
                                    u64 t142 = (u64)(-r26);
                                    u64 t143 = (u64)((v112 > r26) ? v112 : r26);
                                    At<u64>(loc8, 0x0) = t143;
                                    u64 v113 = At<u64>(loc8, 0x8);
                                    u64 t144 = (u64)(v113 + r26);
                                    u64 t145 = (u64)(t144 - 0x1ull);
                                    u64 t146 = (u64)(t145 & t142);
                                    u64 t147 = (u64)(t146 + y26);
                                    At<u64>(loc8, 0x8) = t147;
                                }
                                m92 = r26;
                            }
                            m94 = m92;
                        }
                        m96 = m94;
                    }
                    m98 = m96;
                }
                m100 = m98;
            }
            u32 t148 = (u32)((u32)l1 + 0x1u);
            if (t148 != t2) {
                u64 nl0 = m100;
                u64 nl1 = (u64)t148;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v114 = At<u64>(loc8, 0x8);
        u64 m105;
        u64 m106;
        if (v114 != 0) {
            u64 v115 = At<u64>(loc8, 0x0);  // warm 23
            u64 t149 = (u64)((v115 > 0x8ull) ? v115 : 0x8ull);  // warm 23
            u64 t150 = (u64)(-v115);  // warm 23
            u64 t151 = (u64)((u64)((u64)v115 + 0x207) & t150);  // warm 23
            u64 t152 = (u64)(t151 + v114);  // warm 23
            m105 = t149;  // warm 23
            m106 = t152;  // warm 23
        } else {
            m105 = 0x8;
            m106 = 0x208;
        }
        m107 = m105;
        m108 = m106;
    }
    return Pair2{m107, m108};
}
