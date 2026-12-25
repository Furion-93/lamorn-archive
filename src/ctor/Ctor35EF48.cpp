// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj35EF48 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0xC];
    f32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

Floats2f Init35EF48(Obj35EF48* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x710035EF48
Floats2f Init35EF48(Obj35EF48* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    u64 v0 = At<u64>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x8);
    self->mUnk08 = v1;
    self->mUnk00 = v0;
    u64 v2 = At<u64>(a2, 0x0);
    u32 v3 = At<u32>(a2, 0x8);
    self->mUnk14 = v3;
    At<u64>(self, 0xC) = v2;
    u64 v4 = At<u64>(a3, 0x0);
    u32 v5 = At<u32>(a3, 0x8);
    self->mUnk20 = v5;
    self->mUnk18 = v4;
    u64 v6 = At<u64>(a4, 0x0);
    u32 v7 = At<u32>(a4, 0x8);
    At<u64>(self, 0x30) = 0x0;
    At<u32>(self, 0x38) = 0x0;
    self->mUnk2C = v7;
    At<u64>(self, 0x24) = v6;
    Fn_memcpy((u8*)self + 0x3C, G_71013C0168, 0x30);
    f32 v8 = At<f32>(a1, 0x0);
    f32 v9 = At<f32>(a4, 0x0);
    f32 t0 = v8 - v9;
    u32 t1 = __builtin_bit_cast(u32, t0);
    f32 m16;
    f32 m17;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m16 = t0;
        m17 = v9;
    } else {
        f32 v10 = At<f32>(a1, 0x8);
        f32 v11 = At<f32>(a4, 0x8);
        f32 t2 = v10 - v11;
        u32 t3 = __builtin_bit_cast(u32, t2);
        f32 m11;
        f32 m12;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m11 = t0;
            m12 = v10;
        } else {
            f32 v12 = At<f32>(G_71013BE960, 0);
            f32 t4 = __builtin_elementwise_fma(t0, t0, 0.0f);
            f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
            f32 m5;
            f32 m6;
            if (!(t5 >= v12)) {
                m5 = t0;
                m6 = t5;
            } else {
                f32 t6 = t0 * t0;
                f32 t7 = __builtin_elementwise_fma(t2, t2, t6);
                f32 v13 = At<f32>(a2, 0x0);
                f32 v14 = At<f32>(a2, 0x8);
                v4f t8 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f32 m0;
                if (!(t7 > 0.0f)) {
                    m0 = 0.0f;
                } else {
                    f64 v15 = At<f64>(G_71013BF2E0, 0);
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 0), t8, 0);
                    v4f t10 = vcombine_f32(vget_low_f32(vmaxq_f32(t9, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vrsqrte_f32(vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t10), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    f32 t18 = t7 * vgetq_lane_f32(t17, 0);
                    m0 = t18;
                }
                f32 t19 = 1.0f / m0;
                f32 t20 = t0 * t19;
                f32 t21 = t19 * 0.0f;
                f32 t22 = t2 * t19;
                f32 t23 = -(t0 * t19);
                f32 t24 = t21 * 0.0f;
                f32 t25 = __builtin_elementwise_fma(t20, v13, t24);
                f32 t26 = __builtin_elementwise_fma(t21, 0.0f, -(t20));
                f32 t27 = __builtin_elementwise_fma(t22, v14, t25);
                At<f32>(self, 0x30) = m0;
                At<f32>(self, 0x34) = t27;
                f32 t28 = t20 * t27;
                f32 t29 = t21 * t27;
                f32 t30 = t22 * t27;
                f32 t31 = v14 - t30;
                f32 t32 = t22 - t24;
                f32 t33 = v13 - t28;
                f32 t34 = 0.0f - t29;
                f32 t35 = t22 * -0.0f;
                f32 t36 = __builtin_elementwise_fma(t20, 0.0f, t35);
                f32 t37 = t36 * t34;
                f32 t38 = __builtin_elementwise_fma(t32, t33, t37);
                f32 t39 = t33 * t33;
                f32 t40 = __builtin_elementwise_fma(t34, t34, t39);
                f32 t41 = __builtin_elementwise_fma(t31, t31, t40);
                f32 t42 = __builtin_elementwise_fma(t26, t31, t38);
                f32 m4;
                if (!(t41 > 0.0f)) {
                    m4 = 0.0f;
                } else {
                    v4f t43 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t8, 0);
                    f64 v16 = At<f64>(G_71013BF2E0, 0);
                    v4f t44 = vcombine_f32(vget_low_f32(vmaxq_f32(t43, vreinterpretq_f32_f64(vsetq_lane_f64(v16, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t45 = vcombine_f32(vrsqrte_f32(vget_low_f32(t44)), vdup_n_f32(0));
                    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t45)), vdup_n_f32(0));
                    v4f t47 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
                    v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t45), vget_low_f32(t47)), vdup_n_f32(0));
                    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t48)), vdup_n_f32(0));
                    v4f t50 = vcombine_f32(vrsqrts_f32(vget_low_f32(t44), vget_low_f32(t49)), vdup_n_f32(0));
                    v4f t51 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t50)), vdup_n_f32(0));
                    f32 t52 = t41 * vgetq_lane_f32(t51, 0);
                    m4 = t52;
                }
                f32 t53 = -(m4);
                f32 t54 = (t42 >= 0.0f) ? m4 : t53;
                At<f32>(self, 0x38) = t54;
                f32 v17 = At<f32>(a4, 0x8);
                f32 v18 = At<f32>(a4, 0x0);
                f32 v19 = At<f32>(a4, 0x4);
                self->mUnk3C = t22;
                self->mUnk40 = 0x0;
                At<u64>(self, 0x4C) = 0x3F80000000000000;
                self->mUnk54 = t21;
                self->mUnk60 = 0x0;
                self->mUnk58 = v19;
                self->mUnk5C = t23;
                self->mUnk44 = t20;
                self->mUnk48 = v18;
                self->mUnk64 = t22;
                self->mUnk68 = v17;
                m5 = t23;
                m6 = t20;
            }
            m11 = m5;
            m12 = m6;
        }
        m16 = m11;
        m17 = m12;
    }
    return {m16, m17};
}
