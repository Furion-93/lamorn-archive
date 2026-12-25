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
extern u8 G_71013BE968[] __asm__("g_71013BE968") __attribute__((aligned(8)));
u64 Fn_71001E3710(u64, void*, u64, f32, f32) __asm__("Fn_71001E3710");
u64 Fn_71001E3820(u64, u64, u64) __asm__("Fn_71001E3820");
Floats4f Fn_7100D5ABA8(void*, f32) __asm__("Fn_7100D5ABA8") NOCAPTURE;

struct Obj1E355C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 Init1E355C(Obj1E355C* self, u8* a1, u8* a2, u8* a3);

// 0x71001E355C
u64 Init1E355C(Obj1E355C* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 loc4[0xC];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(self, 0x40) = 0x0;
    At<u64>(self, 0x48) = 0x0;
    At<u64>(self, 0x50) = 0x0;
    At<u64>(self, 0x58) = 0x0;
    self->mUnk00 = v0;
    self->mUnk08 = v1;
    f32 v2 = At<f32>(a3, 0x8);
    u32 t0 = __builtin_bit_cast(u32, v2);
    v4f m20;
    f32 m18;
    f32 m22;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m18 = 0.0f;  // cold
        m22 = 0.0f;  // cold
    } else {
        f32 v3 = At<f32>(a3, 0x18);
        u32 t1 = __builtin_bit_cast(u32, v3);
        v4f m13;
        f32 m11;
        f32 m15;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m11 = 0.0f;  // cold
            m15 = 0.0f;  // cold
        } else {
            f32 v4 = At<f32>(a3, 0x28);
            u32 t2 = __builtin_bit_cast(u32, v4);
            v4f m7;
            f32 m5;
            f32 m9;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m5 = 0.0f;  // cold
                m9 = 0.0f;  // cold
            } else {
                f32 t3 = v3 * v3;
                f32 t4 = __builtin_elementwise_fma(v2, v2, t3);
                f32 t5 = __builtin_elementwise_fma(v4, v4, t4);
                f32 v5 = At<f32>(G_71013BE960, 0);
                v4f m2;
                f32 m0;
                f32 m4;
                if (!(t5 >= v5)) {
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m4 = 0.0f;
                } else {
                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
                    f64 t7 = __builtin_bit_cast(f64, (u64)t2);
                    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
                    v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t6), 1));
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
                    m2 = t20;
                    m0 = t22;
                    m4 = t21;
                }
                m7 = m2;
                m5 = m0;
                m9 = m4;
            }
            m13 = m7;
            m11 = m5;
            m15 = m9;
        }
        m20 = m13;
        m18 = m11;
        m22 = m15;
    }
    f32 v6 = At<f32>(a3, 0xC);
    At<f32>(loc4, 0x0) = vgetq_lane_f32(m20, 0);
    At<f32>(loc4, 0x4) = m18;
    f32 v7 = At<f32>(a3, 0x1C);
    At<f32>(loc4, 0x8) = m22;
    f32 t23 = m18 * v7;
    f32 v8 = At<f32>(a3, 0x2C);
    f32 t24 = __builtin_elementwise_fma(v6, vgetq_lane_f32(m20, 0), t23);
    f32 t25 = __builtin_elementwise_fma(v8, m22, t24);
    Floats4f r0 = Fn_7100D5ABA8((loc4 + 0x0), t25);
    At<f32>(self, 0x40) = r0.f0;
    At<f32>(self, 0x44) = r0.f1;
    At<f32>(self, 0x48) = r0.f2;
    At<f32>(self, 0x4C) = r0.f3;
    f32 v9 = At<f32>(a3, 0x38);
    f32 t26 = 1.0f / v9;
    f32 v10 = At<f32>(G_71013BE968, 0);
    f32 t27 = t26 * v10;
    Floats4f r1 = Fn_7100D5ABA8((u8*)a3 + 0x30, t27);
    At<f32>(self, 0x50) = r1.f0;
    At<f32>(self, 0x54) = r1.f1;
    At<f32>(self, 0x58) = r1.f2;
    At<f32>(self, 0x5C) = r1.f3;
    u64 v11 = At<u64>(a2, 0x8);
    if (v11 == 0) {
        u64 r2 = Fn_71001E3820(0x0, 0x0, v11);  // cold
        u64 v12 = At<u64>((void*)r2, 0x0);  // cold
        u64 v13 = At<u64>((void*)r2, 0x8);  // cold
        self->mUnk10 = v12;  // cold
        self->mUnk18 = v13;  // cold
        u64 r3 = Fn_71001E3820(0x0, 0x0, 0x0);  // cold
        u64 v14 = At<u64>((void*)r3, 0x0);  // cold
        u64 v15 = At<u64>((void*)r3, 0x8);  // cold
        self->mUnk20 = v14;  // cold
        self->mUnk28 = v15;  // cold
        u64 r4 = Fn_71001E3820(0x0, 0x0, 0x0);  // cold
        u64 v16 = At<u64>((void*)r4, 0x0);  // cold
        u64 v17 = At<u64>((void*)r4, 0x8);  // cold
        self->mUnk30 = v16;  // cold
        self->mUnk38 = v17;  // cold
        return r4;  // cold
    } else {
        u64 v18 = At<u64>(a2, 0x0);
        return Fn_71001E3710(v18, (u8*)self + 0x10, v11, r1.f0, r1.f1);
    }
}
