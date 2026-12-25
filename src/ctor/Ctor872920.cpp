// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));

struct Obj872920 {
    u8 mData[1];
};

Floats4f Fn_7100872920(Obj872920* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_7100872920");

// 0x7100872920
Floats4f Fn_7100872920(Obj872920* self, u8* a1, f32 f0, f32 f1) {
    u64 v0 = At<u64>(a1, 0x90);
    u32 v1 = At<u32>((void*)v0, 0x0);
    u32 t0 = (u32)(0x3039u + v1 * 0x41C64E6Du);
    u32 t1 = (u32)(t0 & 0xFFFFFFFu);
    u32 t2 = (u32)(0x3039u + t0 * 0x41C64E6Du);
    f32 t3 = (f32)(u32)t1;
    u32 t4 = (u32)(t2 & 0xFFFFFFFu);
    f32 v2 = At<f32>(G_71013BEF24, 0);
    At<u32>((void*)v0, 0x0) = t2;
    f32 t5 = t3 * 3.725290298461914e-09f;
    f32 t6 = t5 + -0.5f;
    [[gnu::nodebug]] f32 t7 = t6 * f0;
    f32 t8 = (f32)(u32)t4;
    f32 t9 = t7 * v2;
    f32 t10 = t8 * 3.725290298461914e-09f;
    f32 t11 = t10 + -0.5f;
    [[gnu::nodebug]] f32 t12 = t11 * f1;
    f32 v3 = At<f32>(G_71013BED30, 0);
    f32 t13 = t12 * v2;
    f32 t14 = __builtin_fabsf(t9);
    f32 m0;
    if (t14 <= v3) {
        m0 = t9;
    } else {
        f32 v4 = At<f32>(G_71013BEE04, 0);
        f32 v5 = At<f32>(G_71013BEC34, 0);
        f32 t15 = t9 * v4;
        f32 t16 = __builtin_bit_cast(f32, (u32)(t15 != t15 ? 0 : t15 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t15 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t15));
        f32 t17 = (f32)__builtin_bit_cast(s32, t16);
        f32 t18 = __builtin_elementwise_fma(t17, v5, t9);
        f32 t19 = t18 + v5;
        f32 v6 = At<f32>(G_71013BE478, 0);
        f32 v7 = At<f32>(G_71013BEB2C, 0);
        f32 t20 = t18 + v6;
        f32 t21 = t18 + v7;
        f32 t22 = v7 - t18;
        f32 t23 = (t22 >= 0.0f) ? t20 : t18;
        f32 t24 = (t21 >= 0.0f) ? t19 : t23;
        m0 = t24;
    }
    f32 t25 = __builtin_fabsf(t13);
    f32 m5;
    if (t25 <= v3) {
        m5 = t13;
    } else {
        f32 v8 = At<f32>(G_71013BEE04, 0);
        f32 v9 = At<f32>(G_71013BEC34, 0);
        f32 t26 = t13 * v8;
        f32 t27 = __builtin_bit_cast(f32, (u32)(t26 != t26 ? 0 : t26 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t26 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t26));
        f32 t28 = (f32)__builtin_bit_cast(s32, t27);
        f32 t29 = __builtin_elementwise_fma(t28, v9, t13);
        f32 t30 = t29 + v9;
        f32 v10 = At<f32>(G_71013BE478, 0);
        f32 v11 = At<f32>(G_71013BEB2C, 0);
        f32 t31 = t29 + v10;
        f32 t32 = t29 + v11;
        f32 t33 = v11 - t29;
        f32 t34 = (t33 >= 0.0f) ? t31 : t29;
        f32 t35 = (t32 >= 0.0f) ? t30 : t34;
        m5 = t35;
    }
    f32 t36 = m5 * m5;
    f32 v12 = At<f32>(G_71013BE5A4, 0);
    f32 v13 = At<f32>(G_71013BE69C, 0);
    f32 t37 = t36 * t36;
    f32 t38 = t36 * t37;
    f32 t39 = t36 * t38;
    f32 t40 = __builtin_elementwise_fma(t36, v12, 1.0f);
    f32 t41 = __builtin_elementwise_fma(t37, v13, t40);
    f32 v14 = At<f32>(G_71013BE6E4, 0);
    f32 t42 = __builtin_elementwise_fma(t38, v14, t41);
    f32 v15 = At<f32>(G_71013BEF78, 0);
    f32 v16 = At<f32>(G_71013BEC3C, 0);
    f32 v17 = At<f32>(G_71013BEF7C, 0);
    f32 t43 = __builtin_elementwise_fma(t39, v15, t42);
    f32 t44 = m0 * m0;
    f32 t45 = m0 * v16;
    f32 t46 = m0 * t44;
    f32 t47 = t44 * t46;
    f32 t48 = __builtin_elementwise_fma(t46, v17, t45);
    f32 v18 = At<f32>(G_71013BE8FC, 0);
    f32 t49 = t44 * t47;
    f32 t50 = __builtin_elementwise_fma(t47, v18, t48);
    f32 v19 = At<f32>(G_71013BE9B4, 0);
    f32 t51 = __builtin_elementwise_fma(t49, v19, t50);
    f32 t52 = m0 * m0;
    f32 t53 = t52 * t52;
    f32 t54 = t52 * t53;
    f32 t55 = t52 * t54;
    f32 t56 = __builtin_elementwise_fma(t52, v12, 1.0f);
    f32 t57 = __builtin_elementwise_fma(t53, v13, t56);
    f32 t58 = m5 * m5;
    f32 t59 = __builtin_elementwise_fma(t54, v14, t57);
    f32 t60 = m5 * v16;
    f32 t61 = m5 * t58;
    f32 t62 = __builtin_elementwise_fma(t55, v15, t59);
    f32 t63 = __builtin_elementwise_fma(t61, v17, t60);
    f32 t64 = t58 * t61;
    f32 t65 = __builtin_elementwise_fma(t64, v18, t63);
    f32 t66 = t58 * t64;
    f32 t67 = t51 * t43;
    f32 t68 = t62 * t43;
    f32 t69 = __builtin_elementwise_fma(-(t66), v19, -(t65));
    return {t69, t68, t67, t65};
}
