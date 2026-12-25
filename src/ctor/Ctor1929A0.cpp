// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1929A0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
};

struct Ret1929A0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
};

Ret1929A0 Init1929A0(Obj1929A0* self, u8* a1);

// 0x71001929A0
Ret1929A0 Init1929A0(Obj1929A0* self, u8* a1) {
    Ret1929A0 ret;
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 v4 = At<f32>(a1, 0x10);
    f32 v5 = At<f32>(a1, 0x14);
    f32 t0 = v5 * v1;
    f32 v6 = self->mUnk08;
    f32 v7 = self->mUnk0C;
    f32 t1 = __builtin_elementwise_fma(v0, v3, t0);
    f32 v8 = At<f32>(a1, 0x20);
    f32 v9 = At<f32>(a1, 0x24);
    f32 t2 = v4 * v1;
    f32 v10 = At<f32>(a1, 0x18);
    f32 v11 = At<f32>(a1, 0x1C);
    f32 t3 = v10 * v1;
    f32 v12 = At<f32>(a1, 0x8);
    f32 v13 = At<f32>(a1, 0xC);
    f32 t4 = __builtin_elementwise_fma(v0, v12, t3);
    f32 v14 = At<f32>(a1, 0x30);
    f32 v15 = At<f32>(a1, 0x34);
    f32 t5 = __builtin_elementwise_fma(v0, v2, t2);
    f32 v16 = self->mUnk18;
    f32 v17 = self->mUnk1C;
    f32 t6 = __builtin_elementwise_fma(v6, v9, t1);
    f32 t7 = __builtin_elementwise_fma(v6, v8, t5);
    f32 v18 = self->mUnk28;
    f32 v19 = self->mUnk2C;
    f32 t8 = __builtin_elementwise_fma(v7, v15, t6);
    f32 v20 = At<f32>(a1, 0x28);
    f32 v21 = At<f32>(a1, 0x2C);
    f32 t9 = __builtin_elementwise_fma(v7, v14, t7);
    f32 v22 = At<f32>(a1, 0x38);
    f32 v23 = At<f32>(a1, 0x3C);
    f32 t10 = __builtin_elementwise_fma(v6, v20, t4);
    f32 t11 = v11 * v1;
    f32 t12 = __builtin_elementwise_fma(v0, v13, t11);
    f32 t13 = __builtin_elementwise_fma(v6, v21, t12);
    f32 v24 = self->mUnk10;
    f32 v25 = self->mUnk14;
    f32 t14 = __builtin_elementwise_fma(v7, v22, t10);
    ret.mUnk00 = t9;
    ret.mUnk04 = t8;
    f32 t15 = __builtin_elementwise_fma(v7, v23, t13);
    f32 t16 = v4 * v25;
    f32 t17 = v5 * v25;
    f32 t18 = v10 * v25;
    f32 t19 = v11 * v25;
    f32 t20 = __builtin_elementwise_fma(v24, v2, t16);
    f32 t21 = __builtin_elementwise_fma(v24, v3, t17);
    f32 t22 = __builtin_elementwise_fma(v24, v12, t18);
    f32 t23 = __builtin_elementwise_fma(v24, v13, t19);
    f32 t24 = __builtin_elementwise_fma(v16, v8, t20);
    f32 t25 = __builtin_elementwise_fma(v16, v9, t21);
    f32 t26 = __builtin_elementwise_fma(v16, v20, t22);
    f32 t27 = __builtin_elementwise_fma(v16, v21, t23);
    f32 v26 = self->mUnk20;
    f32 v27 = self->mUnk24;
    ret.mUnk08 = t14;
    f32 t28 = __builtin_elementwise_fma(v17, v14, t24);
    f32 t29 = __builtin_elementwise_fma(v17, v15, t25);
    f32 t30 = __builtin_elementwise_fma(v17, v22, t26);
    f32 t31 = __builtin_elementwise_fma(v17, v23, t27);
    f32 t32 = v4 * v27;
    f32 t33 = v5 * v27;
    f32 t34 = v10 * v27;
    f32 t35 = v11 * v27;
    ret.mUnk0C = t15;
    f32 t36 = __builtin_elementwise_fma(v26, v2, t32);
    f32 t37 = __builtin_elementwise_fma(v26, v3, t33);
    f32 t38 = __builtin_elementwise_fma(v26, v12, t34);
    f32 t39 = __builtin_elementwise_fma(v26, v13, t35);
    f32 t40 = __builtin_elementwise_fma(v18, v8, t36);
    f32 t41 = __builtin_elementwise_fma(v18, v9, t37);
    f32 t42 = __builtin_elementwise_fma(v18, v20, t38);
    f32 t43 = __builtin_elementwise_fma(v18, v21, t39);
    f32 v28 = self->mUnk30;
    f32 v29 = self->mUnk34;
    f32 t44 = __builtin_elementwise_fma(v19, v14, t40);
    f32 t45 = __builtin_elementwise_fma(v19, v15, t41);
    f32 t46 = __builtin_elementwise_fma(v19, v22, t42);
    f32 t47 = __builtin_elementwise_fma(v19, v23, t43);
    f32 t48 = v4 * v29;
    f32 v30 = self->mUnk38;
    f32 v31 = self->mUnk3C;
    f32 t49 = v11 * v29;
    ret.mUnk14 = t29;
    ret.mUnk18 = t30;
    ret.mUnk10 = t28;
    ret.mUnk1C = t31;
    f32 t50 = __builtin_elementwise_fma(v28, v2, t48);
    f32 t51 = __builtin_elementwise_fma(v28, v13, t49);
    f32 t52 = __builtin_elementwise_fma(v30, v8, t50);
    f32 t53 = v5 * v29;
    f32 t54 = __builtin_elementwise_fma(v28, v3, t53);
    f32 t55 = __builtin_elementwise_fma(v30, v21, t51);
    f32 t56 = __builtin_elementwise_fma(v30, v9, t54);
    f32 t57 = v10 * v29;
    f32 t58 = __builtin_elementwise_fma(v28, v12, t57);
    f32 t59 = __builtin_elementwise_fma(v31, v14, t52);
    f32 t60 = __builtin_elementwise_fma(v31, v23, t55);
    ret.mUnk20 = t44;
    ret.mUnk24 = t45;
    ret.mUnk28 = t46;
    ret.mUnk2C = t47;
    f32 t61 = __builtin_elementwise_fma(v30, v20, t58);
    f32 t62 = __builtin_elementwise_fma(v31, v15, t56);
    f32 t63 = __builtin_elementwise_fma(v31, v22, t61);
    ret.mUnk30 = t59;
    ret.mUnk3C = t60;
    ret.mUnk34 = t62;
    ret.mUnk38 = t63;
    return ret;
}
