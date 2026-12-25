// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1DA530 {
    u8 mPad0[0xC];
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xCCB];
    f32 mUnkCD8;  // 0xCD8
    f32 mUnkCDC;  // 0xCDC
};

struct Ret1DA530 {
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

Ret1DA530 Init1DA530(Obj1DA530* self);

// 0x71001DA530
Ret1DA530 Init1DA530(Obj1DA530* self) {
    Ret1DA530 ret;
    f32 v0 = self->mUnkCD8;
    f32 v1 = self->mUnkCDC;
    u64 v2 = (u64)(s8)self->mUnk0C;
    u64 t0 = (u64)((u64)(u64)self + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2CCu);
    f32 t1 = v1 - v0;
    f32 v3 = At<f32>((void*)t0, 0x1B0);
    f32 v4 = At<f32>((void*)t0, 0x1C4);
    f32 v5 = At<f32>((void*)t0, 0x1D4);
    f32 v6 = At<f32>((void*)t0, 0x1C0);
    f32 v7 = At<f32>((void*)t0, 0x1D0);
    f32 t2 = 1.0f / t1;
    f32 v8 = At<f32>((void*)t0, 0x1B4);
    f32 v9 = At<f32>((void*)t0, 0x1E4);
    f32 v10 = At<f32>((void*)t0, 0x1BC);
    f32 v11 = At<f32>((void*)t0, 0x1C8);
    f32 v12 = At<f32>((void*)t0, 0x1E0);
    f32 v13 = At<f32>((void*)t0, 0x1D8);
    f32 v14 = At<f32>((void*)t0, 0x1E8);
    f32 t3 = v4 * 0.0f;
    f32 t4 = v5 * 0.0f;
    f32 t5 = __builtin_elementwise_fma(v6, 0.0f, t3);
    f32 t6 = __builtin_elementwise_fma(v7, 0.0f, t4);
    f32 t7 = __builtin_elementwise_fma(v6, 0.0f, v4);
    f32 t8 = __builtin_elementwise_fma(v7, 0.0f, v5);
    f32 t9 = v9 * 0.0f;
    f32 t10 = __builtin_elementwise_fma(v12, 0.0f, v9);
    f32 t11 = v8 * 0.0f;
    f32 t12 = __builtin_elementwise_fma(v3, 0.0f, v8);
    f32 t13 = __builtin_elementwise_fma(v3, 0.0f, t11);
    f32 t14 = __builtin_elementwise_fma(v11, 0.0f, t7);
    f32 t15 = __builtin_elementwise_fma(v13, 0.0f, t8);
    f32 t16 = __builtin_elementwise_fma(v14, 0.0f, t10);
    f32 t17 = v6 + t3;
    f32 v15 = At<f32>((void*)t0, 0x1CC);
    f32 t18 = v7 + t4;
    f32 t19 = __builtin_elementwise_fma(v12, 0.0f, t9);
    f32 t20 = v12 + t9;
    f32 t21 = v3 + t11;
    f32 v16 = At<f32>((void*)t0, 0x1B8);
    f32 t22 = __builtin_elementwise_fma(v11, 0.0f, t17);
    f32 t23 = __builtin_elementwise_fma(v13, 0.0f, t18);
    f32 t24 = __builtin_elementwise_fma(v15, 0.0f, t14);
    f32 t25 = __builtin_elementwise_fma(v14, 0.0f, t20);
    f32 t26 = __builtin_elementwise_fma(v16, 0.0f, t12);
    f32 t27 = __builtin_elementwise_fma(v16, 0.0f, t21);
    f32 t28 = __builtin_elementwise_fma(v16, 2.0f, t13);
    f32 t29 = t13 - v16;
    f32 t30 = __builtin_elementwise_fma(v11, 2.0f, t5);
    f32 t31 = t5 - v11;
    f32 t32 = __builtin_elementwise_fma(v13, 2.0f, t6);
    f32 t33 = t6 - v13;
    f32 v17 = At<f32>((void*)t0, 0x1DC);
    f32 t34 = __builtin_elementwise_fma(v14, 2.0f, t19);
    f32 t35 = __builtin_elementwise_fma(v15, 0.0f, t22);
    f32 t36 = t19 - v14;
    f32 v18 = At<f32>((void*)t0, 0x1EC);
    f32 t37 = -(v0 * t2);
    f32 t38 = __builtin_elementwise_fma(v10, 0.0f, t26);
    f32 t39 = __builtin_elementwise_fma(v10, 0.0f, t27);
    f32 t40 = __builtin_elementwise_fma(v10, 0.0f, t28);
    f32 t41 = __builtin_elementwise_fma(v15, 0.0f, t30);
    f32 t42 = __builtin_elementwise_fma(v17, 0.0f, t15);
    f32 t43 = __builtin_elementwise_fma(v17, 0.0f, t23);
    f32 t44 = v15 + t31;
    f32 t45 = v17 + t33;
    f32 t46 = __builtin_elementwise_fma(v17, 0.0f, t32);
    f32 t47 = v10 + t29;
    f32 t48 = t24 * 0.0f;
    f32 t49 = __builtin_elementwise_fma(v18, 0.0f, t16);
    f32 t50 = __builtin_elementwise_fma(v18, 0.0f, t25);
    f32 t51 = __builtin_elementwise_fma(v18, 0.0f, t34);
    f32 t52 = v18 + t36;
    f32 t53 = __builtin_elementwise_fma(t35, 0.0f, t24);
    f32 t54 = t38 * 0.0f;
    f32 t55 = __builtin_elementwise_fma(t39, 0.0f, t38);
    f32 t56 = t42 * 0.0f;
    f32 t57 = __builtin_elementwise_fma(t43, 0.0f, t42);
    f32 t58 = __builtin_elementwise_fma(t41, 0.0f, t53);
    f32 t59 = __builtin_elementwise_fma(t40, 0.0f, t55);
    f32 t60 = t39 + t54;
    f32 t61 = __builtin_elementwise_fma(t39, 0.0f, t54);
    f32 t62 = t35 + t48;
    f32 t63 = __builtin_elementwise_fma(t35, 0.0f, t48);
    f32 t64 = __builtin_elementwise_fma(t46, 0.0f, t57);
    f32 t65 = __builtin_elementwise_fma(t44, 0.0f, t58);
    f32 t66 = t43 + t56;
    f32 t67 = __builtin_elementwise_fma(t43, 0.0f, t56);
    f32 t68 = __builtin_elementwise_fma(t47, 0.0f, t59);
    [[gnu::nodebug]] f32 t69 = __builtin_elementwise_fma(t40, t2, t61);
    f32 t70 = __builtin_elementwise_fma(t40, t37, t61);
    f32 t71 = __builtin_elementwise_fma(t41, t2, t63);
    f32 t72 = __builtin_elementwise_fma(t41, t37, t63);
    f32 t73 = __builtin_elementwise_fma(t45, 0.0f, t64);
    f32 t74 = __builtin_elementwise_fma(t40, 0.0f, t60);
    f32 t75 = __builtin_elementwise_fma(t41, 0.0f, t62);
    f32 t76 = __builtin_elementwise_fma(t46, t2, t67);
    f32 t77 = __builtin_elementwise_fma(t46, t37, t67);
    f32 t78 = __builtin_elementwise_fma(t46, 0.0f, t66);
    f32 t79 = __builtin_elementwise_fma(t47, 0.0f, t69);
    f32 t80 = __builtin_elementwise_fma(t44, 0.0f, t71);
    f32 t81 = __builtin_elementwise_fma(t47, 0.0f, t74);
    f32 t82 = __builtin_elementwise_fma(t44, 0.0f, t75);
    f32 t83 = __builtin_elementwise_fma(t45, 0.0f, t76);
    f32 t84 = __builtin_elementwise_fma(t45, 0.0f, t78);
    f32 t85 = t47 + t70;
    f32 t86 = t49 * 0.0f;
    f32 t87 = t44 + t72;
    f32 t88 = t45 + t77;
    f32 t89 = t50 + t86;
    ret.mUnk00 = t81;
    ret.mUnk04 = t68;
    f32 t90 = __builtin_elementwise_fma(t50, 0.0f, t49);
    ret.mUnk10 = t82;
    ret.mUnk14 = t65;
    ret.mUnk08 = t79;
    ret.mUnk0C = t85;
    ret.mUnk18 = t80;
    ret.mUnk1C = t87;
    ret.mUnk20 = t84;
    ret.mUnk24 = t73;
    ret.mUnk28 = t83;
    ret.mUnk2C = t88;
    f32 t91 = __builtin_elementwise_fma(t51, 0.0f, t90);
    f32 t92 = __builtin_elementwise_fma(t51, 0.0f, t89);
    f32 t93 = __builtin_elementwise_fma(t52, 0.0f, t91);
    f32 t94 = __builtin_elementwise_fma(t52, 0.0f, t92);
    ret.mUnk30 = t94;
    ret.mUnk34 = t93;
    f32 t95 = __builtin_elementwise_fma(t50, 0.0f, t86);
    f32 t96 = __builtin_elementwise_fma(t51, t2, t95);
    f32 t97 = __builtin_elementwise_fma(t51, t37, t95);
    f32 t98 = __builtin_elementwise_fma(t52, 0.0f, t96);
    f32 t99 = t52 + t97;
    ret.mUnk38 = t98;
    ret.mUnk3C = t99;
    return ret;
}
