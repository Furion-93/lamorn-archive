// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj130AE34 {
    u8 mPad0[0x190];
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
};

u32 Fn_710130AE34(Obj130AE34* self, u8* a1, u8* a2) __asm__("Fn_710130AE34");

// 0x710130AE34
u32 Fn_710130AE34(Obj130AE34* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (v1 != 0x93A7ECC9u) {
            return 0x0;
        } else {
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x20);
            if (v3 == 0) {
                return 0x0;
            } else {
                u64 v4 = At<u64>((void*)v3, 0x38);
                f32 v5 = self->mUnk190;
                f32 v6 = self->mUnk198;
                f32 v7 = At<f32>((void*)v4, 0x3C);
                f32 v8 = At<f32>((void*)v4, 0x40);
                f32 t1 = v7 - v5;
                f32 v9 = self->mUnk194;
                f32 t2 = v8 - v9;
                f32 v10 = At<f32>((void*)v4, 0x44);
                f32 t3 = t1 * t1;
                f32 t4 = v10 - v6;
                f32 t5 = __builtin_elementwise_fma(t2, t2, t3);
                f32 t6 = __builtin_elementwise_fma(t4, t4, t5);
                f32 m0;
                v4f m2;
                v4f m3;
                if (!(t6 > 0.0f)) {
                    m0 = 0.0f;  // cold
                    m2 = vsetq_lane_f32(t4, vdupq_n_f32(0), 0);  // cold
                    m3 = vsetq_lane_f32(v6, vdupq_n_f32(0), 0);  // cold
                } else {
                    v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v11 = At<f64>(G_71013BF2E0, 0);
                    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
                    v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    f32 t17 = t6 * vgetq_lane_f32(t16, 0);
                    m0 = t17;
                    m2 = t13;
                    m3 = t14;
                }
                f32 v12 = self->mUnk19C;
                f32 t18 = v12 - m0;
                f32 v13 = At<f32>((void*)v0, 0xC);
                if (t18 < v13) {
                    return 0x1;  // cold
                } else {
                    return 0x0;
                }
            }
        }
    }
}
