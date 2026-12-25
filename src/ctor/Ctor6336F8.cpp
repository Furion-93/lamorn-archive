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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct Obj6336F8 {
    u8 mPad0[0xBC];
    u32 mUnkBC;  // 0xBC
};

Floats4f Fn_71006336F8(Obj6336F8* self, u64 a1, u8* a2) __asm__("Fn_71006336F8");

// 0x71006336F8
Floats4f Fn_71006336F8(Obj6336F8* self, u64 a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    f32 m1;
    if (v0 == 0) {
        m1 = 1.0f;  // cold
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        f32 m0;
        if (v1 != 0xF4E73F72u) {
            m0 = 1.0f;
        } else {
            f32 v2 = At<f32>((void*)v0, 0xC);
            m0 = v2;
        }
        m1 = m0;
    }
    u32 v3 = self->mUnkBC;
    u64 t0 = (u64)((u64)v3 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v4 = At<u64>((void*)t2, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x10);
    ((void (*)(u64))v6)(v4);
    f32 v7 = At<f32>((void*)v4, 0x2FC);
    f32 v8 = At<f32>((void*)v4, 0x334);
    f32 t3 = v7 * v8;
    f32 v9 = At<f32>((void*)v4, 0x300);
    f32 v10 = At<f32>((void*)v4, 0x338);
    f32 v11 = At<f32>((void*)v4, 0x33C);
    f32 t4 = v9 * v10;
    f32 v12 = At<f32>((void*)v4, 0x304);
    f32 t5 = t3 * t3;
    f32 t6 = v12 * v11;
    f32 t7 = __builtin_elementwise_fma(t4, t4, t5);
    f32 t8 = __builtin_elementwise_fma(t6, t6, t7);
    f32 m2;
    v4f m3;
    v4f m4;
    v4f m5;
    if (!(t8 > 0.0f)) {
        m2 = 0.0f;
        m3 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);
        m4 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
        m5 = vsetq_lane_f32(v11, vdupq_n_f32(0), 0);
    } else {
        v4f t9 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v13 = G_71013BF2E0;
        v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t9, 0);
        v4f t11 = vcombine_f32(vget_low_f32(vmaxq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
        f32 t19 = t8 * vgetq_lane_f32(t18, 0);
        m2 = t19;
        m3 = t18;
        m4 = t15;
        m5 = t16;
    }
    f32 t20 = m1 * m2;
    return {t20, vgetq_lane_f32(m3, 0), vgetq_lane_f32(m4, 0), vgetq_lane_f32(m5, 0)};
}
