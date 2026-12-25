// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_SphereTouchesBox3CED0(void*, void*) __asm__("_Z21SphereTouchesBox3CED0PK11Sphere3CED0PK8Box3CED0");

struct Obj33490 {
    u8 mPad0[0xC];
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

u32 Fn_7100033490(Obj33490* self, u8* a1) __asm__("Fn_7100033490");

// 0x7100033490
u32 Fn_7100033490(Obj33490* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk0C;
    f32 v3 = At<f32>(a1, 0x8);
    f32 v4 = At<f32>(a1, 0xC);
    f32 v5 = At<f32>(a1, 0x10);
    f32 v6 = At<f32>(a1, 0x14);
    u64 m311;
    f32 m289;
    f32 m290;
    f32 m295;
    f32 m304;
    if (!((v2 >= v0) ? v2 <= v4 : 0)) {
        goto tail0;
    }
    {
        f32 v7 = self->mUnk10;
        if ((v7 >= v1) ? !(v7 <= v5) : 1) {
            goto tail0;
        }
        f32 v8 = self->mUnk14;
        if (!(v8 >= v3)) {
            goto tail0;
        }
        if (!(v8 <= v6)) {
            goto tail0;
        } else {
            goto tail3;
        }
        tail3:;
        {
        }
        m311 = 0x1;
        m289 = v8;
        m290 = v6;
        m295 = v3;
        m304 = v5;
        goto tail5;
    }
    tail0:;
    {
        f32 v9 = At<f32>(self, 0x0);
        f32 v10 = At<f32>(self, 0x4);
        u64 m281;
        f32 m259;
        f32 m260;
        f32 m265;
        f32 m274;
        if (!(v9 >= v0)) {
            goto tail6;
        }
        {
            if (!(v9 <= v4)) {
                goto tail6;
            }
            if (!(v10 >= v1)) {
                goto tail6;
            }
            if (!(v10 <= v5)) {
                goto tail6;
            }
            f32 v11 = At<f32>(self, 0x8);
            if (!(v11 >= v3)) {
                goto tail6;
            }
            if (!(v11 <= v6)) {
                goto tail6;
            }
            m281 = 0x1;
            m259 = v11;
            m260 = v6;
            m265 = v3;
            m274 = v5;
            goto tail11;
        }
        tail6:;
        {
            f32 t0 = __builtin_fabsf(v2 - v9);
            f32 v12 = At<f32>(self, 0x8);
            f32 v13 = At<f32>(G_71013BEE0C, 0);
            f32 v14 = self->mUnk18;
            f32 v15 = self->mUnk10;
            f32 v16 = self->mUnk14;
            u64 m250;
            f32 m225;
            f32 m226;
            f32 m232;
            f32 m241;
            if (!(t0 < v13)) {
                goto tail12;
            }
            {
                f32 t1 = __builtin_fabsf(v15 - v10);
                if (!(t1 < v13)) {
                    goto tail12;
                }
                f32 t2 = __builtin_fabsf(v16 - v12);
                u64 m3;
                if (t2 < v13) {
                    u64 v17 = At<u64>(self, 0x0);  // cold
                    At<u64>(frame, 0x0) = v17;  // cold
                    u32 v18 = At<u32>(self, 0x8);  // cold
                    At<u32>(frame, 0x8) = v18;  // cold
                    goto tail14;  // cold
                } else {
                    goto tail12;
                }
                tail14:;
                {
                    At<f32>(frame, 0xC) = v14;
                    u64 r0 = Fn_SphereTouchesBox3CED0((frame + 0x0), a1);
                    m3 = r0;
                }
                m250 = m3;
                m225 = 0.0f;
                m226 = 0.0f;
                m232 = 0.0f;
                m241 = 0.0f;
                goto tail16;
            }
            tail12:;
            {
                f32 t3 = v2 - v9;
                f32 t4 = v15 - v10;
                f32 t5 = v16 - v12;
                f32 v19 = At<f32>(G_71013BEEAC, 0);
                f32 t6 = v4 - v0;
                v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                f32 t9 = t6 * 0.5f;
                v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 1);
                v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t7, 1);
                v4f t12 = vcombine_f32(vget_low_f32(vmulq_f32(t8, t8)), vdup_n_f32(0));
                v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t11, 2);
                v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t10, t10)), vdup_n_f32(0));
                v4f t15 = vcombine_f32(vget_low_f32(vaddq_f32(t12, t14)), vdup_n_f32(0));
                v4f t16 = vcombine_f32(vpadd_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                v4f t17 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t17)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vget_low_f32(vmulq_f32(t17, t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t16, t21)), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t22)), vdup_n_f32(0));
                v4f t24 = vmulxq_laneq_f32(t13, t23, 0);
                f32 t25 = v4 + v0;
                v4f t26 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t23)), vdup_n_f32(0));
                f32 t27 = t9 + v14;
                f32 t28 = t25 * 0.5f;
                f32 t29 = __builtin_fabsf(vgetq_lane_f32(t24, 0));
                f32 t30 = v9 - t28;
                f32 m10;
                f32 m11;
                v4f m9;
                u64 m216;
                f32 m191;
                f32 m192;
                f32 m198;
                f32 m207;
                if (!(t29 < v19)) {
                    f32 t32 = v2 - t28;
                    f32 t33 = 1.0f / vgetq_lane_f32(t24, 0);
                    f32 t34 = -(t33);
                    f32 m6;
                    f32 m8;
                    f32 m7;
                    if (vgetq_lane_f32(t24, 0) > 0.0f) {
                        f32 t35 = t30 + t27;  // cold
                        f32 t36 = t30 - t27;  // cold
                        f32 t37 = t35 * t34;  // cold
                        f32 t38 = t36 * t34;  // cold
                        f32 t39 = t32 + t27;  // cold
                        m6 = t39;  // cold
                        m8 = t37;  // cold
                        m7 = t38;  // cold
                    } else {
                        f32 t40 = t30 - t27;
                        f32 t41 = t30 + t27;
                        f32 t42 = t40 * t34;
                        f32 t43 = t41 * t34;
                        f32 t44 = t32 - t27;
                        m6 = t44;
                        m8 = t42;
                        m7 = t43;
                    }
                    f32 t45 = m6 * t33;
                    f32 t46 = 0.0f - m8;
                    f32 t47 = vgetq_lane_f32(t26, 0) - t45;
                    f32 t48 = vgetq_lane_f32(t26, 0) - m7;
                    f32 t49 = (t46 >= 0.0f) ? 0.0f : m8;
                    f32 t50 = (t48 >= 0.0f) ? m7 : vgetq_lane_f32(t26, 0);
                    f32 t51 = (t47 >= 0.0f) ? t45 : vgetq_lane_f32(t26, 0);
                    m10 = t49;
                    m11 = t50;
                    m9 = vsetq_lane_f32(t51, vdupq_n_f32(0), 0);
                    goto tail17;
                }
                {
                    f32 t31 = __builtin_fabsf(t30);
                    if (!(t31 > t27)) {
                        m10 = 0.0f;
                        m11 = vgetq_lane_f32(t26, 0);
                        m9 = t26;
                        goto tail17;
                    } else {
                        goto tail18;
                    }
                    tail18:;
                    {
                    }
                    m216 = 0x0;
                    m191 = v14;
                    m192 = v6;
                    m198 = v3;
                    m207 = v5;
                    goto tail20;
                }
                tail17:;
                {
                    f32 t52 = v5 - v1;
                    f32 t53 = t52 * 0.5f;
                    f32 t54 = v5 + v1;
                    f32 t55 = t54 * 0.5f;
                    f32 t56 = vgetq_lane_f32(t24, 1);
                    f32 t57 = t53 + v14;
                    f32 t58 = v10 - t55;
                    f32 t59 = __builtin_fabsf(t56);
                    f32 m21;
                    f32 m22;
                    v4f m20;
                    u64 m182;
                    f32 m157;
                    f32 m158;
                    f32 m164;
                    f32 m173;
                    if (!(t59 < v19)) {
                        f32 t61 = v15 - t55;
                        f32 t62 = 1.0f / t56;
                        f32 t63 = -(t62);
                        f32 m16;
                        f32 m18;
                        f32 m17;
                        if (t56 > 0.0f) {
                            f32 t64 = t58 + t57;  // cold
                            f32 t65 = t58 - t57;  // cold
                            f32 t66 = t61 + t57;  // cold
                            m16 = t64;  // cold
                            m18 = t65;  // cold
                            m17 = t66;  // cold
                        } else {
                            f32 t67 = t58 - t57;
                            f32 t68 = t58 + t57;
                            f32 t69 = t61 - t57;
                            m16 = t67;
                            m18 = t68;
                            m17 = t69;
                        }
                        f32 t70 = m16 * t63;
                        f32 t71 = m18 * t63;
                        f32 t72 = m17 * t62;
                        f32 t73 = m10 - t70;
                        f32 t74 = m11 - t71;
                        f32 t75 = (t73 >= 0.0f) ? m10 : t70;
                        f32 t76 = (t74 >= 0.0f) ? t71 : m11;
                        f32 t77 = vgetq_lane_f32(m9, 0) - t72;
                        f32 t78 = (t77 >= 0.0f) ? t72 : vgetq_lane_f32(m9, 0);
                        m21 = t75;
                        m22 = t76;
                        m20 = vsetq_lane_f32(t78, vdupq_n_f32(0), 0);
                        goto tail21;
                    }
                    {
                        f32 t60 = __builtin_fabsf(t58);
                        if (!(t60 > t57)) {
                            m21 = m10;
                            m22 = m11;
                            m20 = m9;
                            goto tail21;
                        } else {
                            goto tail22;
                        }
                        tail22:;
                        {
                        }
                        m182 = 0x0;
                        m157 = v14;
                        m158 = v6;
                        m164 = v3;
                        m173 = v5;
                        goto tail24;
                    }
                    tail21:;
                    {
                        f32 t79 = v6 - v3;
                        f32 t80 = v6 + v3;
                        f32 t81 = t79 * 0.5f;
                        f32 t82 = vgetq_lane_f32(t24, 2);
                        f32 t83 = t80 * 0.5f;
                        f32 t84 = v12 - t83;
                        f32 t85 = t81 + v14;
                        f32 t86 = __builtin_fabsf(t82);
                        f32 m33;
                        v4f m31;
                        f32 m32;
                        u64 m148;
                        f32 m124;
                        f32 m125;
                        f32 m130;
                        f32 m139;
                        if (!(t86 < v19)) {
                            f32 t88 = 1.0f / t82;
                            f32 t89 = v16 - t83;
                            f32 t90 = -(t88);
                            f32 m30;
                            f32 m29;
                            f32 m28;
                            if (t82 > 0.0f) {
                                f32 t91 = t84 + t85;  // cold
                                f32 t92 = t84 - t85;  // cold
                                f32 t93 = t89 + t85;  // cold
                                m30 = t91;  // cold
                                m29 = t92;  // cold
                                m28 = t93;  // cold
                            } else {
                                f32 t94 = t84 - t85;
                                f32 t95 = t84 + t85;
                                f32 t96 = t89 - t85;
                                m30 = t94;
                                m29 = t95;
                                m28 = t96;
                            }
                            f32 t97 = m30 * t90;
                            f32 t98 = m29 * t90;
                            f32 t99 = m28 * t88;
                            f32 t100 = m21 - t97;
                            f32 t101 = m22 - t98;
                            f32 t102 = (t100 >= 0.0f) ? m21 : t97;
                            f32 t103 = vgetq_lane_f32(m20, 0) - t99;
                            f32 t104 = (t101 >= 0.0f) ? t98 : m22;
                            f32 t105 = (t103 >= 0.0f) ? t99 : vgetq_lane_f32(m20, 0);
                            m33 = t104;
                            m31 = vsetq_lane_f32(t105, vdupq_n_f32(0), 0);
                            m32 = t102;
                            goto tail25;
                        }
                        {
                            f32 t87 = __builtin_fabsf(t84);
                            if (!(t87 > t85)) {
                                m33 = m22;
                                m31 = m20;
                                m32 = m21;
                                goto tail25;
                            }
                            m148 = 0x0;
                            m124 = v14;
                            m125 = v6;
                            m130 = v3;
                            m139 = v5;
                            goto tail26;
                        }
                        tail25:;
                        {
                            u32 m91;
                            u32 m92;
                            u64 m115;
                            f32 m86;
                            f32 m93;
                            f32 m87;
                            f32 m94;
                            f32 m99;
                            f32 m88;
                            f32 m108;
                            if (!(!(m33 < v14))) {
                                f32 m78;
                                f32 m79;
                                if (v9 < v0) {
                                    f32 t128 = v9 - v0;  // cold
                                    m78 = t128;  // cold
                                    goto tail34;  // cold
                                }
                                {
                                    if (!(!(v9 > v4))) {
                                        f32 t129 = v9 - v4;
                                        m78 = t129;
                                        goto tail34;
                                    }
                                    m79 = 0.0f;
                                    goto tail35;
                                }
                                tail34:;
                                {
                                    f32 t130 = m78 * m78;
                                    m79 = t130;
                                }
                                tail35:;
                                f32 m80;
                                f32 m82;
                                f32 m81;
                                if (v10 < v1) {
                                    f32 t131 = v10 - v1;  // cold
                                    m80 = t131;  // cold
                                    goto tail36;  // cold
                                }
                                {
                                    if (!(!(v10 > v5))) {
                                        f32 t132 = v10 - v5;
                                        m80 = t132;
                                        goto tail36;
                                    }
                                    m82 = m79;
                                    m81 = v5;
                                    goto tail37;
                                }
                                tail36:;
                                {
                                    f32 t133 = m80 * m80;
                                    f32 t134 = t133 + m79;
                                    m82 = t134;
                                    m81 = t133;
                                }
                                tail37:;
                                f32 m83;
                                f32 m85;
                                f32 m84;
                                if (v12 < v3) {
                                    f32 t135 = v12 - v3;  // cold
                                    m83 = t135;  // cold
                                    goto tail38;  // cold
                                }
                                {
                                    if (!(!(v12 > v6))) {
                                        f32 t136 = v12 - v6;
                                        m83 = t136;
                                        goto tail38;
                                    }
                                    m85 = m82;
                                    m84 = v6;
                                    goto tail39;
                                }
                                tail38:;
                                {
                                    f32 t137 = m83 * m83;
                                    f32 t138 = t137 + m82;
                                    m85 = t138;
                                    m84 = t137;
                                }
                                tail39:;
                                f32 t139 = v14 * v14;
                                u32 t140 = (u32)((m85 == 0.0f) ? 1 : 0);
                                m91 = t140;
                                m92 = (u32)(!(m85 < t139));
                                m86 = t139;
                                m87 = m84;
                                m88 = m81;
                                goto tail27;
                            }
                            {
                                if (!(!(vgetq_lane_f32(m31, 0) < v14))) {
                                    f32 m70;
                                    f32 m71;
                                    if (v2 < v0) {
                                        f32 t115 = v2 - v0;
                                        m70 = t115;
                                        goto tail28;
                                    }
                                    {
                                        if (!(!(v2 > v4))) {
                                            f32 t116 = v2 - v4;
                                            m70 = t116;
                                            goto tail28;
                                        }
                                        m71 = 0.0f;
                                        goto tail29;
                                    }
                                    tail28:;
                                    {
                                        f32 t117 = m70 * m70;
                                        m71 = t117;
                                    }
                                    tail29:;
                                    f32 m72;
                                    f32 m74;
                                    f32 m73;
                                    if (v15 < v1) {
                                        f32 t118 = v15 - v1;
                                        m72 = t118;
                                        goto tail30;
                                    }
                                    {
                                        if (!(!(v15 > v5))) {
                                            f32 t119 = v15 - v5;
                                            m72 = t119;
                                            goto tail30;
                                        }
                                        m74 = m71;
                                        m73 = v5;
                                        goto tail31;
                                    }
                                    tail30:;
                                    {
                                        f32 t120 = m72 * m72;
                                        f32 t121 = t120 + m71;
                                        m74 = t121;
                                        m73 = t120;
                                    }
                                    tail31:;
                                    f32 m75;
                                    f32 m77;
                                    f32 m76;
                                    if (v16 < v3) {
                                        f32 t122 = v16 - v3;
                                        m75 = t122;
                                        goto tail32;
                                    }
                                    {
                                        if (!(!(v16 > v6))) {
                                            f32 t123 = v16 - v6;
                                            m75 = t123;
                                            goto tail32;
                                        }
                                        m77 = m74;
                                        m76 = v6;
                                        goto tail33;
                                    }
                                    tail32:;
                                    {
                                        f32 t124 = m75 * m75;
                                        f32 t125 = t124 + m74;
                                        m77 = t125;
                                        m76 = t124;
                                    }
                                    tail33:;
                                    f32 t126 = v14 * v14;
                                    u32 t127 = (u32)((m77 == 0.0f) ? 1 : 0);
                                    m91 = t127;
                                    m92 = (u32)(!(m77 < t126));
                                    m86 = t126;
                                    m87 = m76;
                                    m88 = m73;
                                    goto tail27;
                                }
                                f32 t106 = m33 - m32;
                                u64 m61;
                                f32 m39;
                                f32 m40;
                                f32 m45;
                                f32 m54;
                                if (t106 < v14) {
                                    f32 t107 = m33 + m32;
                                    f32 t108 = t107 * 0.5f;
                                    f32 t109 = vgetq_lane_f32(t24, 0) * t108;
                                    f32 t110 = t56 * t108;
                                    f32 t111 = t82 * t108;
                                    f32 t112 = v9 + t109;
                                    f32 t113 = v10 + t110;
                                    f32 t114 = v12 + t111;
                                    At<f32>(frame, 0x0) = t112;
                                    At<f32>(frame, 0x4) = t113;
                                    At<f32>(frame, 0x8) = t114;
                                    At<f32>(frame, 0xC) = v14;
                                    u64 r1 = Fn_SphereTouchesBox3CED0((frame + 0x0), a1);
                                    m61 = r1;
                                    m39 = 0.0f;
                                    m40 = 0.0f;
                                    m45 = 0.0f;
                                    m54 = 0.0f;
                                } else {
                                    m61 = 0x1;
                                    m39 = v14;
                                    m40 = t106;
                                    m45 = v3;
                                    m54 = v5;
                                }
                                m115 = m61;
                                m93 = m39;
                                m94 = m40;
                                m99 = m45;
                                m108 = m54;
                                goto tail40;
                            }
                            tail27:;
                            {
                                u32 t141 = (u32)((m92 != 0) ? m91 : 0x0u + 1);
                                m115 = (u64)t141;
                                m93 = m86;
                                m94 = m87;
                                m99 = v3;
                                m108 = m88;
                            }
                            tail40:;
                            m148 = m115;
                            m124 = m93;
                            m125 = m94;
                            m130 = m99;
                            m139 = m108;
                        }
                        tail26:;
                        m182 = m148;
                        m157 = m124;
                        m158 = m125;
                        m164 = m130;
                        m173 = m139;
                    }
                    tail24:;
                    m216 = m182;
                    m191 = m157;
                    m192 = m158;
                    m198 = m164;
                    m207 = m173;
                }
                tail20:;
                m250 = m216;
                m225 = m191;
                m226 = m192;
                m232 = m198;
                m241 = m207;
            }
            tail16:;
            m281 = m250;
            m259 = m225;
            m260 = m226;
            m265 = m232;
            m274 = m241;
        }
        tail11:;
        m311 = m281;
        m289 = m259;
        m290 = m260;
        m295 = m265;
        m304 = m274;
    }
    tail5:;
    u32 t142 = (u32)((u32)m311 & 0x1u);
    return t142;
}
