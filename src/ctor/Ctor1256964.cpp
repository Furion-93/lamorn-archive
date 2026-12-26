// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj1256964 {
    u64 mUnk00;  // 0x00
};

Floats3f Get1256964(Obj1256964* self, u64 a1, u64 a2, u64 a3);

// 0x7101256964
Floats3f Get1256964(Obj1256964* self, u64 a1, u64 a2, u64 a3) {
    f32 r0 = ((f32 (*)(void*))At<u64>(self->mUnk00, 0x18))(self);
    f32 r1 = ((f32 (*)(void*, u64, u64))At<u64>(self->mUnk00, 0x20))(self, a1, a3);
    f32 t1 = __builtin_elementwise_fma(r0, r0, r1 * r1);
    f32 m6;
    f32 m3;
    f32 m4;
    if (t1 > 1.0f) {
        f32 t3 = __builtin_elementwise_fma(r1, r1, r0 * r0);  // cold
        f32 m0;  // cold
        if (!(t3 > 0.0f)) {  // cold
            m0 = 0.0f;  // cold
        } else {
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
            f64 v4 = At<f64>(kRsqrtMin, 0);  // warm 1
            v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);  // warm 1
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
            v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));  // warm 1
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));  // warm 1
            v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));  // warm 1
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));  // warm 1
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));  // warm 1
            v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));  // warm 1
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));  // warm 1
            m0 = t3 * vgetq_lane_f32(t13, 0);  // warm 1
        }
        f32 t15 = 1.0f / m0;  // warm 1
        m6 = r0 * t15;  // warm 1
        m3 = r1 * t15;  // warm 1
        m4 = m0;  // warm 1
    } else {
        m6 = r0;
        m3 = r1;
        m4 = t1;
    }
    return {m6, m3, m4};
}
