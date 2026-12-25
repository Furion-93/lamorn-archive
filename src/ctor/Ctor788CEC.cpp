// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));

struct Obj788CEC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mPad9[0x3];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    f32 mUnk1C;  // 0x1C
    u8 mPad20[0x4];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

Floats3f Init788CEC(Obj788CEC* self, f32 f0, f32 f1);

// 0x7100788CEC
Floats3f Init788CEC(Obj788CEC* self, f32 f0, f32 f1) {
    f32 v0 = At<f32>(self, 0x18);
    f32 t0 = v0 + f0;
    u32 v1 = At<u32>(self, 0x14);
    f32 v2 = self->mUnk0C;
    f32 v3 = self->mUnk10;
    At<f32>(self, 0x18) = t0;
    f32 m11;
    f32 m19;
    f32 m10;
    f32 m20;
    f32 m9;
    f32 m18;
    f32 m25;
    f32 m26;
    f32 m27;
    if (v1 != 0x2u) {
        f32 m0;
        f32 m2;
        f32 m3;
        if (v1 != 0) {
            if (v1 != 0x1u) {
                m2 = f0;
                m3 = f1;
                goto tail6;
            } else {
                if (t0 >= 1.0f) {
                    At<u64>(self, 0x14) = 0x0;
                    m0 = 1.0f;
                    goto tail5;
                } else {
                    f32 v4 = self->mUnk24;
                    f32 v5 = self->mUnk28;
                    m11 = t0;
                    m10 = v5;
                    m9 = v4;
                    goto tail1;
                }
            }
        } else {
            if (f1 >= 25.0f) {
                f32 v6 = At<f32>(self, 0x20);
                f32 t1 = v6 + f0;
                At<f32>(self, 0x20) = t1;
                f32 v7 = At<f32>(G_71013BE964, 0);
                if (!(t1 >= v7)) {
                    m2 = f0;
                    m3 = t1;
                    goto tail6;
                } else {
                    self->mUnk24 = v2;
                    self->mUnk28 = v2;
                    At<u64>(self, 0x14) = 0x2;
                    goto tail0;
                }
            } else {
                m0 = f0;
                goto tail5;
            }
        }
        tail5:;
        {
            At<u32>(self, 0x20) = 0x0;
            m2 = m0;
            m3 = f1;
            goto tail6;
        }
        tail6:;
        {
            self->mUnk1C = v2;
            return Floats3f{m2, m3, v2};
        }
    } else {
        if (f1 < 20.0f) {
            f32 v8 = self->mUnk1C;
            At<u64>(self, 0x14) = 0x1;
            self->mUnk24 = v8;
            self->mUnk28 = v2;
            m11 = 0.0f;
            m10 = v2;
            m9 = v8;
            goto tail1;
        } else {
            goto tail0;
        }
    }
    tail0:;
    {
        f32 v9 = self->mUnk00;
        f32 v10 = self->mUnk04;
        f32 v11 = At<f32>(G_71013BE4D4, 0);
        f32 t2 = v10 * v11;
        u32 v12 = (u32)self->mUnk08;
        f32 v13 = self->mUnk1C;
        f32 t3 = (v12 == 0x0u) ? v9 : t2;
        f32 t4 = __builtin_elementwise_fma(t3, f0, v13);
        f32 t5 = t4 - v3;
        f32 t6 = (t5 >= 0.0f) ? v3 : t4;
        m25 = t6;
        m26 = t5;
        m27 = v13;
        goto tail3;
    }
    tail1:;
    {
        f32 t7 = 0.0f - m11;
        f32 t8 = (t7 >= 0.0f) ? 0.0f : m11;
        f32 v14 = At<f32>(G_71013BE9B0, 0);
        f32 t9 = t8 + -1.0f;
        f32 t10 = t8 * v14;
        f32 t11 = (t9 >= 0.0f) ? v14 : t10;
        f32 v15 = At<f32>(G_71013BED30, 0);
        f32 t12 = __builtin_fabsf(t11);
        f32 m13;
        if (t12 <= v15) {
            m13 = t11;
        } else {
            f32 v16 = At<f32>(G_71013BEE04, 0);
            f32 v17 = At<f32>(G_71013BEC34, 0);
            f32 t13 = t11 * v16;
            f32 t14 = __builtin_bit_cast(f32, (u32)(t13 != t13 ? 0 : t13 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t13 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t13));
            f32 t15 = (f32)__builtin_bit_cast(s32, t14);
            f32 t16 = __builtin_elementwise_fma(t15, v17, t11);
            f32 t17 = t16 + v17;
            f32 v18 = At<f32>(G_71013BE478, 0);
            f32 v19 = At<f32>(G_71013BEB2C, 0);
            f32 t18 = t16 + v18;
            f32 t19 = t16 + v19;
            f32 t20 = v19 - t16;
            f32 t21 = (t20 >= 0.0f) ? t18 : t16;
            f32 t22 = (t19 >= 0.0f) ? t17 : t21;
            m13 = t22;
        }
        m19 = m13;
        m20 = m10;
        m18 = m9;
        goto tail2;
    }
    tail2:;
    {
        f32 t23 = m19 * m19;
        f32 t24 = m20 - m18;
        f32 v20 = At<f32>(G_71013BEC3C, 0);
        f32 v21 = At<f32>(G_71013BEF7C, 0);
        f32 t25 = m19 * v20;
        f32 t26 = m19 * t23;
        f32 t27 = __builtin_elementwise_fma(t26, v21, t25);
        f32 t28 = t23 * t26;
        f32 v22 = At<f32>(G_71013BE8FC, 0);
        f32 t29 = __builtin_elementwise_fma(t28, v22, t27);
        f32 t30 = t23 * t28;
        f32 v23 = At<f32>(G_71013BE9B4, 0);
        f32 t31 = __builtin_elementwise_fma(t30, v23, t29);
        f32 t32 = __builtin_elementwise_fma(t24, t31, m18);
        m25 = t32;
        m26 = t31;
        m27 = t24;
        goto tail3;
    }
    tail3:;
    {
        self->mUnk1C = m25;
        return Floats3f{m25, m26, m27};
    }
}
