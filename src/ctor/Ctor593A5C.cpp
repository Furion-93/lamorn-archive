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

struct Obj593A5C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

Floats4f Init593A5C(Obj593A5C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100593A5C
Floats4f Init593A5C(Obj593A5C* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = At<u64>(a1, 0x90);
    u64 v1 = self->mUnk00;
    u64 v2 = At<u64>((void*)v0, 0x10);
    u64 v3 = At<u64>((void*)v1, 0x0);
    f32 m24;
    f32 m25;
    v4f m26;
    v4f m27;
    if (v2 == v3) {
        u64 v4 = At<u64>((void*)v0, 0x18);
        u64 v5 = At<u64>((void*)v1, 0x8);
        f32 m13;
        f32 m14;
        v4f m15;
        v4f m16;
        if (v4 != v5) {
            m13 = f0;
            m14 = f1;
            m15 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
            m16 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        } else {
            u64 v6 = At<u64>(a1, 0x38);
            u64 v7 = self->mUnk10;
            u64 v8 = self->mUnk18;
            f32 v9 = At<f32>((void*)v6, 0x3C);
            f32 v10 = At<f32>((void*)v6, 0x40);
            f32 v11 = At<f32>((void*)v6, 0x44);
            u64 v12 = self->mUnk08;
            f32 v13 = At<f32>((void*)v12, 0x0);
            f32 v14 = At<f32>((void*)v12, 0x4);
            f32 v15 = At<f32>((void*)v12, 0x8);
            f32 t0 = v10 - v14;
            f32 t1 = v9 - v13;
            f32 t2 = v11 - v15;
            f32 t3 = t0 * t0;
            f32 t4 = __builtin_elementwise_fma(t1, t1, t3);
            f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
            f32 v16 = At<f32>((void*)v7, 0x0);
            f32 v17 = At<f32>((void*)v7, 0x4);
            f32 t6 = v10 - v17;
            f32 t7 = v9 - v16;
            f32 v18 = At<f32>((void*)v7, 0x8);
            f32 t8 = v11 - v18;
            f32 t9 = t6 * t6;
            f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
            f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
            f32 t12 = t5 - t11;
            f32 t13 = (t12 >= 0.0f) ? t11 : t5;
            f32 m7;
            f32 m8;
            v4f m9;
            v4f m10;
            if (!(t13 > 0.0f)) {
                f32 v19 = At<f32>((void*)v8, 0xA0);
                if (!(!(0.0f < v19))) {
                    u32 v20 = At<u32>(a2, 0x0);
                    At<u32>((void*)v8, 0xA0) = 0x0;
                    At<u32>((void*)v8, 0x9C) = v20;
                }
                m7 = 0.0f;
                m8 = v19;
                m9 = vsetq_lane_f32(t8, vdupq_n_f32(0), 0);
                m10 = vsetq_lane_f32(t5, vdupq_n_f32(0), 0);
            } else {
                v4f t14 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v21 = G_71013BF2E0;
                v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), t14, 0);
                v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                f32 t24 = t13 * vgetq_lane_f32(t23, 0);
                f32 m4;
                if (!(t24 < 30.0f)) {
                    m4 = 30.0f;
                } else {
                    f32 v22 = At<f32>((void*)v8, 0xA0);
                    if (!(!(t24 < v22))) {
                        u32 v23 = At<u32>(a2, 0x0);
                        At<f32>((void*)v8, 0xA0) = t24;
                        At<u32>((void*)v8, 0x9C) = v23;
                    }
                    m4 = v22;
                }
                m7 = t24;
                m8 = m4;
                m9 = t20;
                m10 = t21;
            }
            m13 = m7;
            m14 = m8;
            m15 = m9;
            m16 = m10;
        }
        m24 = m13;
        m25 = m14;
        m26 = m15;
        m27 = m16;
    } else {
        m24 = f0;
        m25 = f1;
        m26 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m27 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    }
    return {m24, m25, vgetq_lane_f32(m26, 0), vgetq_lane_f32(m27, 0)};
}
