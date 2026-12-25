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


struct Obj101E90C {
    u8 mPad0[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x22];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u8 mPad60[0xC];
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    u8 mPad74[0x8];
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u8 mPad84[0x44];
    f64 mUnkC8;  // 0xC8
    f32 mUnkD0;  // 0xD0
    u8 mPadD4[0x8];
    f32 mUnkDC;  // 0xDC
};

Floats4f Init101E90C(Obj101E90C* self);

// 0x710101E90C
Floats4f Init101E90C(Obj101E90C* self) {
    f32 v0 = self->mUnk58;
    f32 v1 = self->mUnk5C;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v2 = self->mUnk7C;
    f32 v3 = self->mUnk80;
    f32 v4 = self->mUnk6C;
    f32 v5 = self->mUnk70;
    u32 v6 = (u32)self->mUnk35;
    u32 t1 = (u32)(v6 & 0xFFFFFFFDu);
    f32 t2 = v0 - v2;
    f32 t3 = v0 + v2;
    f32 t4 = v1 - v3;
    f32 t5 = v1 + v3;
    u64 v7 = At<u64>(self, 0x94);
    u64 v8 = At<u64>(self, 0x9C);
    self->mUnk35 = (u8)t1;
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
    f32 t7 = v4 - v5;
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t0, 0);
    f32 t10 = v4 + v5;
    u64 v9 = At<u64>(self, 0xA4);
    u64 v10 = At<u64>(self, 0xAC);
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t0, 0);
    u64 v11 = At<u64>(self, 0x84);
    u64 v12 = At<u64>(self, 0x8C);
    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t9), 0), vreinterpretq_u64_f32(t8), 1));
    v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0), vreinterpretq_u64_f32(t6), 1));
    v4f t14 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), t12);
    v4f t15 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));
    v4f t16 = vmulq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))));
    v4f t17 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v11), vcreate_u64(v12))), t13);
    v4f t18 = vmulq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))));
    v4f t19 = vmulq_f32(t13, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))));
    v4f t20 = vminq_f32(t14, t17);
    v4f t21 = vmaxq_f32(t14, t17);
    v4f t22 = vextq_f32(t21, t21, 2);
    v4f t23 = vminq_f32(t15, t18);
    v4f t24 = vextq_f32(t23, t23, 2);
    v4f t25 = vmaxq_f32(t15, t18);
    v4f t26 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t21)), vdup_n_f32(0));
    v4f t27 = vminq_f32(t16, t19);
    v4f t28 = vextq_f32(t27, t27, 2);
    v4f t29 = vmaxq_f32(t16, t19);
    v4f t30 = vextq_f32(t20, t20, 2);
    v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t20)), vdup_n_f32(0));
    v4f t32 = vextq_f32(t25, t25, 2);
    v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t24, t23)), vdup_n_f32(0));
    v4f t34 = vextq_f32(t29, t29, 2);
    v4f t35 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t25)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t27)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t29)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vpadd_f32(vget_low_f32(t35), vget_low_f32(t35)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vpadd_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vzip1_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vzip1_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
    self->mUnkD0 = vgetq_lane_f32(t42, 0);
    self->mUnkC8 = vgetq_lane_f64(vreinterpretq_f64_f32(t44), 0);
    self->mUnkDC = vgetq_lane_f32(t43, 0);
    At<f64>(self, 0xD4) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
    return {vgetq_lane_f32(t43, 0), vgetq_lane_f32(t45, 0), vgetq_lane_f32(t44, 0), vgetq_lane_f32(t41, 0)};
}
