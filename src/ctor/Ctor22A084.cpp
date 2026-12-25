// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA08[] __asm__("g_71013BEA08") __attribute__((aligned(8)));

struct Obj22A084 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC4];
    u8 mUnkC8;  // 0xC8
};

struct Ret22A084 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mUnk18;  // 0x18
    u8 mUnk19;  // 0x19
    u8 mPad1A[0x2];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
};

Ret22A084 Init22A084(Obj22A084* self, u8* a1, u8* a2);

// 0x710022A084
Ret22A084 Init22A084(Obj22A084* self, u8* a1, u8* a2) {
    Ret22A084 ret;
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    f32 v3 = At<f32>(a2, 0x0);
    f32 v4 = At<f32>(a2, 0x4);
    f32 v5 = At<f32>(a2, 0x8);
    u32 v6 = self->mUnk00;
    if (v6 == 0) {
        u32 t0 = (u32)(0x0u & 0x1u);
        u32 t1 = (u32)(0x0u & 0x1u);
        ret.mUnk00 = v0;
        ret.mUnk1C = 0x1;
        ret.mUnk04 = v1;
        ret.mUnk08 = v2;
        ret.mUnk0C = v3;
        ret.mUnk10 = v4;
        ret.mUnk14 = v5;
        ret.mUnk18 = (u8)t0;
        ret.mUnk19 = (u8)t1;
        return ret;
    } else {
        u32 v7 = (u32)self->mUnkC8;
        f32 v8 = At<f32>(G_71013BEA08, 0);
        f32 l0 = v1;
        f32 l1 = v2;
        f32 l2 = v0;
        f32 l3 = v5;
        f32 l4 = v4;
        f32 l5 = v3;
        u64 l6 = 0x0;
        u64 l7 = (u64)((u64)self + 0x10);
        u64 l8 = 0x0;
        u64 l9 = 0x0;
        for (;;) {
            u32 t2 = (u32)(v7 >> ((u32)l6 & 31));
            if (((t2 >> 0) & 1) == 0) {
                if ((u64)v6 != (u64)((u64)l6 + 0x1)) {
                    u64 nl6 = (u64)((u64)l6 + 0x1);
                    u64 nl7 = (u64)((u64)l7 + 0x10);
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    u32 t3 = (u32)((u32)l9 & 0x1u);
                    u32 t4 = (u32)((u32)l8 & 0x1u);
                    ret.mUnk00 = l2;
                    ret.mUnk1C = 0x1;
                    ret.mUnk04 = l0;
                    ret.mUnk08 = l1;
                    ret.mUnk0C = l5;
                    ret.mUnk10 = l4;
                    ret.mUnk14 = l3;
                    ret.mUnk18 = (u8)t3;
                    ret.mUnk19 = (u8)t4;
                    return ret;
                }
            } else {
                f32 v9 = At<f32>((void*)l7, -0xC);
                f32 v10 = At<f32>((void*)l7, -0x8);
                f32 t5 = l0 * v10;
                f32 v11 = At<f32>((void*)l7, -0x4);
                f32 v12 = At<f32>((void*)l7, 0x0);
                f32 t6 = __builtin_elementwise_fma(v9, l2, t5);
                f32 t7 = __builtin_elementwise_fma(v11, l1, t6);
                f32 t8 = l4 * v10;
                f32 t9 = __builtin_elementwise_fma(v9, l5, t8);
                f32 t10 = __builtin_elementwise_fma(v11, l3, t9);
                u32 t11 = (u32)((t7 >= v12) ? 1 : 0);
                u32 t12 = (u32)((t10 >= v12) ? 1 : 0);
                u32 t13 = (u32)(t11 | (t12 << 1));
                if (t13 == 0x2u) {
                    f32 t14 = l2 - l5;
                    f32 t15 = l0 - l4;
                    f32 t16 = l1 - l3;
                    [[gnu::nodebug]] f32 t17 = t15 * v10;
                    [[gnu::nodebug]] f32 t18 = __builtin_elementwise_fma(t14, v9, t17);
                    f32 t19 = __builtin_elementwise_fma(t16, v11, t18);
                    f32 t20 = __builtin_fabsf(t19);
                    f32 m1;
                    if (t20 < v8) {
                        m1 = 1.0f;
                    } else {
                        f32 t21 = t10 - v12;
                        f32 t22 = -(t21);
                        f32 t23 = t22 / t19;
                        f32 t24 = 0.0f - t23;
                        f32 t25 = (t24 >= 0.0f) ? 0.0f : t23;
                        f32 t26 = t25 + -1.0f;
                        f32 t27 = (t26 >= 0.0f) ? 1.0f : t25;
                        m1 = t27;
                    }
                    f32 t28 = 1.0f - m1;
                    f32 t29 = l2 * m1;
                    f32 t30 = l0 * m1;
                    f32 t31 = l1 * m1;
                    f32 t32 = __builtin_elementwise_fma(l5, t28, t29);
                    f32 t33 = __builtin_elementwise_fma(l4, t28, t30);
                    f32 t34 = __builtin_elementwise_fma(l3, t28, t31);
                    if ((u64)v6 != (u64)((u64)l6 + 0x1)) {
                        f32 nl3 = t34;
                        f32 nl4 = t33;
                        f32 nl5 = t32;
                        u64 nl6 = (u64)((u64)l6 + 0x1);
                        u64 nl7 = (u64)((u64)l7 + 0x10);
                        u64 nl8 = 0x1;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        u32 t35 = (u32)((u32)l9 & 0x1u);
                        u32 t36 = (u32)(0x1u & 0x1u);
                        ret.mUnk00 = l2;
                        ret.mUnk1C = 0x1;
                        ret.mUnk04 = l0;
                        ret.mUnk08 = l1;
                        ret.mUnk0C = t32;
                        ret.mUnk10 = t33;
                        ret.mUnk14 = t34;
                        ret.mUnk18 = (u8)t35;
                        ret.mUnk19 = (u8)t36;
                        return ret;
                    }
                } else {
                    if (t13 == 0x3u) {
                        ret.mUnk1C = 0x0;
                        return ret;
                    } else {
                        f32 m4;
                        f32 m5;
                        f32 m8;
                        u64 m12;
                        if (t13 == 0x1u) {
                            f32 t37 = l5 - l2;
                            f32 t38 = l4 - l0;
                            f32 t39 = l3 - l1;
                            [[gnu::nodebug]] f32 t40 = t38 * v10;
                            [[gnu::nodebug]] f32 t41 = __builtin_elementwise_fma(t37, v9, t40);
                            f32 t42 = __builtin_elementwise_fma(t39, v11, t41);
                            f32 t43 = __builtin_fabsf(t42);
                            f32 m3;
                            if (t43 < v8) {
                                m3 = 1.0f;
                            } else {
                                f32 t44 = t7 - v12;
                                f32 t45 = -(t44);
                                f32 t46 = t45 / t42;
                                f32 t47 = 0.0f - t46;
                                f32 t48 = (t47 >= 0.0f) ? 0.0f : t46;
                                f32 t49 = t48 + -1.0f;
                                f32 t50 = (t49 >= 0.0f) ? 1.0f : t48;
                                m3 = t50;
                            }
                            f32 t51 = 1.0f - m3;
                            f32 t52 = l5 * m3;
                            f32 t53 = __builtin_elementwise_fma(l2, t51, t52);
                            f32 t54 = l4 * m3;
                            f32 t55 = __builtin_elementwise_fma(l0, t51, t54);
                            f32 t56 = l3 * m3;
                            f32 t57 = __builtin_elementwise_fma(l1, t51, t56);
                            m4 = t55;
                            m5 = t57;
                            m8 = t53;
                            m12 = 0x1;
                        } else {
                            m4 = l0;
                            m5 = l1;
                            m8 = l2;
                            m12 = l9;
                        }
                        if ((u64)v6 != (u64)((u64)l6 + 0x1)) {
                            f32 nl0 = m4;
                            f32 nl1 = m5;
                            f32 nl2 = m8;
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x10);
                            u64 nl9 = m12;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l6 = nl6;
                            l7 = nl7;
                            l9 = nl9;
                            continue;
                        } else {
                            u32 t58 = (u32)((u32)m12 & 0x1u);
                            u32 t59 = (u32)((u32)l8 & 0x1u);
                            ret.mUnk00 = m8;
                            ret.mUnk1C = 0x1;
                            ret.mUnk04 = m4;
                            ret.mUnk08 = m5;
                            ret.mUnk0C = l5;
                            ret.mUnk10 = l4;
                            ret.mUnk14 = l3;
                            ret.mUnk18 = (u8)t58;
                            ret.mUnk19 = (u8)t59;
                            return ret;
                        }
                    }
                }
            }
        }
    }
}
