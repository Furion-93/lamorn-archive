// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj11EECA8 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
};

Floats4f Init11EECA8(Obj11EECA8* self, f32 f0);

// 0x71011EECA8
Floats4f Init11EECA8(Obj11EECA8* self, f32 f0) {
    f32 v0 = self->mUnk0C;
    f32 v1 = self->mUnk10;
    f32 t0 = v1 - v0;
    f32 v2 = self->mUnk18;
    f32 v3 = self->mUnk1C;
    u32 v4 = self->mUnk30;
    f32 v5 = self->mUnk20;
    f32 v6 = At<f32>(self, 0x24);
    f32 t1 = -(v3 * v6);
    f32 t2 = v5 * f0;
    f32 t3 = __builtin_elementwise_fma(v2, t0, t1);
    f32 t4 = __builtin_elementwise_fma(t3, t2, v6);
    f32 t5 = t2 * t4;
    At<f32>(self, 0x24) = t4;
    f32 m35;
    if (v4 == 0x1u) {
        f32 t6 = (t5 >= 0.0f) ? t5 : 0.0f;  // cold
        f32 t7 = (t5 >= 0.0f) ? 0.0f : t5;  // cold
        f32 t8 = (t0 >= 0.0f) ? t6 : t7;  // cold
        f32 t9 = v0 + t8;  // cold
        f32 m25;  // cold
        if (!(t0 < 0.0f)) {  // cold
            f32 m5;  // cold
            if (!(t0 > 0.0f)) {  // cold
                f32 t10 = __builtin_fabsf(t0);  // cold
                f32 v7 = At<f32>(G_71013BEEAC, 0);  // cold
                if (!(!(t10 < v7))) {  // cold
                    At<u32>(self, 0x24) = 0x0;  // cold
                }
                m5 = t9;  // warm 1
            } else {
                f32 m0;  // warm 2
                if (v1 < t9) {  // warm 2
                    f32 t11 = __builtin_fabsf(t4);  // warm 2
                    f32 t12 = __builtin_fabsf(v6);  // warm 2
                    f32 t13 = t11 - t12;  // warm 2
                    f32 v8 = self->mUnk2C;  // warm 2
                    f32 t14 = (t13 >= 0.0f) ? v6 : t4;  // warm 2
                    f32 t15 = __builtin_fabsf(t14);  // warm 2
                    f32 t16 = t15 - v8;  // warm 2
                    f32 t17 = (t16 >= 0.0f) ? t14 : 0.0f;  // warm 2
                    At<f32>(self, 0x24) = t17;  // warm 2
                    m0 = v1;  // warm 2
                } else {
                    f32 t18 = __builtin_fabsf(t0);  // warm 3
                    f32 v9 = At<f32>(G_71013BEEAC, 0);  // warm 3
                    if (!(!(t18 < v9))) {  // warm 3
                        At<u32>(self, 0x24) = 0x0;  // warm 3
                    }
                    m0 = t9;  // warm 4
                }
                m5 = m0;  // warm 5
            }
            m25 = m5;  // warm 6
        } else {
            f32 m20;  // warm 7
            if (t9 < v1) {  // warm 7
                f32 t19 = __builtin_fabsf(t4);  // warm 7
                f32 t20 = __builtin_fabsf(v6);  // warm 7
                f32 t21 = t19 - t20;  // warm 7
                f32 v10 = self->mUnk2C;  // warm 7
                f32 t22 = (t21 >= 0.0f) ? v6 : t4;  // warm 7
                f32 t23 = __builtin_fabsf(t22);  // warm 7
                f32 t24 = t23 - v10;  // warm 7
                f32 t25 = (t24 >= 0.0f) ? t22 : 0.0f;  // warm 7
                At<f32>(self, 0x24) = t25;  // warm 7
                m20 = v1;  // warm 7
            } else {
                f32 m15;  // warm 8
                if (!(t0 > 0.0f)) {  // warm 8
                    f32 t26 = __builtin_fabsf(t0);  // warm 8
                    f32 v11 = At<f32>(G_71013BEEAC, 0);  // warm 8
                    if (!(!(t26 < v11))) {  // warm 8
                        At<u32>(self, 0x24) = 0x0;  // warm 8
                    }
                    m15 = t9;  // warm 9
                } else {
                    f32 m10;  // warm 10
                    if (v1 < t9) {  // warm 10
                        f32 t27 = __builtin_fabsf(t4);  // warm 10
                        f32 t28 = __builtin_fabsf(v6);  // warm 10
                        f32 t29 = t27 - t28;  // warm 10
                        f32 v12 = self->mUnk2C;  // warm 10
                        f32 t30 = (t29 >= 0.0f) ? v6 : t4;  // warm 10
                        f32 t31 = __builtin_fabsf(t30);  // warm 10
                        f32 t32 = t31 - v12;  // warm 10
                        f32 t33 = (t32 >= 0.0f) ? t30 : 0.0f;  // warm 10
                        At<f32>(self, 0x24) = t33;  // warm 10
                        m10 = v1;  // warm 10
                    } else {
                        f32 t34 = __builtin_fabsf(t0);  // warm 11
                        f32 v13 = At<f32>(G_71013BEEAC, 0);  // warm 11
                        if (!(!(t34 < v13))) {  // warm 11
                            At<u32>(self, 0x24) = 0x0;  // warm 11
                        }
                        m10 = t9;  // warm 12
                    }
                    m15 = m10;  // warm 13
                }
                m20 = m15;  // warm 14
            }
            m25 = m20;  // warm 15
        }
        m35 = m25;  // warm 16
    } else {
        f32 v14 = self->mUnk2C;
        f32 t35 = v0 + t5;
        f32 v15 = At<f32>(G_71013BEEAC, 0);
        f32 t36 = __builtin_fabsf(v14);
        if (!(t36 < v15)) {
            f32 t37 = __builtin_fabsf(t0);
            f32 v16 = At<f32>(G_71013BEA10, 0);
            if (!(!(t37 < v16))) {
                f32 t38 = __builtin_fabsf(t4);
                if (!(!(t38 < v14))) {
                    At<u32>(self, 0x24) = 0x0;
                }
            }
        }
        m35 = t35;
    }
    f32 v17 = self->mUnk28;
    f32 t39 = v1 - v17;
    f32 t40 = v1 + v17;
    f32 t41 = t39 - m35;
    f32 t42 = (t41 >= 0.0f) ? t39 : m35;
    f32 t43 = t42 - t40;
    f32 t44 = (t43 >= 0.0f) ? t40 : t42;
    self->mUnk0C = t44;
    return {t44, t40, t43, t39};
}
