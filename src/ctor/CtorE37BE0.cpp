// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100D5BEA0(u64) __asm__("Fn_7100D5BEA0");
u64 Fn_7100D5BEB0(u64) __asm__("Fn_7100D5BEB0");

struct ObjE37BE0 {
    u64 mUnk00;  // 0x00
};

Floats4f Fn_7100E37BE0(ObjE37BE0* self) __asm__("Fn_7100E37BE0");

// 0x7100E37BE0
Floats4f Fn_7100E37BE0(ObjE37BE0* self) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    u64 r0 = Fn_7100D5BEA0(v0);
    f32 t0 = (f32)(u32)(u32)r0;
    u64 v1 = self->mUnk00;
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t0);
    At<u64>(frame, 0x8) = 0x0;
    u64 r1 = Fn_7100D5BEB0(v1);
    v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    u64 v2 = At<u64>(frame, 0x0);
    u64 v3 = At<u64>(frame, 0x8);
    f32 t2 = (f32)(u32)(u32)r1;
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0), t1, 0);
    v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t1, 0);
    v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
    return {vgetq_lane_f32(t10, 0), vgetq_lane_f32(t14, 0), vgetq_lane_f32(t10, 0), vgetq_lane_f32(t14, 0)};
}
