// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj60BFA0 {
    u8 mData[1];
};

u32 Fn_710060BFA0(Obj60BFA0* self, f32 f0, f64 f1, f32 f2) __asm__("Fn_710060BFA0");

// 0x710060BFA0
u32 Fn_710060BFA0(Obj60BFA0* self, f32 f0, f64 f1, f32 f2) {
    alignas(16) u8 frame[0x30];
    At<f64>(frame, 0x0) = f1;
    f32 t0 = f2 * 0.5f;
    f32 t1 = t0 + -1.0f;
    f32 t2 = f0 - t1;
    f32 t3 = (t2 >= 0.0f) ? t1 : f0;
    f32 v0 = At<f32>(G_71013BED30, 0);
    f32 t4 = t3 * v0;
    f32 t5 = t4 / f2;
    f32 r0 = Fn_tanf(t5);
    v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v1 = At<u64>(frame, 0x0);
    u64 v2 = At<u64>(frame, 0x8);
    f32 t7 = r0 * r0;
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 0), t6, 0);
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t11)), vdup_n_f32(0));
    f32 t14 = r0 * vgetq_lane_f32(t13, 0);
    f32 t15 = t14 + 1.0f;
    f32 t16 = 1.0f - t14;
    f32 t17 = t7 + t15;
    f32 t18 = t7 + t16;
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t6, 0);
    v4f t20 = vcombine_f32(vrecpe_f32(vget_low_f32(t19)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vrecps_f32(vget_low_f32(t20), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t20)), vdup_n_f32(0));
    f32 t23 = __builtin_elementwise_fma(-(t7), 2.0f, -(-2.0f));
    v4f t24 = vcombine_f32(vrecps_f32(vget_low_f32(t22), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t24), vget_low_f32(t22)), vdup_n_f32(0));
    f32 t26 = t23 * vgetq_lane_f32(t25, 0);
    f32 t27 = -2.0f * vgetq_lane_f32(t25, 0);
    At<f32>(self, 0x8) = vgetq_lane_f32(t25, 0);
    At<f32>(self, 0xC) = t26;
    f32 t28 = -(t18);
    At<f32>(self, 0x0) = vgetq_lane_f32(t25, 0);
    At<f32>(self, 0x4) = t27;
    f32 t29 = t28 * vgetq_lane_f32(t25, 0);
    At<f32>(self, 0x10) = t29;
    if (vgetq_lane_f32(t25, 0) == t27) {
        At<u32>(self, 0x10) = 0x0;  // cold
        At<u64>(self, 0x0) = 0x3F800000;  // cold
        At<u64>(self, 0x8) = 0x0;  // cold
    }
    u32 t30 = (u32)((!(vgetq_lane_f32(t25, 0) == t27)) ? 1 : 0);
    return t30;
}
