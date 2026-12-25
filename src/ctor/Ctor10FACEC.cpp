// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF308[] __asm__("g_71013BF308") __attribute__((aligned(8)));

struct Obj10FACEC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Get10FACEC(Obj10FACEC* self, u64 a1, u8* a2, u8* a3, f32 f0);

// 0x71010FACEC
Floats3f Get10FACEC(Obj10FACEC* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    f32 m41;
    f32 m39;
    f32 m40;
    void* m46;
    if ((u64)a3 == 0) {
        m41 = 0.0f;  // cold
        m39 = 0.0f;  // cold
        m40 = 0.0f;  // cold
        m46 = self;  // cold
    } else {
        u64 v0 = At<u64>(a2, 0x38);
        u64 v1 = self->mUnk08;
        f32 v2 = At<f32>((void*)v1, 0x10);
        f32 v3 = At<f32>((void*)v1, 0x8);
        f32 v4 = At<f32>((void*)v1, 0xC);
        f32 v5 = At<f32>((void*)v0, 0x0);
        f32 v6 = At<f32>((void*)v0, 0x4);
        f32 t0 = v4 * v6;
        f32 v7 = At<f32>((void*)v0, 0x8);
        f32 v8 = At<f32>((void*)v0, 0xC);
        f32 t1 = __builtin_elementwise_fma(v5, v3, t0);
        f32 t2 = __builtin_elementwise_fma(v7, v2, t1);
        f32 v9 = At<f32>((void*)v0, 0x10);
        f32 v10 = At<f32>((void*)v0, 0x14);
        f32 t3 = v4 * v10;
        f32 t4 = __builtin_elementwise_fma(v9, v3, t3);
        f32 v11 = At<f32>((void*)v0, 0x18);
        f32 v12 = At<f32>((void*)v0, 0x1C);
        f32 t5 = __builtin_elementwise_fma(v11, v2, t4);
        f32 v13 = At<f32>((void*)v0, 0x20);
        f32 v14 = At<f32>((void*)v0, 0x24);
        f32 t6 = v4 * v14;
        f32 t7 = __builtin_elementwise_fma(v13, v3, t6);
        f32 v15 = At<f32>((void*)v0, 0x28);
        f32 v16 = At<f32>((void*)v0, 0x2C);
        u64 v17 = At<u64>(a3, 0x20);
        u64 v18 = At<u64>((void*)v17, 0x38);
        f32 t8 = __builtin_elementwise_fma(v15, v2, t7);
        f32 t9 = t2 + v8;
        f32 t10 = t5 + v12;
        f32 v19 = At<f32>((void*)v18, 0x44);
        f32 v20 = At<f32>((void*)v18, 0x3C);
        f32 v21 = At<f32>((void*)v18, 0x40);
        u32 v22 = (u32)At<u8>((void*)v1, 0x18);
        f32 t11 = t10 - v21;
        u32 v23 = At<u32>((void*)v1, 0x14);
        f32 t12 = t9 - v20;
        f32 t13 = t8 + v16;
        f32 t14 = -(t12);
        f32 t15 = -(t11);
        f32 t16 = t13 - v19;
        v4f t17 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 1);
        v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 1);
        f32 t19 = -(t16);
        f32 t20 = (v22 == 0x0u) ? t16 : t19;
        f64 t21 = (v22 == 0x0u) ? vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0) : vgetq_lane_f64(vreinterpretq_f64_f32(t18), 0);
        v4f m0;
        f32 m1;
        if (v23 != 0x1u) {
            v4f t22 = vsetq_lane_f32(0.0f, vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)), 0);  // cold
            f64 t23 = (v23 == 0x3u) ? vgetq_lane_f64(vreinterpretq_f64_f32(t22), 0) : t21;  // cold
            f32 t24 = (v23 == 0x2u) ? 0.0f : t20;  // cold
            f64 t25 = (v23 == 0x2u) ? t21 : t23;  // cold
            m0 = vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0));  // cold
            m1 = t24;  // cold
        } else {
            v4f t26 = vsetq_lane_f32(0.0f, vreinterpretq_f32_f64(vsetq_lane_f64(t21, vdupq_n_f64(0), 0)), 1);
            m0 = t26;
            m1 = t20;
        }
        f32 t27 = vgetq_lane_f32(m0, 1);
        u32 t28 = __builtin_bit_cast(u32, vgetq_lane_f32(m0, 0));
        u32 t29 = (u32)(0x7F800000u & ~ t28);
        u32 t30 = __builtin_bit_cast(u32, t27);
        u32 t31 = (u32)(0x7F800000u & ~ t30);
        u32 t32 = __builtin_bit_cast(u32, m1);
        u32 t33 = (u32)(0x7F800000u & ~ t32);
        v4f m33;
        f32 m34;
        if (((t29 != 0x0u) ? t31 != 0x0u : 0) ? t33 == 0x0u : 1) {
            v4f m13;  // cold
            f32 m14;  // cold
            if (v23 != 0x1u) {  // cold
                v4f m10;  // cold
                f32 m11;  // cold
                if (v23 == 0x3u) {  // cold
                    m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m11 = 1.0f;  // cold
                } else {
                    v4f m7;  // cold
                    f32 m8;  // cold
                    if (v23 == 0x2u) {  // cold
                        f64 v24 = At<f64>(G_71013BF308, 0);  // cold
                        m7 = vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0));  // cold
                        m8 = 0.0f;  // cold
                    } else {
                        v4f m4;  // cold
                        f32 m5;  // cold
                        if (v23 != 0) {  // cold
                            m4 = m0;  // cold
                            m5 = m1;  // cold
                        } else {
                            f64 v25 = At<f64>(G_71013BF308, 0);  // cold
                            m4 = vreinterpretq_f32_f64(vsetq_lane_f64(v25, vdupq_n_f64(0), 0));  // cold
                            m5 = 0.0f;  // cold
                        }
                        m7 = m4;  // cold
                        m8 = m5;  // cold
                    }
                    m10 = m7;  // cold
                    m11 = m8;  // cold
                }
                m13 = m10;  // cold
                m14 = m11;  // cold
            } else {
                f64 v26 = At<f64>(G_71013BF308, 0);  // cold
                m13 = vreinterpretq_f32_f64(vsetq_lane_f64(v26, vdupq_n_f64(0), 0));  // cold
                m14 = 0.0f;  // cold
            }
            m33 = m13;  // cold
            m34 = m14;  // cold
        } else {
            f32 t34 = t27 * t27;
            f32 t35 = __builtin_elementwise_fma(vgetq_lane_f32(m0, 0), vgetq_lane_f32(m0, 0), t34);
            f32 v27 = At<f32>(G_71013BE960, 0);
            f32 t36 = __builtin_elementwise_fma(m1, m1, t35);
            v4f m28;
            f32 m29;
            if (!(t36 >= v27)) {
                v4f m25;  // cold
                f32 m26;  // cold
                if (v23 != 0x1u) {  // cold
                    v4f m22;  // cold
                    f32 m23;  // cold
                    if (v23 == 0x3u) {  // cold
                        m22 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        m23 = 1.0f;  // cold
                    } else {
                        v4f m19;  // cold
                        f32 m20;  // cold
                        if (v23 == 0x2u) {  // cold
                            f64 v28 = At<f64>(G_71013BF308, 0);  // cold
                            m19 = vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0));  // cold
                            m20 = 0.0f;  // cold
                        } else {
                            v4f m16;  // cold
                            f32 m17;  // cold
                            if (v23 != 0) {  // cold
                                m16 = m0;  // cold
                                m17 = m1;  // cold
                            } else {
                                f64 v29 = At<f64>(G_71013BF308, 0);  // cold
                                m16 = vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0));  // cold
                                m17 = 0.0f;  // cold
                            }
                            m19 = m16;  // cold
                            m20 = m17;  // cold
                        }
                        m22 = m19;  // cold
                        m23 = m20;  // cold
                    }
                    m25 = m22;  // cold
                    m26 = m23;  // cold
                } else {
                    f64 v30 = At<f64>(G_71013BF308, 0);  // cold
                    m25 = vreinterpretq_f32_f64(vsetq_lane_f64(v30, vdupq_n_f64(0), 0));  // cold
                    m26 = 0.0f;  // cold
                }
                m28 = m25;  // cold
                m29 = m26;  // cold
            } else {
                v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(m0, m0)), vdup_n_f32(0));
                v4f t39 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t37), 0), vreinterpretq_u64_f32(m0), 1));
                v4f t40 = vcombine_f32(vget_low_f32(vmulq_f32(t37, t37)), vdup_n_f32(0));
                v4f t41 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t38)), vdup_n_f32(0));
                v4f t42 = vcombine_f32(vpadd_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
                v4f t43 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t42)), vdup_n_f32(0));
                v4f t44 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t43)), vdup_n_f32(0));
                v4f t45 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t42, t44)), vdup_n_f32(0));
                v4f t46 = vcombine_f32(vget_low_f32(vmulq_f32(t43, t45)), vdup_n_f32(0));
                v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t46, t46)), vdup_n_f32(0));
                v4f t48 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t42, t47)), vdup_n_f32(0));
                v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t46, t48)), vdup_n_f32(0));
                v4f t50 = vmulxq_laneq_f32(t39, t49, 0);
                f32 t51 = vgetq_lane_f32(t50, 2);
                m28 = t50;
                m29 = t51;
            }
            m33 = m28;
            m34 = m29;
        }
        f32 t52 = f0 * vgetq_lane_f32(m33, 0);
        f32 t53 = f0 * vgetq_lane_f32(m33, 1);
        f32 t54 = m34 * f0;
        m41 = t52;
        m39 = t53;
        m40 = t54;
        m46 = self;
    }
    return {m41, m39, m40};
}
