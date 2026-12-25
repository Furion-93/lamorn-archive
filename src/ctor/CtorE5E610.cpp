// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B45E0[] __asm__("g_71017B45E0");

struct ObjE5E610 {
    u8 mUnk00;  // 0x00
};

u64 InitE5E610(ObjE5E610* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100E5E610
u64 InitE5E610(ObjE5E610* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    f32 v0 = At<f32>(a1, 0x40);
    f32 v1 = At<f32>(a1, 0x68);
    f32 t0 = -(v0);
    f32 v2 = At<f32>(a1, 0x50);
    f32 t1 = -(v2);
    f32 v3 = At<f32>(a1, 0x60);
    f32 t2 = -(v3);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
    v4f t6 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t5)), vdup_n_f32(0));
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t4, 1);
    v4f t8 = vcombine_f32(vget_low_f32(vmulq_f32(t3, t3)), vdup_n_f32(0));
    f32 v4 = At<f32>(a1, 0x58);
    v4f t9 = vcombine_f32(vget_low_f32(vaddq_f32(t8, t6)), vdup_n_f32(0));
    f32 t10 = -(v4);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t7, 2);
    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t17)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t18)), vdup_n_f32(0));
    v4f t20 = vmulxq_laneq_f32(t11, t19, 0);
    f32 v5 = At<f32>(a1, 0x48);
    f32 t21 = t10 * vgetq_lane_f32(t20, 2);
    f32 t22 = __builtin_elementwise_fma(v1, vgetq_lane_f32(t20, 1), t21);
    f32 t23 = -(v1);
    f32 t24 = vgetq_lane_f32(t20, 1);
    f32 t25 = vgetq_lane_f32(t20, 2);
    f32 t26 = t23 * vgetq_lane_f32(t20, 0);
    f32 t27 = __builtin_elementwise_fma(v5, vgetq_lane_f32(t20, 2), t26);
    f32 t28 = -(v5);
    f32 t29 = t28 * vgetq_lane_f32(t20, 1);
    f32 t30 = __builtin_elementwise_fma(v4, vgetq_lane_f32(t20, 0), t29);
    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t22, vdupq_n_f32(0), 0), 1);
    v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t31, 1);
    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t33, 2);
    v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t34)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t37)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t39)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t40)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t41)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t42)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t44)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t45)), vdup_n_f32(0));
    v4f t47 = vmulxq_laneq_f32(t35, t46, 0);
    f32 t48 = -(t24);
    At<f32>(a1, 0x50) = t48;
    f32 t49 = t48 * vgetq_lane_f32(t47, 2);
    f32 t50 = __builtin_elementwise_fma(t25, vgetq_lane_f32(t47, 1), t49);
    f32 t51 = -(t25);
    At<f32>(a1, 0x54) = vgetq_lane_f32(t47, 1);
    At<f32>(a1, 0x64) = vgetq_lane_f32(t47, 2);
    f32 t52 = t51 * vgetq_lane_f32(t47, 0);
    At<f32>(a1, 0x60) = t51;
    f32 t53 = __builtin_elementwise_fma(vgetq_lane_f32(t20, 0), vgetq_lane_f32(t47, 2), t52);
    f32 t54 = -(vgetq_lane_f32(t20, 0));
    At<f32>(a1, 0x44) = vgetq_lane_f32(t47, 0);
    At<f32>(a1, 0x48) = t50;
    f32 t55 = t54 * vgetq_lane_f32(t47, 1);
    f32 t56 = __builtin_elementwise_fma(t24, vgetq_lane_f32(t47, 0), t55);
    At<f32>(a1, 0x40) = t54;
    At<f32>(a1, 0x58) = t53;
    At<f32>(a1, 0x68) = t56;
    u32 v6 = (u32)self->mUnk00;
    u64 t57 = (u64)(G_71017B45E0) + ((u64)v6 << 3);
    u64 v7 = At<u64>((void*)t57, 0x0);
    return ((u64 (*)(void*, void*, u64, u64, u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v7)((u8*)self + 0x1, a1, a2, v7, a4, a5, a6, a7, vgetq_lane_f32(t47, 0), t54, t51, t24, t48, t50, t53, t56);
}
