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

extern f32 G_71018746EC __asm__("g_71018746EC");
extern f32 G_71018746F0 __asm__("g_71018746F0");
f32 Fn_expf(f32) __asm__("expf");

struct ObjE11620 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

Floats4f Fn_7100E11620(ObjE11620* self, u8* a1, f32 f0) __asm__("Fn_7100E11620");

// 0x7100E11620
Floats4f Fn_7100E11620(ObjE11620* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    f32 v0 = self->mUnk00;
    f32 v1 = At<f32>(a1, 0x0);
    f32 t0 = __builtin_elementwise_fma(-(f0), 12.0f, -(-6.0f));
    f32 r0 = Fn_expf(t0);
    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v2 = At<f32>(a1, 0x4);
    f32 t2 = r0 + 1.0f;
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t1), 1);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t1, 0);
    v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
    f32 v3 = G_71018746F0;
    v4f t7 = vsetq_lane_f32(v3, t1, 0);
    v4f t8 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
    f32 v4 = G_71018746EC;
    v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t7)), vdup_n_f32(0));
    f32 t12 = vgetq_lane_f32(t10, 0) - v4;
    f32 t13 = v1 - v0;
    f32 v5 = self->mUnk04;
    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
    f32 t17 = t13 * vgetq_lane_f32(t16, 0);
    f32 t18 = __builtin_elementwise_fma(t12, t17, v0);
    f32 r1 = Fn_expf(t0);
    u64 v6 = At<u64>(frame, 0x0);
    u64 v7 = At<u64>(frame, 0x8);
    f32 t19 = r1 + 1.0f;
    f32 v8 = At<f32>(a1, 0x8);
    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
    v4f t21 = vcombine_f32(vrecpe_f32(vget_low_f32(t20)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
    f32 v9 = G_71018746F0;
    v4f t24 = vsetq_lane_f32(v9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
    v4f t25 = vcombine_f32(vrecps_f32(vget_low_f32(t23), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vrecpe_f32(vget_low_f32(t24)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
    f32 v10 = G_71018746EC;
    v4f t28 = vcombine_f32(vrecps_f32(vget_low_f32(t26), vget_low_f32(t24)), vdup_n_f32(0));
    f32 t29 = vgetq_lane_f32(t27, 0) - v10;
    f32 t30 = v2 - v5;
    f32 v11 = self->mUnk08;
    v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
    v4f t32 = vcombine_f32(vrecps_f32(vget_low_f32(t31), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t32)), vdup_n_f32(0));
    f32 t34 = t30 * vgetq_lane_f32(t33, 0);
    f32 t35 = __builtin_elementwise_fma(t29, t34, v5);
    f32 r2 = Fn_expf(t0);
    u64 v12 = At<u64>(frame, 0x0);
    u64 v13 = At<u64>(frame, 0x8);
    f32 t36 = r2 + 1.0f;
    f32 v14 = At<f32>(a1, 0xC);
    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
    v4f t38 = vcombine_f32(vrecpe_f32(vget_low_f32(t37)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vrecps_f32(vget_low_f32(t38), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t38), vget_low_f32(t39)), vdup_n_f32(0));
    f32 v15 = G_71018746F0;
    v4f t41 = vsetq_lane_f32(v15, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
    v4f t42 = vcombine_f32(vrecps_f32(vget_low_f32(t40), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vrecpe_f32(vget_low_f32(t41)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
    f32 v16 = G_71018746EC;
    v4f t45 = vcombine_f32(vrecps_f32(vget_low_f32(t43), vget_low_f32(t41)), vdup_n_f32(0));
    f32 t46 = vgetq_lane_f32(t44, 0) - v16;
    f32 t47 = v8 - v11;
    f32 v17 = self->mUnk0C;
    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vrecps_f32(vget_low_f32(t48), vget_low_f32(t41)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t49)), vdup_n_f32(0));
    f32 t51 = t47 * vgetq_lane_f32(t50, 0);
    f32 t52 = __builtin_elementwise_fma(t46, t51, v11);
    f32 r3 = Fn_expf(t0);
    u64 v18 = At<u64>(frame, 0x0);
    u64 v19 = At<u64>(frame, 0x8);
    f32 t53 = r3 + 1.0f;
    f32 v20 = G_71018746F0;
    v4f t54 = vsetq_lane_f32(v20, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
    v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t53, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v18), vcreate_u64(v19))), 0);
    v4f t56 = vcombine_f32(vrecpe_f32(vget_low_f32(t55)), vdup_n_f32(0));
    v4f t57 = vcombine_f32(vrecps_f32(vget_low_f32(t56), vget_low_f32(t55)), vdup_n_f32(0));
    v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t56), vget_low_f32(t57)), vdup_n_f32(0));
    v4f t59 = vcombine_f32(vrecpe_f32(vget_low_f32(t54)), vdup_n_f32(0));
    v4f t60 = vcombine_f32(vrecps_f32(vget_low_f32(t59), vget_low_f32(t54)), vdup_n_f32(0));
    v4f t61 = vcombine_f32(vrecps_f32(vget_low_f32(t58), vget_low_f32(t55)), vdup_n_f32(0));
    v4f t62 = vcombine_f32(vmul_f32(vget_low_f32(t59), vget_low_f32(t60)), vdup_n_f32(0));
    v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t58), vget_low_f32(t61)), vdup_n_f32(0));
    f32 v21 = G_71018746EC;
    v4f t64 = vcombine_f32(vrecps_f32(vget_low_f32(t62), vget_low_f32(t54)), vdup_n_f32(0));
    f32 t65 = vgetq_lane_f32(t63, 0) - v21;
    f32 t66 = v14 - v17;
    v4f t67 = vcombine_f32(vmul_f32(vget_low_f32(t62), vget_low_f32(t64)), vdup_n_f32(0));
    f32 t68 = t66 * vgetq_lane_f32(t67, 0);
    f32 t69 = __builtin_elementwise_fma(t65, t68, v17);
    return {t18, t35, t52, t69};
}
