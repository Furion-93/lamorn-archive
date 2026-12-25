// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_InitE3D24(void*, void*) __asm__("_Z9InitE3D24P8ObjE3D24Ph");

struct ObjE3B70 {
    u8 mPad0[0x60];
    u32 mUnk60;  // 0x60
};

u64 Fn_71000E3B70(ObjE3B70* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71000E3B70");

// 0x71000E3B70
u64 Fn_71000E3B70(ObjE3B70* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x8];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0xC);
    f32 v2 = At<f32>(a1, 0x10);
    f32 v3 = At<f32>(a1, 0x8);
    f32 v4 = At<f32>(a1, 0x18);
    f32 v5 = At<f32>(a1, 0x1C);
    f32 t0 = -(v2 * v5);
    f32 v6 = At<f32>(a1, 0x28);
    f32 v7 = At<f32>(a1, 0x2C);
    f32 t1 = __builtin_elementwise_fma(-(v0), v1, t0);
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 1);
    f32 v8 = At<f32>(a1, 0x20);
    f32 t3 = __builtin_elementwise_fma(-(v8), v7, t1);
    u32 v9 = At<u32>(a2, 0x8);
    u64 t4 = (u64)((u64)v9 | 0x3F80000000000000ull);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v8, vdupq_n_f32(0), 0), 0), t2, 2);
    f32 t6 = -(v4 * v5);
    f32 t7 = __builtin_elementwise_fma(-(v3), v1, t6);
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 1);
    f64 t9 = __builtin_bit_cast(f64, t4);
    u32 v10 = At<u32>(a2, 0x14);
    f32 t10 = __builtin_elementwise_fma(-(v6), v7, t7);
    u64 t11 = (u64)((u64)v10 | 0x3F80000000000000ull);
    f64 t12 = __builtin_bit_cast(f64, t11);
    u32 v11 = self->mUnk60;
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v6, vdupq_n_f32(0), 0), 0), t8, 2);
    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t5, 3);
    u32 t15 = (u32)(v11 + 0x1u);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t13, 3);
    f64 v12 = At<f64>(a2, 0x0);
    v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t9, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), 1));
    f64 v13 = At<f64>(a2, 0xC);
    self->mUnk60 = t15;
    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0))), 1));
    v4f t19 = vmulq_f32(t14, t17);
    v4f t20 = vmulq_f32(t16, t17);
    v4f t21 = vmulq_f32(t14, t18);
    v4f t22 = vmulq_f32(t16, t18);
    v4f t23 = vminq_f32(t19, t21);
    v4f t24 = vmaxq_f32(t19, t21);
    v4f t25 = vextq_f32(t23, t23, 2);
    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
    v4f t27 = vextq_f32(t24, t24, 2);
    v4f t28 = vcombine_f32(vget_low_f32(vaddq_f32(t27, t24)), vdup_n_f32(0));
    v4f t29 = vminq_f32(t20, t22);
    v4f t30 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t31 = vmaxq_f32(t20, t22);
    v4f t32 = vextq_f32(t29, t29, 2);
    v4f t33 = vcombine_f32(vpadd_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
    f32 t34 = vgetq_lane_f32(t30, 0) / 5.0f;
    v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t29)), vdup_n_f32(0));
    v4f t36 = vextq_f32(t31, t31, 2);
    f32 t37 = vgetq_lane_f32(t33, 0) / 5.0f;
    v4f t38 = vcombine_f32(vget_low_f32(vaddq_f32(t36, t31)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t38), vget_low_f32(t38)), vdup_n_f32(0));
    f32 t41 = vgetq_lane_f32(t39, 0) / 5.0f;
    f32 t42 = t34 + -0.5f;
    f32 t43 = t41 + -0.5f;
    u32 t44 = (u32)(t42 != t42 ? 0 : t42 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t42 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t42);
    u32 t45 = (u32)(t43 != t43 ? 0 : t43 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t43 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t43);
    f32 t46 = t37 + 0.5f;
    u32 t47 = (u32)(t46 != t46 ? 0 : t46 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t46 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t46);
    f32 t48 = vgetq_lane_f32(t40, 0) / 5.0f;
    f32 t49 = t48 + 0.5f;
    u32 t50 = (u32)(t49 != t49 ? 0 : t49 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t49 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t49);
    u32 m14;
    void* m12;
    u64 m10;
    if (((s32)t44 <= (s32)t47) ? (s32)t45 > (s32)t50 : 1) {
        m14 = t15;
        m12 = a3;
        m10 = (u64)(u64)self;
    } else {
        u32 t51 = (u32)(t50 + 0x1u);
        u64 m5;
        f32 l0 = t49;
        v4f l1 = t40;
        f32 l2 = 0.5f;
        f32 l3 = t42;
        u64 l4 = (u64)(u64)self;
        u64 l5 = (u64)t44;
        for (;;) {
            u64 m1;
            f32 l6 = l0;
            v4f l7 = l1;
            f32 l8 = l2;
            f32 l9 = l3;
            u64 l10 = l4;
            u64 l11 = (u64)t45;
            for (;;) {
                At<u32>(loc8, 0x0) = (u32)l5;
                At<u32>(loc8, 0x4) = (u32)l11;
                u64 r0 = Fn_InitE3D24(self, (loc8 + 0x0));
                u64 v14 = (u64)(s32)At<u32>(a3, 0x4);
                if (!((u32)v14 == 0x64u)) {
                    u64 t52 = (u64)((u8*)a3 + 0x8) + (v14 << 2);
                    At<u32>((void*)t52, 0x0) = (u32)r0;
                    u32 v15 = At<u32>(a3, 0x4);
                    u32 t53 = (u32)(v15 + 0x1u);
                    At<u32>(a3, 0x4) = t53;
                }
                u32 t54 = (u32)((u32)l11 + 0x1u);
                if (t51 != t54) {
                    u64 nl10 = r0;
                    u64 nl11 = (u64)t54;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    m1 = r0;
                    break;
                }
            }
            u32 t55 = (u32)((u32)l5 + 0x1u);
            if ((u32)l5 != t47) {
                u64 nl4 = m1;
                u64 nl5 = (u64)t55;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m5 = m1;
                break;
            }
        }
        u32 v16 = self->mUnk60;
        m14 = v16;
        m12 = a3;
        m10 = m5;
    }
    u32 t56 = (u32)(m14 + 0x1u);
    self->mUnk60 = t56;
    At<u32>((void*)m12, 0x0) = t56;
    return m10;
}
