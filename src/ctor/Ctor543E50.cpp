// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF300[] __asm__("g_71013BF300") __attribute__((aligned(8)));
extern u8 G_71017B4960[] __asm__("g_71017B4960");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F7348[] __asm__("g_71017F7348");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj543E50 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    void* mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    u8 mUnk70;  // 0x70
};

Floats4f Fn_7100543E50(Obj543E50* self, u8* a1) __asm__("Fn_7100543E50");

// 0x7100543E50
Floats4f Fn_7100543E50(Obj543E50* self, u8* a1) {
    self->mUnk00 = G_71017E3790;
    u64 v0 = At<u64>(a1, 0x0);
    self->mUnk08 = v0;
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk10 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = self->mUnk08;
    self->mUnk00 = G_71017F7348;
    f32 v3 = At<f32>(G_71013BEF24, 0);
    f32 v4 = At<f32>((void*)v2, 0x14);
    f32 v5 = At<f32>((void*)v2, 0x18);
    f32 t4 = v5 * v3;
    f32 t5 = v4 * v3;
    f32 v6 = At<f32>((void*)v2, 0x1C);
    f32 t6 = v6 * v3;
    f32 r0 = Fn_cosf(t5);
    f32 r1 = Fn_sinf(t5);
    f32 r2 = Fn_cosf(t4);
    f32 r3 = Fn_sinf(t4);
    f32 r4 = Fn_cosf(t6);
    f32 r5 = Fn_sinf(t6);
    f32 v7 = At<f32>((void*)v2, 0x20);
    f32 v8 = At<f32>((void*)v2, 0x24);
    f32 v9 = At<f32>((void*)v2, 0x8);
    f32 v10 = At<f32>((void*)v2, 0xC);
    f32 v11 = At<f32>((void*)v2, 0x10);
    u32 v12 = (u32)At<u8>((void*)v2, 0x28);
    self->mUnk18 = G_71017B4960;
    [[gnu::nodebug]] f32 t7 = v8 * 0.0f;
    f32 t8 = t7 * 0.5f;
    f32 t9 = v8 * 0.5f;
    f32 t10 = v8 * -0.5f;
    f32 t11 = t8 - t8;
    u32 t12 = __builtin_bit_cast(u32, t11);
    f64 v13 = At<f64>(G_71013BF300, 0);
    v4f m12;
    f32 m11;
    f32 m13;
    if ((u32)(0x7F800000u & (u32)~t12) == 0) {
        m12 = vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0));  // cold
        m11 = 0.0f;  // cold
        m13 = 0.0f;  // cold
    } else {
        f32 t13 = t10 - t9;
        u32 t14 = __builtin_bit_cast(u32, t13);
        v4f m7;
        f32 m6;
        f32 m8;
        if ((u32)(0x7F800000u & (u32)~t14) == 0) {
            m7 = vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0));  // cold
            m6 = 0.0f;  // cold
            m8 = 0.0f;  // cold
        } else {
            f32 t15 = t13 * t13;
            f32 t16 = __builtin_elementwise_fma(t11, t11, t15);
            f32 v14 = At<f32>(G_71013BE960, 0);
            f32 t17 = __builtin_elementwise_fma(t11, t11, t16);
            v4f m3;
            f32 m2;
            f32 m4;
            if (!(t17 >= v14)) {
                m3 = vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0));
                m2 = 0.0f;
                m4 = 0.0f;
            } else {
                v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t13, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 1);
                v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t18, t18)), vdup_n_f32(0));
                v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t21 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0), vreinterpretq_u64_f32(t18), 1));
                v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vget_low_f32(vaddq_f32(t22, t19)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vpadd_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t24, t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t25, t27)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t28)), vdup_n_f32(0));
                v4f t30 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t24, t29)), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vget_low_f32(vmulq_f32(t28, t30)), vdup_n_f32(0));
                v4f t32 = vmulxq_laneq_f32(t21, t31, 0);
                v4f t33 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t31)), vdup_n_f32(0));
                f32 t34 = vgetq_lane_f32(t32, 2);
                f32 t35 = 0.5f * vgetq_lane_f32(t33, 0);
                m3 = t32;
                m2 = t34;
                m4 = t35;
            }
            m7 = m3;
            m6 = m2;
            m8 = m4;
        }
        m12 = m7;
        m11 = m6;
        m13 = m8;
    }
    f32 t36 = t8 + t8;
    f32 t37 = t9 + t10;
    At<f64>(self, 0x2C) = vgetq_lane_f64(vreinterpretq_f64_f32(m12), 0);
    f32 t38 = r0 * r3;
    f32 t39 = r1 * r3;
    self->mUnk34 = m11;
    self->mUnk38 = m13;
    f32 t40 = r2 * r4;
    f32 t41 = r2 * r5;
    self->mUnk6C = v11;
    f32 t42 = -(r4 * r1);
    f32 t43 = r0 * r4;
    self->mUnk70 = (u8)v12;
    f32 t44 = r1 * r5;
    f32 t45 = t36 * 0.5f;
    f32 t46 = t37 * 0.5f;
    self->mUnk3C = v7;
    self->mUnk40 = t40;
    f32 t47 = -(r5 * r0);
    f32 t48 = __builtin_elementwise_fma(r5, t38, t42);
    f32 t49 = __builtin_elementwise_fma(r5, t39, t43);
    f32 t50 = __builtin_elementwise_fma(r4, t38, t44);
    self->mUnk4C = v9;
    self->mUnk50 = t41;
    f32 t51 = __builtin_elementwise_fma(r4, t39, t47);
    f32 t52 = r0 * r2;
    f32 t53 = -(r3);
    self->mUnk5C = v10;
    self->mUnk60 = t53;
    self->mUnk20 = t45;
    self->mUnk24 = t46;
    f32 t54 = r1 * r2;
    self->mUnk28 = t45;
    self->mUnk44 = t51;
    self->mUnk48 = t50;
    self->mUnk54 = t49;
    self->mUnk58 = t48;
    self->mUnk64 = t54;
    self->mUnk68 = t52;
    return {t49, v11, v10, t51};
}
