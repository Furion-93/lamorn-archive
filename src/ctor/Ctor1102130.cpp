// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

Floats3f Fn_ProjectOnPlane(void*, u64) __asm__("_Z14ProjectOnPlanePK6Plane4PK9PlaneVec3");

struct Obj1102130 {
    u8 mPad0[0x18];
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
};

Floats4f Fn_7101102130(Obj1102130* self, u64 a1, u8* a2) __asm__("Fn_7101102130");

// 0x7101102130
Floats4f Fn_7101102130(Obj1102130* self, u64 a1, u8* a2) {
    Floats3f r0 = Fn_ProjectOnPlane((u8*)self + 0x8, a1);
    f32 v0 = self->mUnk30;
    f32 v1 = self->mUnk34;
    f32 t0 = r0.f1 - v1;
    f32 v2 = self->mUnk28;
    f32 v3 = self->mUnk2C;
    f32 t1 = r0.f0 - v0;
    f32 v4 = self->mUnk38;
    f32 v5 = self->mUnk3C;
    f32 t2 = t0 * v2;
    f32 v6 = self->mUnk20;
    f32 v7 = self->mUnk24;
    f32 t3 = r0.f2 - v4;
    f32 t4 = __builtin_elementwise_fma(v7, t1, t2);
    f32 v8 = self->mUnk40;
    f32 v9 = self->mUnk44;
    f32 v10 = At<f32>(a2, 0x0);
    f32 v11 = At<f32>(a2, 0x4);
    f32 t5 = v5 - v8;
    f32 t6 = __builtin_elementwise_fma(v3, t3, t4);
    f32 t7 = __builtin_elementwise_fma(v9, v11, t6);
    f32 t8 = -(v9 * 0.5f);
    f32 t9 = v9 * 0.5f;
    f32 t10 = t8 - t7;
    f32 t11 = (t10 >= 0.0f) ? t8 : t7;
    f32 t12 = t11 - t9;
    v4f t13 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t14 = (t12 >= 0.0f) ? t9 : t11;
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), t13, 0);
    f32 t16 = __builtin_elementwise_fma(v9, 0.5f, t14);
    v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t15)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
    v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
    f32 t22 = t16 * vgetq_lane_f32(t21, 0);
    f32 t23 = __builtin_elementwise_fma(t5, t22, v8);
    f32 v12 = self->mUnk18;
    f32 v13 = self->mUnk1C;
    f32 t24 = t0 * v13;
    f32 t25 = __builtin_elementwise_fma(v12, t1, t24);
    f32 t26 = __builtin_elementwise_fma(v6, t3, t25);
    f32 t27 = -(t23 * 0.5f);
    f32 t28 = t23 * 0.5f;
    f32 t29 = __builtin_elementwise_fma(t23, v10, t26);
    f32 t30 = t27 - t29;
    f32 t31 = (t30 >= 0.0f) ? t27 : t29;
    f32 t32 = t31 - t28;
    f32 t33 = (t32 >= 0.0f) ? t28 : t31;
    f32 t34 = v12 * t33;
    f32 t35 = v13 * t33;
    f32 t36 = v6 * t33;
    f32 t37 = v0 + t34;
    f32 t38 = v1 + t35;
    f32 t39 = v4 + t36;
    f32 t40 = v7 * t14;
    f32 t41 = v2 * t14;
    f32 t42 = v3 * t14;
    f32 t43 = t40 + t37;
    f32 t44 = t41 + t38;
    f32 t45 = t42 + t39;
    return {t43, t44, t45, t38};
}
