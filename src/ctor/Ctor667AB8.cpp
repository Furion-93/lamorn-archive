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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE4C0 __asm__("g_71013BE4C0");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj667AB8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x13C];
    f32 mUnk174;  // 0x174
    u8 mPad178[0x4];
    u32 mUnk17C;  // 0x17C
};

Floats3f Fn_7100667AB8(Obj667AB8* self, u8* a1, f32 f0) __asm__("Fn_7100667AB8");

// 0x7100667AB8
Floats3f Fn_7100667AB8(Obj667AB8* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x70];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    f32 v2 = At<f32>((void*)v1, 0x0);
    u32 t0 = __builtin_bit_cast(u32, v2);
    f32 m11;
    f32 m9;
    v4f m10;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        goto tail0;
    }
    {
        f32 v3 = At<f32>((void*)v1, 0x10);
        u32 t1 = __builtin_bit_cast(u32, v3);
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            goto tail0;
        }
        f32 v4 = At<f32>((void*)v1, 0x20);
        u32 t2 = __builtin_bit_cast(u32, v4);
        if ((u32)(0x7F800000u & (u32)~t2) == 0) {
            goto tail0;
        }
        f32 t3 = v3 * v3;
        f32 t4 = __builtin_elementwise_fma(v2, v2, t3);
        f32 v5 = G_71013BE960;
        f32 t5 = __builtin_elementwise_fma(v4, v4, t4);
        f32 m3;
        f32 m1;
        v4f m2;
        if (!(t5 >= v5)) {
            m3 = 0.0f;
            m1 = 0.0f;
            m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 1);
            f64 t7 = __builtin_bit_cast(f64, (u64)t2);
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
            v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t6), 1));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t8)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
            v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
            f32 t21 = vgetq_lane_f32(t20, 2);
            f32 t22 = vgetq_lane_f32(t20, 1);
            m3 = t21;
            m1 = t22;
            m2 = t20;
        }
        m11 = m3;
        m9 = m1;
        m10 = m2;
        goto tail2;
    }
    tail0:;
    {
        m11 = 0.0f;
        m9 = 0.0f;
        m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    }
    tail2:;
    f32 v6 = At<f32>(a1, 0x0);
    u32 v7 = self->mUnk17C;
    f32 m18;
    f32 m19;
    f32 m17;
    if (v7 == 0) {
        f32 v8 = At<f32>(a1, 0x10);
        f32 v9 = At<f32>(a1, 0x20);
        m18 = v8;
        m19 = v9;
        m17 = v6;
    } else {
        f32 v10 = At<f32>(a1, 0x10);
        f32 t23 = -(v6);
        f32 t24 = -(v10);
        f32 v11 = At<f32>(a1, 0x20);
        f32 t25 = -(v11);
        m18 = t24;
        m19 = t25;
        m17 = t23;
    }
    f32 t26 = -(m18 * m11);
    f32 t27 = __builtin_elementwise_fma(m9, m19, t26);
    f32 t28 = -(m19 * vgetq_lane_f32(m10, 0));
    f32 t29 = __builtin_elementwise_fma(m11, m17, t28);
    f32 t30 = -(m17 * m9);
    f32 t31 = __builtin_elementwise_fma(vgetq_lane_f32(m10, 0), m18, t30);
    f32 v12 = G_71013BE4C0;
    f32 t32 = t29 * t29;
    f32 t33 = __builtin_elementwise_fma(t27, t27, t32);
    f32 t34 = __builtin_elementwise_fma(t31, t31, t33);
    f32 m107;
    f32 m108;
    f32 m112;
    u64 m119;
    if (t34 >= v12) {
        f32 t35 = vgetq_lane_f32(m10, 0) * vgetq_lane_f32(m10, 0);
        f32 t36 = __builtin_elementwise_fma(m9, m9, t35);
        u64 v13 = self->mUnk30;
        v4f t37 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f32 t38 = __builtin_elementwise_fma(m11, m11, t36);
        f32 m21;
        if (!(t38 > 0.0f)) {
            m21 = 0.0f;
        } else {
            f64 v14 = G_71013BF2E0;
            v4f t39 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t37, 0);
            v4f t40 = vcombine_f32(vget_low_f32(vmaxq_f32(t39, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vrsqrte_f32(vget_low_f32(t40)), vdup_n_f32(0));
            v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t41)), vdup_n_f32(0));
            v4f t43 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t41), vget_low_f32(t43)), vdup_n_f32(0));
            v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t44)), vdup_n_f32(0));
            v4f t46 = vcombine_f32(vrsqrts_f32(vget_low_f32(t40), vget_low_f32(t45)), vdup_n_f32(0));
            v4f t47 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t46)), vdup_n_f32(0));
            f32 t48 = t38 * vgetq_lane_f32(t47, 0);
            m21 = t48;
        }
        f32 t49 = m17 * m17;
        f32 t50 = __builtin_elementwise_fma(m18, m18, t49);
        f32 t51 = __builtin_elementwise_fma(m19, m19, t50);
        f32 m72;
        f32 m68;
        f32 m74;
        u64 m80;
        if (!(t51 > 0.0f)) {
            m72 = t27;
            m68 = 0.0f;
            m74 = t29;
            m80 = (u64)(u64)self;
        } else {
            f32 m49;
            f32 m45;
            f32 m51;
            u64 m57;
            if (!(m21 > 1.1920928955078125e-07f)) {
                m49 = t27;
                m45 = 0.0f;
                m51 = t29;
                m57 = (u64)(u64)self;
            } else {
                v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t37, 0);
                f64 v15 = G_71013BF2E0;
                v4f t53 = vcombine_f32(vget_low_f32(vmaxq_f32(t52, vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vrsqrte_f32(vget_low_f32(t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t55)), vdup_n_f32(0));
                v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(t54), vget_low_f32(t56)), vdup_n_f32(0));
                v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t57)), vdup_n_f32(0));
                v4f t59 = vcombine_f32(vrsqrts_f32(vget_low_f32(t53), vget_low_f32(t58)), vdup_n_f32(0));
                v4f t60 = vcombine_f32(vmul_f32(vget_low_f32(t57), vget_low_f32(t59)), vdup_n_f32(0));
                f32 t61 = t51 * vgetq_lane_f32(t60, 0);
                f32 m26;
                f32 m22;
                f32 m28;
                u64 m34;
                if (!(t61 > 1.1920928955078125e-07f)) {
                    m26 = t27;
                    m22 = 0.0f;
                    m28 = t29;
                    m34 = (u64)(u64)self;
                } else {
                    f32 t62 = m9 * m18;
                    f32 t63 = __builtin_elementwise_fma(vgetq_lane_f32(m10, 0), m17, t62);
                    f32 t64 = m21 * t61;
                    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, t29);
                    At<u64>(frame, 0x8) = 0x0;
                    At<u64>(frame, 0x10) = (u64)__builtin_bit_cast(u32, t27);
                    At<u64>(frame, 0x18) = 0x0;
                    f32 t65 = __builtin_elementwise_fma(m11, m19, t63);
                    f32 t66 = t65 / t64;
                    f32 t67 = -1.0f - t66;
                    f32 t68 = (t67 >= 0.0f) ? -1.0f : t66;
                    f32 t69 = t68 + -1.0f;
                    f32 t70 = (t69 >= 0.0f) ? 1.0f : t68;
                    f32 r0 = Fn_acosf(t70);
                    u64 xj0_0 = JUNK_X(0);
                    u64 v16 = At<u64>(frame, 0x0);
                    u64 v17 = At<u64>(frame, 0x8);
                    u64 v18 = At<u64>(frame, 0x10);
                    u64 v19 = At<u64>(frame, 0x18);
                    m26 = __builtin_bit_cast(f32, (u32)v18);
                    m22 = r0;
                    m28 = __builtin_bit_cast(f32, (u32)v16);
                    m34 = xj0_0;
                }
                m49 = m26;
                m45 = m22;
                m51 = m28;
                m57 = m34;
            }
            m72 = m49;
            m68 = m45;
            m74 = m51;
            m80 = m57;
        }
        f32 v20 = At<f32>((void*)v13, 0x5C);
        f32 v21 = self->mUnk174;
        f32 t71 = v20 * v21;
        f32 v22 = At<f32>((void*)v13, 0x4C);
        u32 t72 = __builtin_bit_cast(u32, m72);
        f32 t73 = t71 / v22;
        f32 v23 = G_71013BEF24;
        [[gnu::nodebug]] f32 t74 = t73 * f0;
        f32 t75 = t74 * v23;
        f32 t76 = m68 - t75;
        f32 t77 = (t76 >= 0.0f) ? t75 : m68;
        v4f m99;
        f32 m100;
        f32 m102;
        if ((u32)(0x7F800000u & (u32)~t72) == 0) {
            goto tail3;
        }
        {
            u32 t78 = __builtin_bit_cast(u32, m74);
            if ((u32)(0x7F800000u & (u32)~t78) == 0) {
                goto tail3;
            }
            u32 t79 = __builtin_bit_cast(u32, t31);
            if ((u32)(0x7F800000u & (u32)~t79) == 0) {
                goto tail3;
            }
            f32 v24 = G_71013BE960;
            v4f m91;
            f32 m92;
            f32 m94;
            if (!(t34 >= v24)) {
                m91 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m92 = 0.0f;
                m94 = 0.0f;
            } else {
                v4f t80 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m74, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m72, vdupq_n_f32(0), 0), 1);
                f64 t81 = __builtin_bit_cast(f64, (u64)t79);
                v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
                v4f t83 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t80), 1));
                v4f t84 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t81, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t85 = vcombine_f32(vget_low_f32(vaddq_f32(t84, t82)), vdup_n_f32(0));
                v4f t86 = vcombine_f32(vpadd_f32(vget_low_f32(t85), vget_low_f32(t85)), vdup_n_f32(0));
                v4f t87 = vcombine_f32(vrsqrte_f32(vget_low_f32(t86)), vdup_n_f32(0));
                v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t87)), vdup_n_f32(0));
                v4f t89 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t88)), vdup_n_f32(0));
                v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(t87), vget_low_f32(t89)), vdup_n_f32(0));
                v4f t91 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t90)), vdup_n_f32(0));
                v4f t92 = vcombine_f32(vrsqrts_f32(vget_low_f32(t86), vget_low_f32(t91)), vdup_n_f32(0));
                v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t90), vget_low_f32(t92)), vdup_n_f32(0));
                v4f t94 = vmulxq_laneq_f32(t83, t93, 0);
                f32 t95 = vgetq_lane_f32(t94, 2);
                f32 t96 = vgetq_lane_f32(t94, 1);
                m91 = t94;
                m92 = t96;
                m94 = t95;
            }
            m99 = m91;
            m100 = m92;
            m102 = m94;
            goto tail5;
        }
        tail3:;
        {
            m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m100 = 0.0f;
            m102 = 0.0f;
        }
        tail5:;
        f32 t97 = t77 / f0;
        f32 t98 = t97 * vgetq_lane_f32(m99, 0);
        f32 t99 = t97 * m100;
        f32 t100 = t97 * m102;
        m107 = t98;
        m108 = t99;
        m112 = t100;
        m119 = m80;
    } else {
        f32 t101 = vgetq_lane_f32(m10, 0) * 0.0f;
        f32 t102 = m9 * 0.0f;
        f32 t103 = m11 * 0.0f;
        m107 = t101;
        m108 = t102;
        m112 = t103;
        m119 = (u64)(u64)self;
    }
    return {m107, m108, m112};
}
