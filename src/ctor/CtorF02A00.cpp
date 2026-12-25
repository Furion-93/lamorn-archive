// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjF02A00 {
    u8 mPad0[0x24];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

struct RetF02A00 {
    u8 mPad0[0x14];
    f32 mUnk14;  // 0x14
};

RetF02A00 InitF02A00(ObjF02A00* self);

// 0x7100F02A00
RetF02A00 InitF02A00(ObjF02A00* self) {
    RetF02A00 ret;
    f32 v0 = self->mUnk34;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t1 = v0 * v0;
    f32 t2 = 1.0f - t1;
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v1 = At<f64>(G_71013BF2E0, 0);
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t4 = vcombine_f32(vget_low_f32(vmaxq_f32(t3, vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrsqrte_f32(vget_low_f32(t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrts_f32(vget_low_f32(t4), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        f32 t12 = t2 * vgetq_lane_f32(t11, 0);
        m0 = t12;
    }
    f32 v2 = self->mUnk38;
    f32 t13 = v2 * v2;
    f32 t14 = 1.0f - t13;
    f32 m3;
    if (!(t14 > 0.0f)) {
        m3 = 0.0f;
    } else {
        f64 v3 = At<f64>(G_71013BF2E0, 0);
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v3, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
        f32 t24 = t14 * vgetq_lane_f32(t23, 0);
        m3 = t24;
    }
    f32 v4 = self->mUnk30;
    f32 t25 = v4 * v4;
    f32 v5 = self->mUnk40;
    f32 t26 = 1.0f - t25;
    f32 m6;
    if (!(t26 > 0.0f)) {
        m6 = 0.0f;  // cold
    } else {
        v4f t27 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t0, 0);
        f64 v6 = At<f64>(G_71013BF2E0, 0);
        v4f t28 = vcombine_f32(vget_low_f32(vmaxq_f32(t27, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vrsqrte_f32(vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrts_f32(vget_low_f32(t28), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
        f32 t36 = t26 * vgetq_lane_f32(t35, 0);
        m6 = t36;
    }
    f32 v7 = self->mUnk3C;
    f32 t37 = v5 * m6;
    f32 v8 = self->mUnk24;
    f32 v9 = self->mUnk28;
    f32 t38 = v5 * m3;
    f32 v10 = self->mUnk2C;
    f32 t39 = v5 * m0;
    f32 t40 = v4 * v7;
    f32 t41 = v2 * v7;
    f32 t42 = v0 * v7;
    f32 t43 = t40 + v8;
    f32 t44 = v10 - t41;
    f32 t45 = t41 + v10;
    f32 t46 = t42 + v9;
    f32 t47 = v8 - t40;
    f32 t48 = v9 - t42;
    f32 t49 = t43 - t37;
    f32 t50 = t46 - t39;
    f32 t51 = t38 + t44;
    f32 t52 = t45 - t38;
    f32 t53 = t37 + t43;
    v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t56 = t47 - t37;
    v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t58 = t37 + t47;
    v4f t59 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t60 = t44 - t38;
    v4f t61 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t49, vdupq_n_f32(0), 0), 1);
    f32 t62 = t38 + t45;
    At<f32>(&ret, 0x8) = t60;
    At<f32>(&ret, 0xC) = t58;
    v4f t63 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t54, 1);
    f32 t64 = t39 + t48;
    f32 t65 = t48 - t39;
    f32 t66 = t39 + t46;
    v4f t67 = vcombine_f32(vget_low_f32(vmaxq_f32(t55, t57)), vdup_n_f32(0));
    At<f32>(&ret, 0x10) = t64;
    At<f32>(&ret, 0x0) = t56;
    At<f32>(&ret, 0x4) = t65;
    v4f t68 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 1);
    f64 v11 = At<f64>(&ret, 0xC);
    v4f t69 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t66, vdupq_n_f32(0), 0), 0), t59, 1);
    u64 v12 = At<u64>(&ret, 0x0);
    u64 v13 = At<u64>(&ret, 0x8);
    v4f t70 = vsetq_lane_f32(0.0f, t67, 1);
    v4f t71 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)), t61)), vdup_n_f32(0));
    v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t52, vdupq_n_f32(0), 0), 0), t63, 2);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t71), 0);
    v4f t73 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t72);
    v4f t74 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, t68)), vdup_n_f32(0));
    v4f t75 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t62, vdupq_n_f32(0), 0), 0), t69, 2);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t73), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t73, 2);
    v4f t76 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t70), 0), vreinterpretq_u64_f32(t71), 1));
    u64 v14 = At<u64>(&ret, 0x0);
    u64 v15 = At<u64>(&ret, 0x8);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t74), 0);
    v4f t77 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))), t75);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t77), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t77, 2);
    v4f t78 = vmaxq_f32(t76, t75);
    ret.mUnk14 = vgetq_lane_f32(t78, 2);
    return ret;
}
