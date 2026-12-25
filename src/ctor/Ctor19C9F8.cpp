// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF3E8[] __asm__("g_71013BF3E8") __attribute__((aligned(8)));
extern u8 G_71013C0198[] __asm__("g_71013C0198");
f64 Fn_cos(f64) __asm__("cos");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");
f64 Fn_sin(f64) __asm__("sin");

struct Obj19C9F8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Ret19C9F8 {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    f64 mUnk28;  // 0x28
    f64 mUnk30;  // 0x30
    f64 mUnk38;  // 0x38
    f64 mUnk40;  // 0x40
};

Ret19C9F8 Init19C9F8(Obj19C9F8* self);

// 0x710019C9F8
Ret19C9F8 Init19C9F8(Obj19C9F8* self) {
    Ret19C9F8 ret;
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f64 v2 = At<f64>(G_71013BF3E8, 0);
    f64 t0 = (f64)v0;
    f64 t1 = (f64)v1;
    f32 v3 = self->mUnk08;
    f64 t2 = (f64)v3;
    f64 t3 = t0 * t0;
    f64 t4 = __builtin_elementwise_fma(t1, t1, t3);
    f64 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f64 t6 = __builtin_fabs(t5);
    if (t6 < v2) {
        Fn_memcpy(&ret, G_71013C0198, 0x48);  // cold
        return ret;  // cold
    } else {
        f64 m2;
        if (!(t5 > 0.0)) {
            m2 = 0.0;  // cold
        } else {
            f32 t7 = (f32)t5;
            v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
            f64 t10 = t5 * 0.5;
            v4f t11 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t9)), vdup_n_f32(0));
            f64 t12 = (f64)vgetq_lane_f32(t11, 0);
            f64 t13 = -(t12 * t12);
            f64 t14 = __builtin_elementwise_fma(t13, t10, 1.5);
            f64 t15 = t14 * t12;
            f64 t16 = -(t15 * t15);
            f64 t17 = __builtin_elementwise_fma(t16, t10, 1.5);
            f64 t18 = t15 * t17;
            f64 t19 = -(t18 * t18);
            f64 t20 = __builtin_elementwise_fma(t19, t10, 1.5);
            f64 t21 = t18 * t20;
            f64 t22 = -(t21 * t21);
            f64 t23 = __builtin_elementwise_fma(t22, t10, 1.5);
            f64 t24 = t21 * t23;
            f64 t25 = t5 * t24;
            m2 = t25;
        }
        f64 t26 = 1.0 / m2;
        f64 t27 = t26 * t1;
        f64 t28 = t26 * t0;
        f64 t29 = t26 * t2;
        f64 r1 = Fn_cos(m2);
        f64 r2 = Fn_sin(m2);
        f64 t30 = 1.0 - r1;
        f64 t31 = t28 * t28;
        f64 t32 = t28 * t27;
        f64 t33 = t28 * t29;
        f64 t34 = t27 * t27;
        f64 t35 = t27 * t29;
        f64 t36 = t29 * t29;
        f64 t37 = r2 * t29;
        f64 t38 = r2 * t27;
        f64 t39 = r2 * t28;
        f64 t40 = __builtin_elementwise_fma(t30, t31, r1);
        f64 t41 = __builtin_elementwise_fma(t30, t32, -(t37));
        ret.mUnk00 = t40;
        ret.mUnk08 = t41;
        f64 t42 = __builtin_elementwise_fma(t30, t33, t38);
        f64 t43 = __builtin_elementwise_fma(t30, t32, t37);
        f64 t44 = __builtin_elementwise_fma(t30, t34, r1);
        f64 t45 = __builtin_elementwise_fma(t30, t35, -(t39));
        f64 t46 = __builtin_elementwise_fma(t30, t33, -(t38));
        f64 t47 = __builtin_elementwise_fma(t30, t35, t39);
        f64 t48 = __builtin_elementwise_fma(t30, t36, r1);
        ret.mUnk10 = t42;
        ret.mUnk18 = t43;
        ret.mUnk40 = t48;
        ret.mUnk20 = t44;
        ret.mUnk28 = t45;
        ret.mUnk30 = t46;
        ret.mUnk38 = t47;
        return ret;
    }
}
