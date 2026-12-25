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
u64 Fn_HandleOwnerData4D3818(u64, u64) __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");

struct Obj8C4114 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Floats4f Get8C4114(Obj8C4114* self);

// 0x71008C4114
Floats4f Get8C4114(Obj8C4114* self) {
    u64 v0 = self->mUnk00;
    u64 t0 = (u64)((u8*)v0) + 0x6F0298ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 r0 = Fn_HandleOwnerData4D3818(v1, v0);
    u64 v2 = self->mUnk08;
    f32 v3 = At<f32>((void*)r0, 0xC);
    f32 v4 = At<f32>((void*)r0, 0x1C);
    f32 v5 = At<f32>((void*)r0, 0x2C);
    f32 v6 = At<f32>((void*)v2, 0xC);
    f32 v7 = At<f32>((void*)v2, 0x10);
    f32 t1 = v7 - v4;
    f32 t2 = v6 - v3;
    f32 v8 = At<f32>((void*)v2, 0x14);
    f32 t3 = v8 - v5;
    f32 t4 = t2 * t2;
    f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
    f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
    f32 m0;
    v4f m1;
    v4f m2;
    v4f m3;
    if (!(t6 > 0.0f)) {
        m0 = 0.0f;  // cold
        m1 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);  // cold
        m2 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);  // cold
        m3 = vsetq_lane_f32(v8, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v9 = G_71013BF2E0;
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
        v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
        f32 t17 = t6 * vgetq_lane_f32(t16, 0);
        m0 = t17;
        m1 = t16;
        m2 = t13;
        m3 = t14;
    }
    return {m0, vgetq_lane_f32(m1, 0), vgetq_lane_f32(m2, 0), vgetq_lane_f32(m3, 0)};
}
