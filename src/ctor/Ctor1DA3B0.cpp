// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

struct Obj1DA3B0 {
    u8 mPad0[0x50];
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    u8 mPad68[0x8];
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    u8 mPad78[0x8];
    f32 mUnk80;  // 0x80
    u8 mPad84[0xA4];
    f32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    u8 mPad130[0x8];
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    u8 mPad140[0x8];
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    u8 mPad150[0x8];
    f32 mUnk158;  // 0x158
};

Floats4f Get1DA3B0(Obj1DA3B0* self);

// 0x71001DA3B0
Floats4f Get1DA3B0(Obj1DA3B0* self) {
    f32 v0 = self->mUnk158;
    f32 v1 = self->mUnk128;
    f32 t0 = v0 * v1;
    f32 v2 = self->mUnk138;
    f32 v3 = self->mUnk148;
    f32 v4 = self->mUnk12C;
    f32 v5 = self->mUnk13C;
    f32 t1 = v0 * v2;
    f32 t2 = v0 * v3;
    f32 t3 = v4 - t0;
    f32 v6 = self->mUnk14C;
    f32 t4 = v5 - t1;
    f32 t5 = v6 - t2;
    f32 v7 = self->mUnk80;
    f32 v8 = self->mUnk50;
    f32 v9 = self->mUnk54;
    f32 t6 = v7 * v8;
    f32 v10 = self->mUnk60;
    f32 v11 = self->mUnk64;
    f32 t7 = v7 * v10;
    f32 v12 = self->mUnk70;
    f32 v13 = self->mUnk74;
    f32 t8 = v7 * v12;
    f32 t9 = v9 + t6;
    f32 t10 = v11 + t7;
    f32 t11 = v13 + t8;
    f32 t12 = v9 - t6;
    f32 t13 = v11 - t7;
    f32 t14 = v13 - t8;
    f32 t15 = t9 - t3;
    f32 t16 = t10 - t4;
    f32 t17 = t11 - t5;
    f32 t18 = t12 - t3;
    f32 t19 = t13 - t4;
    f32 t20 = t14 - t5;
    f32 t21 = t15 * t15;
    f32 t22 = __builtin_elementwise_fma(t16, t16, t21);
    f32 t23 = __builtin_elementwise_fma(t17, t17, t22);
    v4f t24 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m0;
    if (!(t23 > 0.0f)) {
        m0 = 0.0f;
    } else {
        f64 v14 = At<f64>(G_71013BF2E0, 0);
        v4f t25 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t23, vdupq_n_f32(0), 0), 0), t24, 0);
        v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(t25, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vrsqrte_f32(vget_low_f32(t26)), vdup_n_f32(0));
        v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
        v4f t29 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vmul_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t26), vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
        f32 t34 = t23 * vgetq_lane_f32(t33, 0);
        m0 = t34;
    }
    f32 t35 = t18 * t18;
    f32 t36 = __builtin_elementwise_fma(t19, t19, t35);
    f32 t37 = __builtin_elementwise_fma(t20, t20, t36);
    f32 m3;
    if (!(t37 > 0.0f)) {
        m3 = 0.0f;
    } else {
        f64 v15 = At<f64>(G_71013BF2E0, 0);
        v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t37, vdupq_n_f32(0), 0), 0), t24, 0);
        v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
        v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
        v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
        v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
        v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
        f32 t47 = t37 * vgetq_lane_f32(t46, 0);
        m3 = t47;
    }
    f32 t48 = v0 + v0;
    f32 t49 = v2 * t16;
    f32 t50 = __builtin_elementwise_fma(t15, v1, t49);
    f32 t51 = v2 * t19;
    f32 t52 = __builtin_elementwise_fma(t18, v1, t51);
    [[gnu::nodebug]] f32 t53 = __builtin_elementwise_fma(t17, v3, t50);
    f32 t54 = __builtin_elementwise_fma(t20, v3, t52);
    f32 t55 = -(m0);
    v4f t56 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t24, 0);
    v4f t57 = vcombine_f32(vrecpe_f32(vget_low_f32(t56)), vdup_n_f32(0));
    f32 t58 = (t53 >= 0.0f) ? m0 : t55;
    v4f t59 = vcombine_f32(vrecps_f32(vget_low_f32(t57), vget_low_f32(t56)), vdup_n_f32(0));
    v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
    v4f t61 = vcombine_f32(vrecps_f32(vget_low_f32(t60), vget_low_f32(t56)), vdup_n_f32(0));
    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t61)), vdup_n_f32(0));
    f32 t63 = -(m3);
    f32 t64 = (t54 >= 0.0f) ? m3 : t63;
    f32 t65 = (t58 < t64) ? t58 : t64;
    f32 t66 = (t64 < t58) ? t58 : t64;
    f32 t67 = t65 * vgetq_lane_f32(t62, 0);
    f32 t68 = t66 * vgetq_lane_f32(t62, 0);
    return {t67, t68, vgetq_lane_f32(t62, 0), t66};
}
