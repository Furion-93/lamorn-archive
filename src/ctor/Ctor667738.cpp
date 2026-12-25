// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj667738 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats3f Init667738(Obj667738* self, u8* a1, f32 f0);

// 0x7100667738
Floats3f Init667738(Obj667738* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x0);
    f32 v3 = At<f32>((void*)v1, 0x10);
    f32 v4 = At<f32>((void*)v1, 0x20);
    u32 t0 = __builtin_bit_cast(u32, v2);
    f32 m16;
    v4f m14;
    f32 m15;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m16 = 0.0f;
        m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m15 = 0.0f;
    } else {
        u32 t1 = __builtin_bit_cast(u32, v3);
        f32 m10;
        v4f m8;
        f32 m9;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m10 = 0.0f;
            m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m9 = 0.0f;
        } else {
            u32 t2 = __builtin_bit_cast(u32, v4);
            f32 m6;
            v4f m4;
            f32 m5;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m6 = 0.0f;
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
            } else {
                f32 t3 = v3 * v3;
                f32 t4 = __builtin_elementwise_fma(v2, v2, t3);
                f32 v5 = At<f32>(G_71013BE960, 0);
                f32 t5 = __builtin_elementwise_fma(v4, v4, t4);
                f32 m2;
                v4f m0;
                f32 m1;
                if (!(t5 >= v5)) {
                    m2 = 0.0f;
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                } else {
                    f64 t6 = __builtin_bit_cast(f64, (u64)t2);
                    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
                    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                    v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t8)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
                    f32 t21 = vgetq_lane_f32(t20, 2);
                    f32 t22 = vgetq_lane_f32(t20, 1);
                    m2 = t21;
                    m0 = t20;
                    m1 = t22;
                }
                m6 = m2;
                m4 = m0;
                m5 = m1;
            }
            m10 = m6;
            m8 = m4;
            m9 = m5;
        }
        m16 = m10;
        m14 = m8;
        m15 = m9;
    }
    f32 v6 = At<f32>(a1, 0x0);
    At<f32>(frame, 0x2C) = m16;
    At<f32>(frame, 0x24) = vgetq_lane_f32(m14, 0);
    At<f32>(frame, 0x28) = m15;
    f32 v7 = At<f32>(a1, 0x10);
    f32 v8 = At<f32>(a1, 0x20);
    f32 t23 = v3 * v7;
    f32 t24 = __builtin_elementwise_fma(v2, v6, t23);
    f32 t25 = -(v7);
    f32 t26 = -(v8);
    f32 t27 = __builtin_elementwise_fma(v4, v8, t24);
    f32 t28 = -(v6);
    f32 t29 = vgetq_lane_f32(m14, 0) * 0.0f;
    f32 t30 = (!(t27 >= 0.0f)) ? t25 : v7;
    f32 t31 = (!(t27 >= 0.0f)) ? t26 : v8;
    f32 t32 = (!(t27 >= 0.0f)) ? t28 : v6;
    f32 t33 = m15 * 0.0f;
    f32 t34 = m16 * 0.0f;
    f32 t35 = -(t30 * m16);
    f32 t36 = __builtin_elementwise_fma(m15, t31, t35);
    f32 t37 = -(t31 * vgetq_lane_f32(m14, 0));
    f32 t38 = __builtin_elementwise_fma(m16, t32, t37);
    f32 t39 = -(t32 * m15);
    f32 t40 = __builtin_elementwise_fma(vgetq_lane_f32(m14, 0), t30, t39);
    At<f32>(frame, 0x18) = t32;
    At<f32>(frame, 0x1C) = t30;
    At<f32>(frame, 0x20) = t31;
    u32 t41 = __builtin_bit_cast(u32, t36);
    u32 t42 = __builtin_bit_cast(u32, t38);
    At<f32>(frame, 0xC) = t36;
    At<f32>(frame, 0x10) = t38;
    At<f32>(frame, 0x14) = t40;
    u32 t43 = (u32)(0x7F800000u & ~ t41);
    u32 t44 = (u32)(0x7F800000u & ~ t42);
    u32 t45 = __builtin_bit_cast(u32, t40);
    u32 t46 = (u32)(t45 & 0x7F800000u);
    f32 m46;
    f32 m47;
    f32 m51;
    u64 m59;
    if (((t43 != 0x0u) ? t44 != 0x0u : 0) ? t46 == 0x7F800000u : 1) {
        m46 = t29;
        m47 = t33;
        m51 = t34;
        m59 = (u64)(u64)self;
    } else {
        f32 t47 = t38 * t38;
        f32 t48 = __builtin_elementwise_fma(t36, t36, t47);
        f32 t49 = __builtin_elementwise_fma(t40, t40, t48);
        f32 v9 = At<f32>(G_71013BE960, 0);
        f32 m20;
        f32 m21;
        f32 m25;
        u64 m33;
        if (!(t49 >= v9)) {
            m20 = t29;
            m21 = t33;
            m25 = t34;
            m33 = (u64)(u64)self;
        } else {
            u64 v10 = self->mUnk30;
            f32 r0 = Fn_AngleBetween((frame + 0x24), (frame + 0x18));
            f32 v11 = At<f32>((void*)v10, 0x3C);
            f32 v12 = At<f32>(G_71013BEF24, 0);
            [[gnu::nodebug]] f32 t50 = v11 * f0;
            f32 t51 = t50 * v12;
            f32 t52 = r0 - t51;
            f32 t53 = (t52 >= 0.0f) ? t51 : r0;
            u64 r1 = Fn_NormalizedSafe((frame + 0x0), (frame + 0xC));
            f32 t54 = t53 / f0;
            f32 v13 = At<f32>(frame, 0x0);
            f32 v14 = At<f32>(frame, 0x4);
            f32 v15 = At<f32>(frame, 0x8);
            f32 t55 = v13 * t54;
            f32 t56 = v14 * t54;
            f32 t57 = v15 * t54;
            m20 = t55;
            m21 = t56;
            m25 = t57;
            m33 = r1;
        }
        m46 = m20;
        m47 = m21;
        m51 = m25;
        m59 = m33;
    }
    return {m46, m47, m51};
}

