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
Pair2 Fn_71004CCF3C(void*) __asm__("Fn_71004CCF3C");
Pair2 Fn_71004CD0F0(void*) __asm__("Fn_71004CD0F0");
Pair2 Fn_71004CD438(void*) __asm__("Fn_71004CD438");
Pair2 Fn_71004CD5EC(void*) __asm__("Fn_71004CD5EC");
Pair2 Fn_71004CD850(void*) __asm__("Fn_71004CD850");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;

struct Obj4CCB94 {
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

Pair2 Fn_71004CCB94(Obj4CCB94* self) __asm__("Fn_71004CCB94");

// 0x71004CCB94
Pair2 Fn_71004CCB94(Obj4CCB94* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x10) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x10);  // cold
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
    u64 m83;
    if (t2 == 0) {
        At<u64>(frame, 0x8) = 0x1;
        m83 = 0x0;
    } else {
        At<u64>(frame, 0x8) = 0x1;
        u64 m79;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x14) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x14), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(frame, 0x14);  // cold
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
            At<u16>(frame, 0x18) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x18), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(frame, 0x18);  // cold
                u32 v16 = self->mUnk38;  // cold
                m11 = v16;  // cold
                m12 = v15;  // cold
                m10 = r2;  // cold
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
                u32 t6 = (u32)(u32)(((m12 >> 8) & 0x00FF00FF) | ((m12 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m12;
            }
            u64 m75;
            u64 m76;
            if ((s32)m9 <= (s32)0x1E96EB15u) {
                u64 m28;
                u64 m29;
                if (m9 == 0x868412A2u) {
                    Pair2 p3 = Fn_71004CD0F0(self);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 m14;
                    if (y3 == 0) {
                        m14 = l1;
                    } else {
                        u64 v21 = At<u64>(frame, 0x8);
                        u64 t7 = (u64)(-r3);
                        u64 t8 = (u64)((v21 > r3) ? v21 : r3);
                        At<u64>(frame, 0x8) = t8;
                        u64 t9 = (u64)(l1 + r3);
                        u64 t10 = (u64)(t9 - 0x1ull);
                        u64 t11 = (u64)(t10 & t7);
                        u64 t12 = (u64)(t11 + y3);
                        m14 = t12;
                    }
                    m28 = r3;
                    m29 = m14;
                } else {
                    u64 m25;
                    u64 m26;
                    if (m9 == 0x2EC111u) {
                        Pair2 p4 = Fn_71004CD438(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 m15;
                        if (y4 == 0) {
                            m15 = l1;
                        } else {
                            u64 v22 = At<u64>(frame, 0x8);
                            u64 t13 = (u64)(-r4);
                            u64 t14 = (u64)((v22 > r4) ? v22 : r4);
                            At<u64>(frame, 0x8) = t14;
                            u64 t15 = (u64)(l1 + r4);
                            u64 t16 = (u64)(t15 - 0x1ull);
                            u64 t17 = (u64)(t16 & t13);
                            u64 t18 = (u64)(t17 + y4);
                            m15 = t18;
                        }
                        m25 = r4;
                        m26 = m15;
                    } else {
                        u64 m22;
                        u64 m23;
                        if (m9 == 0x691B5A8u) {
                            Pair2 p5 = Fn_71004CD0F0(self);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 m16;
                            if (y5 == 0) {
                                m16 = l1;
                            } else {
                                u64 v23 = At<u64>(frame, 0x8);
                                u64 t19 = (u64)(-r5);
                                u64 t20 = (u64)((v23 > r5) ? v23 : r5);
                                At<u64>(frame, 0x8) = t20;
                                u64 t21 = (u64)(l1 + r5);
                                u64 t22 = (u64)(t21 - 0x1ull);
                                u64 t23 = (u64)(t22 & t19);
                                u64 t24 = (u64)(t23 + y5);
                                m16 = t24;
                            }
                            m22 = r5;
                            m23 = m16;
                        } else {
                            u64 v24 = At<u64>(self, 0x8);
                            u64 m20;
                            if (m13 != 0) {
                                u64 v25 = self->mUnk10;
                                u64 m17;
                                u64 l3 = (u64)m13;
                                u64 l4 = v24;
                                for (;;) {
                                    u64 t25 = (u64)(v25 - l4);
                                    u64 t26 = (u64)((l3 < t25) ? l3 : t25);
                                    if (t26 == 0) {
                                        u64 v26 = self->mUnk00;  // cold
                                        u64 v27 = At<u64>((void*)v26, 0x20);  // cold
                                        u64 r6 = ((u64 (*)(void*, u64))v27)(self, l3);  // cold
                                        if ((((u32)r6 >> 0) & 1) != 0) {  // cold
                                            u64 v28 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l4;  // cold
                                            u64 t27 = (u64)(v28 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t27;  // cold
                                            m17 = r6;  // cold
                                            break;
                                        } else {
                                            m17 = r6;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t28 = (u64)(t26 + l4);
                                        u64 t29 = (u64)(l3 - t26);
                                        if ((u8*)l3 == (u8*)t26) {
                                            u64 v29 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t28;
                                            u64 t30 = (u64)(v29 + (u64)m13);
                                            At<u64>(self, 0x30) = t30;
                                            m17 = m10;
                                            break;
                                        } else {
                                            u64 nl3 = t29;
                                            u64 nl4 = t28;
                                            l3 = nl3;
                                            l4 = nl4;
                                            continue;
                                        }
                                    }
                                }
                                m20 = m17;
                            } else {
                                u64 v30 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v24;
                                u64 t31 = (u64)(v30 + (u64)m13);
                                At<u64>(self, 0x30) = t31;
                                m20 = m10;
                            }
                            m22 = m20;
                            m23 = l1;
                        }
                        m25 = m22;
                        m26 = m23;
                    }
                    m28 = m25;
                    m29 = m26;
                }
                m75 = m28;
                m76 = m29;
            } else {
                u64 m72;
                u64 m73;
                if ((s32)m9 <= (s32)0x6A1BCF60u) {
                    u64 m56;
                    u64 m57;
                    if (m9 == 0x1E96EB16u) {
                        Pair2 p7 = Fn_71004CD850(self);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 m31;
                        if (y7 == 0) {
                            m31 = l1;
                        } else {
                            u64 v31 = At<u64>(frame, 0x8);
                            u64 t32 = (u64)(-r7);
                            u64 t33 = (u64)((v31 > r7) ? v31 : r7);
                            At<u64>(frame, 0x8) = t33;
                            u64 t34 = (u64)(l1 + r7);
                            u64 t35 = (u64)(t34 - 0x1ull);
                            u64 t36 = (u64)(t35 & t32);
                            u64 t37 = (u64)(t36 + y7);
                            m31 = t37;
                        }
                        m56 = r7;
                        m57 = m31;
                    } else {
                        u64 m53;
                        u64 m54;
                        if (m9 != 0x50405E85u) {
                            u64 v32 = At<u64>(self, 0x8);
                            u64 m35;
                            if (m13 != 0) {
                                u64 v33 = self->mUnk10;
                                u64 m32;
                                u64 l5 = (u64)m13;
                                u64 l6 = v32;
                                for (;;) {
                                    u64 t38 = (u64)(v33 - l6);
                                    u64 t39 = (u64)((l5 < t38) ? l5 : t38);
                                    if (t39 == 0) {
                                        u64 v34 = self->mUnk00;  // cold
                                        u64 v35 = At<u64>((void*)v34, 0x20);  // cold
                                        u64 r8 = ((u64 (*)(void*, u64))v35)(self, l5);  // cold
                                        if ((((u32)r8 >> 0) & 1) != 0) {  // cold
                                            u64 v36 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l6;  // cold
                                            u64 t40 = (u64)(v36 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t40;  // cold
                                            m32 = r8;  // cold
                                            break;
                                        } else {
                                            m32 = r8;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t41 = (u64)(t39 + l6);
                                        u64 t42 = (u64)(l5 - t39);
                                        if ((u8*)l5 == (u8*)t39) {
                                            u64 v37 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t41;
                                            u64 t43 = (u64)(v37 + (u64)m13);
                                            At<u64>(self, 0x30) = t43;
                                            m32 = m10;
                                            break;
                                        } else {
                                            u64 nl5 = t42;
                                            u64 nl6 = t41;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        }
                                    }
                                }
                                m35 = m32;
                            } else {
                                u64 v38 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v32;
                                u64 t44 = (u64)(v38 + (u64)m13);
                                At<u64>(self, 0x30) = t44;
                                m35 = m10;
                            }
                            m53 = m35;
                            m54 = l1;
                        } else {
                            u32 v39 = (u32)self->mUnk29;
                            At<u32>(frame, 0x1C) = 0x0;
                            u32 m39;
                            u32 m38;
                            u64 m37;
                            if (v39 == 0) {
                                u64 r9 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);  // cold
                                u32 v40 = At<u32>(frame, 0x1C);  // cold
                                u32 v41 = self->mUnk38;  // cold
                                m39 = v41;  // cold
                                m38 = v40;  // cold
                                m37 = r9;  // cold
                            } else {
                                u64 v42 = self->mUnk20;
                                u64 v43 = At<u64>(self, 0x8);
                                u64 t45 = (u64)((u8*)v42) + v43;
                                u32 v44 = At<u32>((void*)t45, 0x0);
                                At<void*>(self, 0x8) = (u8*)v43 + 0x4;
                                u64 v45 = At<u64>(self, 0x30);
                                At<void*>(self, 0x30) = (u8*)v45 + 0x4;
                                m39 = m11;
                                m38 = v44;
                                m37 = m10;
                            }
                            u32 m40;
                            if (m39 == 0) {
                                u32 t46 = (u32)__builtin_bswap32(m38);  // cold
                                m40 = t46;  // cold
                            } else {
                                m40 = m38;
                            }
                            u64 m49;
                            u64 m50;
                            if (m40 == 0) {
                                m49 = m37;
                                m50 = l1;
                            } else {
                                u64 v46 = At<u64>(frame, 0x8);
                                u64 t47 = (u64)((v46 > 0x8ull) ? v46 : 0x8ull);
                                u64 t48 = (u64)((u64)((u64)l1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                                At<u64>(frame, 0x8) = t47;
                                u64 t49 = (u64)(t48 + ((u64)(u32)m40 << 4));
                                u64 m41;
                                u64 m45;
                                u64 l7 = m37;
                                u64 l8 = t49;
                                u64 l9 = (u64)m40;
                                for (;;) {
                                    Pair2 p10 = Fn_7100154340(self);
                                    u64 r10 = p10.x;
                                    u64 y10 = p10.y;
                                    u64 v47 = At<u64>(frame, 0x8);
                                    u64 t50 = (u64)(l8 + r10);
                                    u64 t51 = (u64)(-r10);
                                    u64 t52 = (u64)(t50 - 0x1ull);
                                    u64 t53 = (u64)(t52 & t51);
                                    u64 t54 = (u64)(t53 + y10);
                                    u64 t55 = (u64)((v47 > r10) ? v47 : r10);
                                    u64 t56 = (u64)((y10 == 0x0ull) ? l8 : t54);
                                    u64 t57 = (u64)((y10 == 0x0ull) ? v47 : t55);
                                    u32 t58 = (u32)((u32)l9 - 0x1u);
                                    At<u64>(frame, 0x8) = t57;
                                    if ((u32)l9 != 0x1u) {
                                        u64 nl7 = r10;
                                        u64 nl8 = t56;
                                        u64 nl9 = (u64)t58;
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m41 = r10;
                                        m45 = t56;
                                        break;
                                    }
                                }
                                m49 = m41;
                                m50 = m45;
                            }
                            m53 = m49;
                            m54 = m50;
                        }
                        m56 = m53;
                        m57 = m54;
                    }
                    m72 = m56;
                    m73 = m57;
                } else {
                    u64 m69;
                    u64 m70;
                    if (m9 == 0x6A1BCF61u) {
                        Pair2 p11 = Fn_71004CD5EC(self);
                        u64 r11 = p11.x;
                        u64 y11 = p11.y;
                        u64 m59;
                        if (y11 == 0) {
                            m59 = l1;
                        } else {
                            u64 v48 = At<u64>(frame, 0x8);
                            u64 t59 = (u64)(-r11);
                            u64 t60 = (u64)((v48 > r11) ? v48 : r11);
                            At<u64>(frame, 0x8) = t60;
                            u64 t61 = (u64)(l1 + r11);
                            u64 t62 = (u64)(t61 - 0x1ull);
                            u64 t63 = (u64)(t62 & t59);
                            u64 t64 = (u64)(t63 + y11);
                            m59 = t64;
                        }
                        m69 = r11;
                        m70 = m59;
                    } else {
                        u64 m66;
                        u64 m67;
                        if (m9 != 0x7ECC452Au) {
                            u64 v49 = At<u64>(self, 0x8);
                            u64 m63;
                            if (m13 != 0) {
                                u64 v50 = self->mUnk10;
                                u64 m60;
                                u64 l10 = (u64)m13;
                                u64 l11 = v49;
                                for (;;) {
                                    u64 t65 = (u64)(v50 - l11);
                                    u64 t66 = (u64)((l10 < t65) ? l10 : t65);
                                    if (t66 == 0) {
                                        u64 v51 = self->mUnk00;  // cold
                                        u64 v52 = At<u64>((void*)v51, 0x20);  // cold
                                        u64 r12 = ((u64 (*)(void*, u64))v52)(self, l10);  // cold
                                        if ((((u32)r12 >> 0) & 1) != 0) {  // cold
                                            u64 v53 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l11;  // cold
                                            u64 t67 = (u64)(v53 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t67;  // cold
                                            m60 = r12;  // cold
                                            break;
                                        } else {
                                            m60 = r12;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t68 = (u64)(t66 + l11);
                                        u64 t69 = (u64)(l10 - t66);
                                        if ((u8*)l10 == (u8*)t66) {
                                            u64 v54 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t68;
                                            u64 t70 = (u64)(v54 + (u64)m13);
                                            At<u64>(self, 0x30) = t70;
                                            m60 = m10;
                                            break;
                                        } else {
                                            u64 nl10 = t69;
                                            u64 nl11 = t68;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        }
                                    }
                                }
                                m63 = m60;
                            } else {
                                u64 v55 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v49;
                                u64 t71 = (u64)(v55 + (u64)m13);
                                At<u64>(self, 0x30) = t71;
                                m63 = m10;
                            }
                            m66 = m63;
                            m67 = l1;
                        } else {
                            Pair2 p13 = Fn_71004CCF3C(self);
                            u64 r13 = p13.x;
                            u64 y13 = p13.y;
                            u64 m65;
                            if (y13 == 0) {
                                m65 = l1;
                            } else {
                                u64 v56 = At<u64>(frame, 0x8);
                                u64 t72 = (u64)(-r13);
                                u64 t73 = (u64)((v56 > r13) ? v56 : r13);
                                At<u64>(frame, 0x8) = t73;
                                u64 t74 = (u64)(l1 + r13);
                                u64 t75 = (u64)(t74 - 0x1ull);
                                u64 t76 = (u64)(t75 & t72);
                                u64 t77 = (u64)(t76 + y13);
                                m65 = t77;
                            }
                            m66 = r13;
                            m67 = m65;
                        }
                        m69 = m66;
                        m70 = m67;
                    }
                    m72 = m69;
                    m73 = m70;
                }
                m75 = m72;
                m76 = m73;
            }
            u32 t78 = (u32)((u32)l2 + 0x1u);
            if (t78 != t2) {
                u64 nl0 = m75;
                u64 nl1 = m76;
                u64 nl2 = (u64)t78;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m79 = m76;
                break;
            }
        }
        m83 = m79;
    }
    u64 v57 = At<u64>(frame, 0x8);
    return {v57, m83};
}
