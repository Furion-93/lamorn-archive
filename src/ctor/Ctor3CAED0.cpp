// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
u64 Fn_7100F71550(void*, u64, void*, u32) __asm__("Fn_7100F71550");

struct Obj3CAED0 {
    u8 mData[1];
};

u32 Init3CAED0(Obj3CAED0* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x71003CAED0
u32 Init3CAED0(Obj3CAED0* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    alignas(4) u8 locC[0x44];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    u64 v2 = At<u64>(a2, 0x10);
    u64 v3 = At<u64>(a2, 0x18);
    u64 v4 = At<u64>(a2, 0x20);
    u64 v5 = At<u64>(a2, 0x28);
    u32 v6 = At<u32>(a3, 0x10);
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t4 = vzip1q_f32(t0, t2);
    v4f t5 = vzip2q_f32(t0, t2);
    v4f t6 = vzip1q_f32(t1, t3);
    v4f t7 = vzip2q_f32(t1, t3);
    f64 v7 = At<f64>(a3, 0x8);
    v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 1);
    f64 t10 = __builtin_bit_cast(f64, (u64)v6);
    v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
    f32 v8 = At<f32>(a4, 0xC);
    v4f t12 = vaddq_f32(t7, t11);
    f32 t13 = v8 - vgetq_lane_f32(t12, 0);
    u32 t14 = __builtin_bit_cast(u32, t13);
    u64 m28;
    if ((u32)(0x7F800000u & (u32)~t14) == 0) {
        m28 = 0x0;
    } else {
        f32 t15 = vgetq_lane_f32(t12, 1);
        f32 v9 = At<f32>(a4, 0x1C);
        f32 t16 = v9 - t15;
        u32 t17 = __builtin_bit_cast(u32, t16);
        u64 m22;
        if ((u32)(0x7F800000u & (u32)~t17) == 0) {
            m22 = 0x0;
        } else {
            f32 t18 = vgetq_lane_f32(t12, 2);
            f32 v10 = At<f32>(a4, 0x2C);
            f32 t19 = v10 - t18;
            u32 t20 = __builtin_bit_cast(u32, t19);
            u64 m16;
            if ((u32)(0x7F800000u & (u32)~t20) == 0) {
                m16 = 0x0;
            } else {
                f32 t21 = t16 * t16;
                f32 t22 = __builtin_elementwise_fma(t13, t13, t21);
                f32 t23 = __builtin_elementwise_fma(t19, t19, t22);
                f32 v11 = G_71013BE960;
                u64 m10;
                if (!(t23 >= v11)) {
                    m10 = 0x0;
                } else {
                    f32 v12 = At<f32>(a1, 0x18);
                    f32 v13 = At<f32>(a3, 0x14);
                    f32 t24 = v12 + v13;
                    f32 t25 = t24 * t24;
                    u64 m4;
                    if (!(t23 > t25)) {
                        m4 = 0x0;
                    } else {
                        v4f t26 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t16, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 1);
                        u64 v14 = At<u64>(a3, 0x0);
                        v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t26, t26)), vdup_n_f32(0));
                        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                        v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
                        v4f t30 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t28), 0), vreinterpretq_u64_f32(t26), 1));
                        v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t27)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                        v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t34)), vdup_n_f32(0));
                        v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
                        v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                        v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t37)), vdup_n_f32(0));
                        v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
                        v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t39)), vdup_n_f32(0));
                        v4f t41 = vmulxq_laneq_f32(t30, t39, 0);
                        f32 t42 = vgetq_lane_f32(t40, 0) - v12;
                        f32 t43 = v12 * vgetq_lane_f32(t41, 0);
                        f32 t44 = v12 * vgetq_lane_f32(t41, 1);
                        f32 t45 = v12 * vgetq_lane_f32(t41, 2);
                        At<f64>(locC, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t41), 0);
                        At<f32>(locC, 0x2C) = vgetq_lane_f32(t41, 2);
                        f32 t46 = t42 - v13;
                        f32 t47 = vgetq_lane_f32(t12, 0) + t43;
                        f32 t48 = t15 + t44;
                        f32 t49 = t18 + t45;
                        f32 t50 = t46 * vgetq_lane_f32(t41, 0);
                        f32 t51 = t46 * vgetq_lane_f32(t41, 1);
                        f32 t52 = t46 * vgetq_lane_f32(t41, 2);
                        At<f32>(locC, 0x0) = t47;
                        At<f32>(locC, 0x4) = t48;
                        At<f32>(locC, 0x30) = t46;
                        f32 t53 = t47 + t50;
                        f32 t54 = t48 + t51;
                        f32 t55 = t49 + t52;
                        At<f32>(locC, 0x8) = t49;
                        At<f32>(locC, 0xC) = t53;
                        f32 t56 = t53 - t47;
                        f32 t57 = t54 - t48;
                        f32 t58 = t55 - t49;
                        At<f32>(locC, 0x10) = t54;
                        At<f32>(locC, 0x14) = t55;
                        At<f32>(locC, 0x18) = t56;
                        At<f32>(locC, 0x1C) = t57;
                        At<f32>(locC, 0x20) = t58;
                        u64 r0 = Fn_7100F71550(self, v14, (locC + 0x0), 0x0);
                        m4 = r0;
                    }
                    m10 = m4;
                }
                m16 = m10;
            }
            m22 = m16;
        }
        m28 = m22;
    }
    u32 t59 = (u32)((u32)m28 & 0x1u);
    return t59;
}
