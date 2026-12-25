// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj12541EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x60];
    u32 mUnk88;  // 0x88
};

struct Ret12541EC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret12541EC Init12541EC(Obj12541EC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x71012541EC
Ret12541EC Init12541EC(Obj12541EC* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    Ret12541EC ret;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 m24;
    f32 m20;
    v4f m21;
    v4f m22;
    f32 m23;
    if (v1 == 0) {
        ret.mUnk0C = 0x0;
        m24 = (u64)(u64)self;
        m20 = f0;
        m21 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m22 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m23 = f3;
    } else {
        u32 v2 = self->mUnk88;
        u64 v3 = self->mUnk20;
        u64 t1 = (u64)((u64)v2 & 0x1FFFFull);
        u64 v4 = At<u64>((void*)v3, 0x38);
        u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
        u64 t3 = (u64)((u8*)t2) + 0x570160ull;
        u64 v5 = At<u64>((void*)t3, 0x0);
        f32 v6 = At<f32>((void*)v4, 0x3C);
        f32 v7 = At<f32>((void*)v4, 0x44);
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        u32 v10 = (u32)At<u8>((void*)v5, 0x54F);
        f32 m2;
        f32 m3;
        if (v10 == 0) {
            m2 = v6;
            m3 = v7;
        } else {
            u32 v11 = (u32)At<u8>((void*)v5, 0x3BC);
            f32 m0;
            f32 m1;
            if (v11 == 0) {
                m0 = v6;
                m1 = v7;
            } else {
                f32 v12 = At<f32>((void*)v5, 0x3B0);
                f32 v13 = At<f32>((void*)v5, 0x3B8);
                m0 = v12;
                m1 = v13;
            }
            m2 = m0;
            m3 = m1;
        }
        u64 v14 = At<u64>((void*)v1, 0x38);
        f32 v15 = At<f32>((void*)v14, 0x3C);
        f32 t4 = v15 - m2;
        u32 t5 = __builtin_bit_cast(u32, t4);
        v4f m16;
        f32 m14;
        f32 m17;
        v4f m15;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m16 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m14 = 0.0f;
            m17 = 0.0f;
            m15 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
        } else {
            f32 v16 = At<f32>((void*)v14, 0x44);
            f32 t6 = v16 - m3;
            u32 t7 = __builtin_bit_cast(u32, t6);
            v4f m11;
            f32 m9;
            f32 m12;
            v4f m10;
            if ((u32)(0x7F800000u & (u32)~t7) == 0) {
                m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m9 = 0.0f;
                m12 = 0.0f;
                m10 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
            } else {
                f32 t8 = __builtin_elementwise_fma(t4, t4, 0.0f);
                f32 v17 = G_71013BE960;
                f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                v4f m7;
                f32 m5;
                f32 m8;
                v4f m6;
                if (!(t9 >= v17)) {
                    m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m5 = 0.0f;
                    m8 = 0.0f;
                    m6 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
                } else {
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t11 = __builtin_bit_cast(f64, (u64)t7);
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t10), 1));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t14, t12)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vmulxq_laneq_f32(t13, t23, 0);
                    f32 t25 = vgetq_lane_f32(t24, 2);
                    f32 t26 = vgetq_lane_f32(t24, 1);
                    m7 = t24;
                    m5 = t26;
                    m8 = t25;
                    m6 = t23;
                }
                m11 = m7;
                m9 = m5;
                m12 = m8;
                m10 = m6;
            }
            m16 = m11;
            m14 = m9;
            m17 = m12;
            m15 = m10;
        }
        ret.mUnk00 = vgetq_lane_f32(m16, 0);
        ret.mUnk04 = m14;
        ret.mUnk08 = m17;
        ret.mUnk0C = 0x1;
        m24 = r0;
        m20 = m14;
        m21 = m15;
        m22 = m16;
        m23 = m17;
    }
    return ret;
}
