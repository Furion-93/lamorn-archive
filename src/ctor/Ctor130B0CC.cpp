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

struct Obj130B0CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x19C];
    f32 mUnk1C4;  // 0x1C4
    f32 mUnk1C8;  // 0x1C8
    f32 mUnk1CC;  // 0x1CC
    u8 mUnk1D0;  // 0x1D0
    u8 mPad1D1[0x87];
    f32 mUnk258;  // 0x258
};

u32 Fn_710130B0CC(Obj130B0CC* self) __asm__("Fn_710130B0CC");

// 0x710130B0CC
u32 Fn_710130B0CC(Obj130B0CC* self) {
    u32 v0 = (u32)self->mUnk1D0;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk20;
        f32 v2 = self->mUnk1C4;
        u64 v3 = At<u64>((void*)v1, 0x38);
        f32 v4 = At<f32>((void*)v3, 0x3C);
        f32 v5 = At<f32>((void*)v3, 0x40);
        f32 v6 = At<f32>((void*)v3, 0x44);
        f32 t0 = v2 - v4;
        f32 v7 = self->mUnk1C8;
        f32 t1 = v7 - v5;
        f32 v8 = self->mUnk1CC;
        f32 t2 = t0 * t0;
        f32 t3 = v8 - v6;
        f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
        f32 m0;
        v4f m2;
        v4f m3;
        if (!(t5 > 0.0f)) {
            m0 = 0.0f;  // cold
            m2 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);  // cold
            m3 = vsetq_lane_f32(v8, vdupq_n_f32(0), 0);  // cold
        } else {
            v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v9 = At<f64>(G_71013BF2E0, 0);
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
            v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            f32 t16 = t5 * vgetq_lane_f32(t15, 0);
            m0 = t16;
            m2 = t12;
            m3 = t13;
        }
        f32 v10 = self->mUnk258;
        if (m0 > v10) {
            return 0x1;  // cold
        } else {
            return 0x0;
        }
    }
}
