// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct ObjE5AA0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

u32 Fn_71000E5AA0(ObjE5AA0* self, u8* a1) __asm__("Fn_71000E5AA0");

// 0x71000E5AA0
u32 Fn_71000E5AA0(ObjE5AA0* self, u8* a1) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(a1, 0xC);
    f32 v3 = At<f32>(a1, 0x10);
    f32 t0 = v0 - v2;
    f32 v4 = At<f32>(a1, 0x1C);
    f32 v5 = At<f32>(a1, 0x20);
    f32 v6 = At<f32>(a1, 0x2C);
    f32 v7 = self->mUnk24;
    f32 v8 = self->mUnk28;
    f32 v9 = self->mUnk2C;
    f32 t1 = v1 - v4;
    f32 v10 = self->mUnk08;
    f32 t2 = v10 - v6;
    f32 v11 = At<f32>(a1, 0x0);
    f32 t3 = v8 * v3;
    f32 t4 = t1 * v3;
    f32 t5 = __builtin_elementwise_fma(v11, v7, t3);
    f32 t6 = __builtin_elementwise_fma(v11, t0, t4);
    f32 t7 = __builtin_elementwise_fma(v5, v9, t5);
    f32 t8 = __builtin_elementwise_fma(v5, t2, t6);
    f32 v12 = At<f32>(G_71013BEEAC, 0);
    f32 t9 = __builtin_fabsf(t7);
    f32 t10 = __builtin_fabsf(t8);
    f32 m10;
    f32 m13;
    f32 m9;
    f32 m2;
    f32 m8;
    f32 m5;
    f32 m11;
    f32 m30;
    f32 m31;
    f32 m23;
    f32 m14;
    f32 m22;
    f32 m17;
    f32 m26;
    f32 m38;
    f32 m34;
    u32 m75;
    if (t9 < v12) {
        f32 v13 = At<f32>(a1, 0x30);  // cold
        if (t10 > v13) {  // cold
            goto tail5;  // cold
        } else {
            m2 = 0.0f;  // cold
            m5 = 3.4028234663852886e+38f;  // cold
            goto tail0;  // cold
        }
    } else {
        f32 t11 = 1.0f / t9;
        f32 t12 = t8 * t7;
        f32 v14 = At<f32>(a1, 0x30);
        f32 m1;
        f32 m0;
        if (!(t12 < 0.0f)) {
            f32 t13 = -(v14);  // cold
            f32 t14 = t13 - t10;  // cold
            f32 t15 = v14 - t10;  // cold
            m1 = t14;  // cold
            m0 = t15;  // cold
        } else {
            f32 t16 = t10 - v14;
            f32 t17 = t10 + v14;
            m1 = t16;
            m0 = t17;
        }
        f32 t18 = t11 * m1;
        f32 t19 = t11 * m0;
        f32 t20 = 0.0f - t18;
        f32 t21 = (t20 >= 0.0f) ? 0.0f : t18;
        f32 t22 = 3.4028234663852886e+38f - t19;
        f32 t23 = (t22 >= 0.0f) ? t19 : 3.4028234663852886e+38f;
        m2 = t21;
        m5 = t23;
        goto tail0;
    }
    tail0:;
    {
        f32 v15 = At<f32>(a1, 0x4);
        f32 v16 = At<f32>(a1, 0x14);
        f32 t24 = v8 * v16;
        f32 v17 = At<f32>(a1, 0x24);
        f32 t25 = __builtin_elementwise_fma(v15, v7, t24);
        f32 t26 = t1 * v16;
        f32 t27 = __builtin_elementwise_fma(v15, t0, t26);
        f32 t28 = __builtin_elementwise_fma(v17, v9, t25);
        f32 t29 = __builtin_elementwise_fma(v17, t2, t27);
        f32 t30 = __builtin_fabsf(t28);
        f32 t31 = __builtin_fabsf(t29);
        if (t30 < v12) {
            f32 v18 = At<f32>(a1, 0x34);  // cold
            if (!(t31 > v18)) {  // cold
                m14 = m2;  // cold
                m17 = m5;  // cold
                goto tail2;  // cold
            } else {
                goto tail5;  // cold
            }
        } else {
            f32 t32 = t29 * t28;
            f32 v19 = At<f32>(a1, 0x34);
            f32 t33 = 1.0f / t30;
            f32 m7;
            f32 m6;
            if (!(t32 < 0.0f)) {
                f32 t34 = -(v19);  // cold
                f32 t35 = t34 - t31;  // cold
                f32 t36 = v19 - t31;  // cold
                m7 = t35;  // cold
                m6 = t36;  // cold
            } else {
                f32 t37 = t31 - v19;
                f32 t38 = t31 + v19;
                m7 = t37;
                m6 = t38;
            }
            m10 = t33;
            m13 = m7;
            m9 = m6;
            m8 = m2;
            m11 = m5;
            goto tail1;
        }
    }
    tail1:;
    {
        f32 t39 = m10 * m13;
        f32 t40 = m10 * m9;
        f32 t41 = m8 - t39;
        f32 t42 = m11 - t40;
        f32 t43 = (t41 >= 0.0f) ? m8 : t39;
        f32 t44 = (t42 >= 0.0f) ? t40 : m11;
        m14 = t43;
        m17 = t44;
        goto tail2;
    }
    tail2:;
    {
        f32 v20 = At<f32>(a1, 0x8);
        f32 v21 = At<f32>(a1, 0x18);
        f32 t45 = v8 * v21;
        f32 v22 = At<f32>(a1, 0x28);
        f32 t46 = __builtin_elementwise_fma(v20, v7, t45);
        f32 t47 = t1 * v21;
        f32 t48 = __builtin_elementwise_fma(v20, t0, t47);
        f32 t49 = __builtin_elementwise_fma(v22, v9, t46);
        f32 t50 = __builtin_elementwise_fma(v22, t2, t48);
        f32 t51 = __builtin_fabsf(t49);
        f32 t52 = __builtin_fabsf(t50);
        if (t51 < v12) {
            f32 v23 = At<f32>(a1, 0x38);  // cold
            if (!(t52 > v23)) {  // cold
                m38 = m17;  // cold
                m34 = m14;  // cold
                goto tail4;  // cold
            } else {
                goto tail5;  // cold
            }
        } else {
            f32 t53 = 1.0f / t51;
            f32 t54 = t50 * t49;
            f32 v24 = At<f32>(a1, 0x38);
            f32 m21;
            f32 m20;
            if (!(t54 < 0.0f)) {
                f32 t55 = -(v24);  // cold
                f32 t56 = t55 - t52;  // cold
                f32 t57 = v24 - t52;  // cold
                m21 = t56;  // cold
                m20 = t57;  // cold
            } else {
                f32 t58 = t52 - v24;
                f32 t59 = t52 + v24;
                m21 = t58;
                m20 = t59;
            }
            m30 = t53;
            m31 = m21;
            m23 = m20;
            m22 = m14;
            m26 = m17;
            goto tail3;
        }
    }
    tail3:;
    {
        f32 t60 = m30 * m31;
        f32 t61 = m30 * m23;
        f32 t62 = m22 - t60;
        f32 t63 = m26 - t61;
        f32 t64 = (t62 >= 0.0f) ? m22 : t60;
        f32 t65 = (t63 >= 0.0f) ? t61 : m26;
        m38 = t65;
        m34 = t64;
        goto tail4;
    }
    tail4:;
    {
        u32 m50;
        if (m38 <= 0.0f) {
            m50 = 0x0;
        } else {
            u32 m48;
            if (m38 < m34) {
                m48 = 0x0;
            } else {
                f32 v25 = self->mUnk30;
                u32 m46;
                if (m34 > v25) {
                    m46 = 0x0;
                } else {
                    u32 t66 = (u32)((!(m34 == 0.0f)) ? 0x2u : 0x0u + 1);
                    m46 = t66;
                }
                m48 = m46;
            }
            m50 = m48;
        }
        m75 = m50;
        goto tail7;
    }
    tail5:;
    {
        m75 = 0x0;
        goto tail7;
    }
    tail7:;
    return m75;
}
