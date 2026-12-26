// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj2B9510 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x18];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

struct Arg1_2B9510 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

u32 Fn_71002B9510(Obj2B9510* self, Arg1_2B9510* a1) __asm__("Fn_71002B9510");

// 0x71002B9510
u32 Fn_71002B9510(Obj2B9510* self, Arg1_2B9510* a1) {
    f32 v0 = self->mUnk24;
    f32 v1 = G_71013BEEAC;
    f32 v2 = a1->mUnk0C;
    f32 v3 = a1->mUnk00;
    f32 v4 = self->mUnk00;
    f32 m5;
    f32 m6;
    u32 m66;
    if (!(__builtin_fabsf(v0) < v1)) {
        f32 t1 = 1.0f / v0;
        f32 m1;
        f32 m0;
        if (v0 < 0.0f) {
            f32 t4 = (v2 - v4) * t1;
            m1 = v3 - v4;
            m0 = ((0.0f - t4) >= 0.0f) ? 0.0f : t4;
        } else {
            f32 t9 = (v3 - v4) * t1;
            m1 = v2 - v4;
            m0 = ((0.0f - t9) >= 0.0f) ? 0.0f : t9;
        }
        f32 t12 = m1 * t1;
        m5 = m0;
        m6 = ((3.4028234663852886e+38f - t12) >= 0.0f) ? t12 : 3.4028234663852886e+38f;
        goto tail0;
    }
    {
        if ((!(v4 < v3)) ? !(v4 > v2) : 0) {
            m5 = 0.0f;
            m6 = 3.4028234663852886e+38f;
            goto tail0;
        }
        m66 = 0;
        goto tail1;
    }
    tail0:;
    {
        f32 v5 = self->mUnk28;
        f32 v6 = a1->mUnk10;
        f32 v7 = a1->mUnk04;
        f32 v8 = self->mUnk04;
        f32 m16;
        f32 m17;
        u32 m56;
        if (!(__builtin_fabsf(v5) < v1)) {
            f32 t16 = 1.0f / v5;
            f32 m13;
            f32 m11;
            if (v5 < 0.0f) {
                f32 t19 = (v6 - v8) * t16;
                m13 = v7 - v8;
                m11 = ((m5 - t19) >= 0.0f) ? m5 : t19;
            } else {
                f32 t24 = (v7 - v8) * t16;
                m13 = v6 - v8;
                m11 = ((m5 - t24) >= 0.0f) ? m5 : t24;
            }
            f32 t27 = m13 * t16;
            m16 = m11;
            m17 = ((m6 - t27) >= 0.0f) ? t27 : m6;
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
            m56 = 0;
            goto tail3;
        }
        tail2:;
        {
            f32 v9 = self->mUnk2C;
            f32 v10 = a1->mUnk14;
            f32 v11 = a1->mUnk08;
            f32 v12 = self->mUnk08;
            f32 m29;
            f32 m28;
            u32 m46;
            if (!(__builtin_fabsf(v9) < v1)) {
                f32 t31 = 1.0f / v9;
                f32 m25;
                f32 m24;
                if (v9 < 0.0f) {
                    f32 t33 = (v10 - v12) * t31;
                    m25 = v11 - v12;
                    m24 = ((m16 - t33) >= 0.0f) ? m16 : t33;
                } else {
                    f32 t38 = (v11 - v12) * t31;
                    m25 = v10 - v12;
                    m24 = ((m16 - t38) >= 0.0f) ? m16 : t38;
                }
                f32 t42 = m25 * t31;
                m29 = ((m17 - t42) >= 0.0f) ? t42 : m17;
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
                m46 = 0;
                goto tail5;
            }
            tail4:;
            {
                u32 m39;
                if (m29 <= 0.0f) {
                    m39 = 0;
                } else {
                    u32 m37;
                    if (m29 < m28) {
                        m37 = 0;
                    } else {
                        f32 v13 = self->mUnk30;
                        u32 m35;
                        if (!(m28 > v13)) {
                            u32 t45 = (u32)((!(m28 == 0.0f)) ? 2 : 0 + 1);  // cold
                            m35 = t45;  // cold
                        } else {
                            m35 = 0;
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
