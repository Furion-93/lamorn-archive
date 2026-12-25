// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC");

struct ObjE57E0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

u32 Fn_71000E57E0(ObjE57E0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71000E57E0");

// 0x71000E57E0
u32 Fn_71000E57E0(ObjE57E0* self, u8* a1, u8* a2, u8* a3) {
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
    f32 t2 = v8 * v3;
    f32 v11 = At<f32>(G_71013BEEAC, 0);
    f32 t3 = v10 - v6;
    f32 v12 = At<f32>(a1, 0x0);
    f32 t4 = t1 * v3;
    f32 t5 = __builtin_elementwise_fma(v12, v7, t2);
    f32 t6 = __builtin_elementwise_fma(v12, t0, t4);
    f32 t7 = __builtin_elementwise_fma(v5, v9, t5);
    f32 t8 = __builtin_elementwise_fma(v5, t3, t6);
    f32 t9 = __builtin_fabsf(t7);
    f32 t10 = __builtin_fabsf(t8);
    f32 m8;
    f32 m4;
    f32 m9;
    f32 m2;
    f32 m3;
    u32 m108;
    if (!(t9 < v11)) {
        f32 t11 = 1.0f / t9;
        f32 t12 = t8 * t7;
        f32 v14 = At<f32>(a1, 0x30);
        f32 m0;
        f32 m1;
        if (!(t12 < 0.0f)) {
            f32 t13 = -(v14);  // cold
            f32 t14 = t13 - t10;  // cold
            f32 t15 = v14 - t10;  // cold
            m0 = t14;  // cold
            m1 = t15;  // cold
        } else {
            f32 t16 = t10 - v14;
            f32 t17 = t10 + v14;
            m0 = t16;
            m1 = t17;
        }
        f32 t18 = t11 * m0;
        f32 t19 = t11 * m1;
        f32 t20 = (t8 >= 0.0f) ? 1.0f : -1.0f;
        f32 t24 = 0.0f;
        if (!((!(t18 > 0.0f))))  // cold
            t24 = (f32)(v12 * t20);  // cold
        f32 t25 = 0.0f;
        if (!((!(t18 > 0.0f))))  // cold
            t25 = (f32)(v5 * t20);  // cold
        f32 t26 = (!(t18 > 0.0f)) ? 0.0f : t18;
        f32 t27 = 1.0f;
        if (!((!(t18 > 0.0f))))  // cold
            t27 = (f32)(v3 * t20);  // cold
        f32 t28 = 3.4028234663852886e+38f - t19;
        f32 t29 = (t28 >= 0.0f) ? t19 : 3.4028234663852886e+38f;
        m8 = t26;
        m4 = t25;
        m9 = t29;
        m2 = t24;
        m3 = t27;
        goto tail0;
    }
    {
        f32 v13 = At<f32>(a1, 0x30);
        if (!(t10 > v13)) {
            m8 = 0.0f;
            m4 = 0.0f;
            m9 = 3.4028234663852886e+38f;
            m2 = 0.0f;
            m3 = 1.0f;
            goto tail0;
        } else {
            goto tail1;
        }
        tail1:;
        {
        }
        m108 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        f32 v15 = At<f32>(a1, 0x4);
        f32 v16 = At<f32>(a1, 0x14);
        f32 t30 = v8 * v16;
        f32 v17 = At<f32>(a1, 0x24);
        f32 t31 = __builtin_elementwise_fma(v15, v7, t30);
        f32 t32 = __builtin_elementwise_fma(v17, v9, t31);
        f32 t33 = t1 * v16;
        f32 t34 = __builtin_elementwise_fma(v15, t0, t33);
        f32 t35 = __builtin_elementwise_fma(v17, t3, t34);
        f32 t36 = __builtin_fabsf(t32);
        f32 t37 = __builtin_fabsf(t35);
        f32 m23;
        f32 m14;
        f32 m24;
        f32 m12;
        f32 m13;
        u32 m86;
        if (!(t36 < v11)) {
            f32 t38 = t35 * t32;
            f32 v19 = At<f32>(a1, 0x34);
            f32 t39 = 1.0f / t36;
            f32 m11;
            f32 m10;
            if (!(t38 < 0.0f)) {
                f32 t40 = -(v19);  // warm 1
                f32 t41 = t40 - t37;  // warm 1
                f32 t42 = v19 - t37;  // warm 1
                m11 = t41;  // warm 1
                m10 = t42;  // warm 1
            } else {
                f32 t43 = t37 - v19;
                f32 t44 = t37 + v19;
                m11 = t43;
                m10 = t44;
            }
            f32 t45 = t39 * m11;
            f32 t46 = t39 * m10;
            f32 t47 = (t35 >= 0.0f) ? 1.0f : -1.0f;
            f32 t51 = (!(t45 > m8)) ? m8 : t45;
            f32 t52 = m4;
            if (!((!(t45 > m8))))  // cold
                t52 = (f32)(v17 * t47);  // cold
            f32 t53 = m9 - t46;
            f32 t54 = m2;
            if (!((!(t45 > m8))))  // cold
                t54 = (f32)(v15 * t47);  // cold
            f32 t55 = m3;
            if (!((!(t45 > m8))))  // cold
                t55 = (f32)(v16 * t47);  // cold
            f32 t56 = (t53 >= 0.0f) ? t46 : m9;
            m23 = t51;
            m14 = t52;
            m24 = t56;
            m12 = t54;
            m13 = t55;
            goto tail4;
        }
        {
            f32 v18 = At<f32>(a1, 0x34);
            if (t37 > v18) {
                goto tail5;
            } else {
                m23 = m8;
                m14 = m4;
                m24 = m9;
                m12 = m2;
                m13 = m3;
                goto tail4;
            }
            tail5:;
            {
            }
            m86 = 0x0;
            goto tail7;
        }
        tail4:;
        {
            f32 v20 = At<f32>(a1, 0x8);
            f32 v21 = At<f32>(a1, 0x18);
            f32 t57 = v8 * v21;
            f32 v22 = At<f32>(a1, 0x28);
            f32 t58 = __builtin_elementwise_fma(v20, v7, t57);
            f32 t59 = t1 * v21;
            f32 t60 = __builtin_elementwise_fma(v20, t0, t59);
            f32 t61 = __builtin_elementwise_fma(v22, v9, t58);
            f32 t62 = __builtin_elementwise_fma(v22, t3, t60);
            f32 t63 = __builtin_fabsf(t61);
            f32 t64 = __builtin_fabsf(t62);
            f32 m35;
            f32 m33;
            f32 m27;
            f32 m28;
            f32 m32;
            u32 m64;
            if (!(t63 < v11)) {
                f32 t65 = 1.0f / t63;
                f32 t66 = t62 * t61;
                f32 v24 = At<f32>(a1, 0x38);
                f32 m25;
                f32 m26;
                if (!(t66 < 0.0f)) {
                    f32 t67 = -(v24);  // warm 2
                    f32 t68 = t67 - t64;  // warm 2
                    f32 t69 = v24 - t64;  // warm 2
                    m25 = t68;  // warm 2
                    m26 = t69;  // warm 2
                } else {
                    f32 t70 = t64 - v24;
                    f32 t71 = t64 + v24;
                    m25 = t70;
                    m26 = t71;
                }
                f32 t72 = t65 * m25;
                f32 t73 = t65 * m26;
                f32 t74 = (t62 >= 0.0f) ? 1.0f : -1.0f;
                f32 t78 = (!(t72 > m23)) ? m23 : t72;
                f32 t79 = m14;
                if (!((!(t72 > m23))))  // cold
                    t79 = (f32)(v22 * t74);  // cold
                f32 t80 = m24 - t73;
                f32 t81 = m12;
                if (!((!(t72 > m23))))  // cold
                    t81 = (f32)(v20 * t74);  // cold
                f32 t82 = m13;
                if (!((!(t72 > m23))))  // cold
                    t82 = (f32)(v21 * t74);  // cold
                f32 t83 = (t80 >= 0.0f) ? t73 : m24;
                m35 = t83;
                m33 = t78;
                m27 = t81;
                m28 = t82;
                m32 = t79;
                goto tail8;
            }
            {
                f32 v23 = At<f32>(a1, 0x38);
                if (!(t64 > v23)) {
                    m35 = m24;
                    m33 = m23;
                    m27 = m12;
                    m28 = m13;
                    m32 = m14;
                    goto tail8;
                }
                m64 = 0x0;
                goto tail9;
            }
            tail8:;
            {
                u32 m50;
                if (m35 <= 0.0f) {
                    m50 = 0x0;
                } else {
                    u32 m46;
                    if (m35 < m33) {
                        m46 = 0x0;
                    } else {
                        f32 v25 = self->mUnk30;
                        u32 m42;
                        if (!(m33 > v25)) {
                            u32 m39;  // warm 3
                            if (m33 == 0.0f) {  // warm 3
                                At<u32>(a3, 0x0) = 0x0;  // warm 3
                                m39 = 0x1;  // warm 3
                            } else {
                                At<f32>(a3, 0x0) = m33;  // warm 4
                                At<f32>(a2, 0x0) = m27;  // warm 4
                                At<f32>(a2, 0x4) = m28;  // warm 4
                                At<f32>(a2, 0x8) = m32;  // warm 4
                                m39 = 0x2;  // warm 4
                            }
                            m42 = m39;  // warm 5
                        } else {
                            m42 = 0x0;
                        }
                        m46 = m42;
                    }
                    m50 = m46;
                }
                m64 = m50;
            }
            tail9:;
            m86 = m64;
        }
        tail7:;
        m108 = m86;
    }
    tail3:;
    return m108;
}
