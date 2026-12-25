// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj925514 {
    u64 mUnk00;  // 0x00
};

Floats4f Init925514(Obj925514* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100925514
Floats4f Init925514(Obj925514* self, u8* a1, u8* a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a2, 0x0);
    At<u32>(loc4, 0x4) = 0x0;
    f32 v2 = At<f32>(a2, 0x8);
    f32 t0 = v0 - v1;
    f32 v3 = At<f32>(a1, 0x8);
    f32 t1 = v3 - v2;
    At<f32>(loc4, 0x0) = t0;
    f32 t2 = t0 * t0;
    f32 t3 = __builtin_elementwise_fma(t1, t1, t2);
    At<f32>(loc4, 0x8) = t1;
    f32 m0;
    v4f m1;
    v4f m2;
    v4f m3;
    if (!(t3 > 0.0f)) {
        m0 = 0.0f;  // cold
        m1 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);  // cold
        m2 = vsetq_lane_f32(v2, vdupq_n_f32(0), 0);  // cold
        m3 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v4 = At<f64>(G_71013BF2E0, 0);
        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        f32 t14 = t3 * vgetq_lane_f32(t13, 0);
        m0 = t14;
        m1 = t13;
        m2 = t10;
        m3 = t11;
    }
    u64 v5 = At<u64>(a3, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x38);
    ((void (*)(void*, f32, f32, f32, f32))v6)(a3, m0, vgetq_lane_f32(m1, 0), vgetq_lane_f32(m2, 0), vgetq_lane_f32(m3, 0));
    u64 v7 = self->mUnk00;
    f32 v8 = At<f32>((void*)v7, 0x0);
    u64 v9 = At<u64>(a3, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x20);
    ((void (*)(void*, f32))v10)(a3, v8);
    u64 v11 = At<u64>(a3, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x50);
    f32 r2 = ((f32 (*)(void*))v12)(a3);
    Floats3f r3 = Fn_SafeNormalized((loc4 + 0x0));
    f32 t15 = r2 * r3.f0;
    f32 v13 = At<f32>(a2, 0x0);
    f32 v14 = At<f32>(a2, 0x4);
    f32 t16 = r2 * r3.f1;
    f32 t17 = r2 * r3.f2;
    f32 t18 = v13 + t15;
    f32 v15 = At<f32>(a2, 0x8);
    f32 t19 = v14 + t16;
    f32 t20 = v15 + t17;
    return {t18, t19, t20, v15};
}
