// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_atan2f(f32, f32) __asm__("atan2f");

struct Obj87EE34 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    f32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    f32 mUnk28;  // 0x28
};

u64 Get87EE34(Obj87EE34* self, u64 a1);

// 0x710087EE34
u64 Get87EE34(Obj87EE34* self, u64 a1) {
    f32 v0 = self->mUnk00;
    f32 t0 = v0 * v0;
    f32 v1 = self->mUnk20;
    f32 v2 = self->mUnk10;
    f32 v3 = self->mUnk14;
    f32 t1 = v2 * v2;
    f32 v4 = self->mUnk28;
    f32 t2 = t0 + t1;
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v5 = At<f64>(G_71013BF2E0, 0);
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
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
    f32 t14 = __builtin_fabsf(m0);
    f32 t15 = -(v1);
    f32 v6 = At<f32>(G_71013BEEAC, 0);
    f32 t16 = (t14 < v6) ? v3 : v4;
    f32 t17 = -(m0);
    f32 t18 = ((t16 < 0.0f) ? (u32)a1 == 0x1u : 0) ? t17 : m0;
    return Fn_atan2f(t15, t18);
}
