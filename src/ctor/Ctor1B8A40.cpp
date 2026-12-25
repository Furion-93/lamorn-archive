// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB90[] __asm__("g_71013BEB90") __attribute__((aligned(8)));
extern u8 G_71013BEF20[] __asm__("g_71013BEF20") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
Floats4f Fn_71001EE140(void*, void*) __asm__("Fn_71001EE140");
Floats3f Fn_Cross650E90(void*, void*) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");

struct Obj1B8A40 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats4f Fn_71001B8A40(Obj1B8A40* self, u8* a1) __asm__("Fn_71001B8A40");

// 0x71001B8A40
Floats4f Fn_71001B8A40(Obj1B8A40* self, u8* a1) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 v4 = At<f32>(a1, 0x8);
    f32 t0 = v1 * v3;
    f32 t1 = __builtin_elementwise_fma(v0, v2, t0);
    f32 v5 = self->mUnk08;
    f32 t2 = __builtin_elementwise_fma(v5, v4, t1);
    f32 v6 = At<f32>(G_71013BEB90, 0);
    f32 v7 = At<f32>(G_71013BEF20, 0);
    u32 t3 = (u32)((!(t2 > v6)) ? 1 : 0);
    u32 t4 = (u32)(t3 << 1);
    u32 t5 = (u32)((!(t2 >= v7)) ? t4 : 0x0u + 1);
    v4f m96;
    f32 m97;
    f32 m92;
    f32 m95;
    u64 m100;
    if (t5 != 0) {
        v4f m76;
        f32 m77;
        f32 m54;
        f32 m72;
        f32 m75;
        u64 m60;
        u64 m80;
        if (!(t5 == 0x2u)) {
            m54 = 1.0f;
            m60 = (u64)(u64)self;
            goto tail0;
        }
        {
            f32 t6 = v5 * -0.0f;
            f32 t7 = __builtin_elementwise_fma(v1, 0.0f, t6);
            f32 t8 = v0 * -0.0f;
            f32 t9 = __builtin_elementwise_fma(v0, 0.0f, v1);
            f32 t10 = t8 - v5;
            u32 t11 = __builtin_bit_cast(u32, t7);
            u32 t12 = (u32)(0x7F800000u & ~ t11);
            u32 t13 = __builtin_bit_cast(u32, t10);
            u32 t14 = (u32)(0x7F800000u & ~ t13);
            u32 t15 = __builtin_bit_cast(u32, t9);
            u32 t16 = (u32)(0x7F800000u & ~ t15);
            f32 m3;
            f32 m5;
            f32 m4;
            f32 m7;
            v4f m38;
            f32 m39;
            f32 m37;
            u64 m9;
            u64 m42;
            u64 m25;
            if (((t12 != 0x0u) ? t14 != 0x0u : 0) ? t16 == 0x0u : 1) {
                goto tail1;
            } else {
                f32 t17 = t10 * t10;
                f32 t18 = __builtin_elementwise_fma(t7, t7, t17);
                f32 v8 = At<f32>(G_71013BE960, 0);
                f32 t19 = __builtin_elementwise_fma(t9, t9, t18);
                if (!(t19 >= v8)) {
                    goto tail1;
                } else {
                    m3 = t10;
                    m5 = t7;
                    m4 = t9;
                    m7 = t7;
                    m9 = (u64)(u64)self;
                    goto tail2;
                }
            }
            tail1:;
            {
                Floats3f r0 = Fn_Cross650E90(self, G_71013BFA88);
                u64 xj0_0 = JUNK_X(0);
                u32 t20 = __builtin_bit_cast(u32, r0.f0);
                if (!((u32)(0x7F800000u & (u32)~t20) == 0)) {
                    m3 = r0.f1;
                    m5 = r0.f0;
                    m4 = r0.f2;
                    m7 = r0.f0;
                    m9 = xj0_0;
                    goto tail2;
                }
                m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m39 = 0.0f;
                m37 = 0.0f;
                m42 = xj0_0;
                goto tail5;
            }
            tail2:;
            {
                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 1);
                u32 t22 = __builtin_bit_cast(u32, m3);
                if ((u32)(0x7F800000u & (u32)~t22) == 0) {
                    m25 = m9;
                    goto tail3;
                }
                u32 t23 = __builtin_bit_cast(u32, m4);
                if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                    m25 = m9;
                    goto tail3;
                }
                f32 t24 = m3 * m3;
                f32 t25 = __builtin_elementwise_fma(m7, m7, t24);
                f32 t26 = __builtin_elementwise_fma(m4, m4, t25);
                f32 v9 = At<f32>(G_71013BE960, 0);
                if (!(t26 >= v9)) {
                    m25 = m9;
                    goto tail3;
                }
                f64 t27 = __builtin_bit_cast(f64, (u64)t23);
                v4f t28 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
                v4f t29 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t21), 1));
                v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t27, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t30, t28)), vdup_n_f32(0));
                v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
                v4f t33 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t32)), vdup_n_f32(0));
                v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t33)), vdup_n_f32(0));
                v4f t35 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t34)), vdup_n_f32(0));
                v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t33, t35)), vdup_n_f32(0));
                v4f t37 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t36)), vdup_n_f32(0));
                v4f t38 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t32, t37)), vdup_n_f32(0));
                v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t36, t38)), vdup_n_f32(0));
                v4f t40 = vmulxq_laneq_f32(t29, t39, 0);
                f32 t41 = vgetq_lane_f32(t40, 2);
                f32 t42 = vgetq_lane_f32(t40, 1);
                m38 = t40;
                m39 = t42;
                m37 = t41;
                m42 = m9;
                goto tail5;
            }
            tail3:;
            {
                m54 = 0.0f;
                m60 = m25;
                goto tail0;
            }
            tail5:;
            m76 = m38;
            m77 = m39;
            m72 = 0.0f;
            m75 = m37;
            m80 = m42;
            goto tail8;
        }
        tail0:;
        {
            m76 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m77 = 0.0f;
            m72 = m54;
            m75 = 0.0f;
            m80 = m60;
        }
        tail8:;
        m96 = m76;
        m97 = m77;
        m92 = m72;
        m95 = m75;
        m100 = m80;
    } else {
        Floats4f r1 = Fn_71001EE140(self, a1);
        u64 xj1_0 = JUNK_X(0);
        m96 = vsetq_lane_f32(r1.f1, vdupq_n_f32(0), 0);
        m97 = r1.f2;
        m92 = r1.f0;
        m95 = r1.f3;
        m100 = xj1_0;
    }
    return {m92, vgetq_lane_f32(m96, 0), m97, m95};
}

