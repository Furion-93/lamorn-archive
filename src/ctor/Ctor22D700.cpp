// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710022D8EC(void*, void*, void*) __asm__("Fn_710022D8EC");

struct Obj22D700 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
};

u64 Fn_710022D700(Obj22D700* self, u8* a1, u8* a2) __asm__("Fn_710022D700");

// 0x710022D700
u64 Fn_710022D700(Obj22D700* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    u32 v0 = self->mUnkC8;
    u64 m31;
    u64 m29;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;
        m29 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        u64 m21;
        if (v1 == 0) {
            m23 = 0x0;
            m21 = (u64)(u64)self;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            u64 m13;
            if (v2 != v0) {
                m15 = 0x0;
                m13 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                u64 m5;
                if (t3 != 0x2u) {
                    m7 = 0x0;
                    m5 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m0 = 0x0;
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                    m5 = r0;
                }
                m15 = m7;
                m13 = m5;
            }
            m23 = m15;
            m21 = m13;
        }
        m31 = m23;
        m29 = m21;
    }
    u64 t4 = (u64)(a1) + 0x6F02B8ull;
    u64 v6 = At<u64>((void*)t4, 0x0);
    u64 m58;
    if (v6 == 0) {
        m58 = m29;
    } else {
        u32 v7 = At<u32>((void*)m31, 0x140);
        u64 m51;
        if ((u32)(v7 + 0x1u) == 0) {
            m51 = m29;
        } else {
            u64 t5 = (u64)((u64)v7 & 0x7FFull);
            u64 t6 = (u64)&((u64*)(v6))[t5];
            u64 v8 = At<u64>((void*)t6, 0x10);
            u64 m44;
            if (v8 == 0) {
                m44 = m29;
            } else {
                u32 v9 = At<u32>((void*)v8, 0x0);
                u64 m37;
                if (v9 != v7) {
                    m37 = m29;
                } else {
                    f64 v10 = At<f64>((void*)v8, 0x28);
                    f64 v11 = At<f64>((void*)v8, 0x30);
                    f64 v12 = At<f64>((void*)v8, 0x120);
                    f64 v13 = At<f64>((void*)v8, 0x128);
                    f32 v14 = At<f32>((void*)v8, 0x48);
                    f32 v15 = At<f32>((void*)v8, 0x4C);
                    f32 t7 = v15 + v15;
                    f64 t8 = v10 - v12;
                    f64 t9 = v11 - v13;
                    f64 v16 = At<f64>((void*)v8, 0x38);
                    f64 v17 = At<f64>((void*)v8, 0x130);
                    f32 t10 = v14 + v14;
                    f64 t11 = v16 - v17;
                    f32 t12 = (f32)t8;
                    f32 t13 = (f32)t9;
                    f32 t14 = (f32)t11;
                    f32 v18 = At<f32>((void*)v8, 0x40);
                    f32 v19 = At<f32>((void*)v8, 0x44);
                    u32 v20 = At<u32>(a2, 0x8);
                    f32 t15 = v19 + v19;
                    f32 t16 = v18 * t10;
                    f32 t17 = t15 * v14;
                    f32 t18 = v14 * t10;
                    f32 t19 = v18 * t15;
                    f32 t20 = v18 * t7;
                    f32 t21 = v19 * t15;
                    f32 t22 = t15 * v15;
                    f32 t23 = t10 * v15;
                    f32 t24 = v15 * t7;
                    f32 t25 = 1.0f - t18;
                    f32 t26 = t22 + t16;
                    f32 t27 = t22 - t16;
                    f32 t28 = t17 - t20;
                    f32 t29 = 1.0f - t21;
                    f32 t30 = t17 + t20;
                    f32 t31 = t25 - t24;
                    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t27, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t31, vdupq_n_f32(0), 0), 1);
                    f32 t33 = t19 + t23;
                    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t32, 2);
                    v4f t35 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), t34, 3);
                    f32 t36 = t29 - t18;
                    v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t36, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 1);
                    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t39 = t29 - t24;
                    f64 v21 = At<f64>(a2, 0x0);
                    v4f t40 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t37, 2);
                    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 0), t38, 2);
                    f32 t42 = t23 - t19;
                    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), t40, 3);
                    v4f t44 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t45 = vzip1q_f32(t35, t41);
                    v4f t46 = vzip2q_f32(t35, t41);
                    v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t44, 2);
                    v4f t48 = vmulq_laneq_f32(t45, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 0);
                    v4f t49 = vfmaq_laneq_f32(t48, t46, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)), 1);
                    f64 t50 = __builtin_bit_cast(f64, (u64)v20);
                    v4f t51 = vzip1q_f32(t43, t47);
                    v4f t52 = vzip2q_f32(t43, t47);
                    v4f t53 = vfmaq_laneq_f32(t49, t51, vreinterpretq_f32_f64(vsetq_lane_f64(t50, vdupq_n_f64(0), 0)), 0);
                    v4f t54 = vaddq_f32(t52, t53);
                    f32 t55 = vgetq_lane_f32(t54, 2);
                    f32 t56 = vgetq_lane_f32(t54, 0) - t12;
                    f32 t57 = vgetq_lane_f32(t54, 1);
                    f32 t58 = t57 - t13;
                    f32 t59 = t55 - t14;
                    At<f32>(loc4, 0x0) = t56;
                    At<f32>(loc4, 0x4) = t58;
                    At<f32>(loc4, 0x8) = t59;
                    u64 r1 = Fn_710022D8EC(self, a1, (loc4 + 0x0));
                    m37 = r1;
                }
                m44 = m37;
            }
            m51 = m44;
        }
        m58 = m51;
    }
    return m58;
}
