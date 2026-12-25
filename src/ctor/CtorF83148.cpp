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
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjF83148 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x44C];
    f32 mUnk474;  // 0x474
    f32 mUnk478;  // 0x478
    f32 mUnk47C;  // 0x47C
    u8 mUnk480;  // 0x480
};

Floats4f InitF83148(ObjF83148* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100F83148
Floats4f InitF83148(ObjF83148* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = (u32)self->mUnk480;
    f32 m5;
    f32 m6;
    f32 m7;
    f32 m8;
    if (v0 == 0) {
        m5 = f0;
        m6 = f1;
        m7 = f2;
        m8 = f3;
    } else {
        f32 v1 = At<f32>(a2, 0x0);
        f32 v2 = At<f32>(a2, 0x4);
        f32 t0 = v1 * v1;
        f32 t1 = __builtin_elementwise_fma(v2, v2, t0);
        f32 v3 = At<f32>(a2, 0x8);
        f32 t2 = __builtin_elementwise_fma(v3, v3, t1);
        f32 m0;
        if (!(t2 > 0.0f)) {
            m0 = 0.0f;  // cold
        } else {
            v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v4 = At<f64>(G_71013BF2E0, 0);
            v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
            v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
            f32 t13 = t2 * vgetq_lane_f32(t12, 0);
            m0 = t13;
        }
        u64 v5 = self->mUnk20;
        f32 v6 = self->mUnk478;
        f32 t14 = m0 * v6;
        u64 v7 = At<u64>((void*)v5, 0x38);
        f32 v8 = self->mUnk474;
        f32 v9 = self->mUnk47C;
        f32 t15 = m0 * v8;
        f32 t16 = m0 * v9;
        f32 v10 = At<f32>((void*)v7, 0x10);
        f32 v11 = At<f32>((void*)v7, 0x14);
        f32 t17 = t14 * v11;
        f32 v12 = At<f32>((void*)v7, 0x18);
        f32 v13 = At<f32>((void*)v7, 0x0);
        f32 v14 = At<f32>((void*)v7, 0x4);
        f32 t18 = __builtin_elementwise_fma(v14, t15, t17);
        f32 t19 = t14 * v10;
        f32 v15 = At<f32>((void*)v7, 0x8);
        f32 t20 = __builtin_elementwise_fma(v13, t15, t19);
        f32 t21 = t14 * v12;
        f32 v16 = At<f32>((void*)v7, 0x28);
        f32 t22 = __builtin_elementwise_fma(v15, t15, t21);
        f32 v17 = At<f32>((void*)v7, 0x20);
        f32 v18 = At<f32>((void*)v7, 0x24);
        f32 t23 = __builtin_elementwise_fma(v18, t16, t18);
        f32 t24 = __builtin_elementwise_fma(v17, t16, t20);
        f32 t25 = __builtin_elementwise_fma(v16, t16, t22);
        At<f32>(a2, 0x0) = t24;
        At<f32>(a2, 0x4) = t23;
        At<f32>(a2, 0x8) = t25;
        m5 = t25;
        m6 = t15;
        m7 = t24;
        m8 = t23;
    }
    return {m5, m6, m7, m8};
}
