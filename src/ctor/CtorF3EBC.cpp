// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF3EBC {
    u8 mPad0[0x10];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

u32 Fn_71000F3EBC(ObjF3EBC* self, u8* a1) __asm__("Fn_71000F3EBC");

// 0x71000F3EBC
u32 Fn_71000F3EBC(ObjF3EBC* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    f32 v3 = At<f32>(a1, 0xC);
    f32 v4 = At<f32>(a1, 0x10);
    f32 v5 = At<f32>(a1, 0x14);
    f32 v6 = At<f32>(self, 0xC);
    f32 v7 = self->mUnk10;
    f32 t0 = v3 - v0;
    f32 t1 = v3 + v0;
    f32 t2 = v4 - v1;
    f32 t3 = v4 + v1;
    f32 t4 = v5 + v2;
    f32 v8 = self->mUnk1C;
    f32 v9 = self->mUnk20;
    f64 v10 = At<f64>(self, 0x0);
    f32 t5 = v5 - v2;
    f32 t6 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v10)));
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)), 1);
    f32 t8 = t1 * 0.5f;
    f32 t9 = t3 * 0.5f;
    f32 t10 = t4 * 0.5f;
    f32 t11 = t0 * 0.5f;
    f32 t12 = t2 * 0.5f;
    f32 t13 = t5 * 0.5f;
    f32 t14 = t8 - v6;
    f32 v11 = self->mUnk2C;
    f32 v12 = self->mUnk30;
    f32 t15 = t9 - v8;
    f32 t16 = __builtin_fabsf(v7);
    f32 t17 = t16 * t12;
    f32 t18 = t10 - v11;
    v4f t19 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 1);
    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v9, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t19)), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t21)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t22)), vdup_n_f32(0));
    f32 t25 = __builtin_elementwise_fma(t11, t6, t17);
    v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
    f32 t27 = __builtin_fabsf(v9);
    f32 t28 = __builtin_elementwise_fma(t13, t27, t25);
    f32 t29 = __builtin_fabsf(vgetq_lane_f32(t26, 0));
    f32 t30 = t28 + v12;
    f32 t31 = t30 + 1.1920928955078125e-07f;
    if (t29 > t31) {
        return 0x0;  // cold
    } else {
        f64 v13 = At<f64>(self, 0x4);
        f32 v14 = self->mUnk14;
        f32 v15 = self->mUnk24;
        f32 t32 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v13)));
        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 t34 = __builtin_fabsf(v14);
        f32 t35 = __builtin_fabsf(v15);
        v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0)), 1);
        f32 t37 = t34 * t12;
        f32 t38 = __builtin_elementwise_fma(t11, t32, t37);
        f32 t39 = __builtin_elementwise_fma(t13, t35, t38);
        v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t42 = vcombine_f32(vget_low_f32(vaddq_f32(t40, t41)), vdup_n_f32(0));
        f32 v16 = self->mUnk34;
        f32 t43 = t39 + v16;
        v4f t44 = vcombine_f32(vpadd_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
        f32 t45 = t43 + 1.1920928955078125e-07f;
        f32 t46 = __builtin_fabsf(vgetq_lane_f32(t44, 0));
        u32 m200;
        f32 m184;
        f32 m185;
        f32 m187;
        if (t46 > t45) {
            m200 = 0x0;  // cold
            m184 = v9;  // cold
            m185 = v7;  // cold
            m187 = t11;  // cold
        } else {
            f64 v17 = At<f64>(self, 0x8);
            f32 v18 = self->mUnk18;
            f32 v19 = self->mUnk28;
            v4f t47 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v19, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t47), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v18, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 1);
            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t49), vget_low_f32(t19)), vdup_n_f32(0));
            f32 v20 = self->mUnk38;
            v4f t51 = vcombine_f32(vget_low_f32(vaddq_f32(t48, t50)), vdup_n_f32(0));
            f32 t52 = __builtin_fabsf(v18);
            f32 t53 = t52 * t12;
            v4f t54 = vcombine_f32(vpadd_f32(vget_low_f32(t51), vget_low_f32(t51)), vdup_n_f32(0));
            f32 t55 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v17)));
            f32 t56 = __builtin_elementwise_fma(t11, t55, t53);
            f32 t57 = __builtin_fabsf(v19);
            f32 t58 = __builtin_fabsf(vgetq_lane_f32(t54, 0));
            f32 t59 = __builtin_elementwise_fma(t13, t57, t56);
            f32 t60 = t59 + v20;
            f32 t61 = t60 + 1.1920928955078125e-07f;
            u32 m183;
            f32 m166;
            f32 m167;
            f32 m173;
            if (t58 > t61) {
                m183 = 0x0;  // cold
                m166 = v9;  // cold
                m167 = v7;  // cold
                m173 = t11;  // cold
            } else {
                f32 t62 = t32 * v16;
                f32 t63 = __builtin_elementwise_fma(v12, t6, t62);
                v4f t64 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v13, vdupq_n_f64(0), 0))), vget_low_f32(t44)), vdup_n_f32(0));
                f32 t65 = __builtin_elementwise_fma(v20, t55, t63);
                f32 t66 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v10)), vgetq_lane_f32(t64, 0));
                f32 t67 = __builtin_elementwise_fma(vgetq_lane_f32(t54, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v17)), t66);
                f32 t68 = t11 + t65;
                f32 t69 = t68 + 1.1920928955078125e-07f;
                f32 t70 = __builtin_fabsf(t67);
                u32 m165;
                f32 m148;
                f32 m149;
                f32 m155;
                if (t70 > t69) {
                    m165 = 0x0;  // cold
                    m148 = v9;  // cold
                    m149 = v7;  // cold
                    m155 = t11;  // cold
                } else {
                    f32 t71 = t34 * v16;
                    f32 t72 = __builtin_elementwise_fma(v12, t16, t71);
                    f32 t73 = v14 * vgetq_lane_f32(t44, 0);
                    f32 t74 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), v7, t73);
                    f32 t75 = __builtin_elementwise_fma(v20, t52, t72);
                    f32 t76 = __builtin_elementwise_fma(vgetq_lane_f32(t54, 0), v18, t74);
                    f32 t77 = t12 + t75;
                    f32 t78 = __builtin_fabsf(t76);
                    f32 t79 = t77 + 1.1920928955078125e-07f;
                    u32 m147;
                    f32 m130;
                    f32 m131;
                    f32 m137;
                    if (t78 > t79) {
                        m147 = 0x0;  // cold
                        m130 = v9;  // cold
                        m131 = v7;  // cold
                        m137 = t11;  // cold
                    } else {
                        f32 t80 = t35 * v16;
                        f32 t81 = __builtin_elementwise_fma(v12, t27, t80);
                        f32 t82 = v15 * vgetq_lane_f32(t44, 0);
                        f32 t83 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), v9, t82);
                        f32 t84 = __builtin_elementwise_fma(v20, t57, t81);
                        f32 t85 = __builtin_elementwise_fma(vgetq_lane_f32(t54, 0), v19, t83);
                        f32 t86 = t13 + t84;
                        f32 t87 = __builtin_fabsf(t85);
                        f32 t88 = t86 + 1.1920928955078125e-07f;
                        u32 m129;
                        f32 m112;
                        f32 m113;
                        f32 m119;
                        if (t87 > t88) {
                            m129 = 0x0;  // cold
                            m112 = v9;  // cold
                            m113 = v7;  // cold
                            m119 = t11;  // cold
                        } else {
                            f32 t89 = t32 * v20;
                            f32 t90 = __builtin_elementwise_fma(v16, t55, t89);
                            f32 t91 = t16 * t13;
                            f32 t92 = __builtin_elementwise_fma(t12, t27, t91);
                            f32 t93 = -(vgetq_lane_f32(t44, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v17)));
                            f32 t94 = __builtin_elementwise_fma(vgetq_lane_f32(t54, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v13)), t93);
                            f32 t95 = t92 + t90;
                            f32 t96 = __builtin_fabsf(t94);
                            f32 t97 = t95 + 1.1920928955078125e-07f;
                            u32 m111;
                            f32 m94;
                            f32 m95;
                            f32 m101;
                            if (t96 > t97) {
                                m111 = 0x0;  // cold
                                m94 = v9;  // cold
                                m95 = v7;  // cold
                                m101 = t11;  // cold
                            } else {
                                f32 t98 = t34 * v20;
                                f32 t99 = __builtin_elementwise_fma(v16, t52, t98);
                                f32 t100 = t6 * t13;
                                f32 t101 = __builtin_elementwise_fma(t11, t27, t100);
                                f32 t102 = -(vgetq_lane_f32(t44, 0));
                                f32 t103 = v18 * t102;
                                f32 t104 = __builtin_elementwise_fma(vgetq_lane_f32(t54, 0), v14, t103);
                                f32 t105 = t101 + t99;
                                f32 t106 = __builtin_fabsf(t104);
                                f32 t107 = t105 + 1.1920928955078125e-07f;
                                u32 m93;
                                f32 m76;
                                f32 m77;
                                f32 m83;
                                if (t106 > t107) {
                                    m93 = 0x0;  // cold
                                    m76 = v9;  // cold
                                    m77 = v7;  // cold
                                    m83 = t11;  // cold
                                } else {
                                    f32 t108 = t35 * v20;
                                    f32 t109 = __builtin_elementwise_fma(v16, t57, t108);
                                    f32 t110 = t6 * t12;
                                    f32 t111 = __builtin_elementwise_fma(t11, t16, t110);
                                    f32 t112 = v19 * t102;
                                    f32 t113 = __builtin_elementwise_fma(vgetq_lane_f32(t54, 0), v15, t112);
                                    f32 t114 = t111 + t109;
                                    f32 t115 = __builtin_fabsf(t113);
                                    f32 t116 = t114 + 1.1920928955078125e-07f;
                                    u32 m75;
                                    f32 m58;
                                    f32 m59;
                                    f32 m65;
                                    if (t115 > t116) {
                                        m75 = 0x0;  // cold
                                        m58 = v9;  // cold
                                        m59 = v7;  // cold
                                        m65 = t11;  // cold
                                    } else {
                                        f32 t117 = t6 * v20;
                                        f32 t118 = __builtin_elementwise_fma(v12, t55, t117);
                                        f32 t119 = t34 * t13;
                                        f32 t120 = __builtin_elementwise_fma(t12, t35, t119);
                                        f32 t121 = -(vgetq_lane_f32(t54, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v10)));
                                        f32 t122 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v17)), t121);
                                        f32 t123 = t120 + t118;
                                        f32 t124 = __builtin_fabsf(t122);
                                        f32 t125 = t123 + 1.1920928955078125e-07f;
                                        u32 m57;
                                        f32 m40;
                                        f32 m41;
                                        f32 m46;
                                        if (t124 > t125) {
                                            m57 = 0x0;  // cold
                                            m40 = v9;  // cold
                                            m41 = v7;  // cold
                                            m46 = t11;  // cold
                                        } else {
                                            f32 t126 = -(vgetq_lane_f32(t54, 0));
                                            f32 t127 = t16 * v20;
                                            f32 t128 = __builtin_elementwise_fma(v12, t52, t127);
                                            f32 t129 = t32 * t13;
                                            f32 t130 = __builtin_elementwise_fma(t11, t35, t129);
                                            f32 t131 = v7 * t126;
                                            f32 t132 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), v18, t131);
                                            f32 t133 = t130 + t128;
                                            f32 t134 = __builtin_fabsf(t132);
                                            f32 t135 = t133 + 1.1920928955078125e-07f;
                                            u32 m39;
                                            f32 m25;
                                            f32 m26;
                                            f32 m29;
                                            if (t134 > t135) {
                                                m39 = 0x0;  // cold
                                                m25 = v9;  // cold
                                                m26 = v7;  // cold
                                                m29 = t11;  // cold
                                            } else {
                                                f32 t136 = t27 * v20;
                                                f32 t137 = __builtin_elementwise_fma(v12, t57, t136);
                                                f32 t138 = t32 * t12;
                                                f32 t139 = __builtin_elementwise_fma(t11, t34, t138);
                                                f32 t140 = v9 * t126;
                                                f32 t141 = __builtin_elementwise_fma(vgetq_lane_f32(t26, 0), v19, t140);
                                                f32 t142 = t139 + t137;
                                                f32 t143 = __builtin_fabsf(t141);
                                                f32 t144 = t142 + 1.1920928955078125e-07f;
                                                u32 m24;
                                                f32 m14;
                                                f32 m15;
                                                f32 m17;
                                                if (t143 > t144) {
                                                    m24 = 0x0;  // cold
                                                    m14 = v9;  // cold
                                                    m15 = v7;  // cold
                                                    m17 = t11;  // cold
                                                } else {
                                                    f32 t145 = t6 * v16;
                                                    f32 t146 = __builtin_elementwise_fma(v12, t32, t145);
                                                    f32 t147 = t52 * t13;
                                                    f32 t148 = __builtin_elementwise_fma(t12, t57, t147);
                                                    f32 t149 = -(vgetq_lane_f32(t26, 0) * __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v13)));
                                                    f32 t150 = __builtin_elementwise_fma(vgetq_lane_f32(t44, 0), __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, v10)), t149);
                                                    f32 t151 = t148 + t146;
                                                    f32 t152 = __builtin_fabsf(t150);
                                                    f32 t153 = t151 + 1.1920928955078125e-07f;
                                                    u32 m13;
                                                    f32 m5;
                                                    f32 m6;
                                                    f32 m8;
                                                    if (t152 > t153) {
                                                        m13 = 0x0;  // cold
                                                        m5 = v9;  // cold
                                                        m6 = v7;  // cold
                                                        m8 = t11;  // cold
                                                    } else {
                                                        f32 t154 = -(vgetq_lane_f32(t26, 0));
                                                        f32 t155 = t16 * v16;
                                                        f32 t156 = __builtin_elementwise_fma(v12, t34, t155);
                                                        f32 t157 = t55 * t13;
                                                        f32 t158 = __builtin_elementwise_fma(t11, t57, t157);
                                                        f32 t159 = v14 * t154;
                                                        f32 t160 = __builtin_elementwise_fma(vgetq_lane_f32(t44, 0), v7, t159);
                                                        f32 t161 = t158 + t156;
                                                        f32 t162 = __builtin_fabsf(t160);
                                                        f32 t163 = t161 + 1.1920928955078125e-07f;
                                                        u32 m4;
                                                        f32 m0;
                                                        f32 m1;
                                                        f32 m2;
                                                        if (t162 > t163) {
                                                            m4 = 0x0;  // cold
                                                            m0 = v9;  // cold
                                                            m1 = t162;  // cold
                                                            m2 = t11;  // cold
                                                        } else {
                                                            f32 t164 = t27 * v16;
                                                            f32 t165 = __builtin_elementwise_fma(v12, t35, t164);
                                                            f32 t166 = t55 * t12;
                                                            f32 t167 = __builtin_elementwise_fma(t11, t52, t166);
                                                            f32 t168 = v15 * t154;
                                                            f32 t169 = __builtin_elementwise_fma(vgetq_lane_f32(t44, 0), v9, t168);
                                                            f32 t170 = t167 + t165;
                                                            f32 t171 = __builtin_fabsf(t169);
                                                            f32 t172 = t170 + 1.1920928955078125e-07f;
                                                            u32 t173 = (u32)((!(t171 > t172)) ? 1 : 0);
                                                            m4 = t173;
                                                            m0 = t171;
                                                            m1 = t172;
                                                            m2 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                                                        }
                                                        m13 = m4;
                                                        m5 = m0;
                                                        m6 = m1;
                                                        m8 = m2;
                                                    }
                                                    m24 = m13;
                                                    m14 = m5;
                                                    m15 = m6;
                                                    m17 = m8;
                                                }
                                                m39 = m24;
                                                m25 = m14;
                                                m26 = m15;
                                                m29 = m17;
                                            }
                                            m57 = m39;
                                            m40 = m25;
                                            m41 = m26;
                                            m46 = m29;
                                        }
                                        m75 = m57;
                                        m58 = m40;
                                        m59 = m41;
                                        m65 = m46;
                                    }
                                    m93 = m75;
                                    m76 = m58;
                                    m77 = m59;
                                    m83 = m65;
                                }
                                m111 = m93;
                                m94 = m76;
                                m95 = m77;
                                m101 = m83;
                            }
                            m129 = m111;
                            m112 = m94;
                            m113 = m95;
                            m119 = m101;
                        }
                        m147 = m129;
                        m130 = m112;
                        m131 = m113;
                        m137 = m119;
                    }
                    m165 = m147;
                    m148 = m130;
                    m149 = m131;
                    m155 = m137;
                }
                m183 = m165;
                m166 = m148;
                m167 = m149;
                m173 = m155;
            }
            m200 = m183;
            m184 = m166;
            m185 = m167;
            m187 = m173;
        }
        return m200;
    }
}
