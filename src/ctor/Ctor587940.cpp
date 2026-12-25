// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj587940 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u32 Get587940(Obj587940* self, u8* a1, u8* a2);

// 0x7100587940
u32 Get587940(Obj587940* self, u8* a1, u8* a2) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 v3 = At<f32>(a1, 0x0);
    f32 v4 = At<f32>(a1, 0x4);
    f32 t0 = v1 - v4;
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a2, 0x0);
    f32 v7 = At<f32>(a2, 0x4);
    f32 t1 = v0 - v3;
    f32 t2 = v2 - v5;
    f32 t3 = t0 * v7;
    f32 t4 = __builtin_elementwise_fma(t1, v6, t3);
    f32 v8 = At<f32>(a2, 0x8);
    f32 t5 = __builtin_elementwise_fma(t2, v8, t4);
    f32 t6 = v6 * t5;
    f32 t7 = v7 * t5;
    f32 t8 = v8 * t5;
    f32 t9 = v0 - t6;
    f32 t10 = v1 - t7;
    f32 t11 = v2 - t8;
    f32 v9 = At<f32>(a1, 0x1C);
    f32 v10 = At<f32>(a1, 0x20);
    f32 v11 = At<f32>(a1, 0x18);
    f32 t12 = v10 - v5;
    f32 t13 = v11 - v3;
    f32 t14 = v9 - v4;
    f32 t15 = t9 - v3;
    f32 t16 = t10 - v4;
    f32 t17 = t11 - v5;
    f32 t18 = -(t14 * t17);
    f32 t19 = __builtin_elementwise_fma(t16, t12, t18);
    f32 t20 = -(t12 * t15);
    f32 t21 = __builtin_elementwise_fma(t17, t13, t20);
    f32 t22 = -(t13 * t16);
    f32 t23 = __builtin_elementwise_fma(t15, t14, t22);
    f32 t24 = v7 * t21;
    f32 t25 = __builtin_elementwise_fma(v6, t19, t24);
    [[gnu::nodebug]] f32 t26 = __builtin_elementwise_fma(v8, t23, t25);
    if (t26 < 0.0f) {
        return 0x0;  // cold
    } else {
        f32 v12 = At<f32>(a1, 0xC);
        f32 v13 = At<f32>(a1, 0x10);
        f32 t27 = v4 - v13;
        f32 t28 = t10 - v13;
        f32 t29 = v3 - v12;
        f32 v14 = At<f32>(a1, 0x14);
        f32 t30 = t9 - v12;
        f32 t31 = v5 - v14;
        f32 t32 = t11 - v14;
        f32 t33 = -(t27 * t32);
        f32 t34 = __builtin_elementwise_fma(t28, t31, t33);
        f32 t35 = -(t31 * t30);
        f32 t36 = __builtin_elementwise_fma(t32, t29, t35);
        f32 t37 = -(t29 * t28);
        f32 t38 = __builtin_elementwise_fma(t30, t27, t37);
        f32 t39 = v7 * t36;
        f32 t40 = __builtin_elementwise_fma(v6, t34, t39);
        f32 t41 = __builtin_elementwise_fma(v8, t38, t40);
        if (t41 < 0.0f) {
            return 0x0;  // cold
        } else {
            f32 t42 = v12 - v11;
            f32 t43 = v13 - v9;
            f32 t44 = v14 - v10;
            f32 t45 = t9 - v11;
            f32 t46 = t10 - v9;
            f32 t47 = t11 - v10;
            f32 t48 = -(t43 * t47);
            f32 t49 = __builtin_elementwise_fma(t46, t44, t48);
            f32 t50 = -(t44 * t45);
            f32 t51 = __builtin_elementwise_fma(t47, t42, t50);
            [[gnu::nodebug]] f32 t52 = -(t42 * t46);
            f32 t53 = __builtin_elementwise_fma(t45, t43, t52);
            [[gnu::nodebug]] f32 t54 = v7 * t51;
            f32 t55 = __builtin_elementwise_fma(v6, t49, t54);
            f32 t56 = __builtin_elementwise_fma(v8, t53, t55);
            if (t56 < 0.0f) {
                return 0x0;  // cold
            } else {
                return 0x1;
            }
        }
    }
}
