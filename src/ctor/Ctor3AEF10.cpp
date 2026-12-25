// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj3AEF10 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

u32 Fn_71003AEF10(Obj3AEF10* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71003AEF10");

// 0x71003AEF10
u32 Fn_71003AEF10(Obj3AEF10* self, u8* a1, u8* a2, u8* a3) {
    f32 v0 = self->mUnk24;
    f32 v1 = G_71013BEEAC;
    f32 t0 = __builtin_fabsf(v0);
    f32 v2 = At<f32>(a1, 0xC);
    f32 v3 = At<f32>(a1, 0x0);
    f32 v4 = self->mUnk00;
    f32 m10;
    f32 m7;
    f32 m6;
    f32 m11;
    u32 m104;
    if (!(t0 < v1)) {
        f32 t1 = 1.0f / v0;
        f32 m4;
        f32 m3;
        f32 m1;
        f32 m0;
        if (v0 < 0.0f) {
            f32 t2 = v2 - v4;  // cold
            f32 t3 = v3 - v4;  // cold
            f32 t4 = t2 * t1;  // cold
            f32 t5 = __builtin_fmaxf(t4, 0.0f);  // cold
            f32 t6 = (!(t4 >= 0.0f)) ? 1.0f : 0.0f;  // cold
            f32 t7 = (!(t4 >= 0.0f)) ? 0.0f : 1.0f;  // cold
            m4 = t3;  // cold
            m3 = t5;  // cold
            m1 = t6;  // cold
            m0 = t7;  // cold
        } else {
            f32 t8 = v3 - v4;
            f32 t9 = v2 - v4;
            f32 t10 = t8 * t1;
            f32 t11 = __builtin_fmaxf(t10, 0.0f);
            f32 t12 = (!(t10 >= 0.0f)) ? 1.0f : 0.0f;
            f32 t13 = (!(t10 >= 0.0f)) ? 0.0f : -1.0f;
            m4 = t9;
            m3 = t11;
            m1 = t12;
            m0 = t13;
        }
        f32 t14 = m4 * t1;
        f32 t15 = 3.4028234663852886e+38f - t14;
        f32 t16 = (t15 >= 0.0f) ? t14 : 3.4028234663852886e+38f;
        m10 = m3;
        m7 = m1;
        m6 = m0;
        m11 = t16;
        goto tail0;
    }
    {
        if (!((!(v4 < v3)) ? v4 > v2 : 1)) {
            m10 = 0.0f;
            m7 = 1.0f;
            m6 = 0.0f;
            m11 = 3.4028234663852886e+38f;
            goto tail0;
        }
        m104 = 0x0;
        goto tail1;
    }
    tail0:;
    {
        f32 v5 = self->mUnk28;
        f32 t17 = __builtin_fabsf(v5);
        f32 v6 = At<f32>(a1, 0x10);
        f32 v7 = At<f32>(a1, 0x4);
        f32 v8 = self->mUnk04;
        f32 m25;
        f32 m20;
        f32 m19;
        f32 m26;
        u32 m89;
        if (!(t17 < v1)) {
            f32 t18 = 1.0f / v5;
            f32 m18;
            f32 m17;
            f32 m14;
            f32 m13;
            if (v5 < 0.0f) {
                f32 t19 = v6 - v8;  // cold
                f32 t20 = v7 - v8;  // cold
                f32 t21 = t19 * t18;  // cold
                f32 t22 = (!(t21 >= m10)) ? m7 : 1.0f;  // cold
                f32 t23 = (!(t21 >= m10)) ? m6 : 0.0f;  // cold
                f32 t24 = (!(t21 >= m10)) ? m10 : t21;  // cold
                m18 = t20;  // cold
                m17 = t24;  // cold
                m14 = t22;  // cold
                m13 = t23;  // cold
            } else {
                f32 t25 = v7 - v8;
                f32 t26 = v6 - v8;
                f32 t27 = t25 * t18;
                f32 t28 = (!(t27 >= m10)) ? m7 : -1.0f;
                f32 t29 = (!(t27 >= m10)) ? m6 : 0.0f;
                f32 t30 = (!(t27 >= m10)) ? m10 : t27;
                m18 = t26;
                m17 = t30;
                m14 = t28;
                m13 = t29;
            }
            f32 t31 = m18 * t18;
            f32 t32 = m11 - t31;
            f32 t33 = (t32 >= 0.0f) ? t31 : m11;
            m25 = m17;
            m20 = m14;
            m19 = m13;
            m26 = t33;
            goto tail2;
        }
        {
            if (!(v8 < v7)) {
                if (!(v8 > v6)) {
                    m25 = m10;
                    m20 = m7;
                    m19 = m6;
                    m26 = m11;
                    goto tail2;
                }
            }
            m89 = 0x0;
            goto tail3;
        }
        tail2:;
        {
            f32 v9 = self->mUnk2C;
            f32 t34 = __builtin_fabsf(v9);
            f32 v10 = At<f32>(a1, 0x14);
            f32 v11 = At<f32>(a1, 0x8);
            f32 v12 = self->mUnk08;
            f32 m44;
            f32 m43;
            f32 m38;
            f32 m39;
            f32 m45;
            u32 m74;
            if (!(t34 < v1)) {
                f32 t35 = 1.0f / v9;
                f32 m37;
                f32 m35;
                f32 m30;
                f32 m31;
                f32 m36;
                if (v9 < 0.0f) {
                    f32 t36 = v10 - v12;  // cold
                    f32 t37 = t36 * t35;  // cold
                    f32 t38 = (!(t37 >= m25)) ? 0.0f : 1.0f;  // cold
                    f32 t39 = (!(t37 >= m25)) ? m20 : 0.0f;  // cold
                    f32 t40 = (!(t37 >= m25)) ? m19 : 0.0f;  // cold
                    f32 t41 = (!(t37 >= m25)) ? m25 : t37;  // cold
                    f32 t42 = v11 - v12;  // cold
                    m37 = t42;  // cold
                    m35 = t41;  // cold
                    m30 = t40;  // cold
                    m31 = t39;  // cold
                    m36 = t38;  // cold
                } else {
                    f32 t43 = v11 - v12;
                    f32 t44 = t43 * t35;
                    f32 t45 = (!(t44 >= m25)) ? 0.0f : -1.0f;
                    f32 t46 = v10 - v12;
                    f32 t47 = (!(t44 >= m25)) ? m20 : 0.0f;
                    f32 t48 = (!(t44 >= m25)) ? m19 : 0.0f;
                    f32 t49 = (!(t44 >= m25)) ? m25 : t44;
                    m37 = t46;
                    m35 = t49;
                    m30 = t48;
                    m31 = t47;
                    m36 = t45;
                }
                f32 t50 = m37 * t35;
                f32 t51 = m26 - t50;
                f32 t52 = (t51 >= 0.0f) ? t50 : m26;
                m44 = t52;
                m43 = m35;
                m38 = m30;
                m39 = m31;
                m45 = m36;
                goto tail4;
            }
            {
                if (!(v12 < v11)) {
                    if (!(v12 > v10)) {
                        m44 = m26;
                        m43 = m25;
                        m38 = m19;
                        m39 = m20;
                        m45 = 0.0f;
                        goto tail4;
                    }
                }
                m74 = 0x0;
                goto tail5;
            }
            tail4:;
            {
                u32 m61;
                if (m44 <= 0.0f) {
                    m61 = 0x0;
                } else {
                    u32 m57;
                    if (m44 < m43) {
                        m57 = 0x0;
                    } else {
                        f32 v13 = self->mUnk30;
                        u32 m53;
                        if (m43 > v13) {
                            m53 = 0x0;
                        } else {
                            u32 m50;
                            if (m43 == 0.0f) {
                                At<u32>(a3, 0x0) = 0x0;  // cold
                                m50 = 0x1;  // cold
                            } else {
                                At<f32>(a3, 0x0) = m43;
                                At<f32>(a2, 0x0) = m38;
                                At<f32>(a2, 0x4) = m39;
                                At<f32>(a2, 0x8) = m45;
                                m50 = 0x2;
                            }
                            m53 = m50;
                        }
                        m57 = m53;
                    }
                    m61 = m57;
                }
                m74 = m61;
            }
            tail5:;
            m89 = m74;
        }
        tail3:;
        m104 = m89;
    }
    tail1:;
    return m104;
}
