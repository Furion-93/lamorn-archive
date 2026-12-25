// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71001543E0(void*, u32, u32) __asm__("Fn_71001543E0");
Pair2 Fn_710066E204(void*, u32, u32) __asm__("Fn_710066E204");
Pair2 Fn_710066E3B8(void*, u32, u32) __asm__("Fn_710066E3B8");
u64 Fn_710066E570(void*, void*, u32) __asm__("Fn_710066E570");
Pair2 Fn_710066E688(void*, u32, u32) __asm__("Fn_710066E688");
Pair2 Fn_710066E83C(void*, u32, u32) __asm__("Fn_710066E83C");
Pair2 Fn_71006E3CE4(void*, u32, u32) __asm__("Fn_71006E3CE4");
u64 Fn_CInputStream_Read(void*, void*, u32, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj66DE60 {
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

Pair2 Init66DE60(Obj66DE60* self);

// 0x710066DE60
Pair2 Init66DE60(Obj66DE60* self) {
    alignas(8) u8 loc8[0x78];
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
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc8, 0x14) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc8, 0x14);  // warm 1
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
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
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // warm 1
                u32 v15 = (u32)At<u16>(loc8, 0x14);  // warm 1
                u32 v16 = self->mUnk38;  // warm 1
                m12 = v16;  // warm 1
                m11 = v15;  // warm 1
                m10 = r2;  // warm 1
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 1
                m13 = t6;  // warm 1
            } else {
                m13 = m11;
            }
            u64 m65;
            if ((s32)m9 <= (s32)0x1BC10FD9u) {
                u64 m38;
                if ((s32)m9 <= (s32)0x877F294u) {
                    u64 m25;
                    if (m9 != 0xFF779A7Bu) {
                        u64 m21;
                        if (m9 != 0x79AA41Fu) {
                            u64 v21 = At<u64>(self, 0x8);
                            u64 m17;
                            if (m13 != 0) {
                                u64 v22 = self->mUnk10;
                                u64 m14;
                                u64 l2 = (u64)m13;
                                u64 l3 = v21;
                                for (;;) {
                                    u64 t7 = (u64)(v22 - l3);
                                    u64 t8 = (u64)((l2 < t7) ? l2 : t7);
                                    if (t8 == 0) {
                                        u64 v23 = self->mUnk00;  // warm 1
                                        u64 v24 = At<u64>((void*)v23, 0x20);  // warm 1
                                        u64 r3 = ((u64 (*)(void*, u64, u32))v24)(self, l2, (u64)m13);  // warm 1
                                        if ((((u32)r3 >> 0) & 1) != 0) {  // warm 1
                                            u64 v25 = At<u64>(self, 0x30);  // warm 1
                                            At<u64>(self, 0x8) = l3;  // warm 1
                                            u64 t9 = (u64)(v25 + (u64)m13);  // warm 1
                                            At<u64>(self, 0x30) = t9;  // warm 1
                                            m14 = r3;  // warm 1
                                            break;
                                        } else {
                                            m14 = r3;  // warm 1
                                            break;
                                        }
                                    } else {
                                        u64 t10 = (u64)(t8 + l3);
                                        u64 t11 = (u64)(l2 - t8);
                                        if ((u8*)l2 == (u8*)t8) {
                                            u64 v26 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t10;
                                            u64 t12 = (u64)(v26 + (u64)m13);
                                            At<u64>(self, 0x30) = t12;
                                            m14 = m10;
                                            break;
                                        } else {
                                            u64 nl2 = t11;
                                            u64 nl3 = t10;
                                            l2 = nl2;
                                            l3 = nl3;
                                            continue;
                                        }
                                    }
                                }
                                m17 = m14;
                            } else {
                                u64 v27 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v21;
                                u64 t13 = (u64)(v27 + (u64)m13);
                                At<u64>(self, 0x30) = t13;
                                m17 = m10;
                            }
                            m21 = m17;
                        } else {
                            Pair2 p4 = Fn_71006E3CE4(self, 0x0, (u64)m13);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 v28 = At<u64>(loc8, 0x0);
                            u64 m19;
                            u64 m20;
                            if (y4 != 0) {
                                u64 v29 = At<u64>(loc8, 0x8);  // warm 1
                                u64 t14 = (u64)(-r4);  // warm 1
                                u64 t15 = (u64)((v28 > r4) ? v28 : r4);  // warm 1
                                u64 t16 = (u64)(r4 + v29);  // warm 1
                                u64 t17 = (u64)(t16 - 0x1ull);  // warm 1
                                u64 t18 = (u64)(t17 & t14);  // warm 1
                                u64 t19 = (u64)(t18 + y4);  // warm 1
                                m19 = t15;  // warm 1
                                m20 = t19;  // warm 1
                            } else {
                                u64 v30 = At<u64>(loc8, 0x8);
                                m19 = v28;
                                m20 = v30;
                            }
                            At<u64>(loc8, 0x0) = m19;
                            At<u64>(loc8, 0x8) = m20;
                            m21 = r4;
                        }
                        m25 = m21;
                    } else {
                        Pair2 p5 = Fn_710066E688(self, 0x0, (u64)m13);
                        u64 r5 = p5.x;
                        u64 y5 = p5.y;
                        u64 v31 = At<u64>(loc8, 0x0);
                        u64 m23;
                        u64 m24;
                        if (y5 != 0) {
                            u64 v32 = At<u64>(loc8, 0x8);  // warm 1
                            u64 t20 = (u64)(-r5);  // warm 1
                            u64 t21 = (u64)((v31 > r5) ? v31 : r5);  // warm 1
                            u64 t22 = (u64)(r5 + v32);  // warm 1
                            u64 t23 = (u64)(t22 - 0x1ull);  // warm 1
                            u64 t24 = (u64)(t23 & t20);  // warm 1
                            u64 t25 = (u64)(t24 + y5);  // warm 1
                            m23 = t21;  // warm 1
                            m24 = t25;  // warm 1
                        } else {
                            u64 v33 = At<u64>(loc8, 0x8);
                            m23 = v31;
                            m24 = v33;
                        }
                        At<u64>(loc8, 0x0) = m23;
                        At<u64>(loc8, 0x8) = m24;
                        m25 = r5;
                    }
                    m38 = m25;
                } else {
                    u64 m36;
                    if (m9 == 0x877F295u) {
                        Pair2 p6 = Fn_710066E204(self, 0x0, (u64)m13);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v34 = At<u64>(loc8, 0x0);
                        u64 m27;
                        u64 m28;
                        if (y6 != 0) {
                            u64 v35 = At<u64>(loc8, 0x8);  // warm 1
                            u64 t26 = (u64)(-r6);  // warm 1
                            u64 t27 = (u64)((v34 > r6) ? v34 : r6);  // warm 1
                            u64 t28 = (u64)(r6 + v35);  // warm 1
                            u64 t29 = (u64)(t28 - 0x1ull);  // warm 1
                            u64 t30 = (u64)(t29 & t26);  // warm 1
                            u64 t31 = (u64)(t30 + y6);  // warm 1
                            m27 = t27;  // warm 1
                            m28 = t31;  // warm 1
                        } else {
                            u64 v36 = At<u64>(loc8, 0x8);
                            m27 = v34;
                            m28 = v36;
                        }
                        At<u64>(loc8, 0x0) = m27;
                        At<u64>(loc8, 0x8) = m28;
                        m36 = r6;
                    } else {
                        u64 m34;
                        if (m9 != 0x8CC6B80u) {
                            u64 v37 = At<u64>(self, 0x8);
                            u64 m32;
                            if (m13 != 0) {
                                u64 v38 = self->mUnk10;
                                u64 m29;
                                u64 l4 = (u64)m13;
                                u64 l5 = v37;
                                for (;;) {
                                    u64 t32 = (u64)(v38 - l5);
                                    u64 t33 = (u64)((l4 < t32) ? l4 : t32);
                                    if (t33 == 0) {
                                        u64 v39 = self->mUnk00;  // warm 1
                                        u64 v40 = At<u64>((void*)v39, 0x20);  // warm 1
                                        u64 r7 = ((u64 (*)(void*, u64, u32))v40)(self, l4, (u64)m13);  // warm 1
                                        if ((((u32)r7 >> 0) & 1) != 0) {  // warm 1
                                            u64 v41 = At<u64>(self, 0x30);  // warm 1
                                            At<u64>(self, 0x8) = l5;  // warm 1
                                            u64 t34 = (u64)(v41 + (u64)m13);  // warm 1
                                            At<u64>(self, 0x30) = t34;  // warm 1
                                            m29 = r7;  // warm 1
                                            break;
                                        } else {
                                            m29 = r7;  // warm 1
                                            break;
                                        }
                                    } else {
                                        u64 t35 = (u64)(t33 + l5);
                                        u64 t36 = (u64)(l4 - t33);
                                        if ((u8*)l4 == (u8*)t33) {
                                            u64 v42 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t35;
                                            u64 t37 = (u64)(v42 + (u64)m13);
                                            At<u64>(self, 0x30) = t37;
                                            m29 = m10;
                                            break;
                                        } else {
                                            u64 nl4 = t36;
                                            u64 nl5 = t35;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m32 = m29;
                            } else {
                                u64 v43 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v37;
                                u64 t38 = (u64)(v43 + (u64)m13);
                                At<u64>(self, 0x30) = t38;
                                m32 = m10;
                            }
                            m34 = m32;
                        } else {
                            u64 r8 = Fn_710066E570((loc8 + 0x0), self, (u64)m13);
                            m34 = r8;
                        }
                        m36 = m34;
                    }
                    m38 = m36;
                }
                m65 = m38;
            } else {
                u64 m63;
                if (m9 == 0x3027C889u) {
                    Pair2 p9 = Fn_710066E83C(self, 0x0, (u64)m13);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    u64 v44 = At<u64>(loc8, 0x0);
                    u64 m40;
                    u64 m41;
                    if (y9 != 0) {
                        u64 v45 = At<u64>(loc8, 0x8);  // warm 1
                        u64 t39 = (u64)(-r9);  // warm 1
                        u64 t40 = (u64)((v44 > r9) ? v44 : r9);  // warm 1
                        u64 t41 = (u64)(r9 + v45);  // warm 1
                        u64 t42 = (u64)(t41 - 0x1ull);  // warm 1
                        u64 t43 = (u64)(t42 & t39);  // warm 1
                        u64 t44 = (u64)(t43 + y9);  // warm 1
                        m40 = t40;  // warm 1
                        m41 = t44;  // warm 1
                    } else {
                        u64 v46 = At<u64>(loc8, 0x8);
                        m40 = v44;
                        m41 = v46;
                    }
                    At<u64>(loc8, 0x0) = m40;
                    At<u64>(loc8, 0x8) = m41;
                    m63 = r9;
                } else {
                    u64 m61;
                    if (m9 == 0x5B4C5BB6u) {
                        Pair2 p10 = Fn_710066E3B8(self, 0x0, (u64)m13);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u64 v47 = At<u64>(loc8, 0x0);
                        u64 m42;
                        u64 m43;
                        if (y10 != 0) {
                            u64 v48 = At<u64>(loc8, 0x8);  // warm 1
                            u64 t45 = (u64)(-r10);  // warm 1
                            u64 t46 = (u64)((v47 > r10) ? v47 : r10);  // warm 1
                            u64 t47 = (u64)(r10 + v48);  // warm 1
                            u64 t48 = (u64)(t47 - 0x1ull);  // warm 1
                            u64 t49 = (u64)(t48 & t45);  // warm 1
                            u64 t50 = (u64)(t49 + y10);  // warm 1
                            m42 = t46;  // warm 1
                            m43 = t50;  // warm 1
                        } else {
                            u64 v49 = At<u64>(loc8, 0x8);
                            m42 = v47;
                            m43 = v49;
                        }
                        At<u64>(loc8, 0x0) = m42;
                        At<u64>(loc8, 0x8) = m43;
                        m61 = r10;
                    } else {
                        u64 m59;
                        if (m9 == 0x1BC10FDAu) {
                            u32 v50 = (u32)self->mUnk29;
                            At<u32>(loc8, 0x14) = 0x0;
                            u32 m46;
                            u32 m45;
                            u64 m44;
                            if (v50 == 0) {
                                u64 r11 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // warm 1
                                u32 v51 = At<u32>(loc8, 0x14);  // warm 1
                                u32 v52 = self->mUnk38;  // warm 1
                                m46 = v52;  // warm 1
                                m45 = v51;  // warm 1
                                m44 = r11;  // warm 1
                            } else {
                                u64 v53 = self->mUnk20;
                                u64 v54 = At<u64>(self, 0x8);
                                u64 t51 = (u64)((u8*)v53) + v54;
                                u32 v55 = At<u32>((void*)t51, 0x0);
                                At<void*>(self, 0x8) = (u8*)v54 + 0x4;
                                u64 v56 = At<u64>(self, 0x30);
                                At<void*>(self, 0x30) = (u8*)v56 + 0x4;
                                m46 = m12;
                                m45 = v55;
                                m44 = m10;
                            }
                            u32 m47;
                            if (m46 == 0) {
                                u32 t52 = (u32)((u32)(m45) >> 24 | ((u32)(m45) >> 8 & 0xFF00) | ((u32)(m45) << 8 & 0xFF0000) | (u32)(m45) << 24);  // cold
                                m47 = t52;  // cold
                            } else {
                                m47 = m45;
                            }
                            u64 m52;
                            u64 m53;
                            u64 m50;
                            if (m47 == 0) {
                                u64 v57 = At<u64>(loc8, 0x0);  // warm 1
                                u64 v58 = At<u64>(loc8, 0x8);  // warm 1
                                m52 = v57;  // warm 1
                                m53 = v58;  // warm 1
                                m50 = m44;  // warm 1
                            } else {
                                Pair2 p12 = Fn_71001543E0(self, (u64)m47, 0x0);
                                u64 r12 = p12.x;
                                u64 y12 = p12.y;
                                u64 v59 = At<u64>(loc8, 0x0);
                                u64 v60 = At<u64>(loc8, 0x8);
                                u64 m48;
                                u64 m49;
                                if (y12 == 0) {
                                    m48 = v59;
                                    m49 = v60;
                                } else {
                                    u64 t53 = (u64)((r12 > 0x1ull) ? r12 : 0x0ull + 1);
                                    u64 t54 = (u64)(t53 + v60);
                                    u64 t55 = (u64)((v59 > t53) ? v59 : t53);
                                    u64 t56 = (u64)(t54 - 0x1ull);
                                    u64 t57 = (u64)(-t53);
                                    u64 t58 = (u64)(t56 & t57);
                                    u64 t59 = (u64)(t58 + y12);
                                    m48 = t55;
                                    m49 = t59;
                                }
                                m52 = m48;
                                m53 = m49;
                                m50 = r12;
                            }
                            At<u64>(loc8, 0x0) = m52;
                            At<u64>(loc8, 0x8) = m53;
                            m59 = m50;
                        } else {
                            u64 v61 = At<u64>(self, 0x8);
                            u64 m57;
                            if (m13 != 0) {
                                u64 v62 = self->mUnk10;
                                u64 m54;
                                u64 l6 = (u64)m13;
                                u64 l7 = v61;
                                for (;;) {
                                    u64 t60 = (u64)(v62 - l7);
                                    u64 t61 = (u64)((l6 < t60) ? l6 : t60);
                                    if (t61 == 0) {
                                        u64 v63 = self->mUnk00;  // warm 1
                                        u64 v64 = At<u64>((void*)v63, 0x20);  // warm 1
                                        u64 r13 = ((u64 (*)(void*, u64, u32))v64)(self, l6, (u64)m13);  // warm 1
                                        if ((((u32)r13 >> 0) & 1) != 0) {  // warm 1
                                            u64 v65 = At<u64>(self, 0x30);  // warm 1
                                            At<u64>(self, 0x8) = l7;  // warm 1
                                            u64 t62 = (u64)(v65 + (u64)m13);  // warm 1
                                            At<u64>(self, 0x30) = t62;  // warm 1
                                            m54 = r13;  // warm 1
                                            break;
                                        } else {
                                            m54 = r13;  // warm 1
                                            break;
                                        }
                                    } else {
                                        u64 t63 = (u64)(t61 + l7);
                                        u64 t64 = (u64)(l6 - t61);
                                        if ((u8*)l6 == (u8*)t61) {
                                            u64 v66 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t63;
                                            u64 t65 = (u64)(v66 + (u64)m13);
                                            At<u64>(self, 0x30) = t65;
                                            m54 = m10;
                                            break;
                                        } else {
                                            u64 nl6 = t64;
                                            u64 nl7 = t63;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                }
                                m57 = m54;
                            } else {
                                u64 v67 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v61;
                                u64 t66 = (u64)(v67 + (u64)m13);
                                At<u64>(self, 0x30) = t66;
                                m57 = m10;
                            }
                            m59 = m57;
                        }
                        m61 = m59;
                    }
                    m63 = m61;
                }
                m65 = m63;
            }
            u32 t67 = (u32)((u32)l1 + 0x1u);
            if (t67 != t2) {
                u64 nl0 = m65;
                u64 nl1 = (u64)t67;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v68 = At<u64>(loc8, 0x0);
    u64 v69 = At<u64>(loc8, 0x8);
    u64 t68 = (u64)((v68 > 0x8ull) ? v68 : 0x8ull);
    u64 t69 = (u64)(-v68);
    u64 t70 = (u64)((u64)((u64)v68 + 0x18F) & t69);
    u64 t71 = (u64)(t70 + v69);
    u64 t72 = (u64)((v69 == 0x0ull) ? 0x190ull : t71);
    u64 t73 = (u64)((v69 == 0x0ull) ? 0x8ull : t68);
    return Pair2{t73, t72};
}
