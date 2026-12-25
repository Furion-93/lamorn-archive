// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj1256964 {
    u64 mUnk00;  // 0x00
};

Floats3f Get1256964(Obj1256964* self, u64 a1, u64 a2, u64 a3);

// 0x7101256964
Floats3f Get1256964(Obj1256964* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x18);
    f32 r0 = ((f32 (*)(void*))v1)(self);
    u64 v2 = self->mUnk00;
    u64 v3 = At<u64>((void*)v2, 0x20);
    f32 r1 = ((f32 (*)(void*, u64, u64))v3)(self, a1, a3);
    f32 t0 = r1 * r1;
    f32 t1 = __builtin_elementwise_fma(r0, r0, t0);
    f32 m6;
    f32 m3;
    f32 m4;
    if (t1 > 1.0f) {
        f32 t2 = r0 * r0;  // cold
        f32 t3 = __builtin_elementwise_fma(r1, r1, t2);  // cold
        f32 m0;  // cold
        if (!(t3 > 0.0f)) {  // cold
            m0 = 0.0f;  // cold
        } else {
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));  // warm 1
            f64 v4 = At<f64>(G_71013BF2E0, 0);  // warm 1
            v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);  // warm 1
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // warm 1
            v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));  // warm 1
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));  // warm 1
            v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));  // warm 1
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));  // warm 1
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));  // warm 1
            v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));  // warm 1
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));  // warm 1
            f32 t14 = t3 * vgetq_lane_f32(t13, 0);  // warm 1
            m0 = t14;  // warm 1
        }
        f32 t15 = 1.0f / m0;  // warm 1
        f32 t16 = r0 * t15;  // warm 1
        f32 t17 = r1 * t15;  // warm 1
        m6 = t16;  // warm 1
        m3 = t17;  // warm 1
        m4 = m0;  // warm 1
    } else {
        m6 = r0;
        m3 = r1;
        m4 = t1;
    }
    return {m6, m3, m4};
}
