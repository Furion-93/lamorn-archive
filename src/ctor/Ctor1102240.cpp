// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_ProjectOnPlane(void*, void*) __asm__("_Z14ProjectOnPlanePK6Plane4PK9PlaneVec3");

struct Obj1102240 {
    u8 mPad0[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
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

u32 Fn_7101102240(Obj1102240* self, u8* a1) __asm__("Fn_7101102240");

// 0x7101102240
u32 Fn_7101102240(Obj1102240* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    f32 t0 = v3 * v1;
    f32 v4 = self->mUnk10;
    f32 t1 = __builtin_elementwise_fma(v2, v0, t0);
    f32 v5 = At<f32>(a1, 0x8);
    f32 t2 = __builtin_elementwise_fma(v4, v5, t1);
    f32 v6 = self->mUnk14;
    u32 m8;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (t2 >= v6) {
        Floats3f r0 = Fn_ProjectOnPlane((u8*)self + 0x8, a1);
        f32 v7 = self->mUnk30;
        f32 v8 = self->mUnk34;
        f32 t3 = r0.f1 - v8;
        f32 t4 = r0.f0 - v7;
        f32 v9 = self->mUnk38;
        f32 v10 = self->mUnk3C;
        f32 t5 = r0.f2 - v9;
        f32 v11 = self->mUnk18;
        f32 v12 = self->mUnk1C;
        f32 t6 = t3 * v12;
        f32 t7 = __builtin_elementwise_fma(v11, t4, t6);
        f32 v13 = self->mUnk20;
        f32 v14 = self->mUnk24;
        f32 t8 = __builtin_elementwise_fma(v13, t5, t7);
        f32 v15 = self->mUnk28;
        f32 v16 = self->mUnk2C;
        [[gnu::nodebug]] f32 t9 = t3 * v15;
        f32 t10 = __builtin_elementwise_fma(v14, t4, t9);
        v4f t11 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t12 = __builtin_elementwise_fma(v16, t5, t10);
        f32 v17 = self->mUnk40;
        f32 v18 = self->mUnk44;
        f32 t13 = __builtin_fabsf(t8);
        v4f t14 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0), t11, 0);
        f32 t15 = v10 - v17;
        f32 t16 = __builtin_fabsf(t12);
        v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t14)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
        f32 t22 = __builtin_elementwise_fma(v18, 0.5f, t16);
        f32 t23 = t22 * vgetq_lane_f32(t21, 0);
        f32 t24 = __builtin_elementwise_fma(t15, t23, v17);
        f32 t25 = t24 * 0.5f;
        f32 t26 = v18 * 0.5f;
        u32 t27 = (u32)((!(t13 > t25)) ? 1 : 0);
        u32 t28 = (u32)((t16 > t26) ? 0x0u : t27);
        m8 = t28;
        m0 = t16;
        m1 = t26;
        m2 = v18;
        m3 = t13;
    } else {
        m8 = 0x0;
        m0 = t2;
        m1 = v6;
        m2 = t0;
        m3 = v3;
    }
    return m8;
}
