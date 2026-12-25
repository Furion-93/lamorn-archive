// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct Obj1FEAB0 {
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

struct Ret1FEAB0 {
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

Ret1FEAB0 Init1FEAB0(Obj1FEAB0* self);

// 0x71001FEAB0
Ret1FEAB0 Init1FEAB0(Obj1FEAB0* self) {
    Ret1FEAB0 ret;
    f32 v0 = self->mUnk28;
    f32 v1 = self->mUnk2C;
    f32 v2 = self->mUnk38;
    f32 v3 = self->mUnk3C;
    f32 t0 = -(v0 * v3);
    f32 v4 = self->mUnk30;
    f32 v5 = self->mUnk34;
    f32 t1 = __builtin_elementwise_fma(v1, v2, t0);
    f32 v6 = self->mUnk20;
    f32 v7 = self->mUnk24;
    f32 t2 = -(v0 * v5);
    f32 t3 = __builtin_elementwise_fma(v7, v2, t2);
    f32 t4 = -(v1 * v2);
    f32 t5 = __builtin_elementwise_fma(v0, v3, t4);
    f32 t6 = -(v1 * v4);
    f32 t7 = __builtin_elementwise_fma(v6, v3, t6);
    f32 t8 = -(v7 * v3);
    f32 v8 = self->mUnk10;
    f32 v9 = self->mUnk14;
    f32 t9 = __builtin_elementwise_fma(v1, v5, t8);
    f32 t10 = -(v0 * v4);
    f32 t11 = __builtin_elementwise_fma(v6, v2, t10);
    f32 t12 = -(v1 * v5);
    f32 t13 = __builtin_elementwise_fma(v7, v3, t12);
    f32 t14 = -(v7 * v4);
    f32 t15 = __builtin_elementwise_fma(v6, v5, t14);
    f32 t16 = -(v9 * t1);
    f32 v10 = self->mUnk18;
    f32 v11 = self->mUnk1C;
    f32 t17 = -(v9 * t7);
    f32 t18 = __builtin_elementwise_fma(v8, t13, t17);
    f32 t19 = -(v9 * t11);
    f32 t20 = __builtin_elementwise_fma(v8, t3, t19);
    f32 t21 = -(v9 * v4);
    f32 t22 = __builtin_elementwise_fma(v11, t3, t16);
    f32 t23 = -(v11 * v5);
    f32 t24 = __builtin_elementwise_fma(v9, v3, t23);
    f32 t25 = -(v11 * v0);
    f32 t26 = -(v11 * v7);
    f32 t27 = __builtin_elementwise_fma(v9, v1, t26);
    f32 t28 = -(v11 * v4);
    f32 t29 = -(v10 * t7);
    f32 t30 = __builtin_elementwise_fma(v8, t5, t29);
    f32 t31 = -(v10 * v5);
    f32 t32 = __builtin_elementwise_fma(v9, v2, t31);
    f32 t33 = __builtin_elementwise_fma(v10, v1, t25);
    f32 t34 = -(v10 * v4);
    f32 t35 = __builtin_elementwise_fma(v8, v5, t21);
    f32 t36 = -(v9 * v6);
    f32 t37 = __builtin_elementwise_fma(v10, t9, t22);
    f32 t38 = __builtin_elementwise_fma(v11, t11, t30);
    f32 t39 = -(v11 * v2);
    f32 t40 = __builtin_elementwise_fma(v10, v3, t39);
    f32 t41 = __builtin_elementwise_fma(v11, t15, t18);
    f32 v12 = self->mUnk00;
    f32 v13 = self->mUnk04;
    f32 t42 = __builtin_elementwise_fma(v8, v3, t28);
    f32 t43 = __builtin_elementwise_fma(v8, v2, t34);
    f32 t44 = -(v10 * v7);
    f32 t45 = -(v11 * v6);
    f32 t46 = __builtin_elementwise_fma(v8, v1, t45);
    f32 t47 = -(v10 * v6);
    f32 t48 = __builtin_elementwise_fma(v10, t15, t20);
    f32 v14 = self->mUnk08;
    f32 v15 = self->mUnk0C;
    f32 t49 = __builtin_elementwise_fma(v8, v7, t36);
    f32 t50 = __builtin_elementwise_fma(v9, v0, t44);
    f32 t51 = __builtin_elementwise_fma(v8, v0, t47);
    f32 t52 = -(v14 * t13);
    f32 t53 = -(v14 * t7);
    f32 t54 = -(v13 * t7);
    f32 t55 = __builtin_elementwise_fma(v12, t13, t54);
    f32 t56 = __builtin_elementwise_fma(v13, t5, t52);
    f32 t57 = -(v14 * t24);
    f32 t58 = -(v14 * t27);
    f32 t59 = __builtin_elementwise_fma(v13, t33, t58);
    f32 t60 = __builtin_elementwise_fma(v12, t5, t53);
    f32 t61 = -(v13 * t38);
    f32 t62 = __builtin_elementwise_fma(v12, t37, t61);
    f32 t63 = __builtin_elementwise_fma(v13, t40, t57);
    f32 t64 = -(v14 * t42);
    [[gnu::nodebug]] f32 t65 = __builtin_elementwise_fma(v12, t40, t64);
    f32 t66 = -(v14 * t46);
    f32 t67 = __builtin_elementwise_fma(v12, t33, t66);
    f32 t68 = -(v13 * t42);
    f32 t69 = __builtin_elementwise_fma(v12, t24, t68);
    f32 t70 = -(v13 * t46);
    f32 t71 = __builtin_elementwise_fma(v12, t27, t70);
    f32 t72 = -(v13 * t11);
    f32 t73 = -(v13 * t43);
    f32 t74 = -(v13 * t51);
    f32 t75 = __builtin_elementwise_fma(v12, t50, t74);
    f32 t76 = __builtin_elementwise_fma(v12, t3, t72);
    f32 t77 = __builtin_elementwise_fma(v15, t3, t56);
    f32 t78 = __builtin_elementwise_fma(v15, t11, t60);
    f32 t79 = __builtin_elementwise_fma(v15, t15, t55);
    f32 t80 = __builtin_elementwise_fma(v12, t32, t73);
    f32 t81 = __builtin_elementwise_fma(v14, t41, t62);
    f32 t82 = __builtin_elementwise_fma(v15, t43, t65);
    f32 t83 = __builtin_elementwise_fma(v14, t49, t75);
    f32 t84 = __builtin_elementwise_fma(v15, t49, t71);
    f32 t85 = __builtin_elementwise_fma(v15, t32, t63);
    f32 t86 = __builtin_elementwise_fma(v15, t50, t59);
    f32 t87 = __builtin_elementwise_fma(v15, t51, t67);
    f32 t88 = __builtin_elementwise_fma(v15, t35, t69);
    f32 t89 = __builtin_elementwise_fma(v14, t15, t76);
    f32 t90 = __builtin_elementwise_fma(v14, t35, t80);
    f32 t91 = __builtin_elementwise_fma(-v15, t48, t81);
    f32 t92 = 1.0f / t91;
    f32 t93 = t37 * t92;
    f32 t94 = -(t77 * t92);
    f32 t95 = t78 * t92;
    f32 t96 = t41 * t92;
    ret.mUnk00 = t93;
    ret.mUnk04 = t94;
    f32 t97 = t85 * t92;
    f32 t98 = -(t86 * t92);
    ret.mUnk08 = t97;
    ret.mUnk0C = t98;
    f32 t99 = -(t38 * t92);
    ret.mUnk10 = t99;
    ret.mUnk14 = t95;
    f32 t100 = -(t82 * t92);
    f32 t101 = t87 * t92;
    ret.mUnk18 = t100;
    ret.mUnk1C = t101;
    f32 t102 = -(t79 * t92);
    f32 t103 = t88 * t92;
    f32 t104 = -(t48 * t92);
    ret.mUnk20 = t96;
    ret.mUnk24 = t102;
    f32 t105 = -(t84 * t92);
    ret.mUnk28 = t103;
    ret.mUnk2C = t105;
    f32 t106 = t89 * t92;
    f32 t107 = -(t90 * t92);
    ret.mUnk30 = t104;
    ret.mUnk34 = t106;
    f32 t108 = t83 * t92;
    ret.mUnk38 = t107;
    ret.mUnk3C = t108;
    return ret;
}
