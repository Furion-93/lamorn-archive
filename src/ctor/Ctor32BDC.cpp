// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_710003225C(void*, u64) __asm__("Fn_710003225C");
u64 Fn_7100033DD0(void*, u64) __asm__("Fn_7100033DD0");

struct Obj32BDC {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
};

u64 Init32BDC(Obj32BDC* self, u64 a1);

// 0x7100032BDC
u64 Init32BDC(Obj32BDC* self, u64 a1) {
    f32 v0 = At<f32>(self, 0x0);
    f32 v1 = At<f32>(self, 0x4);
    f32 v2 = At<f32>(self, 0x30);
    f32 v3 = At<f32>(self, 0x34);
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(self, 0x8);
    f32 v5 = At<f32>(self, 0x38);
    f32 v6 = At<f32>(self, 0x18);
    f32 t1 = v0 - v2;
    f32 v7 = At<f32>(self, 0x10);
    f32 v8 = At<f32>(self, 0x14);
    f32 t2 = v4 - v5;
    f32 t3 = v7 - v2;
    f32 t4 = v8 - v3;
    f32 t5 = v6 - v5;
    f32 t6 = -(t4 * t2);
    f32 t7 = __builtin_elementwise_fma(t0, t5, t6);
    f32 v9 = At<f32>(self, 0x20);
    f32 v10 = At<f32>(self, 0x24);
    f32 t8 = -(t5 * t1);
    f32 t9 = __builtin_elementwise_fma(t2, t3, t8);
    f32 v11 = At<f32>(self, 0x28);
    f32 t10 = v9 - v2;
    f32 t11 = v10 - v3;
    f32 t12 = -(t3 * t0);
    f32 t13 = __builtin_elementwise_fma(t1, t4, t12);
    f32 t14 = v11 - v5;
    f32 v12 = At<f32>(G_71013BEEAC, 0);
    [[gnu::nodebug]] f32 t15 = t9 * t11;
    [[gnu::nodebug]] f32 t16 = __builtin_elementwise_fma(t7, t10, t15);
    f32 t17 = __builtin_elementwise_fma(t13, t14, t16);
    f32 t18 = __builtin_fabsf(t17);
    if (t18 < v12) {
        return Fn_7100033DD0(self, a1);  // cold
    } else {
        f32 v13 = self->mUnk44;
        f32 v14 = self->mUnk48;
        f32 t19 = (t17 >= 0.0f) ? 1.0f : -1.0f;
        f32 t20 = v14 - v3;
        f32 t21 = v13 - v2;
        f32 v15 = self->mUnk4C;
        f32 t22 = -(t19 * t7);
        f32 t23 = -(t19 * t9);
        f32 t24 = -(t19 * t13);
        f32 t25 = v15 - v5;
        [[gnu::nodebug]] f32 t26 = t20 * t23;
        [[gnu::nodebug]] f32 t27 = __builtin_elementwise_fma(t22, t21, t26);
        [[gnu::nodebug]] f32 t28 = __builtin_elementwise_fma(t24, t25, t27);
        if (t28 > 0.0f) {
            u64 v16 = (u64)(s32)self->mUnk40;  // cold
            self->mUnk40 = (u32)(u64)((u64)v16 - 0x1);  // cold
            if (!((u32)(u64)((u64)v16 - 0x1) == 0)) {  // cold
                u64 t29 = (u64)(self) + ((u64)((u64)v16 - 0x1) << 4);  // cold
                u64 v17 = At<u64>((void*)t29, 0x0);  // cold
                u64 v18 = At<u64>((void*)t29, 0x8);  // cold
                At<u64>(self, 0x20) = v17;  // cold
                At<u64>(self, 0x28) = v18;  // cold
            }
            return Fn_710003225C(self, a1);  // cold
        } else {
            f32 t30 = -(t11 * t5);
            f32 t31 = __builtin_elementwise_fma(t4, t14, t30);
            f32 t32 = -(t14 * t3);
            f32 t33 = __builtin_elementwise_fma(t5, t10, t32);
            f32 t34 = -(t10 * t4);
            f32 t35 = __builtin_elementwise_fma(t3, t11, t34);
            f32 t36 = t0 * t33;
            f32 t37 = __builtin_elementwise_fma(t31, t1, t36);
            f32 t38 = __builtin_elementwise_fma(t35, t2, t37);
            f32 t39 = (t38 >= 0.0f) ? 1.0f : -1.0f;
            f32 t40 = -(t39 * t31);
            f32 t41 = -(t39 * t33);
            f32 t42 = -(t39 * t35);
            [[gnu::nodebug]] f32 t43 = t20 * t41;
            f32 t44 = __builtin_elementwise_fma(t40, t21, t43);
            f32 t45 = __builtin_elementwise_fma(t42, t25, t44);
            if (t45 > 0.0f) {
                u64 v19 = (u64)(s32)self->mUnk40;  // cold
                self->mUnk40 = (u32)(u64)((u64)v19 - 0x1);  // cold
                if (!((u32)(u64)((u64)v19 - 0x1) == 0)) {  // cold
                    u64 t46 = (u64)(self) + ((u64)((u64)v19 - 0x1) << 4);  // cold
                    u64 v20 = At<u64>((void*)t46, 0x0);  // cold
                    u64 v21 = At<u64>((void*)t46, 0x8);  // cold
                    At<u64>(self, 0x0) = v20;  // cold
                    At<u64>(self, 0x8) = v21;  // cold
                }
                return Fn_710003225C(self, a1);  // cold
            } else {
                f32 t47 = -(t0 * t14);
                f32 t48 = __builtin_elementwise_fma(t11, t2, t47);
                [[gnu::nodebug]] f32 t49 = -(t2 * t10);
                f32 t50 = __builtin_elementwise_fma(t14, t1, t49);
                f32 t51 = -(t1 * t11);
                f32 t52 = __builtin_elementwise_fma(t10, t0, t51);
                f32 t53 = t4 * t50;
                f32 t54 = __builtin_elementwise_fma(t48, t3, t53);
                f32 t55 = __builtin_elementwise_fma(t52, t5, t54);
                f32 t56 = (t55 >= 0.0f) ? 1.0f : -1.0f;
                f32 t57 = -(t56 * t48);
                f32 t58 = -(t56 * t50);
                f32 t59 = -(t56 * t52);
                f32 t60 = t20 * t58;
                f32 t61 = __builtin_elementwise_fma(t57, t21, t60);
                f32 t62 = __builtin_elementwise_fma(t59, t25, t61);
                if (t62 > 0.0f) {
                    u64 v22 = (u64)(s32)self->mUnk40;  // cold
                    self->mUnk40 = (u32)(u64)((u64)v22 - 0x1);  // cold
                    if (!((u32)(u64)((u64)v22 - 0x1) == 0)) {  // cold
                        u64 t63 = (u64)(self) + ((u64)((u64)v22 - 0x1) << 4);  // cold
                        u64 v23 = At<u64>((void*)t63, 0x0);  // cold
                        u64 v24 = At<u64>((void*)t63, 0x8);  // cold
                        At<u64>(self, 0x10) = v23;  // cold
                        At<u64>(self, 0x18) = v24;  // cold
                    }
                    return Fn_710003225C(self, a1);  // cold
                } else {
                    f32 t64 = __builtin_fabsf(v13);
                    f32 v25 = At<f32>(G_71013BEE0C, 0);
                    if (!(t64 < v25)) {
                        f32 t65 = v7 - v0;
                        f32 t66 = v8 - v1;
                        f32 t67 = v6 - v4;
                        f32 t68 = v9 - v0;
                        f32 t69 = v10 - v1;
                        f32 t70 = v11 - v4;
                        f32 t71 = -(t69 * t67);
                        f32 t72 = __builtin_elementwise_fma(t66, t70, t71);
                        f32 t73 = -(t70 * t65);
                        f32 t74 = __builtin_elementwise_fma(t67, t68, t73);
                        [[gnu::nodebug]] f32 t75 = -(t68 * t66);
                        f32 t76 = __builtin_elementwise_fma(t65, t69, t75);
                        f32 t77 = t0 * t74;
                        f32 t78 = __builtin_elementwise_fma(t1, t72, t77);
                        f32 t79 = __builtin_elementwise_fma(t2, t76, t78);
                        f32 m2;
                        f32 m1;
                        f32 m0;
                        if (!(t79 < 0.0f)) {
                            m2 = t74;
                            m1 = t72;
                            m0 = t76;
                        } else {
                            f32 t80 = -(t72);
                            f32 t81 = -(t74);
                            f32 t82 = -(t76);
                            m2 = t81;
                            m1 = t80;
                            m0 = t82;
                        }
                        f32 t83 = v13 - v9;
                        f32 t84 = v14 - v10;
                        f32 t85 = v15 - v11;
                        v4f t86 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m1, vdupq_n_f32(0), 0), 1);
                        f32 t87 = t84 * m2;
                        f32 t88 = __builtin_elementwise_fma(m1, t83, t87);
                        f32 t89 = __builtin_elementwise_fma(m0, t85, t88);
                        if (t89 > 0.0f) {
                            u32 t90 = __builtin_bit_cast(u32, vgetq_lane_f32(t86, 0));  // cold
                            if ((u32)(0x7F800000u & (u32)~t90) == 0) {  // cold
                                return 0x1;  // cold
                            } else {
                                f32 t91 = vgetq_lane_f32(t86, 1);  // cold
                                u32 t92 = __builtin_bit_cast(u32, t91);  // cold
                                if ((u32)(0x7F800000u & (u32)~t92) == 0) {  // cold
                                    return 0x1;  // cold
                                } else {
                                    u32 t93 = __builtin_bit_cast(u32, m0);  // cold
                                    if ((u32)(0x7F800000u & (u32)~t93) == 0) {  // cold
                                        return 0x1;  // cold
                                    } else {
                                        f32 t94 = t91 * t91;  // cold
                                        f32 t95 = __builtin_elementwise_fma(vgetq_lane_f32(t86, 0), vgetq_lane_f32(t86, 0), t94);  // cold
                                        f32 v26 = At<f32>(G_71013BE960, 0);  // cold
                                        f32 t96 = __builtin_elementwise_fma(m0, m0, t95);  // cold
                                        if (!(t96 >= v26)) {  // cold
                                            return 0x1;  // cold
                                        } else {
                                            v4f t97 = vcombine_f32(vget_low_f32(vmulq_f32(t86, t86)), vdup_n_f32(0));  // cold
                                            v4f t98 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                                            v4f t99 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t98), 0), vreinterpretq_u64_f32(t86), 1));  // cold
                                            v4f t100 = vcombine_f32(vget_low_f32(vmulq_f32(t98, t98)), vdup_n_f32(0));  // cold
                                            v4f t101 = vcombine_f32(vget_low_f32(vaddq_f32(t100, t97)), vdup_n_f32(0));  // cold
                                            v4f t102 = vcombine_f32(vpadd_f32(vget_low_f32(t101), vget_low_f32(t101)), vdup_n_f32(0));  // cold
                                            v4f t103 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t102)), vdup_n_f32(0));  // cold
                                            v4f t104 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t103)), vdup_n_f32(0));  // cold
                                            v4f t105 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t102, t104)), vdup_n_f32(0));  // cold
                                            v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t103, t105)), vdup_n_f32(0));  // cold
                                            v4f t107 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t106)), vdup_n_f32(0));  // cold
                                            v4f t108 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t102, t107)), vdup_n_f32(0));  // cold
                                            v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t106, t108)), vdup_n_f32(0));  // cold
                                            v4f t110 = vmulxq_laneq_f32(t99, t109, 0);  // cold
                                            f32 t111 = t84 * vgetq_lane_f32(t110, 1);  // cold
                                            f32 t112 = __builtin_elementwise_fma(t83, vgetq_lane_f32(t110, 0), t111);  // cold
                                            f32 t113 = __builtin_elementwise_fma(t85, vgetq_lane_f32(t110, 2), t112);  // cold
                                            f32 t114 = __builtin_fabsf(t113);  // cold
                                            if (t114 < v12) {  // cold
                                                return 0x1;  // cold
                                            } else {
                                                u64 v27 = (u64)(s32)self->mUnk40;  // cold
                                                self->mUnk40 = (u32)(u64)((u64)v27 - 0x1);  // cold
                                                if (!((u32)(u64)((u64)v27 - 0x1) == 0)) {  // cold
                                                    u64 t115 = (u64)(self) + ((u64)((u64)v27 - 0x1) << 4);  // cold
                                                    u64 v28 = At<u64>((void*)t115, 0x0);  // cold
                                                    u64 v29 = At<u64>((void*)t115, 0x8);  // cold
                                                    At<u64>(self, 0x30) = v28;  // cold
                                                    At<u64>(self, 0x38) = v29;  // cold
                                                }
                                                return Fn_710003225C(self, a1);  // cold
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            return 0x1;
                        }
                    } else {
                        f32 t116 = __builtin_fabsf(v14);
                        if (!(t116 < v25)) {
                            f32 t117 = v7 - v0;
                            f32 t118 = v8 - v1;
                            f32 t119 = v6 - v4;
                            f32 t120 = v9 - v0;
                            f32 t121 = v10 - v1;
                            f32 t122 = v11 - v4;
                            f32 t123 = -(t121 * t119);
                            f32 t124 = __builtin_elementwise_fma(t118, t122, t123);
                            f32 t125 = -(t122 * t117);
                            f32 t126 = __builtin_elementwise_fma(t119, t120, t125);
                            [[gnu::nodebug]] f32 t127 = -(t120 * t118);
                            f32 t128 = __builtin_elementwise_fma(t117, t121, t127);
                            f32 t129 = t0 * t126;
                            f32 t130 = __builtin_elementwise_fma(t1, t124, t129);
                            f32 t131 = __builtin_elementwise_fma(t2, t128, t130);
                            f32 m5;
                            f32 m4;
                            f32 m3;
                            if (!(t131 < 0.0f)) {
                                m5 = t126;
                                m4 = t124;
                                m3 = t128;
                            } else {
                                f32 t132 = -(t124);
                                f32 t133 = -(t126);
                                f32 t134 = -(t128);
                                m5 = t133;
                                m4 = t132;
                                m3 = t134;
                            }
                            f32 t135 = v13 - v9;
                            f32 t136 = v14 - v10;
                            f32 t137 = v15 - v11;
                            v4f t138 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m5, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m4, vdupq_n_f32(0), 0), 1);
                            f32 t139 = t136 * m5;
                            f32 t140 = __builtin_elementwise_fma(m4, t135, t139);
                            f32 t141 = __builtin_elementwise_fma(m3, t137, t140);
                            if (t141 > 0.0f) {
                                u32 t142 = __builtin_bit_cast(u32, vgetq_lane_f32(t138, 0));  // cold
                                if ((u32)(0x7F800000u & (u32)~t142) == 0) {  // cold
                                    return 0x1;  // cold
                                } else {
                                    f32 t143 = vgetq_lane_f32(t138, 1);  // cold
                                    u32 t144 = __builtin_bit_cast(u32, t143);  // cold
                                    if ((u32)(0x7F800000u & (u32)~t144) == 0) {  // cold
                                        return 0x1;  // cold
                                    } else {
                                        u32 t145 = __builtin_bit_cast(u32, m3);  // cold
                                        if ((u32)(0x7F800000u & (u32)~t145) == 0) {  // cold
                                            return 0x1;  // cold
                                        } else {
                                            f32 t146 = t143 * t143;  // cold
                                            f32 t147 = __builtin_elementwise_fma(vgetq_lane_f32(t138, 0), vgetq_lane_f32(t138, 0), t146);  // cold
                                            f32 v30 = At<f32>(G_71013BE960, 0);  // cold
                                            f32 t148 = __builtin_elementwise_fma(m3, m3, t147);  // cold
                                            if (!(t148 >= v30)) {  // cold
                                                return 0x1;  // cold
                                            } else {
                                                v4f t149 = vcombine_f32(vget_low_f32(vmulq_f32(t138, t138)), vdup_n_f32(0));  // cold
                                                v4f t150 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                                                v4f t151 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t150), 0), vreinterpretq_u64_f32(t138), 1));  // cold
                                                v4f t152 = vcombine_f32(vget_low_f32(vmulq_f32(t150, t150)), vdup_n_f32(0));  // cold
                                                v4f t153 = vcombine_f32(vget_low_f32(vaddq_f32(t152, t149)), vdup_n_f32(0));  // cold
                                                v4f t154 = vcombine_f32(vpadd_f32(vget_low_f32(t153), vget_low_f32(t153)), vdup_n_f32(0));  // cold
                                                v4f t155 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t154)), vdup_n_f32(0));  // cold
                                                v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t155)), vdup_n_f32(0));  // cold
                                                v4f t157 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t154, t156)), vdup_n_f32(0));  // cold
                                                v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t157)), vdup_n_f32(0));  // cold
                                                v4f t159 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t158)), vdup_n_f32(0));  // cold
                                                v4f t160 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t154, t159)), vdup_n_f32(0));  // cold
                                                v4f t161 = vcombine_f32(vget_low_f32(vmulq_f32(t158, t160)), vdup_n_f32(0));  // cold
                                                v4f t162 = vmulxq_laneq_f32(t151, t161, 0);  // cold
                                                f32 t163 = t136 * vgetq_lane_f32(t162, 1);  // cold
                                                f32 t164 = __builtin_elementwise_fma(t135, vgetq_lane_f32(t162, 0), t163);  // cold
                                                f32 t165 = __builtin_elementwise_fma(t137, vgetq_lane_f32(t162, 2), t164);  // cold
                                                f32 t166 = __builtin_fabsf(t165);  // cold
                                                if (t166 < v12) {  // cold
                                                    return 0x1;  // cold
                                                } else {
                                                    u64 v31 = (u64)(s32)self->mUnk40;  // cold
                                                    self->mUnk40 = (u32)(u64)((u64)v31 - 0x1);  // cold
                                                    if (!((u32)(u64)((u64)v31 - 0x1) == 0)) {  // cold
                                                        u64 t167 = (u64)(self) + ((u64)((u64)v31 - 0x1) << 4);  // cold
                                                        u64 v32 = At<u64>((void*)t167, 0x0);  // cold
                                                        u64 v33 = At<u64>((void*)t167, 0x8);  // cold
                                                        At<u64>(self, 0x30) = v32;  // cold
                                                        At<u64>(self, 0x38) = v33;  // cold
                                                    }
                                                    return Fn_710003225C(self, a1);  // cold
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                return 0x1;
                            }
                        } else {
                            f32 t168 = __builtin_fabsf(v15);
                            if (t168 < v25) {
                                return 0x1;
                            } else {
                                f32 t169 = v7 - v0;
                                f32 t170 = v8 - v1;
                                f32 t171 = v6 - v4;
                                f32 t172 = v9 - v0;
                                f32 t173 = v10 - v1;
                                f32 t174 = v11 - v4;
                                f32 t175 = -(t173 * t171);
                                f32 t176 = __builtin_elementwise_fma(t170, t174, t175);
                                f32 t177 = -(t174 * t169);
                                f32 t178 = __builtin_elementwise_fma(t171, t172, t177);
                                [[gnu::nodebug]] f32 t179 = -(t172 * t170);
                                f32 t180 = __builtin_elementwise_fma(t169, t173, t179);
                                f32 t181 = t0 * t178;
                                f32 t182 = __builtin_elementwise_fma(t1, t176, t181);
                                f32 t183 = __builtin_elementwise_fma(t2, t180, t182);
                                f32 m8;
                                f32 m7;
                                f32 m6;
                                if (!(t183 < 0.0f)) {
                                    m8 = t178;
                                    m7 = t176;
                                    m6 = t180;
                                } else {
                                    f32 t184 = -(t176);
                                    f32 t185 = -(t178);
                                    f32 t186 = -(t180);
                                    m8 = t185;
                                    m7 = t184;
                                    m6 = t186;
                                }
                                f32 t187 = v13 - v9;
                                f32 t188 = v14 - v10;
                                f32 t189 = v15 - v11;
                                v4f t190 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(m7, vdupq_n_f32(0), 0), 1);
                                f32 t191 = t188 * m8;
                                f32 t192 = __builtin_elementwise_fma(m7, t187, t191);
                                f32 t193 = __builtin_elementwise_fma(m6, t189, t192);
                                if (t193 > 0.0f) {
                                    u32 t194 = __builtin_bit_cast(u32, vgetq_lane_f32(t190, 0));  // cold
                                    if ((u32)(0x7F800000u & (u32)~t194) == 0) {  // cold
                                        return 0x1;  // cold
                                    } else {
                                        f32 t195 = vgetq_lane_f32(t190, 1);  // cold
                                        u32 t196 = __builtin_bit_cast(u32, t195);  // cold
                                        if ((u32)(0x7F800000u & (u32)~t196) == 0) {  // cold
                                            return 0x1;  // cold
                                        } else {
                                            u32 t197 = __builtin_bit_cast(u32, m6);  // cold
                                            if ((u32)(0x7F800000u & (u32)~t197) == 0) {  // cold
                                                return 0x1;  // cold
                                            } else {
                                                f32 t198 = t195 * t195;  // cold
                                                f32 t199 = __builtin_elementwise_fma(vgetq_lane_f32(t190, 0), vgetq_lane_f32(t190, 0), t198);  // cold
                                                f32 v34 = At<f32>(G_71013BE960, 0);  // cold
                                                f32 t200 = __builtin_elementwise_fma(m6, m6, t199);  // cold
                                                if (!(t200 >= v34)) {  // cold
                                                    return 0x1;  // cold
                                                } else {
                                                    v4f t201 = vcombine_f32(vget_low_f32(vmulq_f32(t190, t190)), vdup_n_f32(0));  // cold
                                                    v4f t202 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m6, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                                                    v4f t203 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t202), 0), vreinterpretq_u64_f32(t190), 1));  // cold
                                                    v4f t204 = vcombine_f32(vget_low_f32(vmulq_f32(t202, t202)), vdup_n_f32(0));  // cold
                                                    v4f t205 = vcombine_f32(vget_low_f32(vaddq_f32(t204, t201)), vdup_n_f32(0));  // cold
                                                    v4f t206 = vcombine_f32(vpadd_f32(vget_low_f32(t205), vget_low_f32(t205)), vdup_n_f32(0));  // cold
                                                    v4f t207 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t206)), vdup_n_f32(0));  // cold
                                                    v4f t208 = vcombine_f32(vget_low_f32(vmulq_f32(t207, t207)), vdup_n_f32(0));  // cold
                                                    v4f t209 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t206, t208)), vdup_n_f32(0));  // cold
                                                    v4f t210 = vcombine_f32(vget_low_f32(vmulq_f32(t207, t209)), vdup_n_f32(0));  // cold
                                                    v4f t211 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t210)), vdup_n_f32(0));  // cold
                                                    v4f t212 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t206, t211)), vdup_n_f32(0));  // cold
                                                    v4f t213 = vcombine_f32(vget_low_f32(vmulq_f32(t210, t212)), vdup_n_f32(0));  // cold
                                                    v4f t214 = vmulxq_laneq_f32(t203, t213, 0);  // cold
                                                    f32 t215 = t188 * vgetq_lane_f32(t214, 1);  // cold
                                                    f32 t216 = __builtin_elementwise_fma(t187, vgetq_lane_f32(t214, 0), t215);  // cold
                                                    f32 t217 = __builtin_elementwise_fma(t189, vgetq_lane_f32(t214, 2), t216);  // cold
                                                    f32 t218 = __builtin_fabsf(t217);  // cold
                                                    if (t218 < v12) {  // cold
                                                        return 0x1;  // cold
                                                    } else {
                                                        u64 v35 = (u64)(s32)self->mUnk40;  // cold
                                                        self->mUnk40 = (u32)(u64)((u64)v35 - 0x1);  // cold
                                                        if (!((u32)(u64)((u64)v35 - 0x1) == 0)) {  // cold
                                                            u64 t219 = (u64)(self) + ((u64)((u64)v35 - 0x1) << 4);  // cold
                                                            u64 v36 = At<u64>((void*)t219, 0x0);  // cold
                                                            u64 v37 = At<u64>((void*)t219, 0x8);  // cold
                                                            At<u64>(self, 0x30) = v36;  // cold
                                                            At<u64>(self, 0x38) = v37;  // cold
                                                        }
                                                        return Fn_710003225C(self, a1);  // cold
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    return 0x1;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
