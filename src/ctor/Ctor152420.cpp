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
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
f32 Fn_acosf(f32) __asm__("acosf");
f32 Fn_atan2f(f32, f32) __asm__("atan2f");
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Q4_152420 { f32 a, b, c, d; };

struct Obj152420 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Q4_152420 Fn_7100152420(Obj152420* self, u8* a1, u8* a2) __asm__("Fn_7100152420");

// 0x7100152420
Q4_152420 Fn_7100152420(Obj152420* self, u8* a1, u8* a2) {
    Q4_152420 res;
    alignas(16) u8 frame[0x80];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = self->mUnk00;
    f32 v2 = At<f32>(a1, 0x8);
    f32 v3 = self->mUnk08;
    f32 t0 = __builtin_elementwise_fma(v0, v0, 0.0f);
    f32 t1 = __builtin_elementwise_fma(v1, v1, 0.0f);
    f32 v4 = At<f32>(a2, 0x0);
    f32 v5 = At<f32>(G_71013BEE04, 0x8);
    f32 t2 = -(v4);
    At<f32>(frame, 0x6C) = t2;
    f32 t3 = __builtin_elementwise_fma(v2, v2, t0);
    f32 t4 = __builtin_elementwise_fma(v3, v3, t1);
    f32 m89;
    u64 m91;
    if (!(t3 > v5)) {
        goto tail0;  // cold
    }
    {
        f32 m7;
        f32 m8;
        f32 m11;
        f32 m17;
        f32 m16;
        f32 m10;
        f32 m38;
        u64 m40;
        if (!(t4 > v5)) {
            goto tail0;  // cold
        } else {
            f32 t5 = -(v1);
            f32 r0 = Fn_atan2f(t5, v3);
            f32 t6 = -(v0);
            f32 r1 = Fn_atan2f(t6, v2);
            f32 t7 = r1 - r0;
            f32 t8 = __builtin_fabsf(r1 - r0);
            f32 v6 = At<f32>(G_71013BED30, 0);
            f32 m1;
            if (t8 <= v6) {
                m1 = t7;
            } else {
                f32 v7 = At<f32>(G_71013BEE04, 0);
                f32 v8 = At<f32>(G_71013BEC34, 0);
                f32 t9 = t7 * v7;
                f32 t10 = __builtin_bit_cast(f32, (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9));
                f32 t11 = (f32)__builtin_bit_cast(s32, t10);
                f32 t12 = __builtin_elementwise_fma(t11, v8, t7);
                f32 t13 = t12 + v8;
                f32 v9 = At<f32>(G_71013BE478, 0);
                f32 v10 = At<f32>(G_71013BEB2C, 0);
                f32 t14 = t12 + v9;
                f32 t15 = t12 + v10;
                f32 t16 = v10 - t12;
                f32 t17 = (t16 >= 0.0f) ? t14 : t12;
                f32 t18 = (t15 >= 0.0f) ? t13 : t17;
                m1 = t18;
            }
            f32 v11 = At<f32>(frame, 0x6C);
            f32 t19 = v11 - m1;
            f32 t20 = (t19 >= 0.0f) ? v11 : m1;
            f32 t21 = t20 - v4;
            f32 t22 = (t21 >= 0.0f) ? v4 : t20;
            f32 t23 = t22 * -0.5f;
            f32 r2 = Fn_cosf(t23);
            f32 r3 = Fn_sinf(t23);
            f32 t24 = r3 * 0.0f;
            f32 t25 = v3 * r3;
            f32 t26 = __builtin_elementwise_fma(r2, v1, t25);
            f32 t27 = __builtin_elementwise_fma(t24, v1, t24);
            f32 t28 = __builtin_elementwise_fma(t24, -0.0f, t26);
            f32 t29 = v1 * t24;
            f32 t30 = __builtin_elementwise_fma(r2, 0.0f, t29);
            f32 t31 = t24 * 0.0f;
            f32 t32 = __builtin_elementwise_fma(r2, v3, t31);
            f32 t33 = __builtin_elementwise_fma(t24, v3, t27);
            f32 t34 = __builtin_elementwise_fma(-(v3), t24, t30);
            f32 t35 = __builtin_elementwise_fma(t5, r3, t32);
            f32 t36 = t24 * t33;
            f32 t37 = __builtin_elementwise_fma(t28, r2, t36);
            f32 t38 = r3 * t33;
            f32 t39 = __builtin_elementwise_fma(t34, r2, t38);
            f32 t40 = __builtin_elementwise_fma(-(t34), t24, t37);
            f32 t41 = __builtin_elementwise_fma(-(t35), t24, t39);
            f32 t42 = __builtin_elementwise_fma(r3, t35, t40);
            f32 t43 = __builtin_elementwise_fma(t35, r2, t36);
            f32 t44 = __builtin_elementwise_fma(t24, t28, t41);
            f32 t45 = __builtin_elementwise_fma(-(t28), r3, t43);
            f32 t46 = __builtin_elementwise_fma(t24, t34, t45);
            m7 = t44;
            m8 = t46;
            m11 = t42;
            m17 = r3;
            m16 = r2;
            m10 = t24;
            goto tail1;
        }
        tail1:;
        {
            f32 t47 = __builtin_elementwise_fma(m7, 0.0f, -(m8));
            f32 t48 = m11 * -0.0f;
            f32 t49 = m7 * -0.0f;
            f32 t50 = __builtin_elementwise_fma(m8, 0.0f, t48);
            f32 t51 = m11 + t49;
            v4f t52 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t53 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t47, vdupq_n_f32(0), 0), 1);
            v4f t54 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t55 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t50, vdupq_n_f32(0), 0), 0), t52, 1);
            v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t54, t54)), vdup_n_f32(0));
            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t51, vdupq_n_f32(0), 0), 0), t55, 2);
            v4f t58 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
            v4f t59 = vcombine_f32(vget_low_f32(vaddq_f32(t56, t58)), vdup_n_f32(0));
            v4f t60 = vcombine_f32(vpadd_f32(vget_low_f32(t59), vget_low_f32(t59)), vdup_n_f32(0));
            v4f t61 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t60)), vdup_n_f32(0));
            v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t61)), vdup_n_f32(0));
            v4f t63 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t60, t62)), vdup_n_f32(0));
            v4f t64 = vcombine_f32(vget_low_f32(vmulq_f32(t61, t63)), vdup_n_f32(0));
            v4f t65 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t64)), vdup_n_f32(0));
            v4f t66 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t60, t65)), vdup_n_f32(0));
            v4f t67 = vcombine_f32(vget_low_f32(vmulq_f32(t64, t66)), vdup_n_f32(0));
            v4f t68 = vmulxq_laneq_f32(t57, t67, 0);
            f32 t69 = vgetq_lane_f32(t68, 2);
            At<f32>(frame, 0x68) = t69;
            f32 v12 = At<f32>(a1, 0x4);
            f32 t70 = vgetq_lane_f32(t68, 1);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t68), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t68), 1);
            f32 t71 = -1.0f - v12;
            f32 t72 = (t71 >= 0.0f) ? -1.0f : v12;
            f32 t73 = t72 + -1.0f;
            f32 t74 = (t73 >= 0.0f) ? 1.0f : t72;
            f32 r4 = Fn_acosf(t74);
            f32 v13 = self->mUnk04;
            f32 t75 = -1.0f - v13;
            f32 t76 = (t75 >= 0.0f) ? -1.0f : v13;
            f32 t77 = t76 + -1.0f;
            f32 t78 = (t77 >= 0.0f) ? 1.0f : t76;
            f32 r5 = Fn_acosf(t78);
            f32 t79 = r4 - r5;
            f32 t80 = __builtin_fabsf(r4 - r5);
            f32 v14 = At<f32>(G_71013BED30, 0);
            f32 m21;
            if (t80 <= v14) {
                m21 = t79;
            } else {
                f32 v15 = At<f32>(G_71013BEE04, 0);
                f32 v16 = At<f32>(G_71013BEC34, 0);
                f32 t81 = t79 * v15;
                f32 t82 = __builtin_bit_cast(f32, (u32)(t81 != t81 ? 0 : t81 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t81 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t81));
                f32 t83 = (f32)__builtin_bit_cast(s32, t82);
                f32 t84 = __builtin_elementwise_fma(t83, v16, t79);
                f32 t85 = t84 + v16;
                f32 v17 = At<f32>(G_71013BE478, 0);
                f32 v18 = At<f32>(G_71013BEB2C, 0);
                f32 t86 = t84 + v17;
                f32 t87 = t84 + v18;
                f32 t88 = v18 - t84;
                f32 t89 = (t88 >= 0.0f) ? t86 : t84;
                f32 t90 = (t87 >= 0.0f) ? t85 : t89;
                m21 = t90;
            }
            f32 v19 = At<f32>(frame, 0x6C);
            f32 t91 = v19 - m21;
            f32 t92 = (t91 >= 0.0f) ? v19 : m21;
            f32 t93 = t92 - v4;
            f32 t94 = (t93 >= 0.0f) ? v4 : t92;
            f32 t95 = t94 * -0.5f;
            f32 r6 = Fn_cosf(t95);
            f32 r7 = Fn_sinf(t95);
            u64 xj7_0 = JUNK_X(0);
            u64 v20 = At<u64>(frame, 0x0);
            u64 v21 = At<u64>(frame, 0x8);
            f32 t96 = t70 * r7;
            f32 t97 = __builtin_bit_cast(f32, (u32)v20) * r7;
            f32 v22 = At<f32>(frame, 0x68);
            f32 t98 = m17 * t96;
            f32 t99 = m16 * t96;
            f32 t100 = v22 * r7;
            f32 t101 = __builtin_elementwise_fma(t97, m10, t98);
            f32 t102 = m16 * t97;
            f32 t103 = __builtin_elementwise_fma(r6, m10, t102);
            f32 t104 = __builtin_elementwise_fma(t96, m10, t103);
            f32 t105 = __builtin_elementwise_fma(t100, m10, t101);
            f32 t106 = m16 * t100;
            f32 t107 = __builtin_elementwise_fma(r6, m10, t106);
            f32 t108 = __builtin_elementwise_fma(-(m17), t100, t104);
            f32 t109 = __builtin_elementwise_fma(r6, m16, -(t105));
            f32 t110 = __builtin_elementwise_fma(r6, m17, t99);
            f32 t111 = __builtin_elementwise_fma(t97, m17, t107);
            f32 t112 = __builtin_elementwise_fma(t100, m10, t110);
            f32 t113 = __builtin_elementwise_fma(-(m10), t97, t112);
            f32 t114 = __builtin_elementwise_fma(-(m10), t96, t111);
            res = {t109, t108, t113, t114};
            m38 = t109;
            m40 = xj7_0;
        }
        m89 = m38;
        m91 = m40;
        goto tail3;
    }
    tail0:;
    {
        f32 m42;
        f32 m43;
        f32 m65;
        u64 m66;
        if (t4 > v5) {
            m42 = v3;
            m43 = v1;
            goto tail4;
        }
        {
            if (!(!(t3 > v5))) {
                m42 = v2;
                m43 = v0;
                goto tail4;
            }
            res = {1.0f, 0.0f, 0.0f, 0.0f};
            m65 = 1.0f;
            m66 = (u64)(u64)self;
            goto tail5;
        }
        tail4:;
        {
            f32 t115 = __builtin_elementwise_fma(0.0f, 0.0f, -(m42));
            f32 t116 = m43 * -0.0f;
            f32 t117 = 0.0f * -0.0f;
            f32 t118 = __builtin_elementwise_fma(m42, 0.0f, t116);
            f32 t119 = m43 + t117;
            v4f t120 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t121 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t115, vdupq_n_f32(0), 0), 1);
            v4f t122 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t123 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t118, vdupq_n_f32(0), 0), 0), t120, 1);
            v4f t124 = vcombine_f32(vget_low_f32(vmulq_f32(t122, t122)), vdup_n_f32(0));
            v4f t125 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t119, vdupq_n_f32(0), 0), 0), t123, 2);
            v4f t126 = vcombine_f32(vget_low_f32(vmulq_f32(t121, t121)), vdup_n_f32(0));
            v4f t127 = vcombine_f32(vget_low_f32(vaddq_f32(t124, t126)), vdup_n_f32(0));
            v4f t128 = vcombine_f32(vpadd_f32(vget_low_f32(t127), vget_low_f32(t127)), vdup_n_f32(0));
            v4f t129 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t128)), vdup_n_f32(0));
            v4f t130 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t129)), vdup_n_f32(0));
            v4f t131 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t128, t130)), vdup_n_f32(0));
            v4f t132 = vcombine_f32(vget_low_f32(vmulq_f32(t129, t131)), vdup_n_f32(0));
            v4f t133 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t132)), vdup_n_f32(0));
            v4f t134 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t128, t133)), vdup_n_f32(0));
            v4f t135 = vcombine_f32(vget_low_f32(vmulq_f32(t132, t134)), vdup_n_f32(0));
            v4f t136 = vmulxq_laneq_f32(t125, t135, 0);
            f32 t137 = vgetq_lane_f32(t136, 2);
            At<f32>(frame, 0x68) = t137;
            f32 v23 = At<f32>(a1, 0x4);
            f32 t138 = vgetq_lane_f32(t136, 1);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t136), 1);
            f32 t139 = -1.0f - v23;
            f32 t140 = (t139 >= 0.0f) ? -1.0f : v23;
            f32 t141 = t140 + -1.0f;
            f32 t142 = (t141 >= 0.0f) ? 1.0f : t140;
            f32 r8 = Fn_acosf(t142);
            f32 v24 = self->mUnk04;
            f32 t143 = -1.0f - v24;
            f32 t144 = (t143 >= 0.0f) ? -1.0f : v24;
            f32 t145 = t144 + -1.0f;
            f32 t146 = (t145 >= 0.0f) ? 1.0f : t144;
            f32 r9 = Fn_acosf(t146);
            f32 t147 = r8 - r9;
            f32 t148 = __builtin_fabsf(r8 - r9);
            f32 v25 = At<f32>(G_71013BED30, 0);
            f32 m47;
            if (t148 <= v25) {
                m47 = t147;
            } else {
                f32 v26 = At<f32>(G_71013BEE04, 0);
                f32 v27 = At<f32>(G_71013BEC34, 0);
                f32 t149 = t147 * v26;
                f32 t150 = __builtin_bit_cast(f32, (u32)(t149 != t149 ? 0 : t149 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t149 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t149));
                f32 t151 = (f32)__builtin_bit_cast(s32, t150);
                f32 t152 = __builtin_elementwise_fma(t151, v27, t147);
                f32 t153 = t152 + v27;
                f32 v28 = At<f32>(G_71013BE478, 0);
                f32 v29 = At<f32>(G_71013BEB2C, 0);
                f32 t154 = t152 + v28;
                f32 t155 = t152 + v29;
                f32 t156 = v29 - t152;
                f32 t157 = (t156 >= 0.0f) ? t154 : t152;
                f32 t158 = (t155 >= 0.0f) ? t153 : t157;
                m47 = t158;
            }
            f32 v30 = At<f32>(frame, 0x6C);
            f32 t159 = v30 - m47;
            f32 t160 = (t159 >= 0.0f) ? v30 : m47;
            f32 t161 = t160 - v4;
            f32 t162 = (t161 >= 0.0f) ? v4 : t160;
            f32 t163 = t162 * -0.5f;
            f32 r10 = Fn_cosf(t163);
            f32 r11 = Fn_sinf(t163);
            u64 xj11_0 = JUNK_X(0);
            u64 v31 = At<u64>(frame, 0x0);
            u64 v32 = At<u64>(frame, 0x8);
            f32 t164 = t138 * r11;
            f32 t165 = __builtin_bit_cast(f32, (u32)v31) * r11;
            f32 v33 = At<f32>(frame, 0x68);
            f32 t166 = 0.0f * t164;
            f32 t167 = 1.0f * t164;
            f32 t168 = v33 * r11;
            f32 t169 = __builtin_elementwise_fma(t165, 0.0f, t166);
            f32 t170 = 1.0f * t165;
            f32 t171 = __builtin_elementwise_fma(r10, 0.0f, t170);
            f32 t172 = __builtin_elementwise_fma(t164, 0.0f, t171);
            f32 t173 = __builtin_elementwise_fma(t168, 0.0f, t169);
            f32 t174 = 1.0f * t168;
            f32 t175 = __builtin_elementwise_fma(r10, 0.0f, t174);
            f32 t176 = __builtin_elementwise_fma(-(0.0f), t168, t172);
            f32 t177 = __builtin_elementwise_fma(r10, 1.0f, -(t173));
            f32 t178 = __builtin_elementwise_fma(r10, 0.0f, t167);
            f32 t179 = __builtin_elementwise_fma(t165, 0.0f, t175);
            f32 t180 = __builtin_elementwise_fma(t168, 0.0f, t178);
            f32 t181 = __builtin_elementwise_fma(-(0.0f), t165, t180);
            f32 t182 = __builtin_elementwise_fma(-(0.0f), t164, t179);
            res = {t177, t176, t181, t182};
            m65 = t177;
            m66 = xj11_0;
        }
        tail5:;
        m89 = m65;
        m91 = m66;
    }
    tail3:;
    (void)m89; (void)m91;
    return res;
}
