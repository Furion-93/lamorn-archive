// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

f64 acos(f64) __asm__("acos");
f64 sin(f64) __asm__("sin");

struct ObjDFF970 {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

struct Arg1_DFF970 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

struct Arg2_DFF970 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

u64 Fn_7100DFF970(ObjDFF970* self, Arg1_DFF970* a1, Arg2_DFF970* a2, f32 f0) __asm__("Fn_7100DFF970");

// 0x7100DFF970
u64 Fn_7100DFF970(ObjDFF970* self, Arg1_DFF970* a1, Arg2_DFF970* a2, f32 f0) {
    alignas(16) u8 frame[0x60];
    f32 v0 = a1->mUnk18;
    f32 v1 = a2->mUnk10;
    f32 v2 = a2->mUnk14;
    f32 v3 = a2->mUnk18;
    f32 t0 = 1.0f - f0;
    f32 v4 = a1->mUnk10;
    f32 v5 = a1->mUnk14;
    f32 t1 = v2 * f0;
    f32 t2 = v1 * f0;
    f32 t3 = v3 * f0;
    f32 t4 = t0 * v4;
    f32 t5 = t0 * v5;
    f32 t6 = t0 * v0;
    f32 t7 = t4 + t2;
    f32 t8 = t5 + t1;
    f32 t9 = t6 + t3;
    self->mUnk10 = t7;
    self->mUnk14 = t8;
    self->mUnk18 = t9;
    f32 v6 = a1->mUnk1C;
    f32 v7 = a1->mUnk20;
    f32 v8 = a1->mUnk24;
    f32 v9 = a2->mUnk1C;
    f32 v10 = a2->mUnk20;
    f32 v11 = a2->mUnk24;
    f32 t10 = t0 * v7;
    f32 t11 = v10 * f0;
    f32 t12 = t0 * v6;
    f32 t13 = t0 * v8;
    f32 t14 = v9 * f0;
    f32 t15 = v11 * f0;
    f32 t16 = t10 + t11;
    f32 t17 = t12 + t14;
    f32 t18 = t13 + t15;
    self->mUnk1C = t17;
    self->mUnk20 = t16;
    self->mUnk24 = t18;
    f32 v12 = a1->mUnk00;
    f32 v13 = a1->mUnk04;
    f32 v14 = a2->mUnk00;
    f32 v15 = a2->mUnk04;
    f32 t19 = v13 * v15;
    f32 v16 = a1->mUnk08;
    f32 v17 = a1->mUnk0C;
    f32 t20 = __builtin_elementwise_fma(v12, v14, t19);
    f32 v18 = a2->mUnk08;
    f32 v19 = a2->mUnk0C;
    f32 t21 = __builtin_elementwise_fma(v16, v18, t20);
    f32 t22 = __builtin_elementwise_fma(v17, v19, t21);
    f32 t23 = __builtin_fabsf(t22);
    f32 m3;
    f32 m0;
    u64 m4;
    if (t23 < 0.9921875f) {
        f64 t24 = (f64)t23;  // cold
        At<u64>(frame, 0) = (u64)__builtin_bit_cast(u32, t0);  // cold
        At<u64>(frame, 0x8) = 0;  // cold
        f64 t25 = -1.0 - t24;  // cold
        f64 t26 = (t25 >= 0.0) ? -1.0 : t24;  // cold
        f64 t27 = t26 + -1.0;  // cold
        f64 t28 = (t27 >= 0.0) ? 1.0 : t26;  // cold
        f64 r0 = acos(t28);  // cold
        f64 r1 = sin(r0);  // cold
        f64 t29 = (f64)f0;  // cold
        f64 t30 = r0 * t29;  // cold
        f64 r2 = sin(t30);  // cold
        f32 t31 = (f32)r2;  // cold
        u64 v20 = At<u64>(frame, 0);  // cold
        u64 v21 = At<u64>(frame, 0x8);  // cold
        f64 t32 = (f64)__builtin_bit_cast(f32, (u32)v20);  // cold
        f64 t33 = r0 * t32;  // cold
        f64 r3 = sin(t33);  // cold
        f64 t34 = 1.0 / r1;  // cold
        f32 t35 = (f32)r3;  // cold
        f64 t36 = (f64)t35;  // cold
        f64 t37 = t34 * t36;  // cold
        f32 t38 = (f32)t37;  // cold
        f64 t39 = (f64)t31;  // cold
        f64 t40 = t34 * t39;  // cold
        f32 t41 = (f32)t40;  // cold
        m3 = t41;  // cold
        m0 = t38;  // cold
        m4 = 0;  // cold
    } else {
        m3 = f0;
        m0 = t0;
        m4 = (u64)self;
    }
    f32 t42 = -m3;
    u64 v22 = At<u64>(a1, 0);
    u64 v23 = At<u64>(a1, 0x8);
    u64 v24 = At<u64>(a2, 0);
    u64 v25 = At<u64>(a2, 0x8);
    f32 t43 = (t22 >= 0.0f) ? m3 : t42;
    v4f t44 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0);
    v4f t45 = vfmaq_laneq_f32(t44, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v24), vcreate_u64(v25))), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 0);
    v4f t46 = vmulq_f32(t45, t45);
    v4f t47 = vextq_f32(t46, t46, 2);
    v4f t48 = vcombine_f32(vget_low_f32(vaddq_f32(t47, t46)), vdup_n_f32(0));
    v4f t49 = vcombine_f32(vpadd_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
    v4f t50 = vcombine_f32(vrsqrte_f32(vget_low_f32(t49)), vdup_n_f32(0));
    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t50)), vdup_n_f32(0));
    v4f t52 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t51)), vdup_n_f32(0));
    v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t52)), vdup_n_f32(0));
    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
    v4f t55 = vcombine_f32(vrsqrts_f32(vget_low_f32(t49), vget_low_f32(t54)), vdup_n_f32(0));
    v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
    v4f t57 = vmulxq_laneq_f32(t45, t56, 0);
    v4f t58 = vextq_f32(t57, t57, 2);
    self->mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t57), 0);
    self->mUnk08 = vgetq_lane_f64(vreinterpretq_f64_f32(t58), 0);
    return m4;
}
