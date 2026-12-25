// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE8FC[] __asm__("g_71013BE8FC") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9B4[] __asm__("g_71013BE9B4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BEC3C[] __asm__("g_71013BEC3C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BED94[] __asm__("g_71013BED94") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BEF7C[] __asm__("g_71013BEF7C") __attribute__((aligned(4)));

struct Obj135BE58 {
    u8 mPad0[0x60];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
};

Floats4f Init135BE58(Obj135BE58* self, u8* a1, u8* a2, f32 f0);

// 0x710135BE58
Floats4f Init135BE58(Obj135BE58* self, u8* a1, u8* a2, f32 f0) {
    f32 v0 = At<f32>(a1, 0xD0);
    f32 v1 = At<f32>(G_71013BED94, 0);
    f32 v2 = At<f32>(G_71013BE478, 0);
    f32 v3 = At<f32>(G_71013BEEAC, 0);
    [[gnu::nodebug]] f32 t0 = v0 * v1;
    f32 v4 = self->mUnk60;
    f32 t1 = t0 * v2;
    f32 t2 = __builtin_elementwise_fma(t1, f0, v4);
    f32 v5 = self->mUnk7C;
    f32 v6 = self->mUnk80;
    f32 t3 = __builtin_elementwise_fma(v5, 0.0f, v6);
    f32 t4 = t2 / v2;
    self->mUnk60 = t2;
    f32 t5 = t4 + -1.0f;
    f32 v7 = self->mUnk84;
    f32 t6 = (t5 >= 0.0f) ? 1.0f : t4;
    f32 t7 = __builtin_elementwise_fma(v7, 0.0f, t3);
    f32 t8 = __builtin_fabsf(t7);
    f32 t9 = t8 + -1.0f;
    f32 t10 = __builtin_fabsf(t9);
    f32 m11;
    v4f m10;
    f32 m12;
    if (t10 < v3) {
        m11 = 0.0f;
        m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m12 = 1.0f;
    } else {
        u32 t11 = __builtin_bit_cast(u32, v5);
        f32 m7;
        v4f m6;
        f32 m8;
        if ((u32)(0x7F800000u & (u32)~t11) == 0) {
            m7 = 0.0f;  // cold
            m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m8 = 0.0f;  // cold
        } else {
            u32 t12 = __builtin_bit_cast(u32, v7);
            f32 m4;
            v4f m3;
            f32 m5;
            if ((u32)(0x7F800000u & (u32)~t12) == 0) {
                m4 = 0.0f;
                m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
            } else {
                f32 v8 = At<f32>(G_71013BE960, 0);
                f32 t13 = __builtin_elementwise_fma(v5, v5, 0.0f);
                f32 t14 = __builtin_elementwise_fma(v7, v7, t13);
                f32 m1;
                v4f m0;
                f32 m2;
                if (!(t14 >= v8)) {
                    m1 = 0.0f;
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                } else {
                    f64 t15 = __builtin_bit_cast(f64, (u64)t12);
                    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t16), 1));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vget_low_f32(vaddq_f32(t19, t17)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vpadd_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t21), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vmulxq_laneq_f32(t18, t28, 0);
                    f32 t30 = vgetq_lane_f32(t29, 2);
                    f32 t31 = vgetq_lane_f32(t29, 1);
                    m1 = t31;
                    m0 = t29;
                    m2 = t30;
                }
                m4 = m1;
                m3 = m0;
                m5 = m2;
            }
            m7 = m4;
            m6 = m3;
            m8 = m5;
        }
        m11 = m7;
        m10 = m6;
        m12 = m8;
    }
    f32 t32 = t6 * 4.0f;
    f32 t33 = t32 + -1.0f;
    f32 t34 = (t33 >= 0.0f) ? 1.0f : t32;
    f32 t35 = 1.0f - t34;
    f32 t36 = t34 * m11;
    f32 t37 = t34 * vgetq_lane_f32(m10, 0);
    f32 t38 = __builtin_elementwise_fma(v6, t35, t36);
    f32 t39 = t34 * m12;
    f32 t40 = __builtin_elementwise_fma(v7, t35, t39);
    f32 t41 = __builtin_elementwise_fma(v5, t35, t37);
    f32 t42 = t38 * 0.0f;
    f32 t43 = t40 - t42;
    u32 t44 = __builtin_bit_cast(u32, t43);
    f32 m34;
    v4f m33;
    f32 m31;
    if ((u32)(0x7F800000u & (u32)~t44) == 0) {
        m34 = 0.0f;  // cold
        m33 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m31 = 0.0f;  // cold
    } else {
        f32 t45 = t40 * -0.0f;
        f32 t46 = __builtin_elementwise_fma(t41, 0.0f, t45);
        u32 t47 = __builtin_bit_cast(u32, t46);
        f32 m27;
        v4f m26;
        f32 m24;
        if ((u32)(0x7F800000u & (u32)~t47) == 0) {
            m27 = 0.0f;  // cold
            m26 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m24 = 0.0f;  // cold
        } else {
            f32 t48 = __builtin_elementwise_fma(t38, 0.0f, -(t41));
            u32 t49 = __builtin_bit_cast(u32, t48);
            f32 m21;
            v4f m20;
            f32 m18;
            if ((u32)(0x7F800000u & (u32)~t49) == 0) {
                m21 = 0.0f;  // cold
                m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m18 = 0.0f;  // cold
            } else {
                f32 t50 = t46 * t46;
                f32 t51 = __builtin_elementwise_fma(t43, t43, t50);
                f32 v9 = At<f32>(G_71013BE960, 0);
                f32 t52 = __builtin_elementwise_fma(t48, t48, t51);
                f32 m16;
                v4f m15;
                f32 m13;
                if (!(t52 >= v9)) {
                    m16 = 0.0f;
                    m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m13 = 0.0f;
                } else {
                    v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t43, vdupq_n_f32(0), 0), 1);
                    f64 t54 = __builtin_bit_cast(f64, (u64)t49);
                    v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t53), vget_low_f32(t53)), vdup_n_f32(0));
                    v4f t56 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t53), 1));
                    v4f t57 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t54, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t58 = vcombine_f32(vget_low_f32(vaddq_f32(t57, t55)), vdup_n_f32(0));
                    v4f t59 = vcombine_f32(vpadd_f32(vget_low_f32(t58), vget_low_f32(t58)), vdup_n_f32(0));
                    v4f t60 = vcombine_f32(vrsqrte_f32(vget_low_f32(t59)), vdup_n_f32(0));
                    v4f t61 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t60)), vdup_n_f32(0));
                    v4f t62 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t61)), vdup_n_f32(0));
                    v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t60), vget_low_f32(t62)), vdup_n_f32(0));
                    v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t63)), vdup_n_f32(0));
                    v4f t65 = vcombine_f32(vrsqrts_f32(vget_low_f32(t59), vget_low_f32(t64)), vdup_n_f32(0));
                    v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t65)), vdup_n_f32(0));
                    v4f t67 = vmulxq_laneq_f32(t56, t66, 0);
                    f32 t68 = vgetq_lane_f32(t67, 2);
                    f32 t69 = vgetq_lane_f32(t67, 1);
                    m16 = t68;
                    m15 = t67;
                    m13 = t69;
                }
                m21 = m16;
                m20 = m15;
                m18 = m13;
            }
            m27 = m21;
            m26 = m20;
            m24 = m18;
        }
        m34 = m27;
        m33 = m26;
        m31 = m24;
    }
    f32 t70 = (!(m34 == 0.0f)) ? vgetq_lane_f32(m33, 0) : 1.0f;
    f32 t71 = (!(m34 == 0.0f)) ? m31 : 0.0f;
    f32 t72 = (!(m34 == 0.0f)) ? m34 : 0.0f;
    f32 t73 = (!(m31 == 0.0f)) ? vgetq_lane_f32(m33, 0) : t70;
    f32 t74 = (!(m31 == 0.0f)) ? m31 : t71;
    f32 t75 = (!(m31 == 0.0f)) ? m34 : t72;
    f32 t76 = (!(vgetq_lane_f32(m33, 0) == 0.0f)) ? m31 : t74;
    f32 t77 = (!(vgetq_lane_f32(m33, 0) == 0.0f)) ? m34 : t75;
    f32 t78 = (!(vgetq_lane_f32(m33, 0) == 0.0f)) ? vgetq_lane_f32(m33, 0) : t73;
    f32 t79 = -(t76 * t40);
    f32 t80 = __builtin_elementwise_fma(t38, t77, t79);
    u32 t81 = __builtin_bit_cast(u32, t80);
    f32 m53;
    v4f m52;
    f32 m51;
    if ((u32)(0x7F800000u & (u32)~t81) == 0) {
        m53 = 0.0f;  // cold
        m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m51 = 0.0f;  // cold
    } else {
        f32 t82 = -(t77 * t41);
        f32 t83 = __builtin_elementwise_fma(t40, t78, t82);
        u32 t84 = __builtin_bit_cast(u32, t83);
        f32 m48;
        v4f m47;
        f32 m46;
        if ((u32)(0x7F800000u & (u32)~t84) == 0) {
            m48 = 0.0f;  // cold
            m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m46 = 0.0f;  // cold
        } else {
            f32 t85 = -(t78 * t38);
            f32 t86 = __builtin_elementwise_fma(t41, t76, t85);
            u32 t87 = __builtin_bit_cast(u32, t86);
            f32 m44;
            v4f m43;
            f32 m42;
            if ((u32)(0x7F800000u & (u32)~t87) == 0) {
                m44 = 0.0f;  // cold
                m43 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m42 = 0.0f;  // cold
            } else {
                f32 t88 = t83 * t83;
                f32 t89 = __builtin_elementwise_fma(t80, t80, t88);
                f32 v10 = At<f32>(G_71013BE960, 0);
                f32 t90 = __builtin_elementwise_fma(t86, t86, t89);
                f32 m40;
                v4f m39;
                f32 m38;
                if (!(t90 >= v10)) {
                    m40 = 0.0f;
                    m39 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m38 = 0.0f;
                } else {
                    v4f t91 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t83, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t80, vdupq_n_f32(0), 0), 1);
                    f64 t92 = __builtin_bit_cast(f64, (u64)t87);
                    v4f t93 = vcombine_f32(vmul_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                    v4f t94 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t91), 1));
                    v4f t95 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t92, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t96 = vcombine_f32(vget_low_f32(vaddq_f32(t95, t93)), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vpadd_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vrsqrte_f32(vget_low_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t100 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t99)), vdup_n_f32(0));
                    v4f t101 = vcombine_f32(vmul_f32(vget_low_f32(t98), vget_low_f32(t100)), vdup_n_f32(0));
                    v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                    v4f t103 = vcombine_f32(vrsqrts_f32(vget_low_f32(t97), vget_low_f32(t102)), vdup_n_f32(0));
                    v4f t104 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t103)), vdup_n_f32(0));
                    v4f t105 = vmulxq_laneq_f32(t94, t104, 0);
                    f32 t106 = vgetq_lane_f32(t105, 2);
                    f32 t107 = vgetq_lane_f32(t105, 1);
                    m40 = t106;
                    m39 = t105;
                    m38 = t107;
                }
                m44 = m40;
                m43 = m39;
                m42 = m38;
            }
            m48 = m44;
            m47 = m43;
            m46 = m42;
        }
        m53 = m48;
        m52 = m47;
        m51 = m46;
    }
    f32 t108 = __builtin_fabsf(t2);
    f32 v11 = At<f32>(G_71013BED30, 0);
    f32 m57;
    if (t108 <= v11) {
        m57 = t2;
    } else {
        f32 v12 = At<f32>(G_71013BEE04, 0);
        f32 v13 = At<f32>(G_71013BEC34, 0);
        f32 t109 = t2 * v12;
        f32 t110 = __builtin_bit_cast(f32, (u32)(t109 != t109 ? 0 : t109 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t109 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t109));
        f32 t111 = (f32)__builtin_bit_cast(s32, t110);
        f32 t112 = __builtin_elementwise_fma(t111, v13, t2);
        f32 t113 = t112 + v13;
        f32 v14 = At<f32>(G_71013BEB2C, 0);
        f32 t114 = t112 + v2;
        f32 t115 = t112 + v14;
        f32 t116 = v14 - t112;
        f32 t117 = (t116 >= 0.0f) ? t114 : t112;
        f32 t118 = (t115 >= 0.0f) ? t113 : t117;
        m57 = t118;
    }
    f32 t119 = m57 * m57;
    f32 t120 = m57 * t119;
    f32 t121 = t119 * t120;
    f32 t122 = t119 * t121;
    f32 v15 = At<f32>(G_71013BEC3C, 0);
    f32 v16 = At<f32>(G_71013BEF7C, 0);
    f32 t123 = m57 * v15;
    f32 t124 = m57 * m57;
    f32 t125 = __builtin_elementwise_fma(t120, v16, t123);
    f32 v17 = At<f32>(G_71013BE8FC, 0);
    f32 t126 = __builtin_elementwise_fma(t121, v17, t125);
    v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t77, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t128 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t78, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 v18 = At<f32>(G_71013BE9B4, 0);
    v4f t129 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m53, vdupq_n_f32(0), 0), 0), t127, 1);
    v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t76, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t131 = __builtin_elementwise_fma(t122, v18, t126);
    f32 t132 = t124 * t124;
    v4f t133 = vsetq_lane_f32(vgetq_lane_f32(m52, 0), t128, 1);
    v4f t134 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m51, vdupq_n_f32(0), 0), 0), t130, 1);
    v4f t135 = vzip1q_f32(t133, t129);
    v4f t136 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), t129, 2);
    v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t41, vdupq_n_f32(0), 0), 0), t133, 2);
    v4f t138 = vzip1q_f32(t134, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t139 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t38, vdupq_n_f32(0), 0), 0), t134, 2);
    f32 v19 = At<f32>(G_71013BE5A4, 0);
    f32 v20 = At<f32>(G_71013BE69C, 0);
    [[gnu::nodebug]] f32 t140 = __builtin_elementwise_fma(t124, v19, 1.0f);
    [[gnu::nodebug]] f32 t141 = __builtin_elementwise_fma(t132, v20, t140);
    f32 t142 = t124 * t132;
    f32 v21 = At<f32>(G_71013BE6E4, 0);
    [[gnu::nodebug]] f32 t143 = __builtin_elementwise_fma(t142, v21, t141);
    f32 t144 = t124 * t142;
    f32 v22 = At<f32>(G_71013BEF78, 0);
    [[gnu::nodebug]] f32 t145 = __builtin_elementwise_fma(t144, v22, t143);
    f32 t146 = 1.0f - t6;
    f32 v23 = At<f32>(a1, 0xC8);
    f32 t147 = t6 * v23;
    f32 v24 = self->mUnk64;
    f32 v25 = self->mUnk68;
    f32 t148 = __builtin_elementwise_fma(t146, v25, t147);
    f32 t149 = __builtin_elementwise_fma(t146, v24, t147);
    f32 t150 = t131 * t148;
    f32 t151 = -(t145 * t149);
    v4f t152 = vzip1q_f32(t135, t138);
    v4f t153 = vzip2q_f32(t135, t138);
    f32 t154 = t41 * t150;
    f32 t155 = t40 * t151;
    v4f t156 = vzip2q_f32(t137, t136);
    v4f t157 = vzip2q_f32(t139, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t158 = vmulq_laneq_f32(t152, vsetq_lane_f32(t154, vdupq_n_f32(0), 0), 0);
    v4f t159 = vfmaq_laneq_f32(t158, t153, vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0);
    v4f t160 = vzip1q_f32(t156, t157);
    v4f t161 = vfmaq_laneq_f32(t159, t160, vsetq_lane_f32(t155, vdupq_n_f32(0), 0), 0);
    f32 v26 = At<f32>(a2, 0x0);
    f32 v27 = At<f32>(a2, 0x4);
    v4f t162 = vaddq_f32(t161, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    f32 t163 = vgetq_lane_f32(t162, 1);
    f32 t164 = v27 + t163;
    f32 t165 = vgetq_lane_f32(t162, 2);
    f32 t166 = v26 + vgetq_lane_f32(t162, 0);
    f32 v28 = At<f32>(a2, 0x8);
    self->mUnk70 = t166;
    self->mUnk74 = t164;
    f32 t167 = v28 + t165;
    self->mUnk78 = t167;
    return {t167, t165, t164, v28};
}
