// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE56210 {
    u8 mPad0[0x80];
    u64 mUnk80;  // 0x80
};

u32 InitE56210(ObjE56210* self);

// 0x7100E56210
u32 InitE56210(ObjE56210* self) {
    u64 v0 = self->mUnk80;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x10);
    u64 v3 = At<u64>((void*)v2, 0x38);
    u64 v4 = At<u64>((void*)v2, 0x40);
    At<u64>((void*)v0, 0x24) = v3;
    At<u64>((void*)v0, 0x2C) = v4;
    f32 v5 = At<f32>((void*)v1, 0x18);
    f32 v6 = At<f32>((void*)v1, 0x1C);
    f32 v7 = At<f32>((void*)v1, 0x20);
    f32 v8 = At<f32>((void*)v1, 0x24);
    f32 t0 = v6 + v6;
    f32 v9 = At<f32>((void*)v1, 0x30);
    f32 v10 = At<f32>((void*)v1, 0x34);
    f32 t1 = v7 * v9;
    f32 v11 = At<f32>((void*)v1, 0x28);
    f32 v12 = At<f32>((void*)v1, 0x2C);
    f32 t2 = __builtin_elementwise_fma(v12, v6, t1);
    f32 t3 = v7 + v7;
    f32 t4 = v5 * v12;
    f32 t5 = __builtin_elementwise_fma(v11, v6, t4);
    f32 t6 = v5 * v9;
    f32 t7 = __builtin_elementwise_fma(v11, v7, t6);
    f32 t8 = v5 * v10;
    f32 t9 = __builtin_elementwise_fma(v11, v8, t8);
    f32 t10 = v6 * t0;
    f32 t11 = __builtin_elementwise_fma(v10, v8, t2);
    f32 t12 = __builtin_elementwise_fma(v9, v8, t5);
    f32 t13 = __builtin_elementwise_fma(v10, v6, t7);
    f32 t14 = __builtin_elementwise_fma(v11, v5, -t11);
    f32 t15 = v5 * t0;
    f32 t16 = v5 * t3;
    f32 t17 = t0 * v8;
    f32 t18 = __builtin_elementwise_fma(-v7, v10, t12);
    f32 t19 = 1.0f - t10;
    f32 t20 = v7 * t3;
    f32 t21 = t3 * v8;
    f32 t22 = __builtin_elementwise_fma(v12, v7, t9);
    f32 t23 = __builtin_elementwise_fma(-v8, v12, t13);
    f32 t24 = t17 + t16;
    f32 v13 = At<f32>((void*)v2, 0x40);
    f32 v14 = At<f32>((void*)v2, 0x44);
    f32 t25 = __builtin_elementwise_fma(-v6, v9, t22);
    f32 t26 = t21 - t15;
    f32 t27 = t19 - t20;
    f32 v15 = At<f32>((void*)v2, 0x38);
    f32 v16 = At<f32>((void*)v2, 0x3C);
    f32 t28 = t24 * v14;
    f32 t29 = t26 * v13;
    f32 t30 = __builtin_elementwise_fma(v16, t24, t29);
    f32 t31 = __builtin_elementwise_fma(v15, t26, t28);
    f32 t32 = v16 * t26;
    f32 t33 = __builtin_elementwise_fma(v15, t27, t32);
    f32 t34 = t27 * v13;
    f32 t35 = __builtin_elementwise_fma(v15, t24, t34);
    f32 t36 = __builtin_elementwise_fma(v14, t27, t30);
    f32 t37 = __builtin_elementwise_fma(-t27, v16, t31);
    f32 t38 = __builtin_elementwise_fma(-t26, v14, t35);
    f32 t39 = __builtin_elementwise_fma(-t24, v13, t33);
    f32 t40 = v16 * t36;
    f32 t41 = v13 * t36;
    f32 t42 = __builtin_elementwise_fma(t37, v15, t41);
    f32 t43 = v14 * t36;
    f32 t44 = __builtin_elementwise_fma(t38, v15, t40);
    f32 t45 = __builtin_elementwise_fma(t39, v15, t43);
    f32 t46 = __builtin_elementwise_fma(-t39, v16, t42);
    f32 t47 = __builtin_elementwise_fma(-t37, v14, t44);
    f32 t48 = __builtin_elementwise_fma(-t38, v13, t45);
    f32 t49 = __builtin_elementwise_fma(v14, t38, t46);
    f32 t50 = __builtin_elementwise_fma(v13, t39, t47);
    f32 t51 = __builtin_elementwise_fma(v16, t37, t48);
    f32 t52 = t49 * t23;
    f32 t53 = -(t18 * t49);
    f32 t54 = __builtin_elementwise_fma(t18, t50, t52);
    f32 t55 = -(t23 * t51);
    f32 t56 = __builtin_elementwise_fma(t14, t50, t55);
    f32 t57 = -(t25 * t50);
    f32 t58 = __builtin_elementwise_fma(t14, t49, t57);
    f32 t59 = __builtin_elementwise_fma(t14, t51, t53);
    f32 t60 = __builtin_elementwise_fma(t25, t51, t54);
    f32 t61 = __builtin_elementwise_fma(t49, t25, t56);
    f32 t62 = __builtin_elementwise_fma(t51, t18, t58);
    f32 t63 = __builtin_elementwise_fma(t50, t23, t59);
    f32 t64 = t18 * t60;
    f32 t65 = __builtin_elementwise_fma(t61, t14, t64);
    f32 t66 = t23 * t60;
    f32 t67 = __builtin_elementwise_fma(t62, t14, t66);
    f32 t68 = t25 * t60;
    f32 t69 = __builtin_elementwise_fma(t63, t14, t68);
    f32 t70 = __builtin_elementwise_fma(t62, t25, t65);
    f32 t71 = __builtin_elementwise_fma(t63, t18, t67);
    f32 t72 = __builtin_elementwise_fma(t61, t23, t69);
    f32 t73 = __builtin_elementwise_fma(-t23, t63, t70);
    f32 t74 = __builtin_elementwise_fma(-t25, t61, t71);
    f32 t75 = __builtin_elementwise_fma(-t18, t62, t72);
    At<f32>((void*)v0, 0x18) = t73;
    At<f32>((void*)v0, 0x1C) = t74;
    At<f32>((void*)v0, 0x20) = t75;
    return 0x1;
}
