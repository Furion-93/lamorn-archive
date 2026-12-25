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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
u64 Fn_71001B71E0(void*, void*, f32, f32, f32, f32) __asm__("Fn_71001B71E0");
Floats4f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj12B8B4 {
    u8 mData[1];
};

u64 Init12B8B4(Obj12B8B4* self, u8* a1, u8* a2, u8* a3, f32 f0);

// 0x710012B8B4
u64 Init12B8B4(Obj12B8B4* self, u8* a1, u8* a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = At<u32>(a3, 0xC);
    u64 m46;
    if ((u32)(v0 + 0x1u) != 0) {
        u64 m23;
        if (v0 != 0) {
            f32 m10;
            if (v0 != 0x1u) {
                f32 v1 = At<f32>(a3, 0x0);
                f32 v2 = At<f32>(a3, 0x4);
                f32 v3 = At<f32>(a3, 0x8);
                f32 v4 = At<f32>(self, 0x0);
                f32 v5 = At<f32>(self, 0x4);
                f32 t0 = v2 - v5;
                f32 t1 = v1 - v4;
                f32 v6 = At<f32>(self, 0x8);
                f32 t2 = v3 - v6;
                f32 t3 = t1 * t1;
                f32 t4 = __builtin_elementwise_fma(t0, t0, t3);
                f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
                f32 m0;
                if (!(t5 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v7 = G_71013BF2E0;
                    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
                    v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t9 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t8)), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t9)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t9, t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t8, t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vmulq_f32(t12, t14)), vdup_n_f32(0));
                    f32 t16 = t5 * vgetq_lane_f32(t15, 0);
                    m0 = t16;
                }
                f32 v8 = At<f32>(a3, 0x10);
                f32 t17 = v8 * f0;
                if (t17 < m0) {
                    f32 t18 = t1 * t17;
                    f32 t19 = t0 * t17;
                    f32 t20 = t2 * t17;
                    f32 t21 = 1.0f / m0;
                    f32 t22 = t21 * t18;
                    f32 t23 = t21 * t19;
                    f32 t24 = t21 * t20;
                    f32 t25 = v4 + t22;
                    f32 t26 = v5 + t23;
                    f32 t27 = v6 + t24;
                    At<f32>(self, 0x0) = t25;
                    At<f32>(self, 0x4) = t26;
                    At<f32>(self, 0x8) = t27;
                } else {
                    u64 v9 = At<u64>(a3, 0x0);
                    u32 v10 = At<u32>(a3, 0x8);
                    At<u32>(self, 0x8) = v10;
                    At<u64>(self, 0x0) = v9;
                }
                f32 v11 = At<f32>(a3, 0x14);
                m10 = v11;
            } else {
                u64 v12 = At<u64>(a3, 0x0);
                u32 v13 = At<u32>(a3, 0x8);
                At<u32>(self, 0x8) = v13;
                At<u64>(self, 0x0) = v12;
                m10 = 20.0f;
            }
            At<f32>(self, 0x10) = m10;
            f32 v14 = At<f32>(self, 0x0);
            f32 v15 = At<f32>(self, 0x4);
            f32 v16 = At<f32>(self, 0x8);
            At<u32>(self, 0xC) = 0x1;
            f32 v17 = At<f32>(a1, 0xC);
            f32 v18 = At<f32>(a1, 0x1C);
            f32 t28 = v17 + v14;
            f32 v19 = At<f32>(a1, 0x2C);
            f32 t29 = v18 + v15;
            f32 t30 = v19 + v16;
            Floats4f r0 = Fn_memcpy((frame + 0x0), a1, 0x2C);
            At<f32>(frame, 0xC) = t28;
            At<f32>(frame, 0x1C) = t29;
            At<f32>(frame, 0x2C) = t30;
            u64 r1 = Fn_71001B71E0(a2, (frame + 0x0), r0.f0, r0.f1, r0.f2, r0.f3);
            m23 = r1;
        } else {
            At<u32>(self, 0x10) = 0x41A00000;
            At<u64>(self, 0x0) = 0x0;
            At<u64>(self, 0x8) = 0x100000000;
            m23 = (u64)(u64)self;
        }
        m46 = m23;
    } else {
        u32 v20 = At<u32>(self, 0xC);
        u64 m39;
        if (v20 == 0x1u) {
            f32 v21 = At<f32>(self, 0x0);
            f32 v22 = At<f32>(self, 0x4);
            f32 v23 = At<f32>(self, 0x8);
            f32 t31 = 0.0f - v22;
            f32 t32 = 0.0f - v21;
            f32 t33 = 0.0f - v23;
            f32 t34 = t32 * t32;
            f32 t35 = __builtin_elementwise_fma(t31, t31, t34);
            f32 t36 = __builtin_elementwise_fma(t33, t33, t35);
            f32 m25;
            if (!(t36 > 0.0f)) {
                m25 = 0.0f;
            } else {
                v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v24 = G_71013BF2E0;
                v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), t37, 0);
                v4f t39 = vcombine_f32(vget_low_f32(vmaxq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t40 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t39)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t40)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t40, t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t39, t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t45)), vdup_n_f32(0));
                f32 t47 = t36 * vgetq_lane_f32(t46, 0);
                m25 = t47;
            }
            f32 v25 = At<f32>(self, 0x10);
            f32 t48 = v25 * f0;
            f32 m27;
            f32 m30;
            f32 m28;
            if (t48 < m25) {
                f32 t49 = t32 * t48;
                f32 t50 = t31 * t48;
                f32 t51 = t33 * t48;
                f32 t52 = 1.0f / m25;
                f32 t53 = t52 * t49;
                f32 t54 = t52 * t50;
                f32 t55 = t52 * t51;
                f32 t56 = v21 + t53;
                f32 t57 = v22 + t54;
                f32 t58 = v23 + t55;
                At<f32>(self, 0x0) = t56;
                At<f32>(self, 0x4) = t57;
                At<f32>(self, 0x8) = t58;
                m27 = t56;
                m30 = t57;
                m28 = t58;
            } else {
                At<u64>(self, 0x0) = 0x0;
                At<u64>(self, 0x8) = 0x0;
                m27 = 0.0f;
                m30 = 0.0f;
                m28 = 0.0f;
            }
            f32 v26 = At<f32>(a1, 0xC);
            f32 v27 = At<f32>(a1, 0x1C);
            f32 t59 = v26 + m27;
            f32 v28 = At<f32>(a1, 0x2C);
            f32 t60 = v27 + m30;
            f32 t61 = v28 + m28;
            Floats4f r2 = Fn_memcpy((frame + 0x0), a1, 0x2C);
            At<f32>(frame, 0xC) = t59;
            At<f32>(frame, 0x1C) = t60;
            At<f32>(frame, 0x2C) = t61;
            u64 r3 = Fn_71001B71E0(a2, (frame + 0x0), r2.f0, r2.f1, r2.f2, r2.f3);
            m39 = r3;
        } else {
            u32 v29 = (u32)At<u16>(a2, 0x16);
            u64 t62 = (u64)((u64)(u64)a2 + (u64)v29);
            u64 v30 = (u64)(s16)At<u16>((void*)t62, 0x28);
            u64 t63 = (u64)(t62 + v30);
            u64 v31 = (u64)(s16)At<u16>((void*)t63, 0x2C);
            u64 t64 = (u64)(t62 + v31);
            At<u64>((void*)t64, 0x0) = 0x3F800000;
            At<u64>((void*)t64, 0x8) = 0x0;
            u32 v32 = At<u32>((void*)t64, 0x18);
            At<u64>((void*)t64, 0x18) = (u64)v32;
            At<u64>((void*)t64, 0x20) = 0x0;
            At<u8>((void*)t62, 0x25) = 0x1;
            m39 = (u64)(u64)self;
        }
        m46 = m39;
    }
    return m46;
}
