// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE5D4[] __asm__("g_71013BE5D4") __attribute__((aligned(4)));
extern u8 G_71013BE988[] __asm__("g_71013BE988") __attribute__((aligned(8)));

struct Obj1F6B50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Floats4f Get1F6B50(Obj1F6B50* self);

// 0x71001F6B50
Floats4f Get1F6B50(Obj1F6B50* self) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 v3 = self->mUnk10;
    f32 t0 = (f32)__builtin_bit_cast(u32, v1);
    u32 v4 = At<u32>((void*)v2, 0x0);
    u32 v5 = At<u32>((void*)v3, 0x0);
    u32 t1 = (u32)(v5 | v4);
    f32 t2 = (f32)__builtin_bit_cast(u32, v0);
    f32 t3 = t0 / t2;
    f32 t4 = 1.0f - t3;
    f32 m1;
    if (t1 == 0) {
        m1 = 0.0f;
    } else {
        f32 t5 = (f32)(u32)v4;
        f32 t6 = __builtin_elementwise_fma(-(t5), t4, t5);
        f32 m0;
        if (!(t6 > 0.0f)) {
            m0 = 0.0f;
        } else {
            f32 t7 = (f32)(u32)v5;
            f32 t8 = t7 / t6;
            m0 = t8;
        }
        f32 v6 = At<f32>(G_71013BE988, 0);
        f32 t9 = (m0 > v6) ? 1.0f : m0;
        m1 = t9;
    }
    u32 v7 = At<u32>((void*)v2, 0x4);
    u32 v8 = At<u32>((void*)v3, 0x4);
    u32 t10 = (u32)(v8 | v7);
    f32 m4;
    if (t10 == 0) {
        m4 = 0.0f;
    } else {
        f32 t11 = (f32)(u32)v7;
        f32 t12 = __builtin_elementwise_fma(-(t11), t4, t11);
        f32 m3;
        if (!(t12 > 0.0f)) {
            m3 = 0.0f;
        } else {
            f32 t13 = (f32)(u32)v8;
            f32 t14 = t13 / t12;
            m3 = t14;
        }
        f32 v9 = At<f32>(G_71013BE988, 0);
        f32 t15 = (m3 > v9) ? 1.0f : m3;
        m4 = t15;
    }
    u32 v10 = At<u32>((void*)v2, 0x8);
    u32 v11 = At<u32>((void*)v3, 0x8);
    u32 t16 = (u32)(v11 | v10);
    f32 m7;
    if (t16 == 0) {
        m7 = 0.0f;
    } else {
        f32 t17 = (f32)(u32)v10;
        f32 t18 = __builtin_elementwise_fma(-(t17), t4, t17);
        f32 m6;
        if (!(t18 > 0.0f)) {
            m6 = 0.0f;
        } else {
            f32 t19 = (f32)(u32)v11;
            f32 t20 = t19 / t18;
            m6 = t20;
        }
        f32 v12 = At<f32>(G_71013BE988, 0);
        f32 t21 = (m6 > v12) ? 1.0f : m6;
        m7 = t21;
    }
    u32 v13 = At<u32>((void*)v2, 0xC);
    u32 v14 = At<u32>((void*)v3, 0xC);
    u32 t22 = (u32)(v14 | v13);
    f32 m11;
    if (t22 == 0) {
        m11 = 0.0f;
    } else {
        f32 t23 = (f32)(u32)v13;
        f32 t24 = __builtin_elementwise_fma(-(t23), t4, t23);
        f32 m9;
        if (!(t24 > 0.0f)) {
            m9 = 0.0f;
        } else {
            f32 t25 = (f32)(u32)v14;
            f32 t26 = t25 / t24;
            m9 = t26;
        }
        f32 v15 = At<f32>(G_71013BE988, 0);
        f32 t27 = (m9 > v15) ? 1.0f : m9;
        m11 = t27;
    }
    f32 t28 = __builtin_elementwise_fma(m1, 0.25f, 0.0f);
    f32 t29 = __builtin_elementwise_fma(m4, 0.25f, t28);
    f32 t30 = __builtin_elementwise_fma(m7, 0.25f, t29);
    f32 t31 = __builtin_elementwise_fma(m11, 0.25f, t30);
    f32 t32 = t31 + -0.5f;
    f32 v16 = At<f32>(G_71013BE5D4, 0);
    f32 t33 = t32 / v16;
    f32 t34 = 0.0f - t33;
    f32 t35 = (t34 >= 0.0f) ? 0.0f : t33;
    f32 t36 = t35 + -1.0f;
    f32 t37 = (t36 >= 0.0f) ? 1.0f : t35;
    f32 t38 = __builtin_elementwise_fma(t37, -2.0f, 3.0f);
    f32 t39 = t37 * t38;
    f32 t40 = t37 * t39;
    return {t40, 3.0f, t39, t34};
}
