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
void Fn_710075EAC4(void*, u64, f32) __asm__("Fn_710075EAC4");
u64 Fn_710075EBBC(void*, u64, f32) __asm__("Fn_710075EBBC");

struct Obj75E9DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xEC];
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
};

u64 Get75E9DC(Obj75E9DC* self, u64 a1);

// 0x710075E9DC
u64 Get75E9DC(Obj75E9DC* self, u64 a1) {
    u64 v0 = self->mUnk20;
    f32 v1 = self->mUnk114;
    u64 v2 = At<u64>((void*)v0, 0x38);
    f32 v3 = At<f32>((void*)v2, 0x44);
    f32 v4 = At<f32>((void*)v2, 0x3C);
    f32 v5 = At<f32>((void*)v2, 0x40);
    f32 t0 = v1 - v4;
    f32 v6 = self->mUnk118;
    f32 t1 = v6 - v5;
    f32 v7 = self->mUnk11C;
    f32 t2 = t0 * t0;
    f32 t3 = v7 - v3;
    [[gnu::nodebug]] f32 t4 = __builtin_elementwise_fma(t1, t1, t2);
    f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
    f32 m0;
    if (!(t5 > 0.0f)) {
        m0 = 0.0f;
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v8 = At<f64>(G_71013BF2E0, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        f32 t16 = t5 * vgetq_lane_f32(t15, 0);
        m0 = t16;
    }
    f32 t17 = m0 / -30.0f;
    f32 t18 = t17 + 1.0f;
    f32 t19 = 0.0f - t18;
    f32 t20 = (t19 >= 0.0f) ? 0.0f : t18;
    f32 t21 = t20 + -1.0f;
    f32 t22 = (t21 >= 0.0f) ? 1.0f : t20;
    Fn_710075EAC4(self, a1, t22);
    return Fn_710075EBBC(self, a1, t22);
}
