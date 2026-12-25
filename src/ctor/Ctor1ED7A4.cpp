// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"


struct Obj1ED7A4 {
    u8 mPad0[0x54];
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    u8 mPad94[0x6];
    u8 mUnk9A;  // 0x9A
    u8 mUnk9B;  // 0x9B
};

f32 Get1ED7A4(Obj1ED7A4* self, u32 a1, f32 f0);

// 0x71001ED7A4
f32 Get1ED7A4(Obj1ED7A4* self, u32 a1, f32 f0) {
    u32 t0 = (u32)((u32)a1 - 0x1u);
    if (t0 > 0x3u) {
        return 1.0f;
    } else {
        switch (t0) {
        case 3:
            {
                f32 v0 = self->mUnk60;
                f32 m5;
                if (!(v0 > 0.0f)) {
                    m5 = 1.0f;
                } else {
                    f32 v1 = self->mUnk74;
                    f32 t1 = v1 * f0;
                    u32 v2 = (u32)self->mUnk9B;
                    f32 m2;
                    f32 m3;
                    if (v2 != 0) {
                        f32 v3 = self->mUnk8C;
                        f32 v4 = self->mUnk5C;
                        m2 = v3;
                        m3 = v4;
                    } else {
                        u32 v5 = (u32)self->mUnk9A;  // cold
                        f32 m0;  // cold
                        f32 m1;  // cold
                        if (v5 == 0) {  // cold
                            f32 v6 = self->mUnk7C;
                            f32 v7 = self->mUnk54;
                            m0 = v6;
                            m1 = v7;
                        } else {  // cold
                            f32 v8 = self->mUnk84;
                            f32 v9 = self->mUnk58;
                            m0 = v8;
                            m1 = v9;
                        }
                        m2 = m0;  // cold
                        m3 = m1;  // cold
                    }
                    f32 t2 = m2 * m3;
                    f32 v10 = self->mUnk90;
                    [[gnu::nodebug]] f32 t3 = v1 * t2;
                    f32 t4 = (v10 > 0.0f) ? v10 : t3;
                    f32 t5 = t4 - t1;
                    f32 t6 = (t5 >= 0.0f) ? t4 : t1;
                    f32 t7 = t6 + -100.0f;
                    f32 t8 = (t7 >= 0.0f) ? 100.0f : t6;
                    m5 = t8;
                }
                return m5;
            }
        case 0:
            {
                f32 v11 = self->mUnk54;
                if (!(v11 > 0.0f)) {
                    return 1.0f;
                } else {
                    f32 v12 = self->mUnk68;
                    f32 t9 = v12 * f0;
                    f32 v13 = self->mUnk78;
                    f32 v14 = self->mUnk7C;
                    f32 t10 = v13 - t9;
                    f32 t11 = (t10 >= 0.0f) ? v13 : t9;
                    f32 t12 = t11 - v14;
                    f32 t13 = (t12 >= 0.0f) ? v14 : t11;
                    return t13;
                }
            }
        case 1:
            {
                f32 v15 = self->mUnk58;
                if (!(v15 > 0.0f)) {
                    return 1.0f;
                } else {
                    f32 v16 = self->mUnk7C;
                    f32 v17 = self->mUnk80;
                    f32 v18 = self->mUnk54;
                    f32 v19 = self->mUnk6C;
                    f32 t14 = v16 * v18;
                    f32 t15 = v19 * f0;
                    f32 t16 = v19 * t14;
                    f32 t17 = (v17 > 0.0f) ? v17 : t16;
                    f32 v20 = self->mUnk84;
                    f32 t18 = t17 - t15;
                    f32 t19 = (t18 >= 0.0f) ? t17 : t15;
                    f32 t20 = t19 - v20;
                    f32 t21 = (t20 >= 0.0f) ? v20 : t19;
                    return t21;
                }
            }
        case 2:
            {
                f32 v21 = self->mUnk5C;
                if (!(v21 > 0.0f)) {
                    return 1.0f;
                } else {
                    f32 v22 = self->mUnk70;
                    f32 t22 = v22 * f0;
                    u32 v23 = (u32)self->mUnk9A;
                    f32 m10;
                    f32 m11;
                    if (v23 == 0) {
                        f32 v24 = self->mUnk7C;
                        f32 v25 = self->mUnk54;
                        m10 = v24;
                        m11 = v25;
                    } else {
                        f32 v26 = self->mUnk84;
                        f32 v27 = self->mUnk58;
                        m10 = v26;
                        m11 = v27;
                    }
                    f32 t23 = m10 * m11;
                    f32 t24 = v22 * t23;
                    f32 v28 = self->mUnk88;
                    f32 v29 = self->mUnk8C;
                    f32 t25 = (v28 > 0.0f) ? v28 : t24;
                    f32 t26 = t25 - t22;
                    f32 t27 = (t26 >= 0.0f) ? t25 : t22;
                    f32 t28 = t27 - v29;
                    f32 t29 = (t28 >= 0.0f) ? v29 : t27;
                    return t29;
                }
            }
        }
    }
}
