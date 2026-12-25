// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71003ED934(void*) __asm__("Fn_71003ED934");
Pair2 Fn_71003EDAE8(void*) __asm__("Fn_71003EDAE8");
Pair2 Fn_7100487D14(void*) __asm__("Fn_7100487D14");
Pair2 Fn_71004A6844(void*) __asm__("Fn_71004A6844");
Pair2 Fn_710054C6A4(void*) __asm__("Fn_710054C6A4");
Pair2 Fn_710054CB84(void*) __asm__("Fn_710054CB84");
Pair2 Fn_710055F60C(void*) __asm__("Fn_710055F60C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_Init61B0D0(void*, void*) __asm__("_Z10Init61B0D0P9Obj61B0D0m") NOCAPTURE;
Pair2 Fn_MeasureProperties61AE10(void*) __asm__("_Z23MeasureProperties61AE10R12CInputStream");

struct Obj61A914 {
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

Pair2 Fn_710061A914(Obj61A914* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710061A914");

// 0x710061A914
Pair2 Fn_710061A914(Obj61A914* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    At<u16>(frame, 0x1C) = 0x0;
    At<u64>(frame, 0x8) = 0x1;
    At<u64>(frame, 0x10) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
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
    u64 m76;
    u64 m77;
    if (t2 == 0) {
        m76 = 0x1;
        m77 = 0x0;
    } else {
        u64 m71;
        u64 m72;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                u32 v8 = At<u32>(frame, 0x1C);  // cold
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                u32 v15 = (u32)At<u16>(frame, 0x1C);  // cold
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
            u64 m59;
            u64 m60;
            u64 m61;
            u64 m63;
            u64 m64;
            u64 m58;
            u64 m62;
            u64 m66;
            u64 m67;
            u64 m68;
            if ((s32)m9 <= (s32)0x8048ECAu) {
                u32 m32;
                if ((s32)m9 <= (s32)0xC49746D7u) {
                    if ((s32)m9 > (s32)0x9EB92DB7u) {
                        if (m9 == 0x9EB92DB8u) {
                            Pair2 p3 = Fn_710055F60C(self);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            if (!(y3 == 0)) {
                                m60 = r3;
                                m61 = y3;
                                goto tail2;
                            }
                            m63 = l1;
                            m64 = l2;
                            m62 = r3;
                            goto tail3;
                        } else {
                            if (m9 == 0xAFB7BD0Cu) {
                                goto tail5;
                            } else {
                                m32 = 0xAFBA5F81;
                                goto tail4;
                            }
                        }
                    } else {
                        if (m9 != 0x83A62DBAu) {
                            goto tail0;
                        } else {
                            u32 v21 = (u32)self->mUnk29;
                            At<u32>(frame, 0x1C) = 0x0;
                            u32 m16;
                            u32 m15;
                            u64 m14;
                            if (v21 == 0) {
                                u64 r4 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                                u32 v22 = At<u32>(frame, 0x1C);  // cold
                                u32 v23 = self->mUnk38;  // cold
                                m16 = v23;  // cold
                                m15 = v22;  // cold
                                m14 = r4;  // cold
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
                                u32 t8 = (u32)((u32)(m15) >> 24 | ((u32)(m15) >> 8 & 0xFF00) | ((u32)(m15) << 8 & 0xFF0000) | (u32)(m15) << 24);  // cold
                                m17 = t8;  // cold
                            } else {
                                m17 = m15;
                            }
                            u64 m27;
                            u64 m28;
                            u64 m26;
                            if (m17 == 0) {
                                m27 = l1;
                                m28 = l2;
                                m26 = m14;
                            } else {
                                u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                                u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                                u64 t11 = (u64)(t10 + (u64)(u64)(u32)m17 * (u64)(u64)(u32)0x6E8u);
                                At<u64>(frame, 0x8) = t9;
                                At<u64>(frame, 0x10) = t11;
                                u64 m21;
                                u64 m22;
                                u64 m18;
                                u64 l4 = m14;
                                u64 l5 = t9;
                                u64 l6 = t11;
                                u64 l7 = (u64)m17;
                                for (;;) {
                                    Pair2 p5 = Fn_710054CB84(self);
                                    u64 r5 = p5.x;
                                    u64 y5 = p5.y;
                                    u64 t12 = (u64)(r5 + l6);
                                    u64 t13 = (u64)(-r5);
                                    u64 t14 = (u64)(t12 - 0x1ull);
                                    u64 t15 = (u64)((l5 > r5) ? l5 : r5);
                                    u64 t16 = (u64)(t14 & t13);
                                    u64 t17 = (u64)((y5 == 0x0ull) ? l5 : t15);
                                    u64 t18 = (u64)(t16 + y5);
                                    u64 t19 = (u64)((y5 == 0x0ull) ? l6 : t18);
                                    u32 t20 = (u32)((u32)l7 - 0x1u);
                                    if ((u32)l7 != 0x1u) {
                                        u64 nl4 = r5;
                                        u64 nl5 = t17;
                                        u64 nl6 = t19;
                                        u64 nl7 = (u64)t20;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m21 = t17;
                                        m22 = t19;
                                        m18 = r5;
                                        break;
                                    }
                                }
                                m27 = m21;
                                m28 = m22;
                                m26 = m18;
                            }
                            m63 = m27;
                            m64 = m28;
                            m62 = m26;
                            goto tail3;
                        }
                    }
                } else {
                    if ((s32)m9 > (s32)0xCF65098Fu) {
                        if (m9 == 0xCF650990u) {
                            goto tail10;
                        } else {
                            if (m9 == 0xEB60A266u) {
                                goto tail10;
                            } else {
                                m32 = 0xEDD4D424;
                                goto tail4;
                            }
                        }
                        tail10:;
                        {
                            Pair2 p6 = Fn_71003EDAE8(self);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            if (!(y6 == 0)) {
                                m60 = r6;
                                m61 = y6;
                                goto tail2;
                            }
                            m63 = l1;
                            m64 = l2;
                            m62 = r6;
                            goto tail3;
                        }
                    } else {
                        if (m9 != 0xC49746D8u) {
                            goto tail0;
                        } else {
                            Pair2 p7 = Fn_7100487D14(self);
                            u64 r7 = p7.x;
                            u64 y7 = p7.y;
                            if (!(y7 == 0)) {
                                m60 = r7;
                                m61 = y7;
                                goto tail2;
                            }
                            m63 = l1;
                            m64 = l2;
                            m62 = r7;
                            goto tail3;
                        }
                    }
                }
                tail4:;
                {
                    if (m9 == m32) {
                        goto tail5;
                    } else {
                        goto tail0;
                    }
                }
                tail5:;
                {
                    Pair2 p8 = Fn_71003ED934(self);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    if (!(y8 == 0)) {
                        m60 = r8;
                        m61 = y8;
                        goto tail2;
                    }
                    m63 = l1;
                    m64 = l2;
                    m62 = r8;
                    goto tail3;
                }
            }
            {
                if (!((s32)m9 > (s32)0x22D8A2B7u)) {
                    if (m9 != 0x8048ECBu) {
                        goto tail0;
                    } else {
                        Pair2 p13 = Fn_MeasureProperties61AE10(self);
                        u64 r13 = p13.x;
                        u64 y13 = p13.y;
                        if (!(y13 == 0)) {
                            m60 = r13;
                            m61 = y13;
                            goto tail2;
                        }
                        m63 = l1;
                        m64 = l2;
                        m62 = r13;
                        goto tail3;
                    }
                }
                if (m9 == 0x52619D56u) {
                    Pair2 p9 = Fn_71004A6844(self);
                    u64 r9 = p9.x;
                    u64 y9 = p9.y;
                    if (y9 != 0) {
                        m60 = r9;
                        m61 = y9;
                        goto tail2;
                    }
                    m63 = l1;
                    m64 = l2;
                    m62 = r9;
                    goto tail3;
                }
                if (m9 == 0x22D8A2B8u) {
                    u32 v28 = (u32)self->mUnk29;
                    At<u32>(frame, 0x1C) = 0x0;
                    u32 m36;
                    u32 m35;
                    u64 m34;
                    if (v28 == 0) {
                        u64 r10 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                        u32 v29 = At<u32>(frame, 0x1C);  // cold
                        u32 v30 = self->mUnk38;  // cold
                        m36 = v30;  // cold
                        m35 = v29;  // cold
                        m34 = r10;  // cold
                    } else {
                        u64 v31 = self->mUnk20;
                        u64 v32 = At<u64>(self, 0x8);
                        u64 t21 = (u64)((u8*)v31) + v32;
                        u32 v33 = At<u32>((void*)t21, 0x0);
                        At<void*>(self, 0x8) = (u8*)v32 + 0x4;
                        u64 v34 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v34 + 0x4;
                        m36 = m11;
                        m35 = v33;
                        m34 = m10;
                    }
                    u32 m37;
                    if (m36 == 0) {
                        u32 t22 = (u32)((u32)(m35) >> 24 | ((u32)(m35) >> 8 & 0xFF00) | ((u32)(m35) << 8 & 0xFF0000) | (u32)(m35) << 24);  // cold
                        m37 = t22;  // cold
                    } else {
                        m37 = m35;
                    }
                    u64 m47;
                    u64 m48;
                    u64 m46;
                    if (m37 == 0) {
                        m47 = l1;
                        m48 = l2;
                        m46 = m34;
                    } else {
                        u64 t23 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 t24 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t25 = (u64)(t24 + (u64)(u64)(u32)m37 * (u64)(u64)(u32)0x370u);
                        At<u64>(frame, 0x8) = t23;
                        At<u64>(frame, 0x10) = t25;
                        u64 m41;
                        u64 m42;
                        u64 m38;
                        u64 l8 = m34;
                        u64 l9 = t23;
                        u64 l10 = t25;
                        u64 l11 = (u64)m37;
                        for (;;) {
                            Pair2 p11 = Fn_710054C6A4(self);
                            u64 r11 = p11.x;
                            u64 y11 = p11.y;
                            u64 t26 = (u64)(r11 + l10);
                            u64 t27 = (u64)(-r11);
                            u64 t28 = (u64)(t26 - 0x1ull);
                            u64 t29 = (u64)((l9 > r11) ? l9 : r11);
                            u64 t30 = (u64)(t28 & t27);
                            u64 t31 = (u64)((y11 == 0x0ull) ? l9 : t29);
                            u64 t32 = (u64)(t30 + y11);
                            u64 t33 = (u64)((y11 == 0x0ull) ? l10 : t32);
                            u32 t34 = (u32)((u32)l11 - 0x1u);
                            if ((u32)l11 != 0x1u) {
                                u64 nl8 = r11;
                                u64 nl9 = t31;
                                u64 nl10 = t33;
                                u64 nl11 = (u64)t34;
                                l8 = nl8;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m41 = t31;
                                m42 = t33;
                                m38 = r11;
                                break;
                            }
                        }
                        m47 = m41;
                        m48 = m42;
                        m46 = m38;
                    }
                    m63 = m47;
                    m64 = m48;
                    m62 = m46;
                    goto tail3;
                }
                if (m9 != 0x578E1222u) {
                    goto tail0;
                }
                Pair2 p12 = Fn_Init61B0D0((frame + 0x8), self);
                u64 r12 = p12.x;
                u64 y12 = p12.y;
                At<u64>(frame, 0x8) = r12;
                At<u64>(frame, 0x10) = y12;
                m66 = r12;
                m67 = r12;
                m68 = y12;
                goto tail16;
            }
            tail0:;
            {
                u64 v35 = At<u64>(self, 0x8);
                if (!(m13 != 0)) {
                    m59 = v35;
                    m58 = m10;
                    goto tail1;
                }
                u64 v36 = self->mUnk10;
                u64 m56;
                u64 l12 = (u64)m13;
                u64 l13 = v35;
                for (;;) {
                    u64 t35 = (u64)(v36 - l13);
                    u64 t36 = (u64)((l12 < t35) ? l12 : t35);
                    if (t36 == 0) {
                        u64 v37 = self->mUnk00;  // cold
                        u64 v38 = At<u64>((void*)v37, 0x20);  // cold
                        u64 r14 = ((u64 (*)(void*, u64))v38)(self, l12);  // cold
                        if ((((u32)r14 >> 0) & 1) != 0) {  // cold
                            m59 = l13;  // cold
                            m58 = r14;  // cold
                            goto tail1;  // cold
                        } else {
                            m56 = r14;  // cold
                            break;
                        }
                    } else {
                        u64 t37 = (u64)(t36 + l13);
                        u64 t38 = (u64)(l12 - t36);
                        if (l12 == t36) {
                            m59 = t37;
                            m58 = m10;
                            goto tail1;
                        } else {
                            u64 nl12 = t38;
                            u64 nl13 = t37;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        }
                    }
                }
                m66 = m56;
                m67 = l1;
                m68 = l2;
                goto tail16;
            }
            tail1:;
            {
                u64 v39 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m59;
                u64 t39 = (u64)(v39 + (u64)m13);
                At<u64>(self, 0x30) = t39;
                m66 = m58;
                m67 = l1;
                m68 = l2;
                goto tail16;
            }
            tail2:;
            {
                u64 t40 = (u64)(m60 + l2);
                u64 t41 = (u64)(-m60);
                u64 t42 = (u64)(t40 - 0x1ull);
                u64 t43 = (u64)((l1 > m60) ? l1 : m60);
                u64 t44 = (u64)(t42 & t41);
                u64 t45 = (u64)(t44 + m61);
                m63 = t43;
                m64 = t45;
                m62 = m60;
                goto tail3;
            }
            tail3:;
            {
                At<u64>(frame, 0x8) = m63;
                At<u64>(frame, 0x10) = m64;
                m66 = m62;
                m67 = m63;
                m68 = m64;
                goto tail16;
            }
            tail16:;
            u32 t46 = (u32)((u32)l3 + 0x1u);
            if (t46 != t2) {
                u64 nl0 = m66;
                u64 nl1 = m67;
                u64 nl2 = m68;
                u64 nl3 = (u64)t46;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m71 = m67;
                m72 = m68;
                break;
            }
        }
        m76 = m71;
        m77 = m72;
    }
    return Pair2{m76, m77};
}
