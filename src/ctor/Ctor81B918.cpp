// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_710081BA18(void*, u64) __asm__("Fn_710081BA18");

struct Obj81B918;

struct Arg2_81B918 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Arg3_81B918 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_710081B918(Obj81B918* self, u64 a1, Arg2_81B918* a2, Arg3_81B918* a3, f32 f0) __asm__("Fn_710081B918");

// 0x710081B918
Floats3f Fn_710081B918(Obj81B918* self, u64 a1, Arg2_81B918* a2, Arg3_81B918* a3, f32 f0) {
    u64 r0 = Fn_710081BA18(self, a1);
    f32 m6;
    f32 m7;
    f32 m8;
    if (r0 == 0) {
        f32 v0 = a2->mUnk00;  // cold
        f32 v1 = a2->mUnk04;  // cold
        f32 v2 = a2->mUnk08;  // cold
        m6 = v0;  // cold
        m7 = v1;  // cold
        m8 = v2;  // cold
    } else {
        u64 v3 = At<u64>(r0, 0x38);
        f32 v4 = a2->mUnk00;
        f32 v5 = a2->mUnk04;
        f32 v6 = a3->mUnk08;
        f32 v7 = At<f32>(v3, 0x3C);
        f32 v8 = At<f32>(v3, 0x40);
        f32 t0 = v8 - v5;
        f32 v9 = At<f32>(v3, 0x44);
        f32 t1 = v7 - v4;
        f32 v10 = a2->mUnk08;
        f32 v11 = At<f32>(kEpsilon, 0);
        f32 t2 = t0 * t0;
        f32 t3 = v9 - v10;
        f32 v12 = a3->mUnk00;
        f32 v13 = a3->mUnk04;
        f32 t4 = t0 * v13;
        f32 t5 = __builtin_elementwise_fma(t1, v12, t4);
        f32 t6 = __builtin_elementwise_fma(t1, t1, t2);
        f32 t7 = __builtin_elementwise_fma(t3, v6, t5);
        f32 t8 = __builtin_elementwise_fma(t3, t3, t6);
        f32 t9 = v12 * t7;
        f32 t10 = v13 * t7;
        f32 t11 = v6 * t7;
        f32 t12 = t10 * t10;
        f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
        f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
        f32 t15 = __builtin_fabsf(t8 - t14);
        f32 m5;
        if (t15 < v11) {
            m5 = f0;
        } else {
            f32 t16 = t8 - t14;
            f32 t17 = f0 * f0;
            f32 t18 = t17 - t16;
            v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t19, 0);
            v4f t21 = vcombine_f32(vrsqrte_f32(vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t20, vdupq_n_f32(0)))), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t20), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t25), vreinterpretq_u32_f32(t22)))), vdup_n_f32(0));
            f32 t27 = t18 * vgetq_lane_f32(t26, 0);
            m5 = t27;
        }
        f32 t28 = v12 * m5;
        f32 t29 = v13 * m5;
        f32 t30 = v6 * m5;
        f32 t31 = v4 + t28;
        f32 t32 = v5 + t29;
        f32 t33 = v10 + t30;
        f32 t34 = t9 + t31;
        f32 t35 = t10 + t32;
        f32 t36 = t11 + t33;
        m6 = t34;
        m7 = t35;
        m8 = t36;
    }
    return {m6, m7, m8};
}
