// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));

struct Obj2458B0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

u32 Fn_71002458B0(Obj2458B0* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71002458B0");

// 0x71002458B0
u32 Fn_71002458B0(Obj2458B0* self, u8* a1, u8* a2, u8* a3) {
    f32 v0 = At<f32>(a3, 0x0);
    f32 v1 = At<f32>(a3, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    f32 v3 = At<f32>(a1, 0xC);
    f32 v4 = At<f32>(a1, 0x18);
    f32 v5 = At<f32>(a1, 0x1C);
    f32 v6 = self->mUnk00;
    f32 t0 = v1 - v5;
    f32 v7 = At<f32>(a1, 0x28);
    f32 v8 = At<f32>(a1, 0x2C);
    f32 t1 = v0 - v3;
    f32 v9 = At<f32>(a3, 0x8);
    f32 t2 = v9 - v8;
    f32 m23;
    f32 m31;
    f32 m22;
    f32 m21;
    f32 m63;
    f32 m65;
    f32 m55;
    f32 m64;
    f32 m53;
    f32 m66;
    f32 m54;
    void* m83;
    f32 m102;
    f32 m103;
    f32 m105;
    f32 m89;
    f32 m101;
    f32 m94;
    f32 m104;
    if (!(v6 > 0.0f)) {
        goto tail0;
    } else {
        if (!(v6 < 180.0f)) {
            goto tail0;
        } else {
            f32 v10 = At<f32>(a1, 0x4);
            f32 v11 = At<f32>(a1, 0x14);
            f32 t3 = t0 * v11;
            f32 v12 = At<f32>(a1, 0x24);
            f32 t4 = __builtin_elementwise_fma(t1, v10, t3);
            f32 v13 = At<f32>(G_71013BED30, 0);
            f32 t5 = __builtin_elementwise_fma(t2, v12, t4);
            f32 t6 = v10 * t5;
            f32 t7 = v11 * t5;
            f32 t8 = v12 * t5;
            f32 t9 = t0 - t7;
            f32 t10 = t2 - t8;
            f32 v14 = At<f32>(G_71013BEF24, 0);
            f32 t11 = t1 - t6;
            f32 t12 = v6 * v14;
            f32 t13 = __builtin_fabsf(t12);
            f32 m0;
            if (t13 <= v13) {
                m0 = t12;
            } else {
                f32 v15 = At<f32>(G_71013BEE04, 0);
                f32 v16 = At<f32>(G_71013BEC34, 0);
                f32 t14 = t12 * v15;
                f32 t15 = __builtin_bit_cast(f32, (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14));
                f32 t16 = (f32)__builtin_bit_cast(s32, t15);
                [[gnu::nodebug]] f32 t17 = __builtin_elementwise_fma(t16, v16, t12);
                f32 t18 = t17 + v16;
                f32 v17 = At<f32>(G_71013BE478, 0);
                f32 v18 = At<f32>(G_71013BEB2C, 0);
                f32 t19 = t17 + v17;
                f32 t20 = t17 + v18;
                f32 t21 = v18 - t17;
                f32 t22 = (t21 >= 0.0f) ? t19 : t17;
                f32 t23 = (t20 >= 0.0f) ? t18 : t22;
                m0 = t23;
            }
            [[gnu::nodebug]] f32 t24 = m0 * m0;
            f32 v19 = At<f32>(G_71013BE5A4, 0);
            [[gnu::nodebug]] f32 t25 = t24 * t24;
            f32 v20 = At<f32>(G_71013BE69C, 0);
            [[gnu::nodebug]] f32 t26 = __builtin_elementwise_fma(t24, v19, 1.0f);
            [[gnu::nodebug]] f32 t27 = __builtin_elementwise_fma(t25, v20, t26);
            [[gnu::nodebug]] f32 t28 = t24 * t25;
            f32 v21 = At<f32>(G_71013BE6E4, 0);
            [[gnu::nodebug]] f32 t29 = __builtin_elementwise_fma(t28, v21, t27);
            f32 t30 = t24 * t28;
            f32 v22 = At<f32>(G_71013BEF78, 0);
            [[gnu::nodebug]] f32 t31 = __builtin_elementwise_fma(t30, v22, t29);
            [[gnu::nodebug]] f32 t32 = v4 * t9;
            [[gnu::nodebug]] f32 t33 = __builtin_elementwise_fma(v2, t11, t32);
            f32 t34 = t9 * t9;
            f32 t35 = __builtin_elementwise_fma(t11, t11, t34);
            f32 t36 = __builtin_elementwise_fma(v7, t10, t33);
            f32 t37 = __builtin_elementwise_fma(t10, t10, t35);
            f32 t38 = t36 * t36;
            f32 t39 = -(t36 * t36);
            f32 t40 = (t36 >= 0.0f) ? t38 : t39;
            [[gnu::nodebug]] f32 t41 = t31 * t31;
            f32 t42 = -(t31 * t31);
            f32 t43 = (t31 >= 0.0f) ? t41 : t42;
            f32 t44 = v4 * v4;
            f32 t45 = __builtin_elementwise_fma(v2, v2, t44);
            f32 t46 = __builtin_elementwise_fma(v7, v7, t45);
            f32 t47 = t46 * t43;
            f32 t48 = t37 * t47;
            if (t40 > t48) {
                goto tail0;
            } else {
                goto tail6;
            }
        }
    }
    tail0:;
    {
        f32 v23 = self->mUnk04;
        if (!(v23 > 0.0f)) {
            goto tail2;
        } else {
            if (!(v23 < 180.0f)) {
                goto tail2;
            } else {
                f32 v24 = At<f32>(a1, 0x0);
                f32 v25 = At<f32>(a1, 0x10);
                f32 t49 = -(v25 * t0);
                f32 v26 = At<f32>(a1, 0x20);
                f32 t50 = __builtin_elementwise_fma(-(t1), v24, t49);
                f32 t51 = __builtin_elementwise_fma(-(t2), v26, t50);
                f32 t52 = v24 * t51;
                f32 t53 = t1 + t52;
                f32 t54 = v25 * t51;
                f32 v27 = At<f32>(G_71013BED30, 0);
                f32 t55 = t0 + t54;
                [[gnu::nodebug]] f32 t56 = v26 * t51;
                f32 t57 = t2 + t56;
                f32 v28 = At<f32>(G_71013BEF24, 0);
                f32 t58 = v23 * v28;
                f32 t59 = __builtin_fabsf(t58);
                [[gnu::nodebug]] f32 m15;
                if (t59 <= v27) {
                    m15 = t58;
                } else {
                    f32 v29 = At<f32>(G_71013BEE04, 0);
                    f32 v30 = At<f32>(G_71013BEC34, 0);
                    f32 t60 = t58 * v29;
                    f32 t61 = __builtin_bit_cast(f32, (u32)(t60 != t60 ? 0 : t60 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t60 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t60));
                    f32 t62 = (f32)__builtin_bit_cast(s32, t61);
                    f32 t63 = __builtin_elementwise_fma(t62, v30, t58);
                    f32 t64 = t63 + v30;
                    f32 v31 = At<f32>(G_71013BE478, 0);
                    f32 v32 = At<f32>(G_71013BEB2C, 0);
                    f32 t65 = t63 + v31;
                    f32 t66 = t63 + v32;
                    f32 t67 = v32 - t63;
                    f32 t68 = (t67 >= 0.0f) ? t65 : t63;
                    f32 t69 = (t66 >= 0.0f) ? t64 : t68;
                    m15 = t69;
                }
                m23 = m15;
                m31 = t55;
                m22 = t53;
                m21 = t57;
                goto tail1;
            }
        }
    }
    tail1:;
    {
        f32 t70 = m23 * m23;
        f32 v33 = At<f32>(G_71013BE5A4, 0);
        f32 t71 = t70 * t70;
        f32 v34 = At<f32>(G_71013BE69C, 0);
        f32 t72 = __builtin_elementwise_fma(t70, v33, 1.0f);
        f32 t73 = __builtin_elementwise_fma(t71, v34, t72);
        f32 t74 = t70 * t71;
        f32 v35 = At<f32>(G_71013BE6E4, 0);
        f32 t75 = __builtin_elementwise_fma(t74, v35, t73);
        f32 t76 = t70 * t74;
        f32 v36 = At<f32>(G_71013BEF78, 0);
        f32 t77 = __builtin_elementwise_fma(t76, v36, t75);
        f32 t78 = v4 * m31;
        f32 t79 = __builtin_elementwise_fma(v2, m22, t78);
        f32 t80 = __builtin_elementwise_fma(v7, m21, t79);
        f32 t81 = t80 * t80;
        f32 t82 = -(t80 * t80);
        f32 t83 = (t80 >= 0.0f) ? t81 : t82;
        f32 t84 = t77 * t77;
        f32 t85 = -(t77 * t77);
        f32 t86 = (t77 >= 0.0f) ? t84 : t85;
        f32 t87 = v4 * v4;
        f32 t88 = __builtin_elementwise_fma(v2, v2, t87);
        f32 t89 = m31 * m31;
        f32 t90 = __builtin_elementwise_fma(m22, m22, t89);
        f32 t91 = __builtin_elementwise_fma(v7, v7, t88);
        f32 t92 = __builtin_elementwise_fma(m21, m21, t90);
        f32 t93 = t91 * t86;
        f32 t94 = t92 * t93;
        if (!(t83 > t94)) {
            goto tail6;
        } else {
            goto tail2;
        }
    }
    tail2:;
    {
        f32 v37 = self->mUnk08;
        if (!(v37 > 0.0f)) {
            m83 = a2;
            goto tail4;
        } else {
            if (v37 < 180.0f) {
                f32 v38 = At<f32>(a2, 0x0);
                f32 v39 = At<f32>(a2, 0x10);
                f32 v40 = At<f32>(a2, 0x1C);
                f32 v41 = At<f32>(a2, 0x20);
                f32 t95 = -(v41);
                f32 t96 = -(v38);
                f32 t97 = -(v39);
                f32 t98 = v5 - v40;
                v4f t99 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t101 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t96, vdupq_n_f32(0), 0), 1);
                v4f t102 = vcombine_f32(vmul_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));
                v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t97, vdupq_n_f32(0), 0), 0), t100, 1);
                f32 v42 = At<f32>(a2, 0x18);
                f32 v43 = At<f32>(a2, 0x8);
                f32 v44 = At<f32>(a2, 0xC);
                f32 t104 = v3 - v44;
                f32 t105 = -(v42);
                v4f t106 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t103, 2);
                v4f t107 = vcombine_f32(vmul_f32(vget_low_f32(t99), vget_low_f32(t99)), vdup_n_f32(0));
                v4f t108 = vcombine_f32(vget_low_f32(vaddq_f32(t107, t102)), vdup_n_f32(0));
                v4f t109 = vcombine_f32(vpadd_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                v4f t110 = vcombine_f32(vrsqrte_f32(vget_low_f32(t109)), vdup_n_f32(0));
                v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t110)), vdup_n_f32(0));
                v4f t112 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t111)), vdup_n_f32(0));
                v4f t113 = vcombine_f32(vmul_f32(vget_low_f32(t110), vget_low_f32(t112)), vdup_n_f32(0));
                v4f t114 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t113)), vdup_n_f32(0));
                v4f t115 = vcombine_f32(vrsqrts_f32(vget_low_f32(t109), vget_low_f32(t114)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t116 = vcombine_f32(vmul_f32(vget_low_f32(t113), vget_low_f32(t115)), vdup_n_f32(0));
                v4f t117 = vmulxq_laneq_f32(t106, t116, 0);
                f32 v45 = At<f32>(a2, 0x28);
                f32 v46 = At<f32>(a2, 0x2C);
                f32 t118 = v8 - v46;
                f32 t119 = t105 * vgetq_lane_f32(t117, 2);
                f32 t120 = __builtin_elementwise_fma(v45, vgetq_lane_f32(t117, 1), t119);
                f32 t121 = -(v45);
                f32 t122 = vgetq_lane_f32(t117, 2);
                f32 t123 = t121 * vgetq_lane_f32(t117, 0);
                f32 t124 = vgetq_lane_f32(t117, 1);
                f32 t125 = __builtin_elementwise_fma(v43, vgetq_lane_f32(t117, 2), t123);
                f32 t126 = -(v43);
                v4f t127 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t128 = t126 * vgetq_lane_f32(t117, 1);
                f32 t129 = __builtin_elementwise_fma(v42, vgetq_lane_f32(t117, 0), t128);
                v4f t130 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t120, vdupq_n_f32(0), 0), 1);
                v4f t131 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t125, vdupq_n_f32(0), 0), 0), t127, 1);
                v4f t132 = vcombine_f32(vmul_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
                v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t134 = vcombine_f32(vmul_f32(vget_low_f32(t133), vget_low_f32(t133)), vdup_n_f32(0));
                v4f t135 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t129, vdupq_n_f32(0), 0), 0), t131, 2);
                v4f t136 = vcombine_f32(vget_low_f32(vaddq_f32(t134, t132)), vdup_n_f32(0));
                v4f t137 = vcombine_f32(vpadd_f32(vget_low_f32(t136), vget_low_f32(t136)), vdup_n_f32(0));
                v4f t138 = vcombine_f32(vrsqrte_f32(vget_low_f32(t137)), vdup_n_f32(0));
                v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t139)), vdup_n_f32(0));
                v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
                v4f t142 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t141)), vdup_n_f32(0));
                v4f t143 = vcombine_f32(vrsqrts_f32(vget_low_f32(t137), vget_low_f32(t142)), vdup_n_f32(0));
                v4f t144 = vcombine_f32(vmul_f32(vget_low_f32(t141), vget_low_f32(t143)), vdup_n_f32(0));
                v4f t145 = vmulxq_laneq_f32(t135, t144, 0);
                f32 t146 = -(t122);
                f32 t147 = -(t124);
                f32 t148 = t98 * vgetq_lane_f32(t145, 1);
                f32 t149 = __builtin_elementwise_fma(t104, vgetq_lane_f32(t145, 0), t148);
                f32 t150 = t146 * vgetq_lane_f32(t145, 0);
                f32 t151 = t147 * vgetq_lane_f32(t145, 2);
                f32 t152 = __builtin_elementwise_fma(t122, vgetq_lane_f32(t145, 1), t151);
                f32 t153 = __builtin_elementwise_fma(t118, vgetq_lane_f32(t145, 2), t149);
                f32 t154 = __builtin_elementwise_fma(vgetq_lane_f32(t117, 0), vgetq_lane_f32(t145, 2), t150);
                f32 t155 = -(vgetq_lane_f32(t117, 0));
                f32 t156 = t155 * vgetq_lane_f32(t145, 1);
                f32 t157 = __builtin_elementwise_fma(t124, vgetq_lane_f32(t145, 0), t156);
                f32 t158 = t153 * vgetq_lane_f32(t145, 0);
                f32 t159 = t153 * vgetq_lane_f32(t145, 1);
                f32 t160 = t153 * vgetq_lane_f32(t145, 2);
                f32 t161 = t98 - t159;
                f32 t162 = t118 - t160;
                f32 v47 = At<f32>(G_71013BEF24, 0);
                f32 v48 = At<f32>(G_71013BED30, 0);
                f32 t163 = t104 - t158;
                f32 t164 = v37 * v47;
                f32 t165 = __builtin_fabsf(t164);
                f32 m51;
                if (t165 <= v48) {
                    m51 = t164;
                } else {
                    f32 v49 = At<f32>(G_71013BEE04, 0);
                    f32 v50 = At<f32>(G_71013BEC34, 0);
                    f32 t166 = t164 * v49;
                    f32 t167 = __builtin_bit_cast(f32, (u32)(t166 != t166 ? 0 : t166 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t166 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t166));
                    f32 t168 = (f32)__builtin_bit_cast(s32, t167);
                    f32 t169 = __builtin_elementwise_fma(t168, v50, t164);
                    f32 t170 = t169 + v50;
                    f32 v51 = At<f32>(G_71013BE478, 0);
                    f32 v52 = At<f32>(G_71013BEB2C, 0);
                    f32 t171 = t169 + v51;
                    f32 t172 = t169 + v52;
                    f32 t173 = v52 - t169;
                    f32 t174 = (t173 >= 0.0f) ? t171 : t169;
                    f32 t175 = (t172 >= 0.0f) ? t170 : t174;
                    m51 = t175;
                }
                m63 = m51;
                m65 = t154;
                m55 = t161;
                m64 = t152;
                m53 = t163;
                m66 = t157;
                m54 = t162;
                goto tail3;
            } else {
                m83 = a2;
                goto tail4;
            }
        }
    }
    tail3:;
    {
        f32 t176 = m63 * m63;
        f32 v53 = At<f32>(G_71013BE5A4, 0);
        f32 t177 = t176 * t176;
        f32 v54 = At<f32>(G_71013BE69C, 0);
        f32 t178 = __builtin_elementwise_fma(t176, v53, 1.0f);
        f32 t179 = __builtin_elementwise_fma(t177, v54, t178);
        f32 t180 = t176 * t177;
        f32 v55 = At<f32>(G_71013BE6E4, 0);
        f32 t181 = __builtin_elementwise_fma(t180, v55, t179);
        f32 t182 = t176 * t180;
        f32 v56 = At<f32>(G_71013BEF78, 0);
        f32 t183 = __builtin_elementwise_fma(t182, v56, t181);
        f32 t184 = m65 * m55;
        f32 t185 = __builtin_elementwise_fma(m64, m53, t184);
        f32 t186 = __builtin_elementwise_fma(m66, m54, t185);
        f32 t187 = t186 * t186;
        f32 t188 = -(t186 * t186);
        f32 t189 = (t186 >= 0.0f) ? t187 : t188;
        f32 t190 = t183 * t183;
        f32 t191 = -(t183 * t183);
        f32 t192 = (t183 >= 0.0f) ? t190 : t191;
        [[gnu::nodebug]] f32 t193 = m65 * m65;
        [[gnu::nodebug]] f32 t194 = __builtin_elementwise_fma(m64, m64, t193);
        [[gnu::nodebug]] f32 t195 = m55 * m55;
        [[gnu::nodebug]] f32 t196 = __builtin_elementwise_fma(m53, m53, t195);
        f32 t197 = __builtin_elementwise_fma(m66, m66, t194);
        f32 t198 = __builtin_elementwise_fma(m54, m54, t196);
        f32 t199 = t197 * t192;
        f32 t200 = t198 * t199;
        if (!(t189 > t200)) {
            goto tail6;
        } else {
            m83 = a2;
            goto tail4;
        }
    }
    tail4:;
    {
        f32 v57 = self->mUnk0C;
        if (!(v57 > 0.0f)) {
            goto tail7;
        } else {
            if (v57 < 180.0f) {
                f32 v58 = At<f32>((void*)m83, 0x0);
                f32 v59 = At<f32>((void*)m83, 0x10);
                f32 v60 = At<f32>((void*)m83, 0x1C);
                f32 v61 = At<f32>((void*)m83, 0x20);
                f32 v62 = At<f32>((void*)m83, 0x18);
                f32 t201 = -(v61);
                f32 v63 = At<f32>((void*)m83, 0x8);
                f32 v64 = At<f32>((void*)m83, 0xC);
                f32 t202 = v3 - v64;
                f32 t203 = -(v58);
                f32 t204 = -(v59);
                f32 t205 = v5 - v60;
                v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t201, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t207 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t208 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));
                v4f t209 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t203, vdupq_n_f32(0), 0), 1);
                v4f t210 = vcombine_f32(vmul_f32(vget_low_f32(t209), vget_low_f32(t209)), vdup_n_f32(0));
                v4f t211 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t204, vdupq_n_f32(0), 0), 0), t207, 1);
                v4f t212 = vcombine_f32(vget_low_f32(vaddq_f32(t208, t210)), vdup_n_f32(0));
                v4f t213 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t201, vdupq_n_f32(0), 0), 0), t211, 2);
                v4f t214 = vcombine_f32(vpadd_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));
                f32 v65 = At<f32>((void*)m83, 0x28);
                f32 v66 = At<f32>((void*)m83, 0x2C);
                f32 t215 = v8 - v66;
                f32 v67 = At<f32>(G_71013BED30, 0);
                v4f t216 = vcombine_f32(vrsqrte_f32(vget_low_f32(t214)), vdup_n_f32(0));
                v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t216), vget_low_f32(t216)), vdup_n_f32(0));
                v4f t218 = vcombine_f32(vrsqrts_f32(vget_low_f32(t214), vget_low_f32(t217)), vdup_n_f32(0));
                v4f t219 = vcombine_f32(vmul_f32(vget_low_f32(t216), vget_low_f32(t218)), vdup_n_f32(0));
                v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t219)), vdup_n_f32(0));
                v4f t221 = vcombine_f32(vrsqrts_f32(vget_low_f32(t214), vget_low_f32(t220)), vdup_n_f32(0));
                v4f t222 = vcombine_f32(vmul_f32(vget_low_f32(t219), vget_low_f32(t221)), vdup_n_f32(0));
                v4f t223 = vmulxq_laneq_f32(t213, t222, 0);
                f32 t224 = -(v62);
                f32 t225 = t224 * vgetq_lane_f32(t223, 2);
                f32 t226 = __builtin_elementwise_fma(v65, vgetq_lane_f32(t223, 1), t225);
                f32 t227 = -(v65);
                f32 t228 = t227 * vgetq_lane_f32(t223, 0);
                f32 t229 = __builtin_elementwise_fma(v63, vgetq_lane_f32(t223, 2), t228);
                f32 t230 = -(v63);
                v4f t231 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t226, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t232 = t230 * vgetq_lane_f32(t223, 1);
                f32 t233 = __builtin_elementwise_fma(v62, vgetq_lane_f32(t223, 0), t232);
                v4f t234 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t229, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t226, vdupq_n_f32(0), 0), 1);
                v4f t235 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t229, vdupq_n_f32(0), 0), 0), t231, 1);
                v4f t236 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t233, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t237 = vcombine_f32(vmul_f32(vget_low_f32(t236), vget_low_f32(t236)), vdup_n_f32(0));
                v4f t238 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t233, vdupq_n_f32(0), 0), 0), t235, 2);
                v4f t239 = vcombine_f32(vmul_f32(vget_low_f32(t234), vget_low_f32(t234)), vdup_n_f32(0));
                v4f t240 = vcombine_f32(vget_low_f32(vaddq_f32(t237, t239)), vdup_n_f32(0));
                v4f t241 = vcombine_f32(vpadd_f32(vget_low_f32(t240), vget_low_f32(t240)), vdup_n_f32(0));
                v4f t242 = vcombine_f32(vrsqrte_f32(vget_low_f32(t241)), vdup_n_f32(0));
                v4f t243 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t242)), vdup_n_f32(0));
                v4f t244 = vcombine_f32(vrsqrts_f32(vget_low_f32(t241), vget_low_f32(t243)), vdup_n_f32(0));
                v4f t245 = vcombine_f32(vmul_f32(vget_low_f32(t242), vget_low_f32(t244)), vdup_n_f32(0));
                v4f t246 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t245)), vdup_n_f32(0));
                v4f t247 = vcombine_f32(vrsqrts_f32(vget_low_f32(t241), vget_low_f32(t246)), vdup_n_f32(0));
                v4f t248 = vcombine_f32(vmul_f32(vget_low_f32(t245), vget_low_f32(t247)), vdup_n_f32(0));
                v4f t249 = vmulxq_laneq_f32(t238, t248, 0);
                f32 t250 = t205 * vgetq_lane_f32(t249, 1);
                f32 t251 = __builtin_elementwise_fma(t202, vgetq_lane_f32(t249, 0), t250);
                f32 t252 = __builtin_elementwise_fma(t215, vgetq_lane_f32(t249, 2), t251);
                f32 t253 = t252 * vgetq_lane_f32(t249, 0);
                f32 t254 = t252 * vgetq_lane_f32(t249, 1);
                f32 t255 = t252 * vgetq_lane_f32(t249, 2);
                f32 t256 = t202 - t253;
                f32 t257 = t205 - t254;
                f32 v68 = At<f32>(G_71013BEF24, 0);
                f32 t258 = t215 - t255;
                f32 t259 = v57 * v68;
                f32 t260 = __builtin_fabsf(t259);
                f32 m88;
                if (t260 <= v67) {
                    m88 = t259;
                } else {
                    f32 v69 = At<f32>(G_71013BEE04, 0);
                    f32 v70 = At<f32>(G_71013BEC34, 0);
                    f32 t261 = t259 * v69;
                    f32 t262 = __builtin_bit_cast(f32, (u32)(t261 != t261 ? 0 : t261 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t261 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t261));
                    f32 t263 = (f32)__builtin_bit_cast(s32, t262);
                    f32 t264 = __builtin_elementwise_fma(t263, v70, t259);
                    f32 t265 = t264 + v70;
                    f32 v71 = At<f32>(G_71013BE478, 0);
                    f32 v72 = At<f32>(G_71013BEB2C, 0);
                    f32 t266 = t264 + v71;
                    f32 t267 = t264 + v72;
                    f32 t268 = v72 - t264;
                    f32 t269 = (t268 >= 0.0f) ? t266 : t264;
                    f32 t270 = (t267 >= 0.0f) ? t265 : t269;
                    m88 = t270;
                }
                m102 = m88;
                m103 = t205;
                m105 = t257;
                m89 = t202;
                m101 = t256;
                m94 = t215;
                m104 = t258;
                goto tail5;
            } else {
                goto tail7;
            }
        }
    }
    tail5:;
    {
        f32 t271 = m102 * m102;
        f32 v73 = At<f32>(G_71013BE5A4, 0);
        f32 t272 = __builtin_elementwise_fma(t271, v73, 1.0f);
        f32 t273 = t271 * t271;
        f32 v74 = At<f32>(G_71013BE69C, 0);
        f32 t274 = __builtin_elementwise_fma(t273, v74, t272);
        f32 t275 = t271 * t273;
        f32 v75 = At<f32>(G_71013BE6E4, 0);
        f32 t276 = __builtin_elementwise_fma(t275, v75, t274);
        f32 t277 = t271 * t275;
        f32 v76 = At<f32>(G_71013BEF78, 0);
        f32 t278 = __builtin_elementwise_fma(t277, v76, t276);
        f32 t279 = m103 * m105;
        f32 t280 = __builtin_elementwise_fma(m89, m101, t279);
        f32 t281 = m103 * m103;
        f32 t282 = __builtin_elementwise_fma(m89, m89, t281);
        f32 t283 = __builtin_elementwise_fma(m94, m104, t280);
        f32 t284 = __builtin_elementwise_fma(m94, m94, t282);
        f32 t285 = t283 * t283;
        f32 t286 = -(t283 * t283);
        f32 t287 = (t283 >= 0.0f) ? t285 : t286;
        f32 t288 = t278 * t278;
        f32 t289 = -(t278 * t278);
        f32 t290 = (t278 >= 0.0f) ? t288 : t289;
        f32 t291 = t284 * t290;
        f32 t292 = m105 * m105;
        f32 t293 = __builtin_elementwise_fma(m101, m101, t292);
        f32 t294 = __builtin_elementwise_fma(m104, m104, t293);
        f32 t295 = t294 * t291;
        if (!(t287 > t295)) {
            goto tail6;
        } else {
            goto tail7;
        }
    }
    tail6:;
    {
        return 0x0;
    }
    tail7:;
    {
        return 0x1;
    }
}
