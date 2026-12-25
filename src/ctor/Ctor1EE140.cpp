// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f { f32 f0, f1, f2, f3; };
struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE908[] __asm__("g_71013BE908") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct Obj1EE140 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

Floats4f Fn_71001EE140(Obj1EE140* self, u8* a1) __asm__("Fn_71001EE140");

// 0x71001EE140
Floats4f Fn_71001EE140(Obj1EE140* self, u8* a1) {
    f32 rs3 = 0.0f;
    alignas(4) u8 loc4[0xC];
    u32 v0 = At<u32>(self, 0x0);
    f32 m108;
    f32 m107;
    f32 m102;
    u64 m111;
    if ((u32)(0x7F800000u & (u32)~v0) == 0) {
        goto tail0;  // cold
    }
    {
        u32 v1 = At<u32>(self, 0x4);
        if ((u32)(0x7F800000u & (u32)~v1) == 0) {
            goto tail0;  // cold
        }
        u32 v2 = self->mUnk08;
        if ((u32)(0x7F800000u & (u32)~v2) == 0) {
            goto tail0;  // cold
        }
        f32 t0 = __builtin_bit_cast(f32, v0);
        f32 t1 = __builtin_bit_cast(f32, v1);
        f32 t2 = t1 * t1;
        f32 t3 = __builtin_bit_cast(f32, v2);
        f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
        f32 v3 = At<f32>(G_71013BE960, 0);
        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
        if (!(t5 >= v3)) {
            goto tail0;  // cold
        }
        u32 v4 = At<u32>(a1, 0x0);
        if ((u32)(0x7F800000u & (u32)~v4) == 0) {
            goto tail0;  // cold
        }
        u32 v5 = At<u32>(a1, 0x4);
        if ((u32)(0x7F800000u & (u32)~v5) == 0) {
            goto tail0;  // cold
        }
        u32 v6 = At<u32>(a1, 0x8);
        if ((u32)(0x7F800000u & (u32)~v6) == 0) {
            goto tail0;  // cold
        }
        f32 t6 = __builtin_bit_cast(f32, v4);
        f32 t7 = __builtin_bit_cast(f32, v5);
        [[gnu::nodebug]] f32 t8 = t7 * t7;
        f32 t9 = __builtin_bit_cast(f32, v6);
        f32 t10 = __builtin_elementwise_fma(t6, t6, t8);
        f32 t11 = __builtin_elementwise_fma(t9, t9, t10);
        f32 m76;
        f32 m75;
        f32 m70;
        u64 m79;
        if (!(t11 >= v3)) {
            m76 = 0.0f;
            m75 = 0.0f;
            m70 = 1.0f;
            m79 = (u64)(u64)self;
        } else {
            f64 v7 = At<f64>(self, 0x0);
            v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f64 t13 = __builtin_bit_cast(f64, (u64)v2);
            v4f t14 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), 1));
            v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vget_low_f32(vaddq_f32(t15, t12)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vpadd_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
            f64 t25 = __builtin_bit_cast(f64, (u64)v6);
            v4f t26 = vmulxq_laneq_f32(t14, t24, 0);
            f64 v8 = At<f64>(a1, 0x0);
            v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0))), 1));
            v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t25, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f32 t30 = vgetq_lane_f32(t26, 1);
            v4f t31 = vcombine_f32(vget_low_f32(vaddq_f32(t29, t27)), vdup_n_f32(0));
            v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t31), vget_low_f32(t31)), vdup_n_f32(0));
            v4f t33 = vcombine_f32(vrsqrte_f32(vget_low_f32(t32)), vdup_n_f32(0));
            v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
            v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t34)), vdup_n_f32(0));
            v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
            v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
            v4f t38 = vcombine_f32(vrsqrts_f32(vget_low_f32(t32), vget_low_f32(t37)), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t38)), vdup_n_f32(0));
            v4f t40 = vmulxq_laneq_f32(t28, t39, 0);
            f32 t41 = -(vgetq_lane_f32(t40, 0));
            f32 t42 = vgetq_lane_f32(t40, 2);
            f32 t43 = t30 * vgetq_lane_f32(t40, 1);
            f32 t44 = vgetq_lane_f32(t40, 1);
            f32 t45 = __builtin_elementwise_fma(vgetq_lane_f32(t40, 0), vgetq_lane_f32(t26, 0), t43);
            f32 t46 = t41 * vgetq_lane_f32(t26, 1);
            f32 t47 = -(t42);
            f32 t48 = -(t44);
            f32 t49 = __builtin_elementwise_fma(t44, vgetq_lane_f32(t26, 0), t46);
            f32 t50 = __builtin_elementwise_fma(t42, vgetq_lane_f32(t26, 2), t45);
            f32 t51 = t47 * vgetq_lane_f32(t26, 0);
            f32 t52 = t48 * vgetq_lane_f32(t26, 2);
            f32 t53 = __builtin_elementwise_fma(t42, vgetq_lane_f32(t26, 1), t52);
            f32 t54 = __builtin_elementwise_fma(vgetq_lane_f32(t40, 0), vgetq_lane_f32(t26, 2), t51);
            f32 v9 = At<f32>(G_71013BE908, 0);
            At<f32>(loc4, 0x8) = t49;
            f32 t55 = t54 * t54;
            f32 t56 = __builtin_elementwise_fma(t53, t53, t55);
            At<f32>(loc4, 0x0) = t53;
            At<f32>(loc4, 0x4) = t54;
            f32 t57 = __builtin_elementwise_fma(t49, t49, t56);
            f32 m55;
            f32 m54;
            f32 m49;
            u64 m57;
            if (t57 < v9) {
                f32 m30;  // cold
                f32 m29;  // cold
                f32 m24;  // cold
                u64 m31;  // cold
                if (!(!(t50 > 0.0f))) {  // cold
                    goto tail3;  // cold
                }
                {
                    u32 t58 = __builtin_bit_cast(u32, t53);  // cold
                    u32 t59 = (u32)(0x7F800000u & ~ t58);  // cold
                    u32 t60 = __builtin_bit_cast(u32, t54);  // cold
                    u32 t61 = __builtin_bit_cast(u32, t49);  // cold
                    u32 t62 = (u32)(t60 & 0x7F800000u);  // cold
                    u32 t63 = (u32)(t61 & 0x7F800000u);  // cold
                    if (((t59 != 0x0u) ? t62 != 0x7F800000u : 0) ? t63 == 0x7F800000u : 1) {  // cold
                        goto tail3;  // cold
                    }
                    f32 m6;  // cold
                    f32 m5;  // cold
                    f32 m0;  // cold
                    u64 m7;  // cold
                    if (!(t57 >= v3)) {  // cold
                        m6 = 0.0f;  // cold
                        m5 = 0.0f;  // cold
                        m0 = 1.0f;  // cold
                        m7 = (u64)(u64)self;  // cold
                    } else {
                        Floats3f r0 = Fn_Normalized((loc4 + 0x0));  // cold
                        u64 xj0_0 = JUNK_X(0);  // cold
                        m6 = r0.f0;  // cold
                        m5 = r0.f1;  // cold
                        rs3 = r0.f2;  // cold
                        m0 = 0.0f;  // cold
                        m7 = xj0_0;  // cold
                    }
                    m30 = m6;  // cold
                    m29 = m5;  // cold
                    m24 = m0;  // cold
                    m31 = m7;  // cold
                    goto tail4;  // cold
                }
                tail3:;
                {
                    m30 = 0.0f;  // cold
                    m29 = 0.0f;  // cold
                    m24 = 1.0f;  // cold
                    m31 = (u64)(u64)self;  // cold
                }
                tail4:;
                m55 = m30;  // cold
                m54 = m29;  // cold
                m49 = m24;  // cold
                m57 = m31;  // cold
            } else {
                f32 t64 = -1.0f - t50;
                f32 t65 = (t64 >= 0.0f) ? -1.0f : t50;
                f32 t66 = t65 + -1.0f;
                f32 t67 = t65 + 1.0f;
                f32 t68 = t67 + t67;
                f32 t69 = (t66 >= 0.0f) ? 4.0f : t68;
                f32 m44;
                if (!(t69 > 0.0f)) {
                    m44 = 0.0f;  // cold
                } else {
                    v4f t70 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v10 = At<f64>(G_71013BF2E0, 0);
                    v4f t71 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t70, 0);
                    v4f t72 = vcombine_f32(vget_low_f32(vmaxq_f32(t71, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                    f32 t80 = t69 * vgetq_lane_f32(t79, 0);
                    m44 = t80;
                }
                f32 t81 = 1.0f / m44;
                f32 t82 = t53 * t81;
                f32 t83 = t54 * t81;
                f32 t84 = t49 * t81;
                f32 t85 = m44 * 0.5f;
                m55 = t82;
                m54 = t83;
                rs3 = t84;
                m49 = t85;
                m57 = (u64)(u64)self;
            }
            m76 = m55;
            m75 = m54;
            m70 = m49;
            m79 = m57;
        }
        m108 = m76;
        m107 = m75;
        m102 = m70;
        m111 = m79;
        goto tail5;
    }
    tail0:;
    {
        m108 = 0.0f;
        m107 = 0.0f;
        m102 = 1.0f;
        m111 = (u64)(u64)self;
    }
    tail5:;
    (void)m111;
    return Floats4f{m102, m108, m107, rs3};
}
