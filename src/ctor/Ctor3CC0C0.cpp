// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_7100A489A0(u64, void*, u64, u64, u64) __asm__("Fn_7100A489A0");
u64 Fn_InitCAC6D0(void*, u64) __asm__("_Z10InitCAC6D0P9ObjCAC6D0m");

struct Obj3CC0C0 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

u32 Fn_71003CC0C0(Obj3CC0C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5) __asm__("Fn_71003CC0C0");

// 0x71003CC0C0
u32 Fn_71003CC0C0(Obj3CC0C0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a4, 0x0);
    At<u64>(frame, 0x8) = v0;
    u32 v1 = At<u32>(a4, 0x8);
    f32 v2 = At<f32>(frame, 0x8);
    f32 v3 = At<f32>(frame, 0xC);
    At<u32>(frame, 0x10) = v1;
    u64 v4 = At<u64>(a5, 0x0);
    At<u64>(frame, 0x14) = v4;
    u32 v5 = At<u32>(a5, 0x8);
    f32 v6 = At<f32>(frame, 0x10);
    f32 v7 = At<f32>(frame, 0x14);
    At<u32>(frame, 0x1C) = v5;
    f32 t0 = v7 - v2;
    f32 v8 = At<f32>(frame, 0x18);
    f32 v9 = At<f32>(frame, 0x1C);
    u32 t1 = __builtin_bit_cast(u32, t0);
    f32 t2 = v8 - v3;
    f32 t3 = v9 - v6;
    At<f32>(frame, 0x20) = t0;
    At<f32>(frame, 0x24) = t2;
    At<f32>(frame, 0x28) = t3;
    f32 m11;
    v4f m13;
    f32 m12;
    f32 m14;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m11 = t2;
        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m12 = 0.0f;
        m14 = 0.0f;
    } else {
        u32 t4 = __builtin_bit_cast(u32, t2);
        u32 t5 = (u32)(0x7F800000u & ~ t4);
        u32 t6 = __builtin_bit_cast(u32, t3);
        u32 t7 = (u32)(t6 & 0x7F800000u);
        f32 m5;
        v4f m7;
        f32 m6;
        f32 m8;
        if ((t5 != 0x0u) ? t7 == 0x7F800000u : 1) {
            m5 = t2;
            m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m6 = 0.0f;
            m8 = 0.0f;
        } else {
            f32 t8 = t2 * t2;
            f32 t9 = __builtin_elementwise_fma(t0, t0, t8);
            f32 v10 = G_71013BE960;
            f32 t10 = __builtin_elementwise_fma(t3, t3, t9);
            f32 m0;
            v4f m2;
            f32 m1;
            f32 m3;
            if (!(t10 >= v10)) {
                m0 = t2;
                m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m1 = 0.0f;
                m3 = 0.0f;
            } else {
                f64 v11 = At<f64>(frame, 0x20);
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                f64 t12 = __builtin_bit_cast(f64, (u64)t6);
                f32 t13 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0)), 1);
                v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v11, vdupq_n_f64(0), 0))), 1));
                v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t11)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vmulxq_laneq_f32(t14, t24, 0);
                f32 t26 = vgetq_lane_f32(t25, 2);
                f32 t27 = vgetq_lane_f32(t25, 1);
                m0 = t13;
                m2 = t25;
                m1 = t27;
                m3 = t26;
            }
            m5 = m0;
            m7 = m2;
            m6 = m1;
            m8 = m3;
        }
        m11 = m5;
        m13 = m7;
        m12 = m6;
        m14 = m8;
    }
    f32 t28 = t0 * t0;
    f32 t29 = __builtin_elementwise_fma(m11, m11, t28);
    At<f32>(frame, 0x2C) = vgetq_lane_f32(m13, 0);
    At<f32>(frame, 0x30) = m12;
    At<f32>(frame, 0x34) = m14;
    f32 t30 = __builtin_elementwise_fma(t3, t3, t29);
    f32 m18;
    if (!(t30 > 0.0f)) {
        m18 = 0.0f;
    } else {
        v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v12 = G_71013BF2E0;
        v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 0);
        v4f t33 = vcombine_f32(vget_low_f32(vmaxq_f32(t32, vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vrsqrte_f32(vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
        v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t36)), vdup_n_f32(0));
        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
        v4f t39 = vcombine_f32(vrsqrts_f32(vget_low_f32(t33), vget_low_f32(t38)), vdup_n_f32(0));
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t39)), vdup_n_f32(0));
        f32 t41 = t30 * vgetq_lane_f32(t40, 0);
        m18 = t41;
    }
    At<f32>(frame, 0x38) = m18;
    u64 v13 = self->mUnk6F02B8;
    u64 m26;
    u64 m27;
    if (v13 == 0) {
        At<u64>(frame, 0x0) = a1;
        Fn_710017316C(self);
        u64 v14 = At<u64>(frame, 0x0);
        u64 v15 = self->mUnk6F02B8;
        m26 = v14;
        m27 = v15;
    } else {
        m26 = a1;
        m27 = v13;
    }
    u64 t42 = (u64)(m26 & 0xFFFFFFFFull);
    u64 r1 = Fn_InitCAC6D0(self, t42);
    u64 r2 = Fn_7100A489A0(m27, (frame + 0x8), a3, a2, (u64)(u32)r1);
    u32 t43 = (u32)(((u32)r2 == 0x0u) ? 1 : 0);
    return t43;
}
