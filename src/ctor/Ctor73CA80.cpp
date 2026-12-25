// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_exp2f(f32) __asm__("exp2f");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj73CA80 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

struct Ret73CA80 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

Ret73CA80 Fn_710073CA80(Obj73CA80* self) __asm__("Fn_710073CA80");

// 0x710073CA80
Ret73CA80 Fn_710073CA80(Obj73CA80* self) {
    alignas(16) u8 frame[0x60];
    Ret73CA80 ret;
    f32 v0 = self->mUnk00;
    ret.mUnk40 = 0x0;
    ret.mUnk48 = 0x0;
    f32 t0 = 3.0f - v0;
    f32 t1 = (t0 > 127.0f) ? 127.0f : t0;
    f32 r0 = Fn_exp2f(t1);
    v4f t2 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t2), 1);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0, vdupq_n_f32(0), 0), 0), t2, 0);
    v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
    f32 v1 = self->mUnk04;
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    ret.mUnk00 = r0;
    ret.mUnk04 = vgetq_lane_f32(t8, 0);
    f32 t9 = 3.0f - v1;
    f32 t10 = (t9 > 127.0f) ? 127.0f : t9;
    f32 r1 = Fn_exp2f(t10);
    u64 v2 = At<u64>(frame, 0x0);
    u64 v3 = At<u64>(frame, 0x8);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0);
    v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
    ret.mUnk08 = r1;
    ret.mUnk0C = vgetq_lane_f32(t16, 0);
    f32 v4 = self->mUnk08;
    f32 t17 = v4 * v4;
    f32 t18 = v4 * t17;
    f32 r2 = Fn_atan2f(0.25f, v4);
    f32 v5 = self->mUnk08;
    f32 r3 = Fn_atan2f(0.75f, v5);
    f32 v6 = self->mUnk0C;
    f32 t19 = r3 - r2;
    f32 t20 = __builtin_elementwise_fma(t19, v6, r2);
    f32 r4 = Fn_tanf(t20);
    f32 v7 = self->mUnk08;
    ret.mUnk1C = 0x0;
    f32 v8 = self->mUnk10;
    f32 v9 = self->mUnk14;
    f32 t21 = 0.75f / v7;
    f32 t22 = t21 - r4;
    f32 t23 = t22 * 0.5f;
    f32 t24 = 0.5f / t18;
    f32 t25 = t23 - r4;
    f32 t26 = (t25 >= 0.0f) ? r4 : t23;
    f32 t27 = 0.0f - t26;
    f32 t28 = __builtin_elementwise_fma(t27, v8, t26);
    f32 t29 = __builtin_elementwise_fma(-(r4), v7, 0.25f);
    f32 t30 = 0.75f / t17;
    ret.mUnk20 = r4;
    ret.mUnk24 = t29;
    ret.mUnk18 = t28;
    f32 t31 = __builtin_elementwise_fma(t28, 2.0f, r4);
    f32 t32 = r4 + t28;
    f32 t33 = t32 / t17;
    f32 t34 = t33 - t24;
    f32 t35 = t31 / v7;
    f32 t36 = t30 - t35;
    ret.mUnk10 = t34;
    ret.mUnk14 = t36;
    f32 t37 = 0.75f / r4;
    f32 t38 = __builtin_elementwise_fma(v9, 0.75f, 0.25f);
    f32 t39 = 1.0f - t38;
    f32 t40 = r4 / t39;
    f32 t41 = t37 + v7;
    f32 t42 = t41 - v7;
    f32 t43 = __builtin_elementwise_fma(t42, v9, v7);
    f32 t44 = (t39 > 0.0f) ? t40 : 0.0f;
    ret.mUnk30 = t39;
    ret.mUnk34 = t44;
    f32 t45 = -(t43 * t44);
    ret.mUnk28 = v7;
    ret.mUnk2C = t43;
    ret.mUnk38 = t45;
    ret.mUnk3C = t38;
    return ret;
}
