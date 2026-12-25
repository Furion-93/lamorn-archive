// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj2B9510 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

u32 Fn_71002B9510(Obj2B9510* self, u8* a1) __asm__("Fn_71002B9510");

// 0x71002B9510
u32 Fn_71002B9510(Obj2B9510* self, u8* a1) {
    f32 v0 = self->mUnk24;
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = G_71013BEEAC;
    f32 v2 = At<f32>(a1, 0xC);
    f32 v3 = At<f32>(a1, 0x0);
    f32 v4 = self->mUnk00;
    f32 m5;
    f32 m6;
    u32 m66;
    if (!(t0 < v1)) {
        f32 t1 = 1.0f / v0;
        f32 m1;
        f32 m0;
        if (v0 < 0.0f) {
            f32 t2 = v2 - v4;
            f32 t3 = v3 - v4;
            f32 t4 = t2 * t1;
            f32 t5 = 0.0f - t4;
            f32 t6 = (t5 >= 0.0f) ? 0.0f : t4;
            m1 = t3;
            m0 = t6;
        } else {
            f32 t7 = v3 - v4;
            f32 t8 = v2 - v4;
            f32 t9 = t7 * t1;
            f32 t10 = 0.0f - t9;
            f32 t11 = (t10 >= 0.0f) ? 0.0f : t9;
            m1 = t8;
            m0 = t11;
        }
        f32 t12 = m1 * t1;
        f32 t13 = 3.4028234663852886e+38f - t12;
        f32 t14 = (t13 >= 0.0f) ? t12 : 3.4028234663852886e+38f;
        m5 = m0;
        m6 = t14;
        goto tail0;
    }
    {
        if ((!(v4 < v3)) ? !(v4 > v2) : 0) {
            m5 = 0.0f;
            m6 = 3.4028234663852886e+38f;
            goto tail0;
        }
        m66 = 0x0;
        goto tail1;
    }
    tail0:;
    {
        f32 v5 = self->mUnk28;
        f32 t15 = __builtin_fabsf(v5);
        f32 v6 = At<f32>(a1, 0x10);
        f32 v7 = At<f32>(a1, 0x4);
        f32 v8 = self->mUnk04;
        f32 m16;
        f32 m17;
        u32 m56;
        if (!(t15 < v1)) {
            f32 t16 = 1.0f / v5;
            f32 m13;
            f32 m11;
            if (v5 < 0.0f) {
                f32 t17 = v6 - v8;
                f32 t18 = v7 - v8;
                f32 t19 = t17 * t16;
                f32 t20 = m5 - t19;
                f32 t21 = (t20 >= 0.0f) ? m5 : t19;
                m13 = t18;
                m11 = t21;
            } else {
                f32 t22 = v7 - v8;
                f32 t23 = v6 - v8;
                f32 t24 = t22 * t16;
                f32 t25 = m5 - t24;
                f32 t26 = (t25 >= 0.0f) ? m5 : t24;
                m13 = t23;
                m11 = t26;
            }
            f32 t27 = m13 * t16;
            f32 t28 = m6 - t27;
            f32 t29 = (t28 >= 0.0f) ? t27 : m6;
            m16 = m11;
            m17 = t29;
            goto tail2;
        }
        {
            if (!(v8 < v7)) {
                if (!(v8 > v6)) {
                    m16 = m5;
                    m17 = m6;
                    goto tail2;
                }
            }
            m56 = 0x0;
            goto tail3;
        }
        tail2:;
        {
            f32 v9 = self->mUnk2C;
            f32 t30 = __builtin_fabsf(v9);
            f32 v10 = At<f32>(a1, 0x14);
            f32 v11 = At<f32>(a1, 0x8);
            f32 v12 = self->mUnk08;
            f32 m29;
            f32 m28;
            u32 m46;
            if (!(t30 < v1)) {
                f32 t31 = 1.0f / v9;
                f32 m25;
                f32 m24;
                if (v9 < 0.0f) {
                    f32 t32 = v10 - v12;
                    f32 t33 = t32 * t31;
                    f32 t34 = m16 - t33;
                    f32 t35 = (t34 >= 0.0f) ? m16 : t33;
                    f32 t36 = v11 - v12;
                    m25 = t36;
                    m24 = t35;
                } else {
                    f32 t37 = v11 - v12;
                    f32 t38 = t37 * t31;
                    f32 t39 = m16 - t38;
                    f32 t40 = (t39 >= 0.0f) ? m16 : t38;
                    f32 t41 = v10 - v12;
                    m25 = t41;
                    m24 = t40;
                }
                f32 t42 = m25 * t31;
                f32 t43 = m17 - t42;
                f32 t44 = (t43 >= 0.0f) ? t42 : m17;
                m29 = t44;
                m28 = m24;
                goto tail4;
            }
            {
                if (!(v12 < v11)) {
                    if (!(v12 > v10)) {
                        m29 = m17;
                        m28 = m16;
                        goto tail4;
                    }
                }
                m46 = 0x0;
                goto tail5;
            }
            tail4:;
            {
                u32 m39;
                if (m29 <= 0.0f) {
                    m39 = 0x0;
                } else {
                    u32 m37;
                    if (m29 < m28) {
                        m37 = 0x0;
                    } else {
                        f32 v13 = self->mUnk30;
                        u32 m35;
                        if (!(m28 > v13)) {
                            u32 t45 = (u32)((!(m28 == 0.0f)) ? 0x2u : 0x0u + 1);  // cold
                            m35 = t45;  // cold
                        } else {
                            m35 = 0x0;
                        }
                        m37 = m35;
                    }
                    m39 = m37;
                }
                m46 = m39;
            }
            tail5:;
            m56 = m46;
        }
        tail3:;
        m66 = m56;
    }
    tail1:;
    return m66;
}
