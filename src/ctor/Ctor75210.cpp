// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEDB8 __asm__("g_71013BEDB8");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEB0 __asm__("g_71013BEEB0");
extern u8 G_71013CE8D8[] __asm__("g_71013CE8D8");
extern u8 G_71013CE914[] __asm__("g_71013CE914");
u64 Fn_TripleEntryArrays_RemoveSwap(void*, u64) __asm__("_ZN17TripleEntryArrays10RemoveSwapEl");

struct Obj75210 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x94];
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
};

u64 Init75210(Obj75210* self);

// 0x7100075210
u64 Init75210(Obj75210* self) {
    alignas(16) u8 frame[0xF0];
    u32 v0 = self->mUnk40;
    if (v0 != 0x4u) {
        return (u64)(u64)self;
    } else {
        f32 v1 = self->mUnk10;
        f32 v2 = self->mUnk14;
        f32 v3 = self->mUnk18;
        f32 v4 = self->mUnk20;
        f32 v5 = self->mUnk24;
        f32 t0 = v5 - v2;
        f32 v6 = self->mUnk28;
        f32 v7 = self->mUnk38;
        f32 t1 = v4 - v1;
        f32 v8 = self->mUnk30;
        f32 v9 = self->mUnk34;
        f32 t2 = v6 - v3;
        f32 t3 = v8 - v1;
        f32 t4 = v9 - v2;
        f32 t5 = v7 - v3;
        f32 t6 = -(t4 * t2);
        f32 t7 = __builtin_elementwise_fma(t0, t5, t6);
        f32 v10 = self->mUnk00;
        f32 v11 = self->mUnk04;
        f32 t8 = -(t5 * t1);
        f32 t9 = __builtin_elementwise_fma(t2, t3, t8);
        f32 v12 = self->mUnk08;
        f32 t10 = -(t3 * t0);
        f32 t11 = __builtin_elementwise_fma(t1, t4, t10);
        f32 t12 = v10 - v1;
        f32 t13 = v11 - v2;
        f32 t14 = v12 - v3;
        f32 t15 = t13 * t9;
        f32 t16 = __builtin_elementwise_fma(t12, t7, t15);
        f32 t17 = __builtin_elementwise_fma(t14, t11, t16);
        f32 t18 = __builtin_fabsf(t17);
        f32 v13 = G_71013BEE0C;
        u32 m278;
        if (t18 < v13) {
            f32 v14 = self->mUnkD8;
            f32 v15 = self->mUnkDC;
            f32 v16 = self->mUnkE0;
            u32 m36;
            u64 l0 = (u64)(u64)G_71013CE8D8;
            u64 l1 = 0x0;
            for (;;) {
                u64 v17 = (u64)(s32)At<u32>((void*)l0, -0x8);
                u64 v18 = (u64)(s32)At<u32>((void*)l0, -0x4);
                u64 t19 = (u64)((u64)(u64)self + (v17 << 4));
                f32 v19 = At<f32>((void*)t19, 0x8);
                f32 v20 = At<f32>((void*)t19, 0x0);
                f32 v21 = At<f32>((void*)t19, 0x4);
                u64 t20 = (u64)((u64)(u64)self + (v18 << 4));
                f32 v22 = At<f32>((void*)t20, 0x0);
                f32 v23 = At<f32>((void*)t20, 0x4);
                f32 v24 = At<f32>((void*)t20, 0x8);
                u64 v25 = (u64)(s32)At<u32>((void*)l0, 0x0);
                u64 t21 = (u64)((u64)(u64)self + (v25 << 4));
                f32 t22 = v23 - v21;
                f32 t23 = v24 - v19;
                f32 t24 = v22 - v20;
                f32 v26 = At<f32>((void*)t21, 0x8);
                f32 v27 = At<f32>((void*)t21, 0x0);
                f32 v28 = At<f32>((void*)t21, 0x4);
                f32 t25 = v28 - v21;
                f32 t26 = v26 - v19;
                f32 t27 = v27 - v20;
                f32 t28 = -(t25 * t23);
                f32 t29 = __builtin_elementwise_fma(t22, t26, t28);
                f32 t30 = -(t26 * t24);
                f32 t31 = __builtin_elementwise_fma(t23, t27, t30);
                f32 t32 = -(t27 * t22);
                f32 t33 = __builtin_elementwise_fma(t24, t25, t32);
                f32 t34 = __builtin_fabsf(t29);
                if (!(t34 < v13)) {
                    goto tail0;
                } else {
                    f32 t35 = __builtin_fabsf(t31);
                    if (!(t35 < v13)) {
                        goto tail0;
                    } else {
                        f32 t36 = __builtin_fabsf(t33);
                        if (t36 < v13) {
                            f32 t37 = v20 - v22;
                            f32 t38 = v21 - v23;
                            f32 t39 = v19 - v24;
                            f32 t40 = v24 - v26;
                            f32 t41 = t38 * t38;
                            f32 t42 = __builtin_elementwise_fma(t37, t37, t41);
                            f32 t43 = v22 - v27;
                            f32 t44 = __builtin_elementwise_fma(t39, t39, t42);
                            f32 t45 = v23 - v28;
                            f32 t46 = t45 * t45;
                            f32 t47 = __builtin_elementwise_fma(t43, t43, t46);
                            f32 t48 = v21 - v28;
                            f32 t49 = __builtin_elementwise_fma(t40, t40, t47);
                            f32 t50 = v19 - v26;
                            f32 t51 = t48 * t48;
                            f32 t52 = (t49 < t44) ? t49 : t44;
                            f32 t53 = v20 - v27;
                            u32 t54 = (u32)((t49 < t44) ? (u32)v18 : (u32)v17);
                            f32 t55 = __builtin_elementwise_fma(t53, t53, t51);
                            f32 t56 = __builtin_elementwise_fma(t50, t50, t55);
                            if (!(t56 < t52)) {
                                m36 = t54;
                                break;
                            } else {
                                m36 = (u32)v25;
                                break;
                            }
                        } else {
                            goto tail0;
                        }
                    }
                }
                tail0:;
                {
                    f32 t57 = v14 - v20;
                    f32 t58 = v15 - v21;
                    f32 t59 = v16 - v19;
                    f32 t60 = -(t58 * t23);
                    f32 t61 = __builtin_elementwise_fma(t22, t59, t60);
                    f32 t62 = -(t59 * t24);
                    f32 t63 = __builtin_elementwise_fma(t23, t57, t62);
                    f32 t64 = -(t57 * t22);
                    [[gnu::nodebug]] f32 t65 = __builtin_elementwise_fma(t24, t58, t64);
                    [[gnu::nodebug]] f32 t66 = t31 * t63;
                    [[gnu::nodebug]] f32 t67 = __builtin_elementwise_fma(t61, t29, t66);
                    [[gnu::nodebug]] f32 t68 = __builtin_elementwise_fma(t65, t33, t67);
                    if (t68 < 0.0f) {
                        goto tail3;
                    } else {
                        f32 t69 = v27 - v22;
                        f32 t70 = v28 - v23;
                        f32 t71 = v26 - v24;
                        f32 t72 = v14 - v22;
                        f32 t73 = v15 - v23;
                        f32 t74 = v16 - v24;
                        [[gnu::nodebug]] f32 t75 = -(t73 * t71);
                        [[gnu::nodebug]] f32 t76 = __builtin_elementwise_fma(t70, t74, t75);
                        [[gnu::nodebug]] f32 t77 = -(t74 * t69);
                        [[gnu::nodebug]] f32 t78 = __builtin_elementwise_fma(t71, t72, t77);
                        [[gnu::nodebug]] f32 t79 = -(t72 * t70);
                        [[gnu::nodebug]] f32 t80 = __builtin_elementwise_fma(t69, t73, t79);
                        [[gnu::nodebug]] f32 t81 = t31 * t78;
                        [[gnu::nodebug]] f32 t82 = __builtin_elementwise_fma(t76, t29, t81);
                        [[gnu::nodebug]] f32 t83 = __builtin_elementwise_fma(t80, t33, t82);
                        if (t83 < 0.0f) {
                            goto tail3;
                        } else {
                            u64 v29 = (u64)(s32)At<u32>((void*)l0, 0x4);
                            u64 t84 = (u64)((u64)(u64)self + (v29 << 4));
                            f32 v30 = At<f32>((void*)t84, 0x8);
                            f32 v31 = At<f32>((void*)t84, 0x0);
                            f32 v32 = At<f32>((void*)t84, 0x4);
                            f32 t85 = v32 - v28;
                            f32 t86 = v15 - v28;
                            f32 t87 = v31 - v27;
                            f32 t88 = v30 - v26;
                            f32 t89 = v14 - v27;
                            f32 t90 = v16 - v26;
                            [[gnu::nodebug]] f32 t91 = -(t86 * t88);
                            [[gnu::nodebug]] f32 t92 = __builtin_elementwise_fma(t85, t90, t91);
                            [[gnu::nodebug]] f32 t93 = -(t90 * t87);
                            [[gnu::nodebug]] f32 t94 = __builtin_elementwise_fma(t88, t89, t93);
                            [[gnu::nodebug]] f32 t95 = -(t89 * t85);
                            [[gnu::nodebug]] f32 t96 = __builtin_elementwise_fma(t87, t86, t95);
                            [[gnu::nodebug]] f32 t97 = t31 * t94;
                            [[gnu::nodebug]] f32 t98 = __builtin_elementwise_fma(t92, t29, t97);
                            [[gnu::nodebug]] f32 t99 = __builtin_elementwise_fma(t96, t33, t98);
                            if (!(t99 < 0.0f)) {
                                m36 = (u32)l1;
                                break;
                            } else {
                                goto tail3;
                            }
                        }
                    }
                    tail3:;
                    {
                        if ((u64)(u64)((u8*)l1 + 0x1) != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m36 = 0x0;
                            break;
                        }
                    }
                }
            }
            m278 = m36;
        } else {
            At<u64>(frame, 0x20) = (u64)__builtin_bit_cast(u32, t9);
            At<u64>(frame, 0x28) = 0x0;
            At<u64>(frame, 0x30) = (u64)__builtin_bit_cast(u32, t11);
            At<u64>(frame, 0x38) = 0x0;
            f32 t100 = v1 - v10;
            f32 t101 = v2 - v11;
            f32 t102 = v3 - v12;
            f32 t103 = v4 - v10;
            f32 t104 = v6 - v12;
            f32 t105 = v7 - v12;
            f32 t106 = v8 - v10;
            At<f32>(frame, 0x10) = v3;
            At<f32>(frame, 0x14) = v11;
            f32 t107 = v5 - v11;
            f32 t108 = v8 - v4;
            At<f32>(frame, 0x18) = v10;
            At<f32>(frame, 0x1C) = v12;
            f32 t109 = v9 - v5;
            [[gnu::nodebug]] f32 t110 = t107 * t107;
            At<f32>(frame, 0x44) = v5;
            At<f32>(frame, 0x48) = v4;
            [[gnu::nodebug]] f32 t111 = t101 * t101;
            [[gnu::nodebug]] f32 t112 = __builtin_elementwise_fma(t100, t100, t111);
            [[gnu::nodebug]] f32 t113 = __builtin_elementwise_fma(t103, t103, t110);
            f32 t114 = v9 - v11;
            At<f32>(frame, 0xC) = v6;
            f32 t115 = v7 - v6;
            At<f32>(frame, 0x60) = t104;
            At<f32>(frame, 0x64) = t102;
            [[gnu::nodebug]] f32 t116 = __builtin_elementwise_fma(t102, t102, t112);
            [[gnu::nodebug]] f32 t117 = __builtin_elementwise_fma(t104, t104, t113);
            [[gnu::nodebug]] f32 t118 = t0 * t0;
            f32 t119 = __builtin_elementwise_fma(t1, t1, t118);
            f32 t120 = t114 * t114;
            f32 t121 = __builtin_elementwise_fma(t106, t106, t120);
            At<f32>(frame, 0x4C) = t115;
            f32 t122 = __builtin_elementwise_fma(t2, t2, t119);
            f32 t123 = t109 * t109;
            f32 t124 = __builtin_elementwise_fma(t108, t108, t123);
            f32 t125 = __builtin_elementwise_fma(t105, t105, t121);
            f32 t126 = t4 * t4;
            f32 t127 = __builtin_elementwise_fma(t3, t3, t126);
            f32 t128 = __builtin_elementwise_fma(t115, t115, t124);
            f32 t129 = __builtin_elementwise_fma(t5, t5, t127);
            At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, t109);
            At<u64>(frame, 0x58) = 0x0;
            f32 t130 = t116 - t117;
            f32 t131 = (t130 >= 0.0f) ? t117 : t116;
            f32 t132 = (t130 >= 0.0f) ? t116 : t117;
            f32 t133 = t131 - t125;
            f32 t134 = t132 - t125;
            f32 t135 = (t133 >= 0.0f) ? t125 : t131;
            f32 t136 = t135 - t122;
            f32 t137 = (t134 >= 0.0f) ? t132 : t125;
            f32 t138 = t137 - t122;
            f32 t139 = (t136 >= 0.0f) ? t122 : t135;
            f32 t140 = t139 - t129;
            f32 t141 = (t138 >= 0.0f) ? t137 : t122;
            f32 t142 = t141 - t129;
            f32 t143 = (t140 >= 0.0f) ? t129 : t139;
            f32 t144 = t143 - t128;
            f32 t145 = (t142 >= 0.0f) ? t141 : t129;
            f32 t146 = t145 - t128;
            f32 t147 = (t144 >= 0.0f) ? t128 : t143;
            f32 t148 = (t146 >= 0.0f) ? t145 : t128;
            f32 t149 = t147 * 300.0f;
            f32 t150 = t149 * 300.0f;
            u32 m241;
            if (!(t148 > t150)) {
                goto tail6;
            }
            {
                u32 t151 = __builtin_bit_cast(u32, t100);
                v4f m52;
                f32 m53;
                f32 m54;
                if ((u32)(0x7F800000u & (u32)~t151) == 0) {
                    m52 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m53 = 0.0f;
                    m54 = 0.0f;
                } else {
                    u32 t152 = __builtin_bit_cast(u32, t101);
                    v4f m46;
                    f32 m47;
                    f32 m48;
                    if ((u32)(0x7F800000u & (u32)~t152) == 0) {
                        m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m47 = 0.0f;
                        m48 = 0.0f;
                    } else {
                        f32 v33 = At<f32>(frame, 0x64);
                        u32 t153 = __builtin_bit_cast(u32, v33);
                        v4f m42;
                        f32 m43;
                        f32 m44;
                        if ((u32)(0x7F800000u & (u32)~t153) == 0) {
                            m42 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m43 = 0.0f;
                            m44 = 0.0f;
                        } else {
                            f32 v34 = G_71013BE960;
                            v4f m38;
                            f32 m39;
                            f32 m40;
                            if (!(t116 >= v34)) {
                                m38 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m39 = 0.0f;
                                m40 = 0.0f;
                            } else {
                                f64 t154 = __builtin_bit_cast(f64, (u64)t153);
                                v4f t155 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t101, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t100, vdupq_n_f32(0), 0), 1);
                                v4f t156 = vcombine_f32(vget_low_f32(vmulq_f32(t155, t155)), vdup_n_f32(0));
                                v4f t157 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t154, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t155), 1));
                                v4f t158 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t154, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t154, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t159 = vcombine_f32(vget_low_f32(vaddq_f32(t158, t156)), vdup_n_f32(0));
                                v4f t160 = vcombine_f32(vpadd_f32(vget_low_f32(t159), vget_low_f32(t159)), vdup_n_f32(0));
                                v4f t161 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t160)), vdup_n_f32(0));
                                v4f t162 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t161)), vdup_n_f32(0));
                                v4f t163 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t160, t162)), vdup_n_f32(0));
                                v4f t164 = vcombine_f32(vget_low_f32(vmulq_f32(t161, t163)), vdup_n_f32(0));
                                v4f t165 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t164)), vdup_n_f32(0));
                                v4f t166 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t160, t165)), vdup_n_f32(0));
                                v4f t167 = vcombine_f32(vget_low_f32(vmulq_f32(t164, t166)), vdup_n_f32(0));
                                v4f t168 = vmulxq_laneq_f32(t157, t167, 0);
                                f32 t169 = vgetq_lane_f32(t168, 2);
                                f32 t170 = vgetq_lane_f32(t168, 1);
                                m38 = t168;
                                m39 = t170;
                                m40 = t169;
                            }
                            m42 = m38;
                            m43 = m39;
                            m44 = m40;
                        }
                        m46 = m42;
                        m47 = m43;
                        m48 = m44;
                    }
                    m52 = m46;
                    m53 = m47;
                    m54 = m48;
                }
                u32 t171 = __builtin_bit_cast(u32, t103);
                At<f32>(frame, 0x68) = vgetq_lane_f32(m52, 0);
                At<f32>(frame, 0x6C) = m53;
                At<f32>(frame, 0x70) = m54;
                v4f m67;
                f32 m65;
                f32 m66;
                if ((u32)(0x7F800000u & (u32)~t171) == 0) {
                    goto tail7;
                }
                {
                    u32 t172 = __builtin_bit_cast(u32, t107);
                    if ((u32)(0x7F800000u & (u32)~t172) == 0) {
                        goto tail7;
                    }
                    f32 v35 = At<f32>(frame, 0x60);
                    u32 t173 = __builtin_bit_cast(u32, v35);
                    if ((u32)(0x7F800000u & (u32)~t173) == 0) {
                        goto tail7;
                    }
                    f32 v36 = G_71013BE960;
                    v4f m60;
                    f32 m58;
                    f32 m59;
                    if (!(t117 >= v36)) {
                        m60 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m58 = 0.0f;
                        m59 = 0.0f;
                    } else {
                        f64 t174 = __builtin_bit_cast(f64, (u64)t173);
                        v4f t175 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t107, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t103, vdupq_n_f32(0), 0), 1);
                        v4f t176 = vcombine_f32(vget_low_f32(vmulq_f32(t175, t175)), vdup_n_f32(0));
                        v4f t177 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t174, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t175), 1));
                        v4f t178 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t174, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t174, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t179 = vcombine_f32(vget_low_f32(vaddq_f32(t178, t176)), vdup_n_f32(0));
                        v4f t180 = vcombine_f32(vpadd_f32(vget_low_f32(t179), vget_low_f32(t179)), vdup_n_f32(0));
                        v4f t181 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t180)), vdup_n_f32(0));
                        v4f t182 = vcombine_f32(vget_low_f32(vmulq_f32(t181, t181)), vdup_n_f32(0));
                        v4f t183 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t180, t182)), vdup_n_f32(0));
                        v4f t184 = vcombine_f32(vget_low_f32(vmulq_f32(t181, t183)), vdup_n_f32(0));
                        v4f t185 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t184)), vdup_n_f32(0));
                        v4f t186 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t180, t185)), vdup_n_f32(0));
                        v4f t187 = vcombine_f32(vget_low_f32(vmulq_f32(t184, t186)), vdup_n_f32(0));
                        v4f t188 = vmulxq_laneq_f32(t177, t187, 0);
                        f32 t189 = vgetq_lane_f32(t188, 2);
                        f32 t190 = vgetq_lane_f32(t188, 1);
                        m60 = t188;
                        m58 = t190;
                        m59 = t189;
                    }
                    m67 = m60;
                    m65 = m58;
                    m66 = m59;
                    goto tail9;
                }
                tail7:;
                {
                    m67 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m65 = 0.0f;
                    m66 = 0.0f;
                }
                tail9:;
                u32 t191 = __builtin_bit_cast(u32, t106);
                At<f32>(frame, 0x74) = vgetq_lane_f32(m67, 0);
                At<f32>(frame, 0x78) = m65;
                At<f32>(frame, 0x7C) = m66;
                v4f m85;
                f32 m86;
                f32 m87;
                if ((u32)(0x7F800000u & (u32)~t191) == 0) {
                    m85 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m86 = 0.0f;
                    m87 = 0.0f;
                } else {
                    u32 t192 = __builtin_bit_cast(u32, t114);
                    v4f m79;
                    f32 m80;
                    f32 m81;
                    if ((u32)(0x7F800000u & (u32)~t192) == 0) {
                        m79 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m80 = 0.0f;
                        m81 = 0.0f;
                    } else {
                        u32 t193 = __builtin_bit_cast(u32, t105);
                        v4f m75;
                        f32 m76;
                        f32 m77;
                        if ((u32)(0x7F800000u & (u32)~t193) == 0) {
                            m75 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m76 = 0.0f;
                            m77 = 0.0f;
                        } else {
                            f32 v37 = G_71013BE960;
                            v4f m71;
                            f32 m72;
                            f32 m73;
                            if (!(t125 >= v37)) {
                                m71 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m72 = 0.0f;
                                m73 = 0.0f;
                            } else {
                                f64 t194 = __builtin_bit_cast(f64, (u64)t193);
                                v4f t195 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t114, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t106, vdupq_n_f32(0), 0), 1);
                                v4f t196 = vcombine_f32(vget_low_f32(vmulq_f32(t195, t195)), vdup_n_f32(0));
                                v4f t197 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t194, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t195), 1));
                                v4f t198 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t194, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t194, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t199 = vcombine_f32(vget_low_f32(vaddq_f32(t198, t196)), vdup_n_f32(0));
                                v4f t200 = vcombine_f32(vpadd_f32(vget_low_f32(t199), vget_low_f32(t199)), vdup_n_f32(0));
                                v4f t201 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t200)), vdup_n_f32(0));
                                v4f t202 = vcombine_f32(vget_low_f32(vmulq_f32(t201, t201)), vdup_n_f32(0));
                                v4f t203 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t200, t202)), vdup_n_f32(0));
                                v4f t204 = vcombine_f32(vget_low_f32(vmulq_f32(t201, t203)), vdup_n_f32(0));
                                v4f t205 = vcombine_f32(vget_low_f32(vmulq_f32(t204, t204)), vdup_n_f32(0));
                                v4f t206 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t200, t205)), vdup_n_f32(0));
                                v4f t207 = vcombine_f32(vget_low_f32(vmulq_f32(t204, t206)), vdup_n_f32(0));
                                v4f t208 = vmulxq_laneq_f32(t197, t207, 0);
                                f32 t209 = vgetq_lane_f32(t208, 2);
                                f32 t210 = vgetq_lane_f32(t208, 1);
                                m71 = t208;
                                m72 = t210;
                                m73 = t209;
                            }
                            m75 = m71;
                            m76 = m72;
                            m77 = m73;
                        }
                        m79 = m75;
                        m80 = m76;
                        m81 = m77;
                    }
                    m85 = m79;
                    m86 = m80;
                    m87 = m81;
                }
                u32 t211 = __builtin_bit_cast(u32, t1);
                At<f32>(frame, 0x80) = vgetq_lane_f32(m85, 0);
                At<f32>(frame, 0x84) = m86;
                At<f32>(frame, 0x88) = m87;
                v4f m101;
                f32 m99;
                f32 m100;
                if ((u32)(0x7F800000u & (u32)~t211) == 0) {
                    goto tail10;
                }
                {
                    u32 t212 = __builtin_bit_cast(u32, t0);
                    if ((u32)(0x7F800000u & (u32)~t212) == 0) {
                        goto tail10;
                    }
                    u32 t213 = __builtin_bit_cast(u32, t2);
                    if ((u32)(0x7F800000u & (u32)~t213) == 0) {
                        goto tail10;
                    }
                    f32 v38 = G_71013BE960;
                    v4f m94;
                    f32 m92;
                    f32 m93;
                    if (!(t122 >= v38)) {
                        m94 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m92 = 0.0f;
                        m93 = 0.0f;
                    } else {
                        v4f t214 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
                        f64 t215 = __builtin_bit_cast(f64, (u64)t213);
                        v4f t216 = vcombine_f32(vget_low_f32(vmulq_f32(t214, t214)), vdup_n_f32(0));
                        v4f t217 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t215, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t214), 1));
                        v4f t218 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t215, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t215, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t219 = vcombine_f32(vget_low_f32(vaddq_f32(t218, t216)), vdup_n_f32(0));
                        v4f t220 = vcombine_f32(vpadd_f32(vget_low_f32(t219), vget_low_f32(t219)), vdup_n_f32(0));
                        v4f t221 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t220)), vdup_n_f32(0));
                        v4f t222 = vcombine_f32(vget_low_f32(vmulq_f32(t221, t221)), vdup_n_f32(0));
                        v4f t223 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t220, t222)), vdup_n_f32(0));
                        v4f t224 = vcombine_f32(vget_low_f32(vmulq_f32(t221, t223)), vdup_n_f32(0));
                        v4f t225 = vcombine_f32(vget_low_f32(vmulq_f32(t224, t224)), vdup_n_f32(0));
                        v4f t226 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t220, t225)), vdup_n_f32(0));
                        v4f t227 = vcombine_f32(vget_low_f32(vmulq_f32(t224, t226)), vdup_n_f32(0));
                        v4f t228 = vmulxq_laneq_f32(t217, t227, 0);
                        f32 t229 = vgetq_lane_f32(t228, 2);
                        f32 t230 = vgetq_lane_f32(t228, 1);
                        m94 = t228;
                        m92 = t230;
                        m93 = t229;
                    }
                    m101 = m94;
                    m99 = m92;
                    m100 = m93;
                    goto tail12;
                }
                tail10:;
                {
                    m101 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m99 = 0.0f;
                    m100 = 0.0f;
                }
                tail12:;
                u32 t231 = __builtin_bit_cast(u32, t3);
                At<f32>(frame, 0x8C) = vgetq_lane_f32(m101, 0);
                At<f32>(frame, 0x90) = m99;
                At<f32>(frame, 0x94) = m100;
                v4f m127;
                f32 m125;
                f32 m126;
                if ((u32)(0x7F800000u & (u32)~t231) == 0) {
                    m127 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m125 = 0.0f;
                    m126 = 0.0f;
                } else {
                    u32 t232 = __builtin_bit_cast(u32, t4);
                    v4f m119;
                    f32 m117;
                    f32 m118;
                    if ((u32)(0x7F800000u & (u32)~t232) == 0) {
                        m119 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m117 = 0.0f;
                        m118 = 0.0f;
                    } else {
                        u32 t233 = __builtin_bit_cast(u32, t5);
                        v4f m113;
                        f32 m111;
                        f32 m112;
                        if ((u32)(0x7F800000u & (u32)~t233) == 0) {
                            m113 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m111 = 0.0f;
                            m112 = 0.0f;
                        } else {
                            f32 v39 = G_71013BE960;
                            v4f m107;
                            f32 m105;
                            f32 m106;
                            if (!(t129 >= v39)) {
                                m107 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m105 = 0.0f;
                                m106 = 0.0f;
                            } else {
                                v4f t234 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
                                f64 t235 = __builtin_bit_cast(f64, (u64)t233);
                                v4f t236 = vcombine_f32(vget_low_f32(vmulq_f32(t234, t234)), vdup_n_f32(0));
                                v4f t237 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t235, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t234), 1));
                                v4f t238 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t235, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t235, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t239 = vcombine_f32(vget_low_f32(vaddq_f32(t238, t236)), vdup_n_f32(0));
                                v4f t240 = vcombine_f32(vpadd_f32(vget_low_f32(t239), vget_low_f32(t239)), vdup_n_f32(0));
                                v4f t241 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t240)), vdup_n_f32(0));
                                v4f t242 = vcombine_f32(vget_low_f32(vmulq_f32(t241, t241)), vdup_n_f32(0));
                                v4f t243 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t240, t242)), vdup_n_f32(0));
                                v4f t244 = vcombine_f32(vget_low_f32(vmulq_f32(t241, t243)), vdup_n_f32(0));
                                v4f t245 = vcombine_f32(vget_low_f32(vmulq_f32(t244, t244)), vdup_n_f32(0));
                                v4f t246 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t240, t245)), vdup_n_f32(0));
                                v4f t247 = vcombine_f32(vget_low_f32(vmulq_f32(t244, t246)), vdup_n_f32(0));
                                v4f t248 = vmulxq_laneq_f32(t237, t247, 0);
                                f32 t249 = vgetq_lane_f32(t248, 2);
                                f32 t250 = vgetq_lane_f32(t248, 1);
                                m107 = t248;
                                m105 = t250;
                                m106 = t249;
                            }
                            m113 = m107;
                            m111 = m105;
                            m112 = m106;
                        }
                        m119 = m113;
                        m117 = m111;
                        m118 = m112;
                    }
                    m127 = m119;
                    m125 = m117;
                    m126 = m118;
                }
                u32 t251 = __builtin_bit_cast(u32, t108);
                At<f32>(frame, 0x98) = vgetq_lane_f32(m127, 0);
                At<f32>(frame, 0x9C) = m125;
                At<f32>(frame, 0xA0) = m126;
                v4f m143;
                f32 m141;
                f32 m145;
                if ((u32)(0x7F800000u & (u32)~t251) == 0) {
                    goto tail13;
                }
                {
                    u64 v40 = At<u64>(frame, 0x50);
                    u64 v41 = At<u64>(frame, 0x58);
                    u32 t252 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v40));
                    if ((u32)(0x7F800000u & (u32)~t252) == 0) {
                        goto tail13;
                    }
                    f32 v42 = At<f32>(frame, 0x4C);
                    u32 t253 = __builtin_bit_cast(u32, v42);
                    if ((u32)(0x7F800000u & (u32)~t253) == 0) {
                        goto tail13;
                    }
                    f32 v43 = G_71013BE960;
                    v4f m135;
                    f32 m133;
                    f32 m137;
                    if (!(t128 >= v43)) {
                        m135 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m133 = 0.0f;
                        m137 = 0.0f;
                    } else {
                        v4f t254 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41))), 0), vsetq_lane_f32(t108, vdupq_n_f32(0), 0), 1);
                        f64 t255 = __builtin_bit_cast(f64, (u64)t253);
                        v4f t256 = vcombine_f32(vget_low_f32(vmulq_f32(t254, t254)), vdup_n_f32(0));
                        v4f t257 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t255, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t254), 1));
                        v4f t258 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t255, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t255, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t259 = vcombine_f32(vget_low_f32(vaddq_f32(t258, t256)), vdup_n_f32(0));
                        v4f t260 = vcombine_f32(vpadd_f32(vget_low_f32(t259), vget_low_f32(t259)), vdup_n_f32(0));
                        v4f t261 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t260)), vdup_n_f32(0));
                        v4f t262 = vcombine_f32(vget_low_f32(vmulq_f32(t261, t261)), vdup_n_f32(0));
                        v4f t263 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t260, t262)), vdup_n_f32(0));
                        v4f t264 = vcombine_f32(vget_low_f32(vmulq_f32(t261, t263)), vdup_n_f32(0));
                        v4f t265 = vcombine_f32(vget_low_f32(vmulq_f32(t264, t264)), vdup_n_f32(0));
                        v4f t266 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t260, t265)), vdup_n_f32(0));
                        v4f t267 = vcombine_f32(vget_low_f32(vmulq_f32(t264, t266)), vdup_n_f32(0));
                        v4f t268 = vmulxq_laneq_f32(t257, t267, 0);
                        f32 t269 = vgetq_lane_f32(t268, 2);
                        f32 t270 = vgetq_lane_f32(t268, 1);
                        m135 = t268;
                        m133 = t270;
                        m137 = t269;
                    }
                    m143 = m135;
                    m141 = m133;
                    m145 = m137;
                    goto tail15;
                }
                tail13:;
                {
                    m143 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m141 = 0.0f;
                    m145 = 0.0f;
                }
                tail15:;
                At<f32>(frame, 0xA4) = vgetq_lane_f32(m143, 0);
                At<f32>(frame, 0xA8) = m141;
                f32 v44 = G_71013BEDB8;
                At<f32>(frame, 0xAC) = m145;
                u32 m159;
                u64 l2 = (u64)(u64)G_71013CE914;
                u64 l3 = 0x0;
                u64 l4 = 0x0;
                for (;;) {
                    u64 v45 = (u64)(s32)At<u32>((void*)l2, -0x4);
                    u64 v46 = (u64)(s32)At<u32>((void*)l2, 0x0);
                    u64 t271 = (u64)((u64)(u64)((frame + 0x68)) + (u64)(s64)(s32)(u32)v46 * (u64)(s64)(s32)0xCu);
                    u64 t272 = (u64)((u64)(u64)((frame + 0x68)) + (u64)(s64)(s32)(u32)v45 * (u64)(s64)(s32)0xCu);
                    f32 v47 = At<f32>((void*)t271, 0x0);
                    f32 v48 = At<f32>((void*)t271, 0x4);
                    f32 v49 = At<f32>((void*)t271, 0x8);
                    f32 v50 = At<f32>((void*)t272, 0x0);
                    f32 v51 = At<f32>((void*)t272, 0x4);
                    f32 v52 = At<f32>((void*)t272, 0x8);
                    f32 t273 = -(v48 * v52);
                    f32 t274 = __builtin_elementwise_fma(v51, v49, t273);
                    f32 t275 = -(v49 * v50);
                    f32 t276 = __builtin_elementwise_fma(v52, v47, t275);
                    f32 t277 = -(v47 * v51);
                    f32 t278 = __builtin_elementwise_fma(v50, v48, t277);
                    f32 t279 = t276 * t276;
                    f32 t280 = __builtin_elementwise_fma(t274, t274, t279);
                    f32 t281 = __builtin_elementwise_fma(t278, t278, t280);
                    if (t281 < v44) {
                        if ((((u32)l4 >> 0) & 1) != 0) {
                            goto tail6;
                        } else {
                            f32 t282 = (t117 < t116) ? t117 : t116;
                            f32 t283 = (t125 < t282) ? t125 : t282;
                            f32 t284 = (t122 < t283) ? t122 : t283;
                            u32 t285 = (u32)((t122 < t283) ? 1 : 0);
                            f32 t286 = (t129 < t284) ? t129 : t284;
                            u32 t287 = (u32)((!(t129 < t284)) ? t285 : 0x0u + 1);
                            u32 t288 = (u32)((t128 < t286) ? 0x2u : t287);
                            m159 = t288;
                            break;
                        }
                    } else {
                        u32 t289 = (u32)((l3 > 0xAull) ? 1 : 0);
                        if ((u64)(u64)((u8*)l3 + 0x1) != 0xCull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                            u64 nl4 = (u64)t289;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            goto tail6;
                        }
                    }
                }
                m241 = m159;
                goto tail16;
            }
            tail6:;
            {
                f32 v53 = At<f32>(frame, 0x60);
                f32 v54 = At<f32>(frame, 0x64);
                f32 t290 = -(t105 * t103);
                u64 v55 = At<u64>(frame, 0x20);
                u64 v56 = At<u64>(frame, 0x28);
                u64 v57 = At<u64>(frame, 0x30);
                u64 v58 = At<u64>(frame, 0x38);
                f32 t291 = -(t106 * t107);
                f32 t292 = -(t114 * v54);
                f32 t293 = -(t114 * v53);
                f32 t294 = __builtin_elementwise_fma(t107, t105, t293);
                f32 t295 = __builtin_fabsf(t7);
                f32 m182;
                if (!(t295 < v13)) {
                    goto tail17;
                }
                {
                    f32 t296 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v55));
                    if (!(t296 < v13)) {
                        goto tail17;
                    }
                    f32 t297 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v57));
                    if (!(t297 < v13)) {
                        goto tail17;
                    }
                    f32 v59 = G_71013BEEB0;
                    m182 = v59;
                    goto tail19;
                }
                tail17:;
                {
                    v4f t298 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), 0), vsetq_lane_f32(t7, vdupq_n_f32(0), 0), 1);
                    f32 v60 = self->mUnkE0;
                    f32 t299 = v60 - v7;
                    v4f t300 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t301 = vcombine_f32(vget_low_f32(vmulq_f32(t298, t298)), vdup_n_f32(0));
                    f32 v61 = self->mUnkD8;
                    f32 v62 = self->mUnkDC;
                    f32 t302 = v61 - v8;
                    f32 t303 = v62 - v9;
                    v4f t304 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t300), 0), vreinterpretq_u64_f32(t298), 1));
                    v4f t305 = vcombine_f32(vget_low_f32(vmulq_f32(t300, t300)), vdup_n_f32(0));
                    v4f t306 = vcombine_f32(vget_low_f32(vaddq_f32(t305, t301)), vdup_n_f32(0));
                    v4f t307 = vcombine_f32(vpadd_f32(vget_low_f32(t306), vget_low_f32(t306)), vdup_n_f32(0));
                    v4f t308 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t307)), vdup_n_f32(0));
                    v4f t309 = vcombine_f32(vget_low_f32(vmulq_f32(t308, t308)), vdup_n_f32(0));
                    v4f t310 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t307, t309)), vdup_n_f32(0));
                    v4f t311 = vcombine_f32(vget_low_f32(vmulq_f32(t308, t310)), vdup_n_f32(0));
                    v4f t312 = vcombine_f32(vget_low_f32(vmulq_f32(t311, t311)), vdup_n_f32(0));
                    v4f t313 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t307, t312)), vdup_n_f32(0));
                    v4f t314 = vcombine_f32(vget_low_f32(vmulq_f32(t311, t313)), vdup_n_f32(0));
                    v4f t315 = vmulxq_laneq_f32(t304, t314, 0);
                    f32 t316 = t303 * vgetq_lane_f32(t315, 1);
                    f32 t317 = __builtin_elementwise_fma(t302, vgetq_lane_f32(t315, 0), t316);
                    f32 t318 = __builtin_elementwise_fma(t299, vgetq_lane_f32(t315, 2), t317);
                    f32 t319 = __builtin_fabsf(t318);
                    f32 v63 = G_71013BEEB0;
                    f32 t320 = __builtin_fminf(t319, v63);
                    m182 = t320;
                }
                tail19:;
                f32 t321 = __builtin_elementwise_fma(t101, t105, t292);
                f32 t322 = -(t105 * t100);
                f32 t323 = __builtin_elementwise_fma(v53, t106, t290);
                f32 t324 = __builtin_elementwise_fma(t103, t114, t291);
                f32 v64 = At<f32>(frame, 0x44);
                f32 v65 = At<f32>(frame, 0x48);
                f32 t325 = __builtin_fabsf(t294);
                f32 t326 = -(t107 * v54);
                f32 t327 = -(t106 * t101);
                f32 m191;
                u32 m192;
                if (!(t325 < v13)) {
                    goto tail20;
                }
                {
                    f32 t328 = __builtin_fabsf(t323);
                    if (!(t328 < v13)) {
                        goto tail20;
                    }
                    f32 t329 = __builtin_fabsf(t324);
                    if (!(t329 < v13)) {
                        goto tail20;
                    }
                    m191 = m182;
                    m192 = 0x0;
                    goto tail22;
                }
                tail20:;
                {
                    v4f t330 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t323, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t294, vdupq_n_f32(0), 0), 1);
                    f32 v66 = At<f32>(frame, 0xC);
                    f32 v67 = self->mUnkD8;
                    f32 v68 = self->mUnkDC;
                    f32 t331 = v68 - v64;
                    f32 t332 = v67 - v65;
                    f32 v69 = self->mUnkE0;
                    v4f t333 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t324, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t334 = vcombine_f32(vget_low_f32(vmulq_f32(t330, t330)), vdup_n_f32(0));
                    f32 t335 = v69 - v66;
                    v4f t336 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t333), 0), vreinterpretq_u64_f32(t330), 1));
                    v4f t337 = vcombine_f32(vget_low_f32(vmulq_f32(t333, t333)), vdup_n_f32(0));
                    v4f t338 = vcombine_f32(vget_low_f32(vaddq_f32(t337, t334)), vdup_n_f32(0));
                    v4f t339 = vcombine_f32(vpadd_f32(vget_low_f32(t338), vget_low_f32(t338)), vdup_n_f32(0));
                    v4f t340 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t339)), vdup_n_f32(0));
                    v4f t341 = vcombine_f32(vget_low_f32(vmulq_f32(t340, t340)), vdup_n_f32(0));
                    v4f t342 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t339, t341)), vdup_n_f32(0));
                    v4f t343 = vcombine_f32(vget_low_f32(vmulq_f32(t340, t342)), vdup_n_f32(0));
                    v4f t344 = vcombine_f32(vget_low_f32(vmulq_f32(t343, t343)), vdup_n_f32(0));
                    v4f t345 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t339, t344)), vdup_n_f32(0));
                    v4f t346 = vcombine_f32(vget_low_f32(vmulq_f32(t343, t345)), vdup_n_f32(0));
                    v4f t347 = vmulxq_laneq_f32(t336, t346, 0);
                    f32 t348 = t331 * vgetq_lane_f32(t347, 1);
                    f32 t349 = __builtin_elementwise_fma(t332, vgetq_lane_f32(t347, 0), t348);
                    f32 t350 = __builtin_elementwise_fma(t335, vgetq_lane_f32(t347, 2), t349);
                    f32 t351 = __builtin_fabsf(t350);
                    f32 t352 = (t351 < m182) ? t351 : m182;
                    u32 t353 = (u32)((t351 < m182) ? 1 : 0);
                    m191 = t352;
                    m192 = t353;
                }
                tail22:;
                f32 t354 = __builtin_elementwise_fma(t101, v53, t326);
                f32 t355 = __builtin_elementwise_fma(v54, t106, t322);
                f32 t356 = __builtin_elementwise_fma(t100, t114, t327);
                f32 t357 = __builtin_fabsf(t321);
                f32 t358 = -(v53 * t100);
                f32 t359 = -(t103 * t101);
                f32 m200;
                u32 m201;
                if (!(t357 < v13)) {
                    goto tail23;
                }
                {
                    f32 t360 = __builtin_fabsf(t355);
                    if (!(t360 < v13)) {
                        goto tail23;
                    }
                    f32 t361 = __builtin_fabsf(t356);
                    if (!(t361 < v13)) {
                        goto tail23;
                    }
                    m200 = m191;
                    m201 = m192;
                    goto tail25;
                }
                tail23:;
                {
                    v4f t362 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t355, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t321, vdupq_n_f32(0), 0), 1);
                    f32 v70 = self->mUnkD8;
                    f32 v71 = self->mUnkDC;
                    f32 t363 = v71 - v2;
                    f32 t364 = v70 - v1;
                    v4f t365 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t356, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t366 = vcombine_f32(vget_low_f32(vmulq_f32(t362, t362)), vdup_n_f32(0));
                    v4f t367 = vcombine_f32(vget_low_f32(vmulq_f32(t365, t365)), vdup_n_f32(0));
                    v4f t368 = vcombine_f32(vget_low_f32(vaddq_f32(t367, t366)), vdup_n_f32(0));
                    v4f t369 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t365), 0), vreinterpretq_u64_f32(t362), 1));
                    v4f t370 = vcombine_f32(vpadd_f32(vget_low_f32(t368), vget_low_f32(t368)), vdup_n_f32(0));
                    v4f t371 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t370)), vdup_n_f32(0));
                    v4f t372 = vcombine_f32(vget_low_f32(vmulq_f32(t371, t371)), vdup_n_f32(0));
                    v4f t373 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t370, t372)), vdup_n_f32(0));
                    v4f t374 = vcombine_f32(vget_low_f32(vmulq_f32(t371, t373)), vdup_n_f32(0));
                    v4f t375 = vcombine_f32(vget_low_f32(vmulq_f32(t374, t374)), vdup_n_f32(0));
                    v4f t376 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t370, t375)), vdup_n_f32(0));
                    f32 v72 = self->mUnkE0;
                    v4f t377 = vcombine_f32(vget_low_f32(vmulq_f32(t374, t376)), vdup_n_f32(0));
                    f32 v73 = At<f32>(frame, 0x10);
                    v4f t378 = vmulxq_laneq_f32(t369, t377, 0);
                    f32 t379 = v72 - v73;
                    f32 t380 = t363 * vgetq_lane_f32(t378, 1);
                    f32 t381 = __builtin_elementwise_fma(t364, vgetq_lane_f32(t378, 0), t380);
                    f32 t382 = __builtin_elementwise_fma(t379, vgetq_lane_f32(t378, 2), t381);
                    f32 t383 = __builtin_fabsf(t382);
                    f32 t384 = (t383 < m191) ? t383 : m191;
                    u32 t385 = (u32)((t383 < m191) ? 0x2u : m192);
                    m200 = t384;
                    m201 = t385;
                }
                tail25:;
                f32 t386 = __builtin_elementwise_fma(v54, t103, t358);
                f32 t387 = __builtin_elementwise_fma(t100, t107, t359);
                f32 t388 = __builtin_fabsf(t354);
                u32 m212;
                if (!(t388 < v13)) {
                    goto tail26;
                }
                {
                    f32 t389 = __builtin_fabsf(t386);
                    if (!(t389 < v13)) {
                        goto tail26;
                    }
                    f32 t390 = __builtin_fabsf(t387);
                    if (!(t390 < v13)) {
                        goto tail26;
                    }
                    m212 = m201;
                    goto tail28;
                }
                tail26:;
                {
                    v4f t391 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t386, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t354, vdupq_n_f32(0), 0), 1);
                    f32 v74 = self->mUnkD8;
                    f32 v75 = self->mUnkDC;
                    f32 v76 = At<f32>(frame, 0x18);
                    f32 v77 = At<f32>(frame, 0x1C);
                    f32 t392 = v74 - v76;
                    f32 v78 = At<f32>(frame, 0x14);
                    v4f t393 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t387, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f32 t394 = v75 - v78;
                    f32 v79 = self->mUnkE0;
                    v4f t395 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t393), 0), vreinterpretq_u64_f32(t391), 1));
                    v4f t396 = vcombine_f32(vget_low_f32(vmulq_f32(t393, t393)), vdup_n_f32(0));
                    f32 t397 = v79 - v77;
                    v4f t398 = vcombine_f32(vget_low_f32(vmulq_f32(t391, t391)), vdup_n_f32(0));
                    v4f t399 = vcombine_f32(vget_low_f32(vaddq_f32(t396, t398)), vdup_n_f32(0));
                    v4f t400 = vcombine_f32(vpadd_f32(vget_low_f32(t399), vget_low_f32(t399)), vdup_n_f32(0));
                    v4f t401 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t400)), vdup_n_f32(0));
                    v4f t402 = vcombine_f32(vget_low_f32(vmulq_f32(t401, t401)), vdup_n_f32(0));
                    v4f t403 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t400, t402)), vdup_n_f32(0));
                    v4f t404 = vcombine_f32(vget_low_f32(vmulq_f32(t401, t403)), vdup_n_f32(0));
                    v4f t405 = vcombine_f32(vget_low_f32(vmulq_f32(t404, t404)), vdup_n_f32(0));
                    v4f t406 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t400, t405)), vdup_n_f32(0));
                    v4f t407 = vcombine_f32(vget_low_f32(vmulq_f32(t404, t406)), vdup_n_f32(0));
                    v4f t408 = vmulxq_laneq_f32(t395, t407, 0);
                    f32 t409 = t394 * vgetq_lane_f32(t408, 1);
                    f32 t410 = __builtin_elementwise_fma(t392, vgetq_lane_f32(t408, 0), t409);
                    f32 t411 = __builtin_elementwise_fma(t397, vgetq_lane_f32(t408, 2), t410);
                    f32 t412 = __builtin_fabsf(t411);
                    u32 t413 = (u32)((t412 < m200) ? 0x3u : m201);
                    m212 = t413;
                }
                tail28:;
                m241 = m212;
            }
            tail16:;
            m278 = m241;
        }
        u64 t414 = (u64)(s32)m278;
        return Fn_TripleEntryArrays_RemoveSwap(self, t414);
    }
}
