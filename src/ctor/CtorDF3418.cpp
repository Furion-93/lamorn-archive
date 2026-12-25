// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjDF3418 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u32 InitDF3418(ObjDF3418* self, u64 a1, u64 a2, u8* a3);

// 0x7100DF3418
u32 InitDF3418(ObjDF3418* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (frame + 0x0));
    f32 v3 = At<f32>(frame, 0x0);
    f32 v4 = At<f32>(frame, 0x4);
    f32 t0 = v3 * v3;
    f32 t1 = __builtin_elementwise_fma(v4, v4, t0);
    f32 v5 = At<f32>(frame, 0x8);
    f32 t2 = __builtin_elementwise_fma(v5, v5, t1);
    f32 m0;
    v4f m1;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
        m1 = vsetq_lane_f32(v5, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v6 = At<f64>(G_71013BF2E0, 0);
        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t3, 0);
        v4f t5 = vcombine_f32(vget_low_f32(vmaxq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vrsqrte_f32(vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t5), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        f32 t13 = t2 * vgetq_lane_f32(t12, 0);
        m0 = t13;
        m1 = t12;
    }
    At<f32>(a3, 0x0) = m0;
    return 0x1;
}
