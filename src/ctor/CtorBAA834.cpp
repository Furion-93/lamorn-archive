// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_NodeMatrixA7714(u64, u32) __asm__("_Z15NodeMatrixA7714PKhj");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct ObjBAA834 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitBAA834(ObjBAA834* self, u8* a1, u64 a2);

// 0x7100BAA834
u32 InitBAA834(ObjBAA834* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk08;
    new ((frame + 0x0)) Result(Fn_NodeMatrixA7714(v0, (u64)(u32)a2));
    f32 v1 = At<f32>(frame, 0x0);
    f32 v2 = At<f32>(frame, 0x10);
    f32 v3 = At<f32>(frame, 0x20);
    f32 v4 = At<f32>(frame, 0x28);
    f32 t0 = -(v1);
    f32 t1 = -(v2);
    f32 t2 = -(v3);
    f32 v5 = At<f32>(frame, 0x8);
    f32 v6 = At<f32>(frame, 0x18);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t4 = vcombine_f32(vget_low_f32(vmulq_f32(t3, t3)), vdup_n_f32(0));
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
    v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t6, t6)), vdup_n_f32(0));
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t5, 1);
    v4f t9 = vcombine_f32(vget_low_f32(vaddq_f32(t4, t7)), vdup_n_f32(0));
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t8, 2);
    f32 t11 = -(v6);
    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t17)), vdup_n_f32(0));
    f32 t19 = -(v5);
    v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t18)), vdup_n_f32(0));
    f32 t21 = -(v4);
    v4f t22 = vmulxq_laneq_f32(t10, t20, 0);
    f32 t23 = t21 * vgetq_lane_f32(t22, 0);
    f32 t24 = t11 * vgetq_lane_f32(t22, 2);
    f32 t25 = __builtin_elementwise_fma(v4, vgetq_lane_f32(t22, 1), t24);
    f32 t26 = t19 * vgetq_lane_f32(t22, 1);
    f32 t27 = __builtin_elementwise_fma(v6, vgetq_lane_f32(t22, 0), t26);
    f32 t28 = __builtin_elementwise_fma(v5, vgetq_lane_f32(t22, 2), t23);
    v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t29, t29)), vdup_n_f32(0));
    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t25, vdupq_n_f32(0), 0), 1);
    v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t32)), vdup_n_f32(0));
    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t31, 1);
    v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t33)), vdup_n_f32(0));
    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), t34, 2);
    v4f t37 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
    f32 t38 = vgetq_lane_f32(t22, 2);
    v4f t39 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t37)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t39)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t37, t40)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vget_low_f32(vmulq_f32(t39, t41)), vdup_n_f32(0));
    f32 t43 = -(vgetq_lane_f32(t22, 0));
    v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t42)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t37, t44)), vdup_n_f32(0));
    f32 t46 = vgetq_lane_f32(t22, 1);
    f32 t47 = -(t46);
    v4f t48 = vcombine_f32(vget_low_f32(vmulq_f32(t42, t45)), vdup_n_f32(0));
    At<f32>(frame, 0x10) = t47;
    v4f t49 = vmulxq_laneq_f32(t36, t48, 0);
    f32 t50 = -(t38);
    At<f32>(frame, 0x20) = t50;
    f32 t51 = t50 * vgetq_lane_f32(t49, 0);
    f32 t52 = t47 * vgetq_lane_f32(t49, 2);
    f32 t53 = __builtin_elementwise_fma(t38, vgetq_lane_f32(t49, 1), t52);
    f32 t54 = t43 * vgetq_lane_f32(t49, 1);
    f32 t55 = __builtin_elementwise_fma(t46, vgetq_lane_f32(t49, 0), t54);
    At<f32>(frame, 0x14) = vgetq_lane_f32(t49, 1);
    At<f32>(frame, 0x0) = t43;
    At<f32>(frame, 0x4) = vgetq_lane_f32(t49, 0);
    At<f32>(frame, 0x24) = vgetq_lane_f32(t49, 2);
    f32 t56 = __builtin_elementwise_fma(vgetq_lane_f32(t22, 0), vgetq_lane_f32(t49, 2), t51);
    At<f32>(frame, 0x8) = t53;
    At<f32>(frame, 0x28) = t55;
    At<f32>(frame, 0x18) = t56;
    Floats4f r1 = Fn_RotationToQuat((frame + 0x0));
    At<f32>(a1, 0x0) = r1.f0;
    At<f32>(a1, 0x4) = r1.f1;
    At<f32>(a1, 0x8) = r1.f2;
    At<f32>(a1, 0xC) = r1.f3;
    return 0x1;
}
