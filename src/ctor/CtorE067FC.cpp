// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_7100E059B8(void*, void*) __asm__("Fn_7100E059B8");
Floats4f Fn_7100E05A24(void*) __asm__("Fn_7100E05A24");

struct ObjE067FC {
    u8 mData[1];
};

struct RetE067FC {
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
    u8 mPad34[0x4];
};

RetE067FC InitE067FC(ObjE067FC* self, u64 a1, u8* a2, f32 f0);

// 0x7100E067FC
RetE067FC InitE067FC(ObjE067FC* self, u64 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc0[0x8];
    alignas(16) u8 loc30[0x10];
    alignas(4) u8 loc24[0xC];
    alignas(4) u8 loc14[0x10];
    alignas(8) u8 loc8[0xC];
    RetE067FC ret;
    f32 v0 = At<f32>(a2, 0x74);
    f32 v1 = At<f32>(a2, 0x78);
    f32 v2 = At<f32>(a2, 0x8C);
    f32 v3 = At<f32>(a2, 0x90);
    f32 v4 = At<f32>(a2, 0x7C);
    f32 v5 = At<f32>(a2, 0x80);
    f64 v6 = At<f64>(a2, 0x18);
    f64 v7 = At<f64>(a2, 0x20);
    f32 t0 = v1 + v3;
    f64 v8 = At<f64>(a2, 0x110);
    f64 v9 = At<f64>(a2, 0x118);
    f32 t1 = v0 + v2;
    f32 v10 = At<f32>(a2, 0x94);
    f32 v11 = At<f32>(a2, 0x98);
    f64 v12 = At<f64>(a2, 0x120);
    f64 t2 = v6 - v8;
    f64 t3 = v7 - v9;
    f32 v13 = At<f32>(a2, 0xA4);
    f32 v14 = At<f32>(a2, 0xA8);
    f32 t4 = t0 + v14;
    f32 t5 = v5 + v11;
    f32 t6 = v4 + v10;
    f64 v15 = At<f64>(a2, 0x28);
    f32 t7 = t1 + v13;
    f32 t8 = (f32)t2;
    f32 t9 = (f32)t3;
    f32 t10 = t4 * f0;
    f64 t11 = v15 - v12;
    f32 t12 = t7 * f0;
    f32 v16 = At<f32>(a2, 0xAC);
    f32 v17 = At<f32>(a2, 0xB0);
    f32 t13 = t6 + v16;
    f32 t14 = (f32)t11;
    f32 t15 = t12 + t8;
    f32 t16 = t10 + t9;
    f32 t17 = t13 * f0;
    f32 t18 = t17 + t14;
    At<f32>(loc0, 0x0) = t16;
    At<f32>(loc0, 0x4) = t18;
    f32 v18 = At<f32>(a2, 0x84);
    f32 v19 = At<f32>(a2, 0x88);
    f32 v20 = At<f32>(a2, 0x9C);
    f32 v21 = At<f32>(a2, 0xA0);
    f32 t19 = v19 + v21;
    f32 t20 = v18 + v20;
    f32 v22 = At<f32>(a2, 0xB4);
    f32 v23 = At<f32>(a2, 0xB8);
    f32 t21 = v17 * f0;
    f32 t22 = v22 * f0;
    At<f32>(loc24, 0x0) = t21;
    At<f32>(loc24, 0x4) = t22;
    f32 t23 = v23 * f0;
    At<f32>(loc24, 0x8) = t23;
    Floats4f r0 = Fn_7100E05A24((loc24 + 0x0));
    At<f32>(loc30, 0x0) = r0.f0;
    At<f32>(loc30, 0x4) = r0.f1;
    f32 t24 = t5 * f0;
    f32 t25 = t20 * f0;
    At<f32>(loc30, 0x8) = r0.f2;
    At<f32>(loc30, 0xC) = r0.f3;
    f32 t26 = t19 * f0;
    At<f32>(loc8, 0x0) = t24;
    At<f32>(loc8, 0x4) = t25;
    At<f32>(loc8, 0x8) = t26;
    Floats4f r1 = Fn_7100E05A24((loc8 + 0x0));
    At<f32>(loc14, 0x0) = r1.f0;
    At<f32>(loc14, 0x4) = r1.f1;
    At<f32>(loc14, 0x8) = r1.f2;
    At<f32>(loc14, 0xC) = r1.f3;
    Floats4f r2 = Fn_7100E059B8((loc30 + 0x0), (loc14 + 0x0));
    f32 t27 = r2.f2 * r2.f2;
    f32 t28 = __builtin_elementwise_fma(r2.f1, r2.f1, t27);
    v4f t29 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v24 = At<f32>(a2, 0x38);
    f32 v25 = At<f32>(a2, 0x3C);
    ret.mUnk00 = t15;
    ret.mUnk1C = t1;
    ret.mUnk20 = t0;
    ret.mUnk24 = t6;
    f32 t30 = __builtin_elementwise_fma(r2.f3, r2.f3, t28);
    ret.mUnk28 = t5;
    ret.mUnk2C = t20;
    ret.mUnk30 = t19;
    f32 t31 = __builtin_elementwise_fma(r2.f0, r2.f0, t30);
    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 0), t29, 0);
    f64 v26 = At<f64>(G_71013BF2E0, 0);
    v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
    f32 t41 = r2.f0 * vgetq_lane_f32(t40, 0);
    f32 v27 = At<f32>(a2, 0x30);
    f32 v28 = At<f32>(a2, 0x34);
    f32 t42 = r2.f1 * vgetq_lane_f32(t40, 0);
    f32 t43 = r2.f2 * vgetq_lane_f32(t40, 0);
    f32 t44 = r2.f3 * vgetq_lane_f32(t40, 0);
    f32 t45 = v27 * t42;
    f32 t46 = __builtin_elementwise_fma(t41, v28, t45);
    f32 t47 = v27 * t43;
    f32 t48 = __builtin_elementwise_fma(t41, v24, t47);
    f32 t49 = v27 * t44;
    f32 t50 = __builtin_elementwise_fma(t41, v25, t49);
    [[gnu::nodebug]] f32 t51 = t43 * v24;
    [[gnu::nodebug]] f32 t52 = __builtin_elementwise_fma(t42, v28, t51);
    f32 t53 = __builtin_elementwise_fma(t43, v25, t46);
    f32 t54 = __builtin_elementwise_fma(t44, v28, t48);
    f32 t55 = __builtin_elementwise_fma(t42, v24, t50);
    [[gnu::nodebug]] f32 t56 = __builtin_elementwise_fma(t44, v25, t52);
    f32 t57 = __builtin_elementwise_fma(-(v24), t44, t53);
    f32 t58 = __builtin_elementwise_fma(-(v25), t42, t54);
    f32 t59 = __builtin_elementwise_fma(-(v28), t43, t55);
    f32 t60 = __builtin_elementwise_fma(t41, v27, -(t56));
    f32 v29 = At<f32>(loc0, 0x0);
    ret.mUnk04 = v29;
    f32 t61 = t58 * t58;
    f32 t62 = __builtin_elementwise_fma(t57, t57, t61);
    f32 t63 = __builtin_elementwise_fma(t59, t59, t62);
    f32 t64 = __builtin_elementwise_fma(t60, t60, t63);
    v4f t65 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t64, vdupq_n_f32(0), 0), 0), t29, 0);
    v4f t66 = vcombine_f32(vget_low_f32(vmaxq_f32(t65, vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t67 = vcombine_f32(vrsqrte_f32(vget_low_f32(t66)), vdup_n_f32(0));
    v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
    v4f t69 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t68)), vdup_n_f32(0));
    v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(t67), vget_low_f32(t69)), vdup_n_f32(0));
    v4f t71 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
    v4f t72 = vcombine_f32(vrsqrts_f32(vget_low_f32(t66), vget_low_f32(t71)), vdup_n_f32(0));
    f32 v30 = At<f32>(loc0, 0x4);
    ret.mUnk08 = v30;
    v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t70), vget_low_f32(t72)), vdup_n_f32(0));
    f32 t74 = t60 * vgetq_lane_f32(t73, 0);
    f32 t75 = t58 * vgetq_lane_f32(t73, 0);
    ret.mUnk0C = t74;
    f32 t76 = t57 * vgetq_lane_f32(t73, 0);
    ret.mUnk14 = t75;
    ret.mUnk10 = t76;
    f32 t77 = t59 * vgetq_lane_f32(t73, 0);
    ret.mUnk18 = t77;
    return ret;
}
