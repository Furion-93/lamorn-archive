// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjE14238 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

u32 InitE14238(ObjE14238* self, u64 a1, u64 a2, u8* a3);

// 0x7100E14238
u32 InitE14238(ObjE14238* self, u64 a1, u64 a2, u8* a3) {
    u64 v0 = self->mUnk18;
    u64 v1 = At<u64>(v0, 0);
    ((void (*)(u64))At<u64>(v1, 0x30))(v0);
    f32 v3 = At<f32>(a3, 0);
    f32 v4 = At<f32>(a3, 0x4);
    f32 t0 = v3 * v3;
    f32 t1 = __builtin_elementwise_fma(v4, v4, t0);
    f32 v5 = At<f32>(a3, 0x8);
    f32 t2 = __builtin_elementwise_fma(v5, v5, t1);
    if (!(t2 > 0.0f)) {
    } else {
        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v6 = At<f64>(kRsqrtMin, 0);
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
        if (!(t13 > 1.1920928955078125e-07f)) {
        } else {
            f32 t14 = 1.0f / t13;
            f32 t15 = v3 * t14;
            f32 t16 = v4 * t14;
            At<f32>(a3, 0) = t15;
            At<f32>(a3, 0x4) = t16;
            f32 t17 = v5 * t14;
            At<f32>(a3, 0x8) = t17;
        }
    }
    return 1;
}
