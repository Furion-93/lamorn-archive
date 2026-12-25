// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;


struct Obj10E45C {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    f64 mUnk30;  // 0x30
    f64 mUnk38;  // 0x38
};

struct Ret10E45C {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    f64 mUnk28;  // 0x28
    f64 mUnk30;  // 0x30
    f64 mUnk38;  // 0x38
    f64 mUnk40;  // 0x40
};

Ret10E45C Init10E45C(Obj10E45C* self);

// 0x710010E45C
Ret10E45C Init10E45C(Obj10E45C* self) {
    Ret10E45C ret;
    f64 v0 = self->mUnk00;
    f64 v1 = self->mUnk08;
    f64 v2 = self->mUnk18;
    f64 v3 = self->mUnk20;
    f64 v4 = self->mUnk30;
    f64 v5 = self->mUnk38;
    [[gnu::nodebug]] f64 t0 = v3 * v3;
    [[gnu::nodebug]] f64 t1 = __builtin_elementwise_fma(v1, v1, t0);
    f64 t2 = __builtin_elementwise_fma(v5, v5, t1);
    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f64 m0;
    if (!(t2 > 0.0)) {
        m0 = 0.0;
    } else {
        f32 t4 = (f32)t2;
        f64 t5 = t2 * 0.5;
        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
        f64 t8 = (f64)vgetq_lane_f32(t7, 0);
        f64 t9 = -(t8 * t8);
        f64 t10 = __builtin_elementwise_fma(t9, t5, 1.5);
        f64 t11 = t10 * t8;
        f64 t12 = -(t11 * t11);
        f64 t13 = __builtin_elementwise_fma(t12, t5, 1.5);
        f64 t14 = t11 * t13;
        f64 t15 = -(t14 * t14);
        [[gnu::nodebug]] f64 t16 = __builtin_elementwise_fma(t15, t5, 1.5);
        f64 t17 = t14 * t16;
        f64 t18 = -(t17 * t17);
        f64 t19 = __builtin_elementwise_fma(t18, t5, 1.5);
        f64 t20 = t17 * t19;
        m0 = t20;
    }
    f64 t21 = v1 * m0;
    f64 t22 = v3 * m0;
    f64 t23 = v5 * m0;
    f64 t24 = -(t22 * v4);
    f64 t25 = __builtin_elementwise_fma(v2, t23, t24);
    f64 t26 = -(t23 * v0);
    f64 t27 = __builtin_elementwise_fma(v4, t21, t26);
    [[gnu::nodebug]] f64 t28 = -(t21 * v2);
    f64 t29 = __builtin_elementwise_fma(v0, t22, t28);
    f64 t30 = t27 * t27;
    f64 t31 = __builtin_elementwise_fma(t25, t25, t30);
    f64 t32 = __builtin_elementwise_fma(t29, t29, t31);
    f64 m4;
    if (!(t32 > 0.0)) {
        m4 = 0.0;
    } else {
        f32 t33 = (f32)t32;
        v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t3, 0);
        f64 t35 = t32 * 0.5;
        v4f t36 = vcombine_f32(vrsqrte_f32(vget_low_f32(t34)), vdup_n_f32(0));
        f64 t37 = (f64)vgetq_lane_f32(t36, 0);
        f64 t38 = -(t37 * t37);
        f64 t39 = __builtin_elementwise_fma(t38, t35, 1.5);
        f64 t40 = t39 * t37;
        f64 t41 = -(t40 * t40);
        f64 t42 = __builtin_elementwise_fma(t41, t35, 1.5);
        f64 t43 = t40 * t42;
        f64 t44 = -(t43 * t43);
        f64 t45 = __builtin_elementwise_fma(t44, t35, 1.5);
        f64 t46 = t43 * t45;
        f64 t47 = -(t46 * t46);
        f64 t48 = __builtin_elementwise_fma(t47, t35, 1.5);
        f64 t49 = t46 * t48;
        m4 = t49;
    }
    f64 t50 = t25 * m4;
    f64 t51 = t27 * m4;
    f64 t52 = t29 * m4;
    f64 t53 = -(t51 * t23);
    f64 t54 = __builtin_elementwise_fma(t22, t52, t53);
    f64 prod1 = t52 * t21;
    f64 t55 = -(prod1);
    f64 t56 = __builtin_elementwise_fma(t23, t50, t55);
    f64 t57 = -(t50 * t22);
    f64 t58 = __builtin_elementwise_fma(t21, t51, t57);
    f64 t59 = t56 * t56;
    f64 t60 = __builtin_elementwise_fma(t54, t54, t59);
    f64 t61 = __builtin_elementwise_fma(t58, t58, t60);
    f64 m6;
    if (!(t61 > 0.0)) {
        m6 = 0.0;  // cold
    } else {
        f32 t62 = (f32)t61;
        f64 t63 = t61 * 0.5;
        v4f t64 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t65 = vcombine_f32(vrsqrte_f32(vget_low_f32(t64)), vdup_n_f32(0));
        f64 t66 = (f64)vgetq_lane_f32(t65, 0);
        f64 t67 = -(t66 * t66);
        f64 t68 = __builtin_elementwise_fma(t67, t63, 1.5);
        f64 t69 = t68 * t66;
        f64 t70 = -(t69 * t69);
        f64 t71 = __builtin_elementwise_fma(t70, t63, 1.5);
        f64 t72 = t69 * t71;
        f64 t73 = -(t72 * t72);
        f64 t74 = __builtin_elementwise_fma(t73, t63, 1.5);
        f64 t75 = t72 * t74;
        f64 t76 = -(t75 * t75);
        f64 t77 = __builtin_elementwise_fma(t76, t63, 1.5);
        f64 t78 = t75 * t77;
        m6 = t78;
    }
    f64 t79 = t54 * m6;
    f64 t80 = t56 * m6;
    ret.mUnk40 = t52;
    f64 t81 = t58 * m6;
    ret.mUnk20 = t22;
    ret.mUnk28 = t51;
    ret.mUnk00 = t79;
    ret.mUnk08 = t21;
    ret.mUnk10 = t50;
    ret.mUnk18 = t80;
    ret.mUnk30 = t81;
    ret.mUnk38 = t23;
    return ret;
}
