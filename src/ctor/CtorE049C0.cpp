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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct ObjE049C0 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

Floats4f InitE049C0(ObjE049C0* self, u8* a1, u8* a2, u8* a3);

// 0x7100E049C0
Floats4f InitE049C0(ObjE049C0* self, u8* a1, u8* a2, u8* a3) {
    f32 v0 = At<f32>(self, 0x0);
    f32 v1 = At<f32>(self, 0x4);
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a1, 0x8);
    f32 v5 = At<f32>(a1, 0xC);
    f32 v6 = At<f32>(G_71013BEEAC, 0);
    f32 v7 = self->mUnk10;
    f32 v8 = self->mUnk14;
    f32 t1 = v0 - v2;
    f32 v9 = At<f32>(self, 0x8);
    f32 v10 = self->mUnk0C;
    f32 t2 = v9 - v4;
    f32 v11 = At<f32>(a1, 0x10);
    f32 v12 = At<f32>(a1, 0x14);
    f32 t3 = v7 * v7;
    f32 t4 = __builtin_elementwise_fma(v10, v10, t3);
    f32 t5 = v7 * v11;
    f32 t6 = __builtin_elementwise_fma(v10, v5, t5);
    f32 t7 = v11 * v11;
    f32 t8 = __builtin_elementwise_fma(v5, v5, t7);
    f32 t9 = t0 * v11;
    f32 t10 = __builtin_elementwise_fma(v5, t1, t9);
    f32 t11 = __builtin_elementwise_fma(v8, v12, t6);
    f32 t12 = __builtin_elementwise_fma(v12, v12, t8);
    f32 t13 = __builtin_elementwise_fma(v8, v8, t4);
    f32 t14 = __builtin_elementwise_fma(v12, t2, t10);
    f32 t15 = -(t11 * t11);
    f32 t16 = __builtin_elementwise_fma(t13, t12, t15);
    f32 t17 = __builtin_fabsf(t16);
    f32 m0;
    if (!(t17 < v6)) {
        f32 t18 = t0 * v7;
        f32 t19 = __builtin_elementwise_fma(v10, t1, t18);
        f32 t20 = 1.0f / t16;
        f32 t21 = __builtin_elementwise_fma(v8, t2, t19);
        f32 t22 = -(t12 * t21);
        f32 t23 = __builtin_elementwise_fma(t11, t14, t22);
        f32 t24 = __builtin_elementwise_fma(-(v8), v12, -(t6));
        f32 t25 = t23 * t20;
        f32 t26 = v10 * t25;
        f32 t27 = v7 * t25;
        f32 t28 = v8 * t25;
        f32 t29 = v0 + t26;
        f32 t30 = v1 + t27;
        f32 t31 = v9 + t28;
        At<f32>(a2, 0x0) = t29;
        At<f32>(a2, 0x4) = t30;
        f32 t32 = t21 * t24;
        f32 t33 = __builtin_elementwise_fma(t13, t14, t32);
        At<f32>(a2, 0x8) = t31;
        f32 t34 = t33 * t20;
        m0 = t34;
    } else {
        u64 v13 = At<u64>(self, 0x0);
        f32 t35 = t14 / t12;
        u32 v14 = At<u32>(self, 0x8);
        At<u32>(a2, 0x8) = v14;
        At<u64>(a2, 0x0) = v13;
        m0 = t35;
    }
    f32 v15 = At<f32>(a1, 0x10);
    f32 v16 = At<f32>(a1, 0x14);
    f32 t36 = m0 * v15;
    f32 v17 = At<f32>(a1, 0x8);
    f32 v18 = At<f32>(a1, 0xC);
    f32 t37 = m0 * v18;
    f32 v19 = At<f32>(a1, 0x0);
    f32 v20 = At<f32>(a1, 0x4);
    f32 t38 = m0 * v16;
    f32 t39 = t37 + v19;
    f32 t40 = t36 + v20;
    f32 t41 = t38 + v17;
    At<f32>(a3, 0x0) = t39;
    At<f32>(a3, 0x4) = t40;
    At<f32>(a3, 0x8) = t41;
    return {t41, t40, t39, v19};
}
