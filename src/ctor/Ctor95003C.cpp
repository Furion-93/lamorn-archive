// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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


struct Obj95003C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

Floats4f Get95003C(Obj95003C* self, u64 a1, u8* a2);

// 0x710095003C
Floats4f Get95003C(Obj95003C* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u32 v1 = self->mUnk08;
    u64 v2 = At<u64>((void*)v0, 0x8);
    u64 v3 = At<u64>((void*)v2, 0x0);
    u64 t0 = (u64)((u8*)v3) + 0x23624ull;
    u32 v4 = At<u32>((void*)t0, 0x0);
    u64 m5;
    if (v4 == v1) {
        m5 = v3;  // cold
    } else {
        u64 v5 = (u64)(s32)At<u32>((void*)v0, 0x0);
        u64 t1 = (u64)(v5 << 3);
        u64 t2 = (u64)(t1 - 0x8ull);
        u64 m1;
        u64 l0 = (u64)(u64)(u8*)v2 + 0x8;
        u64 l1 = t2;
        for (;;) {
            u64 v6 = At<u64>((void*)l0, 0x0);
            u64 t3 = (u64)((u8*)v6) + 0x23624ull;
            u32 v7 = At<u32>((void*)t3, 0x0);
            if (v7 != v1) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                u64 nl1 = (u64)(u64)(u8*)l1 - 0x8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = v6;
                break;
            }
        }
        m5 = m1;
    }
    u64 v8 = At<u64>((u8*)m5 + (u64)0x23690ull, 0x0);
    f32 v9 = At<f32>(a2, 0x0);
    f32 v10 = At<f32>(a2, 0x4);
    u64 t5 = (u64)(v8 + (u64)(s64)(s32)(u32)a1 * (u64)(s64)(s32)0x38u);
    f32 v11 = At<f32>((void*)t5, 0x0);
    f32 v12 = At<f32>((void*)t5, 0x4);
    f32 v13 = At<f32>((void*)t5, 0x8);
    f32 t6 = v10 - v12;
    f32 t7 = v9 - v11;
    f32 v14 = At<f32>(a2, 0x8);
    f32 t8 = t6 * t6;
    v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t10 = v14 - v13;
    f32 t11 = __builtin_elementwise_fma(t7, t7, t8);
    f32 t12 = __builtin_elementwise_fma(t10, t10, t11);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t12, vdupq_n_f32(0), 0), 0), t9, 0);
    v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t13, vdupq_n_f32(0)))), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t16)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t17)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t18), vreinterpretq_u32_f32(t15)))), vdup_n_f32(0));
    f32 t20 = t12 * vgetq_lane_f32(t19, 0);
    return {t20, vgetq_lane_f32(t19, 0), vgetq_lane_f32(t15, 0), vgetq_lane_f32(t14, 0)};
}
