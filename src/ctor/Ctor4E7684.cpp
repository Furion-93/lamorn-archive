// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE6EC[] __asm__("g_71013BE6EC") __attribute__((aligned(4)));
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEA20[] __asm__("g_71013BEA20") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE50[] __asm__("g_71013BEE50") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CF58C[] __asm__("g_71013CF58C");
f32 Fn_710058B990() __asm__("Fn_710058B990");
f32 Fn_7100757A70(u64, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100757A70");
// s1-s4: left over from the caller (1e-5, |m2|, s3, m2), passed on to EvaluateCurveRaw
f32 Fn_EvaluateCurveAt(void*, u64, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj4E7684 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x34];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
};

f32 Fn_71004E7684(Obj4E7684* self) __asm__("Fn_71004E7684");

// 0x71004E7684
f32 Fn_71004E7684(Obj4E7684* self) {
    f32 v0 = self->mUnk38;
    f32 v1 = At<f32>(G_71013BEEAC, 0);
    f32 t0 = __builtin_fabsf(v0);
    f32 m2;
    f32 s3l;  // what s3 holds afterwards (passed on to EvaluateCurveRaw)
    if (t0 < v1) {
        m2 = 0.0f;
        s3l = t0;
    } else {
        v4f t1 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 v2 = self->mUnk44;
        v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), t1, 0);
        v4f t3 = vcombine_f32(vget_low_f32(vrecpeq_f32(t2)), vdup_n_f32(0));
        v4f t4 = vcombine_f32(vget_low_f32(vrecpsq_f32(t3, t2)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vget_low_f32(vmulq_f32(t3, t4)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vget_low_f32(vrecpsq_f32(t5, t2)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t6)), vdup_n_f32(0));
        f32 t8 = v2 * vgetq_lane_f32(t7, 0);
        f32 t9 = 0.0f - t8;
        f32 t10 = (t9 >= 0.0f) ? 0.0f : t8;
        f32 t11 = t10 + -1.0f;
        f32 t12 = (t11 >= 0.0f) ? 1.0f : t10;
        m2 = t12;
        s3l = t11;
    }
    f32 t13 = __builtin_fabsf(m2);
    u64 m93;
    f32 m82;
    f32 m83;
    if (t13 < v1) {
        m93 = (u64)(u64)self;
        m82 = 0.0f;
        m83 = v1;
    } else {
        u32 v3 = self->mUnk00;
        u32 t14 = (u32)(v3 - 0x1u);
        f32 m40;
        u64 m51;
        u64 m72;
        f32 m61;
        f32 m62;
        if (t14 > 0x6u) {
            f32 v4 = At<f32>(G_71013BEE50, 0);
            f32 v5 = At<f32>(G_71013BE6EC, 0);
            f32 r0 = Fn_7100757A70(0x0, m2, v4, v5, 0.0f, 1.0f, 2.0f);
            u64 xj0_0 = JUNK_X(0);
            f32 t15 = 0.0f - r0;
            f32 t16 = (t15 >= 0.0f) ? 0.0f : r0;
            m40 = t16;
            m51 = xj0_0;
            goto tail0;
        }
        {
            switch (t14) {
            case 0:
            case 6:
                break;
            case 3:
                {
                    f32 v6 = self->mUnk3C;
                    f32 v7 = self->mUnk40;
                    f32 t17 = 0.0f - m2;
                    f32 t18 = (t17 >= 0.0f) ? 0.0f : m2;
                    f32 t19 = t18 + -1.0f;
                    f32 t20 = 0.0f - v6;
                    f32 t21 = (t19 >= 0.0f) ? 1.0f : t18;
                    f32 t22 = (t20 >= 0.0f) ? 0.0f : v6;
                    f32 t23 = t22 + -1.0f;
                    f32 t24 = 0.0f - v7;
                    f32 t25 = (t23 >= 0.0f) ? 1.0f : t22;
                    f32 v8 = At<f32>(G_71013BED30, 0);
                    f32 t26 = (t24 >= 0.0f) ? 0.0f : v7;
                    f32 t27 = t26 + -1.0f;
                    f32 t28 = t25 + t25;
                    f32 t29 = (t27 >= 0.0f) ? 1.0f : t26;
                    f32 t30 = t28 / v8;
                    f32 t31 = t29 + t30;
                    f32 t32 = t31 - t25;
                    f32 t33 = 1.0f - t29;
                    f32 t34 = t33 + t33;
                    f32 t35 = t34 / v8;
                    f32 t36 = t32 + t35;
                    f32 m22;
                    u64 m30;
                    if (t21 <= t25) {
                        f32 t37 = t21 / t25;
                        f32 v9 = At<f32>(G_71013BE8F4, 0);
                        f32 v10 = At<f32>(G_71013BE9B0, 0);
                        f32 t38 = __builtin_elementwise_fma(t37, v10, v9);
                        f32 r1 = Fn_sinf(t38);
                        u64 xj1_0 = JUNK_X(0);
                        f32 t39 = r1 + 1.0f;
                        f32 t40 = t30 * t39;
                        m22 = t40;
                        m30 = xj1_0;
                    } else {
                        f32 m4;
                        u64 m12;
                        if (!(t21 >= t29)) {
                            f32 t41 = t21 + t30;
                            f32 t42 = t41 - t25;
                            m4 = t42;
                            m12 = (u64)(u64)self;
                        } else {
                            f32 t43 = t21 - t29;
                            f32 v11 = At<f32>(G_71013BE9B0, 0);
                            f32 t44 = t43 / t33;
                            f32 t45 = t44 * v11;
                            f32 r2 = Fn_sinf(t45);
                            u64 xj2_0 = JUNK_X(0);
                            f32 t46 = __builtin_elementwise_fma(t35, r2, t32);
                            m4 = t46;
                            m12 = xj2_0;
                        }
                        m22 = m4;
                        m30 = m12;
                    }
                    f32 t47 = m22 / t36;
                    f32 t48 = 0.0f - t47;
                    f32 t49 = (t48 >= 0.0f) ? 0.0f : t47;
                    f32 t50 = t49 + -1.0f;
                    f32 t51 = t49 + 0.0f;
                    f32 t52 = (t50 >= 0.0f) ? 1.0f : t51;
                    f32 t53 = 0.0f - t52;
                    f32 t54 = (t53 >= 0.0f) ? 0.0f : t52;
                    m40 = t54;
                    m51 = m30;
                    goto tail0;
                }
            case 1:
                {
                    f32 v12 = At<f32>(G_71013BEF24, 0);
                    f32 t55 = m2 * 90.0f;
                    f32 t56 = t55 * v12;
                    f32 r3 = Fn_710058B990();
                    u64 xj3_0 = JUNK_X(0);
                    f32 t57 = 0.0f - r3;
                    f32 t58 = (t57 >= 0.0f) ? 0.0f : r3;
                    m40 = t58;
                    m51 = xj3_0;
                    goto tail0;
                }
            case 2:
                {
                    f32 v13 = At<f32>(G_71013BEA20, 0);
                    f32 v14 = At<f32>(G_71013BED30, 0);
                    f32 t59 = __builtin_elementwise_fma(m2, v14, v13);
                    f32 r4 = Fn_710058B990();
                    u64 xj4_0 = JUNK_X(0);
                    f32 t60 = r4 + 1.0f;
                    f32 t61 = t60 * 0.5f;
                    f32 t62 = 0.0f - t61;
                    f32 t63 = (t62 >= 0.0f) ? 0.0f : t61;
                    m40 = t63;
                    m51 = xj4_0;
                    goto tail0;
                }
            case 4:
                {
                    f32 v15 = self->mUnk44;
                    f32 r5 = Fn_EvaluateCurveAt((u8*)self + 0x8, 0x0, v15);
                    u64 xj5_0 = JUNK_X(0);
                    f32 t64 = 0.0f - r5;
                    f32 t65 = (t64 >= 0.0f) ? 0.0f : r5;
                    m40 = t65;
                    m51 = xj5_0;
                    goto tail0;
                }
            case 5:
                {
                    f32 t66 = 0.0f - m2;
                    f32 t67 = (t66 >= 0.0f) ? 0.0f : m2;
                    m40 = t67;
                    m51 = (u64)(u64)self;
                    goto tail0;
                }
            }
            m72 = (u64)(u64)self;
            m61 = m2;
            m62 = v1;
            goto tail1;
        }
        tail0:;
        {
            f32 t68 = m40 + -1.0f;
            f32 t69 = (t68 >= 0.0f) ? 1.0f : m40;
            m72 = m51;
            m61 = t69;
            m62 = t68;
        }
        tail1:;
        m93 = m72;
        m82 = m61;
        m83 = m62;
    }
    (void)m93; (void)m83;
    return m82;
}
