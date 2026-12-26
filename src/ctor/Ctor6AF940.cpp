// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats4f Fn_7100587930(f32, f32, f32, f32) __asm__("Fn_7100587930");
Floats4f InverseLerpClamped60A850(f32, f32, f32) __asm__("_Z24InverseLerpClamped60A850fff");

struct Obj6AF940 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg1_6AF940 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg2_6AF940 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg3_6AF940 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg4_6AF940 {
    f32 mUnk00;  // 0x00
};

struct Arg5_6AF940 {
    f32 mUnk00;  // 0x00
};

Floats4f Fn_71006AF940(Obj6AF940* self, Arg1_6AF940* a1, Arg2_6AF940* a2, Arg3_6AF940* a3, Arg4_6AF940* a4,
                       Arg5_6AF940* a5, f32 f0) __asm__("Fn_71006AF940");

// 0x71006AF940
Floats4f Fn_71006AF940(Obj6AF940* self, Arg1_6AF940* a1, Arg2_6AF940* a2, Arg3_6AF940* a3, Arg4_6AF940* a4,
                       Arg5_6AF940* a5, f32 f0) {
    f32 v0 = a3->mUnk00;
    f32 v1 = a3->mUnk04;
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 t0 = v1 - v3;
    f32 v4 = self->mUnk08;
    f32 v5 = a1->mUnk08;
    f32 t1 = v0 - v2;
    f32 v6 = a3->mUnk08;
    f32 t2 = v6 - v4;
    f32 v7 = a1->mUnk00;
    f32 v8 = a1->mUnk04;
    f32 t3 = t0 * v8;
    f32 t4 = __builtin_elementwise_fma(t1, v7, t3);
    f32 t5 = __builtin_elementwise_fma(t2, v5, t4);
    f32 t6 = v7 * t5;
    f32 t7 = v8 * t5;
    f32 t8 = v5 * t5;
    f32 t9 = t1 - t6;
    f32 t10 = t0 - t7;
    f32 v9 = a2->mUnk00;
    f32 v10 = a2->mUnk04;
    f32 t11 = t2 - t8;
    f32 t12 = v10 * t10;
    f32 t13 = __builtin_elementwise_fma(v9, t9, t12);
    f32 v11 = a2->mUnk08;
    f32 t14 = __builtin_elementwise_fma(v11, t11, t13);
    if (!(t14 > 0.0f)) {
        return Floats4f{1.0f, t10, t11, v9};  // cold
    }
    f32 t15 = t9 * t9;
    f32 t16 = __builtin_elementwise_fma(t10, t10, t15);
    f32 t17 = __builtin_elementwise_fma(t11, t11, t16);
    f32 m2;
    if (!(t17 > 0.0f)) {
        m2 = 0.0f;  // cold
    } else {
        v4f t18 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v12 = At<f64>(kRsqrtMin, 0);
        v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t18, 0);
        v4f t20 = vcombine_f32(vget_low_f32(vmaxq_f32(t19, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
        v4f t26 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t25)), vdup_n_f32(0));
        v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
        f32 t28 = t17 * vgetq_lane_f32(t27, 0);
        f32 t29 = t28 + t28;
        m2 = t29;
    }
    f32 v13 = a4->mUnk00;
    f32 t30 = v13 * 0.5f;
    Floats4f r0 = Fn_7100587930(t30, 0.0f, 0.0f, 0.0f);
    f32 t31 = m2 * r0.f0;
    f32 v14 = a5->mUnk00;
    f32 t32 = v14 * 0.5f;
    f32 r1 = ((f32 (*)(f32, f32, f32, f32))Fn_7100587930)(t32, r0.f1, r0.f2, r0.f3);
    f32 t33 = m2 * r1;
    return InverseLerpClamped60A850(t31, f0, t33);
}
