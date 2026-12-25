// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF2E0[] __asm__("g_71013CF2E0");
u32 Fn_KeyGreaterE80C48(void*, u64) __asm__("_Z16KeyGreaterE80C48PK9KeyE80C48S1_");

struct ObjE80960 {
    u8 mData[1];
};

u32 GetE80960(ObjE80960* self, u64 a1);

// 0x7100E80960
u32 GetE80960(ObjE80960* self, u64 a1) {
    u32 r0 = Fn_KeyGreaterE80C48(self, a1);
    u64 t0 = (u64)(((u32)(r0 & 0x1u) != 0) ? (u64)(u64)self : (u64)a1);
    u64 t1 = (u64)(((u32)(r0 & 0x1u) != 0) ? (u64)a1 : (u64)(u64)self);
    u32 v0 = (u32)At<u8>((void*)t0, 0xA);
    u32 v1 = (u32)At<u8>((void*)t1, 0xA);
    u32 t2 = (u32)(v0 - v1);
    u32 m1;
    u32 m2;
    if ((s32)(v0 - v1) < 0) {
        u32 t3 = (u32)((((s64)(s32)t2 + (s64)(s32)0x3Cu) > 0) ? t2 : 0xFFFFFFC4u);
        u32 t4 = (u32)(t3 + v1);
        u32 t5 = (u32)(t4 - v0);
        u32 t6 = (u32)((t4 != v0) ? 1 : 0);
        u32 t7 = (u32)(t5 - t6);
        u64 t8 = (u64)((u64)(u64)(u32)t7 * (u64)(u64)(u32)0x88888889u);
        u64 t9 = (u64)(t8 >> 37);
        u32 t10 = (u32)((t4 != v0) ? (u32)t9 + 1 : (u32)t9);
        u32 t11 = (u32)(t2 + t10 * 0x3Cu);
        u32 t12 = (u32)(~t10);
        u32 t13 = (u32)(t11 + 0x3Cu);
        m1 = t12;
        m2 = t13;
    } else {
        m1 = 0x0;
        m2 = t2;
    }
    u32 v2 = (u32)At<u8>((void*)t0, 0x9);
    u32 t14 = (u32)(m1 + v2);
    u32 v3 = (u32)At<u8>((void*)t1, 0x9);
    u32 t15 = (u32)(t14 - v3);
    u32 m5;
    u32 m3;
    if ((s32)(t14 - v3) < 0) {
        u32 t16 = (u32)(v3 - m1);
        u32 t17 = (u32)((((s64)(s32)t15 + (s64)(s32)0x3Cu) > 0) ? t15 : 0xFFFFFFC4u);
        u32 t18 = (u32)(t16 + t17);
        u32 t19 = (u32)(t18 - v2);
        u32 t20 = (u32)((t18 != v2) ? 1 : 0);
        u32 t21 = (u32)(t19 - t20);
        u64 t22 = (u64)((u64)(u64)(u32)t21 * (u64)(u64)(u32)0x88888889u);
        u64 t23 = (u64)(t22 >> 37);
        u32 t24 = (u32)((t18 != v2) ? (u32)t23 + 1 : (u32)t23);
        u32 t25 = (u32)(t15 + t24 * 0x3Cu);
        u32 t26 = (u32)(~t24);
        u32 t27 = (u32)(t25 + 0x3Cu);
        m5 = t26;
        m3 = t27;
    } else {
        m5 = 0x0;
        m3 = t15;
    }
    u32 v4 = (u32)At<u8>((void*)t0, 0x8);
    u32 t28 = (u32)(m5 + v4);
    u32 v5 = (u32)At<u8>((void*)t1, 0x8);
    u32 t29 = (u32)(t28 - v5);
    u32 m8;
    u32 m7;
    if ((s32)(t28 - v5) < 0) {
        u32 t30 = (u32)(v5 - m5);
        u32 t31 = (u32)((((s64)(s32)t29 + (s64)(s32)0x18u) > 0) ? t29 : 0xFFFFFFE8u);
        u32 t32 = (u32)(t30 + t31);
        u32 t33 = (u32)(t32 - v4);
        u32 t34 = (u32)((t32 != v4) ? 1 : 0);
        u32 t35 = (u32)(t33 - t34);
        u64 t36 = (u64)((u64)(u64)(u32)t35 * (u64)(u64)(u32)0xAAAAAAABu);
        u64 t37 = (u64)(t36 >> 36);
        u32 t38 = (u32)((t32 != v4) ? (u32)t37 + 1 : (u32)t37);
        u32 t39 = (u32)(t29 + t38 * 0x18u);
        u32 t40 = (u32)(~t38);
        u32 t41 = (u32)(t39 + 0x18u);
        m8 = t40;
        m7 = t41;
    } else {
        m8 = 0x0;
        m7 = t29;
    }
    u32 v6 = (u32)At<u8>((void*)t0, 0x1);
    u32 t42 = (u32)(m8 + v6);
    u32 v7 = (u32)At<u8>((void*)t1, 0x0);
    u32 v8 = (u32)At<u8>((void*)t1, 0x1);
    u32 v9 = At<u32>((void*)t1, 0x4);
    u32 t43 = (u32)(t42 - v8);
    u32 t44 = (u32)(v7 - 0x1u);
    u32 m18;
    if (t44 != 0x1u) {
        u64 t45 = (u64)((u64)t44 & 0xFFull);
        u64 t46 = (u64)(G_71013CF2E0) + t45;
        u32 v10 = (u32)At<u8>((void*)t46, 0x0);
        m18 = v10;
    } else {
        u32 t47 = (u32)(v9 & 0x3u);
        u32 m16;
        if (t47 != 0) {
            u64 t48 = (u64)((u64)t44 & 0xFFull);
            u64 t49 = (u64)(G_71013CF2E0) + t48;
            u32 v11 = (u32)At<u8>((void*)t49, 0x0);
            m16 = v11;
        } else {
            u32 t50 = (u32)(v9 * 0xC28F5C29u);
            u32 t51 = (u32)((t50 >> 2) | (t50 << ((32 - 2) & 31)));
            u32 m13;
            if (t51 > 0x28F5C28u) {
                m13 = 0x1D;
            } else {
                u64 t52 = (u64)((u64)(u64)(u32)v9 * (u64)(u64)(u32)0x51EB851Fu);
                u64 t53 = (u64)(t52 >> 39);
                u32 t54 = (u32)(v9 - (u32)t53 * 0x190u);
                u32 m11;
                if (t54 == 0) {
                    m11 = 0x1D;
                } else {
                    u64 t55 = (u64)((u64)t44 & 0xFFull);
                    u64 t56 = (u64)(G_71013CF2E0) + t55;
                    u32 v12 = (u32)At<u8>((void*)t56, 0x0);
                    m11 = v12;
                }
                m13 = m11;
            }
            m16 = m13;
        }
        m18 = m16;
    }
    u32 m38;
    u32 m37;
    u32 m36;
    if (((t43 >> 31) & 1) != 0) {
        u32 m29;
        u32 m28;
        u32 m27;
        u64 l0 = (u64)t43;
        u64 l1 = (u64)v9;
        u64 l2 = (u64)v7;
        u64 l3 = (u64)m18;
        for (;;) {
            u32 t57 = (u32)((u32)l2 + 0x1u);
            u32 t58 = (u32)(t57 & 0xFFu);
            u32 t59 = (u32)((t58 > 0xCu) ? 0x1u : (u32)l2 + 1);
            u32 t60 = (u32)((t58 > 0xCu) ? (u32)l1 + 1 : (u32)l1);
            u32 t61 = (u32)(t59 - 0x1u);
            u32 t62 = (u32)(t60 & 0x3u);
            u32 t63 = (u32)(t61 & 0xFFu);
            u32 m25;
            if ((t63 == 0x1u) ? t62 != 0x0u : 1) {
                u64 t64 = (u64)((u64)t61 & 0xFFull);
                u64 t65 = (u64)(G_71013CF2E0) + t64;
                u32 v13 = (u32)At<u8>((void*)t65, 0x0);
                m25 = v13;
            } else {
                u32 t66 = (u32)(t60 * 0xC28F5C29u);
                u32 t67 = (u32)((t66 >> 2) | (t66 << ((32 - 2) & 31)));
                u32 m22;
                if (t67 > 0x28F5C28u) {
                    m22 = 0x1D;
                } else {
                    u64 t68 = (u64)((u64)(u64)(u32)t60 * (u64)(u64)(u32)0x51EB851Fu);
                    u64 t69 = (u64)(t68 >> 39);
                    u32 t70 = (u32)(t60 - (u32)t69 * 0x190u);
                    u32 m20;
                    if (t70 == 0) {
                        m20 = 0x1D;
                    } else {
                        u64 t71 = (u64)((u64)t61 & 0xFFull);
                        u64 t72 = (u64)(G_71013CF2E0) + t71;
                        u32 v14 = (u32)At<u8>((void*)t72, 0x0);
                        m20 = v14;
                    }
                    m22 = m20;
                }
                m25 = m22;
            }
            u32 t73 = (u32)((u32)l0 + (u32)l3);
            if (((t73 >> 31) & 1) != 0) {
                u64 nl0 = (u64)t73;
                u64 nl1 = (u64)t60;
                u64 nl2 = (u64)t59;
                u64 nl3 = (u64)m25;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m29 = t59;
                m28 = t60;
                m27 = t73;
                break;
            }
        }
        m38 = m29;
        m37 = m28;
        m36 = m27;
    } else {
        m38 = v7;
        m37 = v9;
        m36 = t43;
    }
    u32 v15 = (u32)At<u8>((void*)t0, 0x0);
    u32 t74 = (u32)(v15 - (u32)(u8)m38);
    u32 v16 = At<u32>((void*)t0, 0x4);
    u32 m46;
    if (((t74 >> 31) & 1) != 0) {
        u32 t75 = (u32)(m38 & 0xFFu);
        u32 t76 = (u32)((((s64)(s32)t74 + (s64)(s32)0xCu) > 0) ? t74 : 0xFFFFFFF4u);
        u32 t77 = (u32)(~m37);
        u32 t78 = (u32)(v16 + t77);
        u32 t79 = (u32)(t76 + t75);
        u32 t80 = (u32)(t79 - v15);
        u32 t81 = (u32)((t79 != v15) ? 1 : 0);
        u32 t82 = (u32)(t80 - t81);
        u64 t83 = (u64)((u64)(u64)(u32)t82 * (u64)(u64)(u32)0xAAAAAAABu);
        u32 t84 = (u32)(t78 - t81);
        u64 t85 = (u64)(t83 >> 35);
        u32 t86 = (u32)(t84 - (u32)t85);
        m46 = t86;
    } else {
        u32 t87 = (u32)(v16 - m37);
        m46 = t87;
    }
    u32 t88 = (u32)(m2 + m3 * 0x3Cu);
    u32 t89 = (u32)(t88 + m7 * 0xE10u);
    u32 t90 = (u32)(t89 + m36 * 0x15180u);
    u32 t91 = (u32)(t90 + m46 * 0x1E18558u);
    return t91;
}
