// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
Floats3f GetPosition(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
Floats3f PathDirection(void*, f32, f32, f32) __asm__("Fn_710020AA48");
u64 Init1E3990(void*, void*, f32) __asm__("_Z10Init1E3990P9Obj1E3990Phf");
u64 Init1E3AC0(void*, void*, f32) __asm__("_Z10Init1E3AC0P9Obj1E3AC0Phf");

struct Obj1E3838 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

struct Arg1_1E3838 {
    u8 mPad00[0x100];
    u32 mUnk100;  // 0x100
};

u64 Fn_71001E3838(Obj1E3838* self, Arg1_1E3838* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6,
                  f32 f7) __asm__("Fn_71001E3838");

// 0x71001E3838
u64 Fn_71001E3838(Obj1E3838* self, Arg1_1E3838* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = self->mUnk10;
    u32 m47;
    u64 m38;
    u64 m57;
    f32 m49;
    f32 m50;
    f32 m51;
    if (v0 == 3) {
        u32 v2 = a1->mUnk100;
        u64 m24;
        if (v2 == 0) {
            m24 = (u64)self;
        } else {
            Floats3f r3 = GetPosition((u8*)a1 + 0xC0, f0, f1, f2, f3, f4, f5, f6, f7);
            u64 xj3_0 = JUNK_X(0);
            self->mUnk00 = r3.f0;
            self->mUnk04 = r3.f1;
            self->mUnk08 = r3.f2;
            m24 = xj3_0;
        }
        m47 = v2 != 0;
        m38 = m24;
        goto tail0;
    }
    {
        if (v0 == 1) {
            Floats3f r2 = PathDirection((u8*)a1 + 0xC0, f0, f1, f2);
            u64 xj2_0 = JUNK_X(0);
            v4f m11;
            f32 m12;
            f32 m13;
            if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, r2.f0)) == 0) {
                goto tail3;
            }
            {
                if ((u32)(0x7F800000u & (u32)~__builtin_bit_cast(u32, r2.f1)) == 0) {
                    goto tail3;
                }
                u32 t3 = __builtin_bit_cast(u32, r2.f2);
                if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                    goto tail3;
                }
                f32 t5 = __builtin_elementwise_fma(r2.f0, r2.f0, r2.f1 * r2.f1);
                f32 t6 = __builtin_elementwise_fma(r2.f2, r2.f2, t5);
                v4f m4;
                f32 m5;
                f32 m6;
                if (!(t6 >= G_71013BE960)) {
                    m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                    m5 = 0.0f;
                    m6 = 0.0f;
                } else {
                    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r2.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r2.f0, vdupq_n_f32(0), 0), 1);
                    f64 t8 = __builtin_bit_cast(f64, (u64)t3);
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                    v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t9)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vmulxq_laneq_f32(t10, t20, 0);
                    f32 t22 = vgetq_lane_f32(t21, 2);
                    m4 = t21;
                    m5 = vgetq_lane_f32(t21, 1);
                    m6 = t22;
                }
                m11 = m4;
                m12 = m5;
                m13 = m6;
                goto tail5;
            }
            tail3:;
            {
                m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0)));
                m12 = 0.0f;
                m13 = 0.0f;
            }
            tail5:;
            self->mUnk00 = vgetq_lane_f32(m11, 0);
            self->mUnk04 = m12;
            self->mUnk08 = m13;
            m47 = 1;
            m38 = xj2_0;
            goto tail0;
        }
        u64 m0;
        if (v0 == 2) {
            u64 r0 = Init1E3AC0(a1, self, f0);
            m0 = r0;
            goto tail1;
        }
        {
            if (v0 == 0) {
                u64 r1 = Init1E3990(a1, self, f0);
                m0 = r1;
                goto tail1;
            }
            self->mUnk14 = 0;
            goto tail2;
        }
        tail1:;
        {
            m47 = (u32)m0 & 1;
            m38 = m0;
            goto tail0;
        }
        tail2:;
        m57 = (u64)self;
        m49 = f0;
        m50 = f1;
        m51 = f2;
        goto tail6;
    }
    tail0:;
    {
        self->mUnk14 = (u8)m47;
        m57 = m38;
        m49 = 0.0f;
        m50 = 0.0f;
        m51 = 0.0f;
    }
    tail6:;
    return m57;
}
