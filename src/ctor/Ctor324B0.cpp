// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
u64 Fn_SphereTouchesObb30F00(void*, void*) __asm__("_Z21SphereTouchesObb30F00PK11Sphere30F00PK8Obb30F00");

struct Obj324B0 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

u32 Fn_71000324B0(Obj324B0* self, u8* a1) __asm__("Fn_71000324B0");

// 0x71000324B0
u32 Fn_71000324B0(Obj324B0* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(self, 0x0);
    f32 v1 = At<f32>(self, 0x4);
    f32 v2 = At<f32>(self, 0x8);
    f32 v3 = self->mUnk0C;
    f32 t0 = __builtin_fabsf(v3 - v0);
    f32 v4 = G_71013BEE0C;
    f32 v5 = self->mUnk10;
    f32 v6 = self->mUnk14;
    f32 v7 = self->mUnk18;
    u64 m79;
    if (!(t0 < v4)) {
        goto tail0;
    }
    {
        f32 t1 = __builtin_fabsf(v5 - v1);
        if (!(t1 < v4)) {
            goto tail0;
        }
        f32 t2 = __builtin_fabsf(v6 - v2);
        u64 m5;
        if (t2 < v4) {
            u64 v8 = At<u64>(self, 0x0);
            At<u64>(frame, 0x0) = v8;
            u32 v9 = At<u32>(self, 0x8);
            At<u32>(frame, 0x8) = v9;
            goto tail2;
        } else {
            goto tail0;
        }
        tail2:;
        {
            At<f32>(frame, 0xC) = v7;
            u64 r0 = Fn_SphereTouchesObb30F00((frame + 0x0), a1);
            m5 = r0;
        }
        m79 = m5;
        goto tail4;
    }
    tail0:;
    {
        f32 t3 = v3 - v0;
        f32 t4 = v5 - v1;
        f32 t5 = v6 - v2;
        f32 v10 = G_71013BEEAC;
        f32 v11 = At<f32>(a1, 0x1C);
        f32 v12 = At<f32>(a1, 0x20);
        v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
        f32 t8 = v5 - v11;
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        f32 v13 = At<f32>(a1, 0x0);
        f32 t10 = v1 - v11;
        v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t6, 1);
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t13)), vdup_n_f32(0));
        v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t11, 2);
        v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
        v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
        v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
        v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
        v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
        v4f t24 = vmulxq_laneq_f32(t15, t23, 0);
        f32 v14 = At<f32>(a1, 0xC);
        f32 v15 = At<f32>(a1, 0x10);
        v4f t25 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t23)), vdup_n_f32(0));
        f32 v16 = At<f32>(a1, 0x2C);
        f32 v17 = At<f32>(a1, 0x30);
        f32 t26 = v15 * vgetq_lane_f32(t24, 1);
        f32 t27 = __builtin_elementwise_fma(v13, vgetq_lane_f32(t24, 0), t26);
        f32 t28 = v0 - v14;
        f32 t29 = v3 - v14;
        f32 t30 = v2 - v16;
        f32 t31 = v6 - v16;
        f32 t32 = t10 * v15;
        f32 t33 = t8 * v15;
        f32 t34 = v7 + v17;
        f32 t35 = __builtin_elementwise_fma(v12, vgetq_lane_f32(t24, 2), t27);
        f32 t36 = __builtin_elementwise_fma(v13, t28, t32);
        f32 t37 = __builtin_elementwise_fma(v13, t29, t33);
        f32 t38 = __builtin_elementwise_fma(v12, t30, t36);
        f32 t39 = __builtin_elementwise_fma(v12, t31, t37);
        f32 t40 = __builtin_fabsf(t35);
        f32 m11;
        f32 m12;
        v4f m16;
        u64 m73;
        if (!(t40 < v10)) {
            f32 t42 = 1.0f / t35;
            f32 t43 = -(t42);
            f32 m9;
            f32 m10;
            f32 m8;
            if (t35 > 0.0f) {
                f32 t44 = t38 + t34;
                f32 t45 = t38 - t34;
                f32 t46 = t39 + t34;
                m9 = t44;
                m10 = t45;
                m8 = t46;
            } else {
                f32 t47 = t38 - t34;
                f32 t48 = t38 + t34;
                f32 t49 = t39 - t34;
                m9 = t47;
                m10 = t48;
                m8 = t49;
            }
            f32 t50 = m9 * t43;
            f32 t51 = m10 * t43;
            f32 t52 = m8 * t42;
            f32 t53 = 0.0f - t50;
            f32 t54 = vgetq_lane_f32(t25, 0) - t51;
            f32 t55 = (t53 >= 0.0f) ? 0.0f : t50;
            f32 t56 = t51;
            if (!((t54 >= 0.0f)))  // cold
                t56 = vgetq_lane_f32(t25, 0);  // cold
            f32 t57 = vgetq_lane_f32(t25, 0) - t52;
            f32 t58 = t52;
            if (!((t57 >= 0.0f)))  // cold
                t58 = vgetq_lane_f32(t25, 0);  // cold
            m11 = t55;
            m12 = t56;
            m16 = vsetq_lane_f32(t58, vdupq_n_f32(0), 0);
            goto tail5;
        }
        {
            f32 t41 = __builtin_fabsf(t38);
            if (!(t41 > t34)) {
                m11 = 0.0f;
                m12 = vgetq_lane_f32(t25, 0);
                m16 = t25;
                goto tail5;
            } else {
                goto tail6;
            }
            tail6:;
            {
            }
            m73 = 0x0;
            goto tail8;
        }
        tail5:;
        {
            f32 t59 = vgetq_lane_f32(t24, 1);
            f32 v18 = At<f32>(a1, 0x4);
            f32 v19 = At<f32>(a1, 0x14);
            f32 t60 = t10 * v19;
            f32 v20 = At<f32>(a1, 0x24);
            f32 t61 = vgetq_lane_f32(t24, 2);
            f32 t62 = __builtin_elementwise_fma(v18, t28, t60);
            f32 t63 = t59 * v19;
            f32 t64 = __builtin_elementwise_fma(v18, vgetq_lane_f32(t24, 0), t63);
            f32 t65 = t8 * v19;
            f32 t66 = __builtin_elementwise_fma(v20, t30, t62);
            f32 t67 = __builtin_elementwise_fma(v20, t61, t64);
            f32 t68 = __builtin_elementwise_fma(v18, t29, t65);
            f32 v21 = At<f32>(a1, 0x34);
            f32 t69 = __builtin_elementwise_fma(v20, t31, t68);
            f32 t70 = v7 + v21;
            f32 t71 = __builtin_fabsf(t67);
            f32 m22;
            f32 m23;
            v4f m24;
            u64 m67;
            if (!(t71 < v10)) {
                f32 t73 = 1.0f / t67;
                f32 t74 = -(t73);
                f32 m17;
                f32 m18;
                f32 m19;
                if (t67 > 0.0f) {
                    f32 t75 = t66 + t70;
                    f32 t76 = t66 - t70;
                    f32 t77 = t69 + t70;
                    m17 = t75;
                    m18 = t76;
                    m19 = t77;
                } else {
                    f32 t78 = t66 - t70;
                    f32 t79 = t66 + t70;
                    f32 t80 = t69 - t70;
                    m17 = t78;
                    m18 = t79;
                    m19 = t80;
                }
                f32 t81 = m17 * t74;
                f32 t82 = m18 * t74;
                f32 t83 = m19 * t73;
                f32 t84 = m11 - t81;
                f32 t85 = m12 - t82;
                f32 t86 = (t84 >= 0.0f) ? m11 : t81;
                f32 t87 = vgetq_lane_f32(m16, 0) - t83;
                f32 t88 = (t85 >= 0.0f) ? t82 : m12;
                f32 t89 = (t87 >= 0.0f) ? t83 : vgetq_lane_f32(m16, 0);
                m22 = t86;
                m23 = t88;
                m24 = vsetq_lane_f32(t89, vdupq_n_f32(0), 0);
                goto tail9;
            }
            {
                f32 t72 = __builtin_fabsf(t66);
                if (!(t72 > t70)) {
                    m22 = m11;
                    m23 = m12;
                    m24 = m16;
                    goto tail9;
                } else {
                    goto tail10;
                }
                tail10:;
                {
                }
                m67 = 0x0;
                goto tail12;
            }
            tail9:;
            {
                f32 v22 = At<f32>(a1, 0x8);
                f32 v23 = At<f32>(a1, 0x18);
                f32 t90 = t59 * v23;
                f32 v24 = At<f32>(a1, 0x28);
                f32 t91 = __builtin_elementwise_fma(v22, vgetq_lane_f32(t24, 0), t90);
                f32 t92 = t10 * v23;
                [[gnu::nodebug]] f32 t93 = __builtin_elementwise_fma(v22, t28, t92);
                f32 v25 = At<f32>(a1, 0x38);
                f32 t94 = __builtin_elementwise_fma(v24, t61, t91);
                f32 t95 = __builtin_elementwise_fma(v24, t30, t93);
                f32 t96 = t8 * v23;
                f32 t97 = __builtin_elementwise_fma(v22, t29, t96);
                f32 t98 = v7 + v25;
                f32 t99 = __builtin_elementwise_fma(v24, t31, t97);
                f32 t100 = __builtin_fabsf(t94);
                f32 m31;
                v4f m37;
                f32 m30;
                u64 m57;
                if (!(t100 < v10)) {
                    f32 t102 = 1.0f / t94;
                    f32 t103 = -(t102);
                    f32 m28;
                    f32 m29;
                    f32 m27;
                    if (t94 > 0.0f) {
                        f32 t104 = t95 + t98;
                        f32 t105 = t95 - t98;
                        f32 t106 = t99 + t98;
                        m28 = t104;
                        m29 = t105;
                        m27 = t106;
                    } else {
                        f32 t107 = t95 - t98;
                        f32 t108 = t95 + t98;
                        f32 t109 = t99 - t98;
                        m28 = t107;
                        m29 = t108;
                        m27 = t109;
                    }
                    f32 t110 = m28 * t103;
                    f32 t111 = m29 * t103;
                    f32 t112 = m27 * t102;
                    f32 t113 = m22 - t110;
                    f32 t114 = m23 - t111;
                    f32 t115 = (t113 >= 0.0f) ? m22 : t110;
                    f32 t116 = vgetq_lane_f32(m24, 0) - t112;
                    f32 t117 = (t114 >= 0.0f) ? t111 : m23;
                    f32 t118 = t112;
                    if (!((t116 >= 0.0f)))  // cold
                        t118 = vgetq_lane_f32(m24, 0);  // cold
                    m31 = t117;
                    m37 = vsetq_lane_f32(t118, vdupq_n_f32(0), 0);
                    m30 = t115;
                    goto tail13;
                }
                {
                    f32 t101 = __builtin_fabsf(t95);
                    if (!(t101 > t98)) {
                        m31 = m23;
                        m37 = m24;
                        m30 = m22;
                        goto tail13;
                    }
                    m57 = 0x0;
                    goto tail14;
                }
                tail13:;
                {
                    f32 m45;
                    f32 m44;
                    u64 m51;
                    if (m31 < v7) {
                        f32 t119 = __builtin_fabsf(t38);
                        f32 t120 = __builtin_fabsf(t66);
                        f32 t121 = t119 - v17;
                        f32 t122 = t120 - v21;
                        f32 t123 = t121 * t121;
                        f32 t124 = t122 * t122;
                        f32 t125 = (t121 >= 0.0f) ? t123 : 0.0f;
                        f32 t126 = (t122 >= 0.0f) ? t124 : 0.0f;
                        f32 t127 = t125 + t126;
                        f32 t128 = __builtin_fabsf(t95);
                        m45 = t128;
                        m44 = t127;
                        goto tail15;
                    }
                    {
                        if (vgetq_lane_f32(m37, 0) < v7) {
                            f32 t129 = __builtin_fabsf(t39);
                            f32 t130 = __builtin_fabsf(t69);
                            f32 t131 = t129 - v17;
                            f32 t132 = t130 - v21;
                            f32 t133 = t131 * t131;
                            f32 t134 = t132 * t132;
                            f32 t135 = (t131 >= 0.0f) ? t133 : 0.0f;
                            f32 t136 = (t132 >= 0.0f) ? t134 : 0.0f;
                            f32 t137 = t135 + t136;
                            f32 t138 = __builtin_fabsf(t99);
                            m45 = t138;
                            m44 = t137;
                            goto tail15;
                        }
                        f32 t139 = m31 - m30;
                        u64 m42;
                        if (t139 < v7) {
                            f32 t140 = m31 + m30;
                            f32 t141 = t140 * 0.5f;
                            f32 t142 = vgetq_lane_f32(t24, 0) * t141;
                            f32 t143 = t59 * t141;
                            f32 t144 = t61 * t141;
                            f32 t145 = v0 + t142;
                            f32 t146 = v1 + t143;
                            f32 t147 = v2 + t144;
                            At<f32>(frame, 0x0) = t145;
                            At<f32>(frame, 0x4) = t146;
                            At<f32>(frame, 0x8) = t147;
                            At<f32>(frame, 0xC) = v7;
                            u64 r1 = Fn_SphereTouchesObb30F00((frame + 0x0), a1);
                            m42 = r1;
                        } else {
                            m42 = 0x1;
                        }
                        m51 = m42;
                        goto tail16;
                    }
                    tail15:;
                    {
                        f32 t148 = m45 - v25;
                        f32 t149 = t148 * t148;
                        f32 t150 = v7 * v7;
                        f32 t151 = (t148 >= 0.0f) ? t149 : 0.0f;
                        f32 t152 = m44 + t151;
                        u32 t153 = (u32)((t152 < t150) ? 1 : 0);
                        m51 = (u64)t153;
                    }
                    tail16:;
                    m57 = m51;
                }
                tail14:;
                m67 = m57;
            }
            tail12:;
            m73 = m67;
        }
        tail8:;
        m79 = m73;
    }
    tail4:;
    u32 t154 = (u32)((u32)m79 & 0x1u);
    return t154;
}
