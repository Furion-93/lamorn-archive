// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj130AE34 {
    u8 mPad00[0x190];
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
};

struct Arg2_130AE34 {
    u64 mUnk00;  // 0x00
};

u32 Fn_710130AE34(Obj130AE34* self, u8* a1, Arg2_130AE34* a2) __asm__("Fn_710130AE34");

// 0x710130AE34
u32 Fn_710130AE34(Obj130AE34* self, u8* a1, Arg2_130AE34* a2) {
    u64 v0 = a2->mUnk00;
    if (v0 == 0) {
        return 0;
    }
    if (At<u32>(v0, 0x8) != 0x93A7ECC9u) {
        return 0;
    }
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v3 = At<u64>(At<u64>(t0, 0), 0x20);
    if (v3 == 0) {
        return 0;
    }
    u64 v4 = At<u64>(v3, 0x38);
    f32 v5 = self->mUnk190;
    f32 v6 = self->mUnk198;
    f32 t1 = At<f32>(v4, 0x3C) - v5;
    f32 t2 = At<f32>(v4, 0x40) - self->mUnk194;
    f32 t4 = At<f32>(v4, 0x44) - v6;
    f32 t6 = __builtin_elementwise_fma(t4, t4, __builtin_elementwise_fma(t2, t2, t1 * t1));
    f32 m0;
    v4f m2;
    v4f m3;
    if (!(t6 > 0.0f)) {
        m0 = 0.0f;  // cold
        m2 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);  // cold
        m3 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v11 = At<f64>(kRsqrtMin, 0);
        v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
        v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
        m0 = t6 * vgetq_lane_f32(t16, 0);
        m2 = t13;
        m3 = t14;
    }
    if ((self->mUnk19C - m0) < At<f32>(v0, 0xC)) {
        return 1;  // cold
    }
    return 0;
}
