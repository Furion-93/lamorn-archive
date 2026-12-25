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

struct Obj60C0A0 {
    u8 mData[1];
};

u32 Fn_710060C0A0(Obj60C0A0* self, f32 f0, f64 f1, f32 f2) __asm__("Fn_710060C0A0");

// 0x710060C0A0
u32 Fn_710060C0A0(Obj60C0A0* self, f32 f0, f64 f1, f32 f2) {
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
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), 0), t6, 0);
    f32 t8 = r0 * r0;
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
    f32 t14 = t8 + 1.0f;
    f32 t15 = r0 * vgetq_lane_f32(t13, 0);
    f32 t16 = t8 + t8;
    f32 t17 = t14 + t15;
    f32 t18 = t14 - t15;
    f32 t19 = t16 + -2.0f;
    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t17, vdupq_n_f32(0), 0), 0), t6, 0);
    v4f t21 = vcombine_f32(vrecpe_f32(vget_low_f32(t20)), vdup_n_f32(0));
    v4f t22 = vcombine_f32(vrecps_f32(vget_low_f32(t21), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vrecps_f32(vget_low_f32(t23), vget_low_f32(t20)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t24)), vdup_n_f32(0));
    f32 t26 = t16 * vgetq_lane_f32(t25, 0);
    f32 t27 = -(t19);
    f32 t28 = t8 * vgetq_lane_f32(t25, 0);
    f32 t29 = t27 * vgetq_lane_f32(t25, 0);
    At<f32>(self, 0x0) = t28;
    At<f32>(self, 0x4) = t26;
    At<f32>(self, 0x8) = t28;
    At<f32>(self, 0xC) = t29;
    f32 t30 = -(t18);
    [[gnu::nodebug]] f32 t31 = t30 * vgetq_lane_f32(t25, 0);
    At<f32>(self, 0x10) = t31;
    if (t28 == t26) {
        At<u32>(self, 0x10) = 0x0;  // cold
        At<u64>(self, 0x0) = 0x3F800000;  // cold
        At<u64>(self, 0x8) = 0x0;  // cold
    }
    u32 t32 = (u32)((!(t28 == t26)) ? 1 : 0);
    return t32;
}
