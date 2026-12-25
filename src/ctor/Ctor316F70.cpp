// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj316F70 {
    u8 mPad0[0x40];
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0xAC];
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
};

Floats4f Get316F70(Obj316F70* self, u8* a1);

// 0x7100316F70
Floats4f Get316F70(Obj316F70* self, u8* a1) {
    f32 v0 = self->mUnk48;
    f32 v1 = self->mUnk4C;
    f32 t0 = v1 + v1;
    f32 v2 = self->mUnk40;
    f32 v3 = self->mUnk44;
    f32 t1 = v3 + v3;
    f32 t2 = v0 + v0;
    f32 t3 = v3 * t1;
    f32 t4 = t1 * v0;
    f32 t5 = v2 * t1;
    f32 t6 = t1 * v1;
    f32 t7 = v0 * t2;
    f32 t8 = v2 * t2;
    f32 t9 = v2 * t0;
    f32 t10 = t2 * v1;
    f32 t11 = v1 * t0;
    f32 t12 = 1.0f - t3;
    f32 t13 = 1.0f - t7;
    f32 t14 = t4 - t9;
    f32 t15 = t4 + t9;
    f32 t16 = t10 - t5;
    f32 t17 = t5 + t10;
    f32 t18 = t6 + t8;
    f32 t19 = t6 - t8;
    f32 v4 = self->mUnk104;
    f32 t20 = t12 - t7;
    f32 t21 = t13 - t11;
    f32 t22 = t12 - t11;
    f32 v5 = self->mUnkFC;
    f32 v6 = self->mUnk100;
    f32 t23 = t14 * 0.0f;
    f32 t24 = t17 * 0.0f;
    f32 t25 = __builtin_elementwise_fma(t19, 0.0f, t24);
    f32 t26 = v6 * t14;
    f32 t27 = __builtin_elementwise_fma(t21, v5, t23);
    f32 t28 = __builtin_elementwise_fma(t21, 0.0f, t26);
    f32 t29 = t22 * 0.0f;
    f32 t30 = __builtin_elementwise_fma(t15, v5, t29);
    f32 t31 = v6 * t22;
    f32 t32 = __builtin_elementwise_fma(t15, 0.0f, t31);
    f32 t33 = __builtin_elementwise_fma(t21, 0.0f, t23);
    f32 t34 = __builtin_elementwise_fma(t15, 0.0f, t29);
    f32 t35 = __builtin_elementwise_fma(t19, v5, t24);
    f32 t36 = v6 * t17;
    f32 t37 = __builtin_elementwise_fma(t19, 0.0f, t36);
    f32 t38 = __builtin_elementwise_fma(t18, 0.0f, t27);
    f32 t39 = __builtin_elementwise_fma(t18, 0.0f, t28);
    f32 t40 = __builtin_elementwise_fma(t16, 0.0f, t30);
    f32 t41 = __builtin_elementwise_fma(t16, 0.0f, t32);
    f32 t42 = __builtin_elementwise_fma(t18, v4, t33);
    f32 t43 = __builtin_elementwise_fma(t16, v4, t34);
    f32 t44 = __builtin_elementwise_fma(t20, 0.0f, t35);
    f32 t45 = __builtin_elementwise_fma(t20, 0.0f, t37);
    f32 v7 = At<f32>(a1, 0x0);
    f32 v8 = At<f32>(a1, 0x4);
    f32 t46 = __builtin_elementwise_fma(t20, v4, t25);
    f32 v9 = At<f32>(a1, 0x8);
    f32 t47 = v8 * t39;
    f32 t48 = __builtin_elementwise_fma(v7, t38, t47);
    f32 t49 = v8 * t41;
    f32 t50 = __builtin_elementwise_fma(v7, t40, t49);
    f32 t51 = v8 * t45;
    f32 t52 = __builtin_elementwise_fma(v7, t44, t51);
    f32 t53 = __builtin_elementwise_fma(v9, t42, t48);
    f32 t54 = __builtin_elementwise_fma(v9, t43, t50);
    f32 t55 = __builtin_elementwise_fma(v9, t46, t52);
    f32 t56 = t15 * t54;
    f32 t57 = __builtin_elementwise_fma(t21, t53, t56);
    f32 t58 = t22 * t54;
    f32 t59 = __builtin_elementwise_fma(t14, t53, t58);
    f32 t60 = __builtin_elementwise_fma(t19, t55, t57);
    f32 t61 = t16 * t54;
    f32 t62 = __builtin_elementwise_fma(t18, t53, t61);
    f32 t63 = __builtin_elementwise_fma(t17, t55, t59);
    f32 t64 = __builtin_elementwise_fma(t20, t55, t62);
    return {t60, t63, t64, t20};
}
