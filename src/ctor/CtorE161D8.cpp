// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101852190[] __asm__("g_7101852190");

struct ObjE161D8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitE161D8(ObjE161D8* self, u8* a1, u64 a2, u8* a3);

// 0x7100E161D8
u32 InitE161D8(ObjE161D8* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x34];
    u64 v0 = At<u64>(a1, 0x20);
    u64 m20;
    if (v0 == 0) {
        m20 = 0x1;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x20);
        u64 m13;
        if (v1 == 0) {
            m13 = 0x1;
        } else {
            u64 v2 = At<u64>((void*)v1, 0x58);
            u64 m6;
            if (v2 == 0) {
                m6 = 0x1;
            } else {
                u64 v3 = At<u64>((void*)v1, 0x0);
                u64 r0 = ((u64 (*)(u64))v2)(v3);
                u64 t0 = (u64)(s32)(u32)r0;
                m6 = t0;
            }
            m13 = m6;
        }
        m20 = m13;
    }
    u64 v4 = self->mUnk18;
    u64 v5 = self->mUnk20;
    At<u32>(locC, 0x30) = 0x0;
    At<u64>(locC, 0x28) = 0x0;
    u64 t1 = (u64)((u64)(u64)G_7101852190 + (u64)(s64)(s32)(u32)m20 * (u64)(s64)(s32)0x48u);
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v4, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x38);
    ((void (*)(u64, void*, u32, void*))v8)(v4, a1, 0x0, (locC + 0x10));
    u64 v9 = At<u64>((void*)v5, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x50);
    ((void (*)(u64, void*, u32, void*))v10)(v5, a1, 0x0, (locC + 0x0));
    u64 v11 = At<u64>((void*)v6, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x30);
    ((void (*)(u64, void*, u32, void*))v12)(v6, a1, 0x0, (locC + 0x1C));
    v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v13 = At<f32>((void*)t1, 0xC);
    f32 v14 = At<f32>((void*)t1, 0x2C);
    f32 v15 = At<f32>(locC, 0x1C);
    f32 v16 = At<f32>(locC, 0x20);
    f32 v17 = At<f32>(locC, 0x24);
    f32 t3 = v13 - v15;
    f32 v18 = At<f32>((void*)t1, 0x1C);
    f32 v19 = At<f32>(locC, 0x18);
    v4f t4 = vsetq_lane_f32(v19, t2, 0);
    f32 t5 = v14 - v17;
    f32 t6 = v18 - v16;
    v4f t7 = vcombine_f32(vrecpe_f32(vget_low_f32(t4)), vdup_n_f32(0));
    f32 v20 = At<f32>(locC, 0x8);
    f32 v21 = At<f32>(locC, 0xC);
    f32 t8 = -(v20 * t5);
    f32 v22 = At<f32>(locC, 0x0);
    f32 v23 = At<f32>(locC, 0x4);
    f32 t9 = __builtin_elementwise_fma(v22, t3, t8);
    f32 v24 = At<f32>(locC, 0x10);
    v4f t10 = vsetq_lane_f32(v24, t2, 0);
    f32 t11 = t6 * v20;
    f32 v25 = At<f32>(locC, 0x14);
    v4f t12 = vsetq_lane_f32(v25, t2, 0);
    f32 t13 = -(v21 * t3);
    f32 t14 = __builtin_elementwise_fma(v22, t6, t13);
    f32 t15 = -(v23 * t6);
    f32 t16 = __builtin_elementwise_fma(v23, t3, t11);
    f32 t17 = __builtin_elementwise_fma(v22, t5, t15);
    f32 t18 = __builtin_elementwise_fma(t6, v21, t9);
    v4f t19 = vcombine_f32(vrecpe_f32(vget_low_f32(t10)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vrecpe_f32(vget_low_f32(t12)), vdup_n_f32(0));
    f32 t21 = __builtin_elementwise_fma(v21, t5, t16);
    f32 t22 = __builtin_elementwise_fma(t5, v23, t14);
    f32 t23 = __builtin_elementwise_fma(t3, v20, t17);
    v4f t24 = vcombine_f32(vrecps_f32(vget_low_f32(t7), vget_low_f32(t4)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t10)), vdup_n_f32(0));
    f32 t26 = v20 * t21;
    f32 t27 = __builtin_elementwise_fma(t22, v22, t26);
    f32 t28 = v21 * t21;
    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vrecps_f32(vget_low_f32(t20), vget_low_f32(t12)), vdup_n_f32(0));
    f32 t31 = __builtin_elementwise_fma(t23, v23, t27);
    v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t25)), vdup_n_f32(0));
    f32 t33 = v23 * t21;
    f32 t34 = __builtin_elementwise_fma(t18, v22, t33);
    f32 t35 = __builtin_elementwise_fma(t23, v22, t28);
    v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t29), vget_low_f32(t4)), vdup_n_f32(0));
    f32 t37 = __builtin_elementwise_fma(-(v21), t18, t31);
    f32 t38 = __builtin_elementwise_fma(t22, v21, t34);
    v4f t39 = vcombine_f32(vrecps_f32(vget_low_f32(t32), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t30)), vdup_n_f32(0));
    f32 t41 = __builtin_elementwise_fma(t18, v20, t35);
    f32 t42 = __builtin_elementwise_fma(-(v20), t23, t38);
    f32 t43 = __builtin_elementwise_fma(-(v23), t22, t41);
    v4f t44 = vcombine_f32(vrecps_f32(vget_low_f32(t40), vget_low_f32(t12)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t29), vget_low_f32(t36)), vdup_n_f32(0));
    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t39)), vdup_n_f32(0));
    f32 t47 = t43 * vgetq_lane_f32(t45, 0);
    f32 t48 = t42 * vgetq_lane_f32(t46, 0);
    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t44)), vdup_n_f32(0));
    At<f32>(a3, 0x8) = t47;
    f32 t50 = t37 * vgetq_lane_f32(t49, 0);
    At<f32>(a3, 0x4) = t50;
    At<f32>(a3, 0x0) = t48;
    return 0x1;
}
