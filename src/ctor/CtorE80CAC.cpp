// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF2E0[] __asm__("g_71013CF2E0");

struct ObjE80CAC {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mPad2[0x2];
    u32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
};

Pair2 Fn_7100E80CAC(ObjE80CAC* self, u8* a1) __asm__("Fn_7100E80CAC");

// 0x7100E80CAC
Pair2 Fn_7100E80CAC(ObjE80CAC* self, u8* a1) {
    u32 v0 = (u32)self->mUnk0A;
    u32 v1 = (u32)At<u8>(a1, 0xA);
    u32 t0 = (u32)(v1 + v0);
    u32 t1 = (u32)(t0 & 0xFFu);
    u32 t2 = (u32)(t1 << 16);
    u32 m4;
    if (t1 < 0x3Cu) {
        m4 = t2;
    } else {
        u32 m2;
        u64 l0 = (u64)t2;
        for (;;) {
            u32 t3 = (u32)((u32)l0 + (0xC40u << 12));
            u32 t4 = (u32)((u32)l0 & 0xFF0000FFu);
            u32 t5 = (u32)((u32)l0 + 0x100u);
            u32 t6 = (u32)(t5 & 0xFF00u);
            u32 t7 = (u32)(t3 & 0xFF0000u);
            u32 t8 = (u32)((t3 >> 16) & 0xFF);
            u32 t9 = (u32)(t6 | t4);
            u32 t10 = (u32)(t9 | t7);
            if (t8 > 0x3Bu) {
                l0 = (u64)t10;
                continue;
            } else {
                m2 = t10;
                break;
            }
        }
        m4 = m2;
    }
    u32 v2 = (u32)self->mUnk09;
    u32 t11 = (u32)(v2 + (m4 >> 8));
    u32 v3 = (u32)At<u8>(a1, 0x9);
    u32 t12 = (u32)(t11 + v3);
    u32 t13 = (u32)(t12 & 0xFFu);
    u32 t14 = (u32)((m4 & ~((u32)0xFF << 8)) | ((t12 & 0xFF) << 8));
    u32 m11;
    if (t13 < 0x3Cu) {
        m11 = t14;
    } else {
        u32 m9;
        u64 l1 = (u64)t14;
        for (;;) {
            u32 t15 = (u32)((u32)l1 + 0xC400u);
            u32 t16 = (u32)((u32)l1 & 0xFFFF0000u);
            u32 t17 = (u32)((u32)l1 + 0x1u);
            u32 t18 = (u32)((t16 & ~(u32)0xFF) | ((t17 >> 0) & 0xFF));
            u32 t19 = (u32)(t15 & 0xFF00u);
            u32 t20 = (u32)((t15 >> 8) & 0xFF);
            u32 t21 = (u32)(t18 | t19);
            if (t20 > 0x3Bu) {
                l1 = (u64)t21;
                continue;
            } else {
                m9 = t21;
                break;
            }
        }
        m11 = m9;
    }
    u32 v4 = (u32)self->mUnk08;
    u32 t22 = (u32)(v4 + m11);
    u32 v5 = (u32)At<u8>(a1, 0x8);
    u32 t23 = (u32)(t22 + v5);
    u32 t24 = (u32)(t23 & 0xFFu);
    u32 t25 = (u32)((m11 & ~(u32)0xFF) | ((t23 >> 0) & 0xFF));
    u32 m19;
    u32 m18;
    if (t24 < 0x18u) {
        m19 = 0x0;
        m18 = t25;
    } else {
        u32 m16;
        u32 m15;
        u64 l2 = (u64)t25;
        u64 l3 = 0x0;
        for (;;) {
            u32 t26 = (u32)((u32)l2 + 0xE8u);
            u32 t27 = (u32)((u32)l3 + 0x1u);
            u32 t28 = (u32)(((u32)l2 & ~(u32)0xFF) | ((t26 >> 0) & 0xFF));
            u32 t29 = (u32)(t26 & 0xFFu);
            if (t29 > 0x17u) {
                u64 nl2 = (u64)t28;
                u64 nl3 = (u64)t27;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m16 = t27;
                m15 = t28;
                break;
            }
        }
        m19 = m16;
        m18 = m15;
    }
    u32 v6 = (u32)self->mUnk01;
    u32 t30 = (u32)(v6 + m19);
    u32 v7 = (u32)self->mUnk00;
    u32 v8 = (u32)At<u8>(a1, 0x1);
    u32 v9 = self->mUnk04;
    u32 t31 = (u32)(v7 - 0x1u);
    u32 t32 = (u32)(t30 + v8);
    u32 t33 = (u32)(v9 & 0x3u);
    u32 m24;
    if ((t31 == 0x1u) ? t33 != 0x0u : 1) {
        u64 t34 = (u64)((u64)t31 & 0xFFull);
        u64 t35 = (u64)(G_71013CF2E0) + t34;
        u32 v10 = (u32)At<u8>((void*)t35, 0x0);
        m24 = v10;
    } else {
        u32 t36 = (u32)(v9 * 0xC28F5C29u);
        u32 t37 = (u32)((t36 >> 2) | (t36 << ((32 - 2) & 31)));
        u32 m21;
        if (t37 > 0x28F5C28u) {
            m21 = 0x1D;
        } else {
            u64 t38 = (u64)((u64)(u64)(u32)v9 * (u64)(u64)(u32)0x51EB851Fu);
            u64 t39 = (u64)(t38 >> 39);
            u32 t40 = (u32)(v9 - (u32)t39 * 0x190u);
            u32 m20;
            if (t40 == 0) {
                m20 = 0x1D;
            } else {
                u64 t41 = (u64)((u64)t31 & 0xFFull);
                u64 t42 = (u64)(G_71013CF2E0) + t41;
                u32 v11 = (u32)At<u8>((void*)t42, 0x0);
                m20 = v11;
            }
            m21 = m20;
        }
        m24 = m21;
    }
    u32 m42;
    u64 m43;
    u32 m48;
    if (m24 <= (u32)(u8)t32) {
        u32 m36;  // cold
        u64 m37;  // cold
        u32 m41;  // cold
        u64 l4 = (u64)(u64)self;  // cold
        u64 l5 = (u64)v9;  // cold
        u64 l6 = (u64)m24;  // cold
        u64 l7 = (u64)v7;  // cold
        u64 l8 = (u64)t32;  // cold
        for (;;) {  // cold
            u32 t43 = (u32)((u32)l7 + 0x1u);  // cold
            u32 t44 = (u32)(t43 & 0xFFu);  // cold
            u32 m34;  // cold
            u32 m32;  // cold
            u64 m33;  // cold
            if (t44 >= 0xDu) {  // cold
                u32 t45 = (u32)((u32)l5 + 0x1u);  // cold
                u64 t46 = (u64)(0x0ull & 0xFFull);  // cold
                u64 t47 = (u64)(G_71013CF2E0) + t46;  // cold
                u32 v12 = (u32)At<u8>((void*)t47, 0x0);  // cold
                m34 = v12;  // cold
                m32 = 0x1;  // cold
                m33 = (u64)t45;  // cold
            } else {
                u32 t48 = (u32)((u32)l7 & 0xFFu);  // cold
                u32 m30;  // cold
                u32 m29;  // cold
                if (t48 != 0x1u) {  // cold
                    u64 t49 = (u64)(l7 & 0xFFull);  // cold
                    u64 t50 = (u64)(G_71013CF2E0) + t49;  // cold
                    u32 v13 = (u32)At<u8>((void*)t50, 0x0);  // cold
                    m30 = v13;  // cold
                    m29 = t43;  // cold
                } else {
                    u32 t51 = (u32)((u32)l5 & 0x3u);  // cold
                    u32 m28;  // cold
                    u32 m27;  // cold
                    if (t51 != 0) {  // cold
                        u64 t52 = (u64)(l7 & 0xFFull);  // cold
                        u64 t53 = (u64)(G_71013CF2E0) + t52;  // cold
                        u32 v14 = (u32)At<u8>((void*)t53, 0x0);  // cold
                        m28 = v14;  // cold
                        m27 = t43;  // cold
                    } else {
                        u32 t54 = (u32)((u32)l5 * 0xC28F5C29u);  // cold
                        u32 t55 = (u32)((t54 >> 2) | (t54 << ((32 - 2) & 31)));  // cold
                        u32 m26;  // cold
                        if (t55 > 0x28F5C28u) {  // cold
                            m26 = 0x1D;  // cold
                        } else {
                            u64 t56 = (u64)((u64)(u64)(u32)(u32)l5 * (u64)(u64)(u32)0x51EB851Fu);  // cold
                            u64 t57 = (u64)(t56 >> 39);  // cold
                            u32 t58 = (u32)((u32)l5 - (u32)t57 * 0x190u);  // cold
                            u32 m25;  // cold
                            if (t58 == 0) {  // cold
                                m25 = 0x1D;  // cold
                            } else {
                                u64 t59 = (u64)(0x1ull & 0xFFull);  // cold
                                u64 t60 = (u64)(G_71013CF2E0) + t59;  // cold
                                u32 v15 = (u32)At<u8>((void*)t60, 0x0);  // cold
                                m25 = v15;  // cold
                            }
                            m26 = m25;  // cold
                        }
                        m28 = m26;  // cold
                        m27 = 0x2;  // cold
                    }
                    m30 = m28;  // cold
                    m29 = m27;  // cold
                }
                m34 = m30;  // cold
                m32 = m29;  // cold
                m33 = l5;  // cold
            }
            u32 t61 = (u32)((u32)l8 - (u32)l6);  // cold
            if (m34 <= (u32)(u8)t61) {  // cold
                u64 nl4 = (u64)m32;  // cold
                u64 nl5 = m33;  // cold
                u64 nl6 = (u64)m34;  // cold
                u64 nl7 = (u64)m32;  // cold
                u64 nl8 = (u64)t61;  // cold
                l4 = nl4;  // cold
                l5 = nl5;  // cold
                l6 = nl6;  // cold
                l7 = nl7;  // cold
                l8 = nl8;  // cold
                continue;
            } else {
                m36 = m32;  // cold
                m37 = m33;  // cold
                m41 = t61;  // cold
                break;
            }
        }
        m42 = m36;  // cold
        m43 = m37;  // cold
        m48 = m41;  // cold
    } else {
        m42 = v7;
        m43 = (u64)v9;
        m48 = t32;
    }
    u32 v16 = (u32)At<u8>(a1, 0x0);
    u32 t62 = (u32)(v16 + m42);
    u32 t63 = (u32)(t62 & 0xFFu);
    u64 m49;
    u32 m50;
    if (t63 < 0xDu) {
        m49 = m43;
        m50 = t62;
    } else {
        u32 t64 = (u32)(t62 - 0xDu);
        u32 t65 = (u32)(t64 & 0xFFu);
        u32 t66 = (u32)(t65 * 0xABu);
        u32 t67 = (u32)(t66 >> 11);
        u32 t68 = (u32)((u32)m43 + (t66 >> 11));
        u32 t69 = (u32)(t64 - t67 * 0xCu);
        u32 t70 = (u32)(t68 + 0x1u);
        u32 t71 = (u32)(t69 + 0x1u);
        m49 = (u64)t70;
        m50 = t71;
    }
    u32 v17 = At<u32>(a1, 0x4);
    u64 t72 = (u64)((u64)m48 & 0xFFull);
    u64 t73 = (u64)(t72 << 8);
    u32 t74 = (u32)(v17 + (u32)m49);
    u64 t75 = (u64)(t73 | ((u64)t74 << 32));
    u64 t76 = (u64)((t75 & ~(u64)0xFF) | (((u64)m50 >> 0) & 0xFF));
    return Pair2{t76, (u64)m18};
}
