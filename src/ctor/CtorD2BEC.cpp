// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE65C __asm__("g_71013BE65C");
extern const f32 G_71013BE9B0 __asm__("g_71013BE9B0");
extern const f32 G_71013BEA84 __asm__("g_71013BEA84");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEDBC __asm__("g_71013BEDBC");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");

struct ObjD2BEC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Floats4f Fn_71000D2BEC(ObjD2BEC* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_71000D2BEC");

// 0x71000D2BEC
Floats4f Fn_71000D2BEC(ObjD2BEC* self, u8* a1, f32 f0, f32 f1) {
    f32 v0 = G_71013BEF24;
    f32 v1 = G_71013BED30;
    f32 t0 = f1 * v0;
    f32 t1 = __builtin_fabsf(t0);
    f32 m0;
    if (t1 <= v1) {
        m0 = t0;
    } else {
        f32 v2 = G_71013BEE04;
        f32 v3 = G_71013BEC34;
        f32 t2 = t0 * v2;
        f32 t3 = __builtin_bit_cast(f32, (u32)(t2 != t2 ? 0 : t2 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t2 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t2));
        f32 t4 = (f32)__builtin_bit_cast(s32, t3);
        f32 t5 = __builtin_elementwise_fma(t4, v3, t0);
        f32 t6 = t5 + v3;
        f32 v4 = G_71013BE478;
        f32 v5 = G_71013BEB2C;
        f32 t7 = t5 + v4;
        f32 t8 = t5 + v5;
        f32 t9 = v5 - t5;
        f32 t10 = (t9 >= 0.0f) ? t7 : t5;
        f32 t11 = (t8 >= 0.0f) ? t6 : t10;
        m0 = t11;
    }
    f32 v6 = G_71013BE9B0;
    f32 t12 = m0 + v6;
    f32 t13 = __builtin_fabsf(t12);
    f32 m5;
    f32 m7;
    if (t13 <= v1) {
        m5 = t12;
        m7 = t13;
    } else {
        f32 v7 = G_71013BEE04;
        f32 v8 = G_71013BEC34;
        f32 t14 = t12 * v7;
        f32 t15 = __builtin_bit_cast(f32, (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14));
        f32 t16 = (f32)__builtin_bit_cast(s32, t15);
        f32 t17 = __builtin_elementwise_fma(t16, v8, t12);
        f32 t18 = t17 + v8;
        f32 v9 = G_71013BE478;
        f32 v10 = G_71013BEB2C;
        f32 t19 = t17 + v9;
        f32 t20 = t17 + v10;
        f32 t21 = v10 - t17;
        f32 t22 = (t21 >= 0.0f) ? t19 : t17;
        f32 t23 = (t20 >= 0.0f) ? t18 : t22;
        f32 t24 = __builtin_fabsf(t23);
        m5 = t23;
        m7 = t24;
    }
    f32 t25 = __builtin_fabsf(m0);
    f32 v11 = G_71013BEDBC;
    f32 t26 = m0 * v11;
    f32 t27 = m5 * v11;
    f32 t28 = t26 * t25;
    f32 v12 = G_71013BEA84;
    f32 v13 = G_71013BE65C;
    f32 t29 = __builtin_elementwise_fma(m0, v12, t28);
    f32 t30 = __builtin_fabsf(t29);
    f32 t31 = __builtin_elementwise_fma(t29, t30, -(t29));
    f32 t32 = __builtin_elementwise_fma(t31, v13, t29);
    f32 t33 = m7 * t27;
    f32 t34 = __builtin_elementwise_fma(m5, v12, t33);
    f32 v14 = self->mUnk08;
    f32 v15 = self->mUnk0C;
    f32 t35 = v14 * f0;
    f32 t36 = __builtin_fabsf(t34);
    f32 t37 = __builtin_elementwise_fma(t34, t36, -(t34));
    f32 t38 = __builtin_elementwise_fma(t37, v13, t34);
    f32 v16 = self->mUnk00;
    f32 v17 = self->mUnk04;
    f32 t39 = v17 * f0;
    f32 t40 = v16 * f0;
    f32 t41 = t39 * t38;
    f32 t42 = t40 * t38;
    f32 t43 = t35 * t38;
    f32 v18 = At<f32>(a1, 0x0);
    f32 v19 = At<f32>(a1, 0x4);
    f32 t44 = v19 + t41;
    f32 t45 = v18 + t42;
    f32 v20 = At<f32>(a1, 0x8);
    f32 t46 = v20 + t43;
    f32 t47 = v15 * f0;
    f32 v21 = self->mUnk10;
    f32 v22 = self->mUnk14;
    f32 t48 = v21 * f0;
    f32 t49 = v22 * f0;
    f32 t50 = t32 * t47;
    f32 t51 = t32 * t48;
    f32 t52 = t32 * t49;
    f32 t53 = t45 + t50;
    f32 t54 = t44 + t51;
    f32 t55 = t46 + t52;
    return {t53, t54, t55, t45};
}
