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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj3E6530 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2F4];
    f32 mUnk31C;  // 0x31C
};

Floats4f Get3E6530(Obj3E6530* self, u8* a1);

// 0x71003E6530
Floats4f Get3E6530(Obj3E6530* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v1, 0x188);
    u64 m1;
    if (v2 != 0) {
        m1 = (u64)((u64)v2 + 0x18);  // cold
    } else {
        u64 v3 = At<u64>((void*)v1, 0x190);
        u64 t1 = (u64)((v3 == 0x0ull) ? (u64)((u64)v1 + 0x8) : (u64)((u64)v3 + 0x18));
        m1 = t1;
    }
    u64 v4 = self->mUnk20;
    f32 v5 = self->mUnk31C;
    f32 t2 = __builtin_fabsf(v5);
    u64 v6 = At<u64>((void*)v4, 0x38);
    f32 v7 = At<f32>(G_71013BEEAC, 0);
    f32 v8 = At<f32>((void*)v6, 0xC);
    f32 v9 = At<f32>((void*)v6, 0x1C);
    f32 v10 = At<f32>((void*)v6, 0x2C);
    if (t2 < v7) {
        return Floats4f{v8, v9, v10, v10};  // cold
    } else {
        f32 v11 = At<f32>((void*)v6, 0x8);
        u32 v12 = At<u32>((void*)m1, 0x0);
        u64 t3 = (u64)((u64)v12 & 0x1FFFFull);
        f32 v13 = At<f32>((void*)v6, 0x18);
        f32 v14 = At<f32>((void*)v6, 0x28);
        f32 t4 = v5 * v11;
        u64 t5 = (u64)((u64)(u64)a1 + (t3 << 4));
        f32 t6 = v5 * v13;
        f32 t7 = v5 * v14;
        u64 t8 = (u64)((u8*)t5) + 0x570160ull;
        u64 v15 = At<u64>((void*)t8, 0x0);
        f32 t9 = v8 + t4;
        f32 t10 = v9 + t6;
        f32 t11 = v10 + t7;
        u64 v16 = At<u64>((void*)v15, 0x38);
        f32 t12 = t9 - v8;
        f32 v17 = At<f32>((void*)v16, 0xC);
        f32 v18 = At<f32>((void*)v16, 0x1C);
        f32 v19 = At<f32>((void*)v16, 0x2C);
        u32 t13 = __builtin_bit_cast(u32, t12);
        f32 m17;
        v4f m18;
        f32 m20;
        if ((u32)(0x7F800000u & (u32)~t13) == 0) {
            m17 = 0.0f;  // cold
            m18 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m20 = 0.0f;  // cold
        } else {
            f32 t14 = t10 - v9;
            u32 t15 = __builtin_bit_cast(u32, t14);
            f32 m11;
            v4f m12;
            f32 m14;
            if ((u32)(0x7F800000u & (u32)~t15) == 0) {
                m11 = 0.0f;  // cold
                m12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m14 = 0.0f;  // cold
            } else {
                f32 t16 = t11 - v10;
                u32 t17 = __builtin_bit_cast(u32, t16);
                f32 m6;
                v4f m7;
                f32 m9;
                if ((u32)(0x7F800000u & (u32)~t17) == 0) {
                    m6 = 0.0f;  // cold
                    m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m9 = 0.0f;  // cold
                } else {
                    f32 t18 = t14 * t14;
                    f32 t19 = __builtin_elementwise_fma(t12, t12, t18);
                    [[gnu::nodebug]] f32 t20 = __builtin_elementwise_fma(t16, t16, t19);
                    f32 v20 = At<f32>(G_71013BE960, 0);
                    f32 m2;
                    v4f m3;
                    f32 m5;
                    if (!(t20 >= v20)) {
                        m2 = 0.0f;
                        m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m5 = 0.0f;
                    } else {
                        v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 1);
                        f64 t22 = __builtin_bit_cast(f64, (u64)t17);
                        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                        v4f t24 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
                        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t23)), vdup_n_f32(0));
                        v4f t27 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                        v4f t28 = vcombine_f32(vrsqrte_f32(vget_low_f32(t27)), vdup_n_f32(0));
                        v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                        v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vrsqrts_f32(vget_low_f32(t27), vget_low_f32(t32)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t31), vget_low_f32(t33)), vdup_n_f32(0));
                        v4f t35 = vmulxq_laneq_f32(t24, t34, 0);
                        f32 t36 = vgetq_lane_f32(t35, 2);
                        f32 t37 = vgetq_lane_f32(t35, 1);
                        m2 = t37;
                        m3 = t35;
                        m5 = t36;
                    }
                    m6 = m2;
                    m7 = m3;
                    m9 = m5;
                }
                m11 = m6;
                m12 = m7;
                m14 = m9;
            }
            m17 = m11;
            m18 = m12;
            m20 = m14;
        }
        f32 t38 = v17 - v8;
        f32 t39 = v18 - v9;
        f32 t40 = v19 - v10;
        f32 t41 = t39 * m17;
        f32 t42 = __builtin_elementwise_fma(t38, vgetq_lane_f32(m18, 0), t41);
        f32 t43 = __builtin_elementwise_fma(t40, m20, t42);
        if (t43 < 0.0f) {
            return Floats4f{v8, v9, v10, v10};  // cold
        } else {
            f32 t44 = v17 - t9;
            f32 t45 = v18 - t10;
            f32 t46 = v19 - t11;
            f32 t47 = t45 * m17;
            f32 t48 = __builtin_elementwise_fma(t44, vgetq_lane_f32(m18, 0), t47);
            f32 t49 = __builtin_elementwise_fma(t46, m20, t48);
            f32 m23;
            f32 m24;
            f32 m25;
            if (!(t49 > 0.0f)) {
                f32 t50 = vgetq_lane_f32(m18, 0) * t43;  // warm 1
                f32 t51 = m17 * t43;  // warm 1
                f32 t52 = m20 * t43;  // warm 1
                f32 t53 = v8 + t50;  // warm 1
                f32 t54 = v9 + t51;  // warm 1
                f32 t55 = v10 + t52;  // warm 1
                m23 = t53;  // warm 1
                m24 = t54;  // warm 1
                m25 = t55;  // warm 1
            } else {
                m23 = t9;
                m24 = t10;
                m25 = t11;
            }
            return Floats4f{m23, m24, m25, v10};
        }
    }
}
